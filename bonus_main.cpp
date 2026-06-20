//#define _CRT_SECURE_NO_WARNINGS
//#include "raylib.h"
//#define RAYGUI_IMPLEMENTATION
//#include "raygui.h"
//#include "DaycareManager.h"
//#include "Dog.h"
//#include "Cat.h"
//#include "Bird.h"
//#include "Mystr.h"
//
//DaycareManager manager;
//
//enum Screen { MENU, OWNER, VET, PET, REPORT, CHECKIN, CHECKOUT, APPOINTMENT };
//Screen currentScreen = MENU;
//
//static int n_ownerId = 1;
//static int n_VetId = 1;
//static int n_PetId = 1;
//static int n_ApptId = 1;
//
//static char  status_buff[256] = "";
//static Color statuscolor = DARKGREEN;
//static float statusTimer = 0.0f;   
//
//void setStatus(const Mystr& msg, Color color = DARKGREEN)
//{
//    int i = 0;
//    while (i < msg.size() && i < 255)
//    {
//        status_buff[i] = msg[i];
//        i++;
//    }
//    status_buff[i] = '\0';
//    statuscolor = color;
//    statusTimer = 3.0f;
//}
//
//bool labeledTextBox(const char* label, float x, float y,
//    char* buf, int bufSize, bool editFlag)
//{
//    DrawText(label, (int)x, (int)y, 18, DARKGRAY);
//    if (GuiTextBox({ x, y + 22, 260, 30 }, buf, bufSize, editFlag))
//        return !editFlag;
//    return editFlag;
//}
//
//void drawSeparator(float y)
//{
//    DrawLine(20, (int)y, 780, (int)y, LIGHTGRAY);
//}
//
//void drawTitle(const char* title)
//{
//    DrawRectangle(0, 0, 800, 50, DARKBLUE);
//    DrawText(title, 20, 12, 24, WHITE);
//}
//
//int main()
//{
//    InitWindow(800, 600, "Pet Daycare Management System");
//    SetTargetFPS(60);
//
//    // Owner form 
//    char ownerName[64] = "";
//    char ownerPhone[64] = "";
//    char ownerAddr[64] = "";
//    char ownerEmail[64] = "";
//    bool editName = false, editPhone = false;
//    bool editAddr = false, editEmail = false;
//
//    // Vet form 
//    char vetName[64] = "";
//    char vetPhone[64] = "";
//    char vetLic[64] = "";
//    char vetSpec[64] = "";
//    char vetShift[64] = "";
//    bool editVetName = false, editVetPhone = false;
//    bool editVetLic = false, editVetSpec = false, editVetShift = false;
//
//    // Pet form 
//    char petName[64] = "";
//    int  petOwnerId = 1;
//    int  petAge = 1;
//    float petWeight = 5.0f;
//    int  petType = 0;           // 0=Dog, 1=Cat, 2=Bird
//    bool editPetName = false;
//    bool petDropOpen = false;
//
//    //  Check-In / Check-Out 
//    int checkInOwnerId = 1;
//    int checkInPetId = 1;
//    int checkInVetId = 1;
//    char checkInDate[64] = "2026-06-20";
//    char checkOutDate[64] = "2026-06-21";
//    bool editCIDate = false, editCODate = false;
//    int checkOutBookingId = 1;
//
//    //  Appointment form 
//    int  appOwnerId = 1;
//    int  appPetId = 1;
//    int  appVetId = 1;
//    char appDate[64] = "2026-06-22";
//    char appReason[64] = "General Checkup";
//    bool editAppDate = false;
//    bool editAppReason = false;
//
//  
//    while (!WindowShouldClose())
//    {
//        float dt = GetFrameTime();
//        if (statusTimer > 0) statusTimer -= dt;
//
//        BeginDrawing();
//        ClearBackground({ 245, 245, 250, 255 });   
//
//        if (statusTimer > 0)
//        {
//            DrawRectangle(0, 570, 800, 30, { 230, 255, 230, 255 });
//            DrawText(status_buff, 15, 577, 16, statuscolor);
//        }
//
//        switch (currentScreen)
//        {
//        case MENU:
//        {
//            DrawRectangle(0, 0, 800, 600, { 245, 245, 250, 255 });
//            DrawRectangle(0, 0, 800, 60, DARKBLUE);
//            DrawText(" Pet Daycare Management System", 20, 16, 26, WHITE);
//
//            DrawText("What brings you here today?", 50, 80, 18, DARKGRAY);
//
//            float bx1 = 80, bx2 = 430, bw = 260, bh = 44, by = 120, gap = 60;
//
//            if (GuiButton({ bx1, by,bw, bh }, "Register Owner")) currentScreen = OWNER;
//            if (GuiButton({ bx1, by + gap, bw, bh }, "Register Vet")) currentScreen = VET;
//            if (GuiButton({ bx1, by + gap * 2,  bw, bh }, "Register Pet")) currentScreen = PET;
//            if (GuiButton({ bx2, by,bw, bh }, "Check-In Pet")) currentScreen = CHECKIN;
//            if (GuiButton({ bx2, by + gap, bw, bh }, "Check-Out Pet")) currentScreen = CHECKOUT;
//            if (GuiButton({ bx2, by + gap * 2,bw, bh }, "Book Appointment")) currentScreen = APPOINTMENT;
//
//            drawSeparator(360);
//            if (GuiButton({ 280, 380, 240, 44 }, "Daily Report"))currentScreen = REPORT;
//
//            DrawText("Press ESC to quit", 310, 560, 16, LIGHTGRAY);
//            break;
//        }
//
//        case OWNER:
//        {
//            drawTitle("Register New Owner");
//            DrawText("Fill in the details below and click Save.", 20, 60, 16, DARKGRAY);
//
//            editName = labeledTextBox("Full Name", 20, 95, ownerName, 64, editName);
//            editPhone = labeledTextBox("Phone Number", 20, 165, ownerPhone, 64, editPhone);
//            editAddr = labeledTextBox("Address", 20, 235, ownerAddr, 64, editAddr);
//            editEmail = labeledTextBox("Email", 20, 305, ownerEmail, 64, editEmail);
//
//            if (GuiButton({ 20, 370, 160, 38 }, "Save Owner"))
//            {
//                if (ownerName[0] == '\0')
//                {
//                    setStatus("  Please enter a name before saving.", RED);
//                }
//                else
//                {
//                    manager.registerOwner(new Owner(n_ownerId,
//                        Mystr(ownerName), Mystr(ownerPhone),
//                        Mystr(ownerAddr), Mystr(ownerEmail)));
//
//                    Mystr msg = Mystr("  Owner '") + Mystr(ownerName)
//                        + Mystr("' saved! (ID: ") + Mystr(n_ownerId)
//                        + Mystr(")");
//                    n_ownerId++;
//                    ownerName[0] = ownerPhone[0] = ownerAddr[0] = ownerEmail[0] = '\0';
//                    setStatus(msg, DARKGREEN);
//                }
//            }
//            if (GuiButton({ 200, 370, 120, 38 }, "Back to Menu")) currentScreen = MENU;
//
//            DrawText(TextFormat("Next Owner ID will be: %d", n_ownerId), 20, 420, 16, GRAY);
//            break;
//        }
//
//        case VET:
//        {
//            drawTitle("Register New Vet");
//            DrawText("Enter the vet's professional details below.", 20, 60, 16, DARKGRAY);
//
//            editVetName = labeledTextBox("Full Name", 20, 95, vetName, 64, editVetName);
//            editVetPhone = labeledTextBox("Phone Number", 20, 165, vetPhone, 64, editVetPhone);
//            editVetLic = labeledTextBox("License Number", 20, 235, vetLic, 64, editVetLic);
//            editVetSpec = labeledTextBox("Specialization", 360, 95, vetSpec, 64, editVetSpec);
//            editVetShift = labeledTextBox("Shift (Morning/Evening/Night)", 360, 165, vetShift, 64, editVetShift);
//
//            if (GuiButton({ 20, 320, 160, 38 }, "Save Vet"))
//            {
//                if (vetName[0] == '\0')
//                {
//                    setStatus("  Please enter a name before saving.", RED);
//                }
//                else
//                {
//                    manager.registerVet(new Vet(n_VetId,
//                        Mystr(vetName), Mystr(vetPhone),
//                        Mystr(vetLic), Mystr(vetSpec), Mystr(vetShift)));
//
//                    Mystr msg = Mystr("  Dr. ") + Mystr(vetName)
//                        + Mystr(" registered! (ID: ") + Mystr(n_VetId)
//                        + Mystr(")");
//                    n_VetId++;
//                    vetName[0] = vetPhone[0] = vetLic[0] = vetSpec[0] = vetShift[0] = '\0';
//                    setStatus(msg, DARKGREEN);
//                }
//            }
//            if (GuiButton({ 200, 320, 120, 38 }, "Back to Menu")) currentScreen = MENU;
//
//            DrawText(TextFormat("Next Vet ID will be: %d", n_VetId), 20, 375, 16, GRAY);
//            break;
//        }
//
//        case PET:
//        {
//            drawTitle("Register New Pet");
//            DrawText("Fill in the pet's details below.", 20, 60, 16, DARKGRAY);
//
//            // Pet Name
//            DrawText("Pet Name", 20, 95, 18, DARKGRAY);
//            if (GuiTextBox({ 20, 117, 260, 30 }, petName, 64, editPetName))
//                editPetName = !editPetName;
//
//            // Owner ID 
//            DrawText("Owner ID", 20, 160, 18, DARKGRAY);
//            GuiSpinner({ 20, 182, 160, 30 }, "", &petOwnerId, 1, 999, false);
//
//            // Age 
//            DrawText("Age (years)", 210, 160, 18, DARKGRAY);
//            GuiSpinner({ 210, 182, 120, 30 }, "", &petAge, 0, 30, false);
//
//            // Weight 
//            DrawText(TextFormat("Weight: %.1f kg", petWeight), 20, 228, 18, DARKGRAY);
//            GuiSliderBar({ 20, 250, 300, 25 }, "1 kg", "50 kg", &petWeight, 1.0f, 50.0f);
//
//            // Pet type 
//            DrawText("Pet Type", 20, 290, 18, DARKGRAY);
//            if (GuiDropdownBox({ 20, 312, 160, 30 }, "Dog;Cat;Bird", &petType, petDropOpen))
//                petDropOpen = !petDropOpen;
//
//            if (GuiButton({ 20, 365, 160, 38 }, "Save Pet"))
//            {
//                if (petName[0] == '\0')
//                {
//                    setStatus("  Please enter a pet name before saving.", RED);
//                }
//                else
//                {
//                    if (petType == 0)
//                        manager.registerPet(new Dog(n_PetId, Mystr(petName), petOwnerId,
//                            petAge, petWeight, Mystr("Mixed"), Mystr("Medium"), Mystr("Basic")));
//                    else if (petType == 1)
//                        manager.registerPet(new Cat(n_PetId, Mystr(petName), petOwnerId,
//                            petAge, petWeight, Mystr("Short"), true, false));
//                    else
//                        manager.registerPet(new Bird(n_PetId, Mystr(petName), petOwnerId,
//                            petAge, petWeight, Mystr("Parrot"), true, 30.0));
//
//                    Mystr typeNames[3] = { Mystr("Dog"), Mystr("Cat"), Mystr("Bird") };
//                    Mystr msg = Mystr("  ") + typeNames[petType]
//                        + Mystr(" '") + Mystr(petName)
//                        + Mystr("' registered! (Pet ID: ") + Mystr(n_PetId)
//                        + Mystr(")");
//                    n_PetId++;
//                    petName[0] = '\0';
//                    petWeight = 5.0f;
//                    petAge = 1;
//                    setStatus(msg, DARKGREEN);
//                }
//            }
//            if (GuiButton({ 200, 365, 120, 38 }, "Back to Menu")) currentScreen = MENU;
//
//            DrawText(TextFormat("Next Pet ID will be: %d", n_PetId), 20, 415, 16, GRAY);
//            break;
//        }
//
//        case CHECKIN:
//        {
//            drawTitle("Pet Check-In");
//            DrawText("Enter the IDs and dates to check in a pet.", 20, 60, 16, DARKGRAY);
//
//            DrawText("Owner ID", 20, 100, 18, DARKGRAY);
//            GuiSpinner({ 20, 122, 160, 30 }, "", &checkInOwnerId, 1, 999, false);
//
//            DrawText("Pet ID", 210, 100, 18, DARKGRAY);
//            GuiSpinner({ 210, 122, 160, 30 }, "", &checkInPetId, 1, 999, false);
//
//            DrawText("Vet ID", 400, 100, 18, DARKGRAY);
//            GuiSpinner({ 400, 122, 160, 30 }, "", &checkInVetId, 1, 999, false);
//
//            editCIDate = labeledTextBox("Check-In Date  (e.g. 2026-06-20)",
//                20, 170, checkInDate, 64, editCIDate);
//            editCODate = labeledTextBox("Expected Check-Out Date",
//                20, 240, checkOutDate, 64, editCODate);
//
//            if (GuiButton({ 20, 305, 200, 38 }, "Confirm Check-In"))
//            {
//                Vet* v = manager.findVet(checkInVetId);
//                if (!v)
//                {
//                    setStatus("  Vet ID not found. Please register the vet first.", RED);
//                }
//                else
//                {
//                    manager.ownerCheckIn(checkInOwnerId, checkInPetId, v,
//                        Mystr(checkInDate), Mystr(checkOutDate));
//                    setStatus("  Pet checked in successfully!", DARKGREEN);
//                }
//            }
//            if (GuiButton({ 240, 305, 120, 38 }, "Back to Menu")) currentScreen = MENU;
//
//            DrawText("Tip: Owner, Pet, and Vet must be registered first.", 20, 360, 15, GRAY);
//            break;
//        }
//
//        case CHECKOUT:
//        {
//            drawTitle("Pet Check-Out");
//            DrawText("Enter the Booking ID to check out a pet.", 20, 60, 16, DARKGRAY);
//
//            DrawText("Booking ID", 20, 110, 18, DARKGRAY);
//            GuiSpinner({ 20, 132, 200, 35 }, "", &checkOutBookingId, 1, 999, false);
//
//            DrawText("(Booking ID is shown when you Check-In)", 240, 140, 15, GRAY);
//
//            if (GuiButton({ 20, 200, 200, 40 }, "Confirm Check-Out"))
//            {
//                manager.ownerCheckOut(checkOutBookingId);
//                Mystr msg = Mystr("  Booking #") + Mystr(checkOutBookingId)
//                    + Mystr(" checked out successfully.");
//                setStatus(msg, DARKGREEN);
//            }
//            if (GuiButton({ 240, 200, 120, 40 }, "Back to Menu")) currentScreen = MENU;
//            break;
//        }
//
//        case APPOINTMENT:
//        {
//            drawTitle("Book an Appointment");
//            DrawText("Fill in the details to schedule a vet appointment.", 20, 60, 16, DARKGRAY);
//
//            DrawText("Owner ID", 20, 100, 18, DARKGRAY);
//            GuiSpinner({ 20, 122, 140, 30 }, "", &appOwnerId, 1, 999, false);
//
//            DrawText("Pet ID", 190, 100, 18, DARKGRAY);
//            GuiSpinner({ 190, 122, 140, 30 }, "", &appPetId, 1, 999, false);
//
//            DrawText("Vet ID", 360, 100, 18, DARKGRAY);
//            GuiSpinner({ 360, 122, 140, 30 }, "", &appVetId, 1, 999, false);
//
//            editAppDate = labeledTextBox("Appointment Date (e.g. 2026-06-25)",
//                20, 170, appDate, 64, editAppDate);
//            editAppReason = labeledTextBox("Reason for Visit",
//                20, 240, appReason, 64, editAppReason);
//
//            if (GuiButton({ 20, 305, 200, 38 }, "Book Appointment"))
//            {
//                Vet* v = manager.findVet(appVetId);
//                if (!v)
//                {
//                    setStatus("  Vet ID not found. Please register the vet first.", RED);
//                }
//                else
//                {
//                    manager.ownerBookAppt(appOwnerId, appPetId, v,
//                        Mystr(appDate), Mystr(appReason));
//
//                    // Build status using Mystr
//                    Mystr msg = Mystr("  Appointment booked for Pet #")
//                        + Mystr(appPetId)
//                        + Mystr(" with Vet #") + Mystr(appVetId)
//                        + Mystr(" on ") + Mystr(appDate)
//                        + Mystr("!");
//                    setStatus(msg, DARKGREEN);
//                }
//            }
//            if (GuiButton({ 240, 305, 120, 38 }, "Back to Menu")) currentScreen = MENU;
//
//            DrawText("Tip: Make sure Pet and Vet IDs exist before booking.", 20, 360, 15, GRAY);
//            break;
//        }
//
//        case REPORT:
//        {
//            drawTitle("Daily Report");
//            DrawText("Here is a summary of today's activity:", 20, 60, 18, DARKGRAY);
//
//            drawSeparator(90);
//
//            auto drawCard = [](float x, float y, const char* label, int value, Color col)
//                {
//                    DrawRectangleRounded({ x, y, 170, 90 }, 0.2f, 8, col);
//                    DrawText(label, (int)x + 10, (int)y + 12, 16, WHITE);
//                    DrawText(TextFormat("%d", value), (int)x + 10, (int)y + 45, 36, WHITE);
//                };
//
//            drawCard(30, 110, "Owners", manager.ownerCount, DARKBLUE);
//            drawCard(220, 110, "Pets", manager.petCount, { 0,150,100,255 });
//            drawCard(410, 110, "Vets", manager.vetCount, { 150,80,0,255 });
//            drawCard(600, 110, "Bookings", manager.bookingCount, { 120,0,120,255 });
//            drawCard(215, 220, "Appointments", manager.appointmentCount, { 0,100,160,255 });
//
//            drawSeparator(330);
//            DrawText("Thank you !", 130, 345, 16, DARKGRAY);
//
//            if (GuiButton({ 300, 380, 200, 40 }, "Back to Menu")) currentScreen = MENU;
//            break;
//        }
//
//        } 
//
//        EndDrawing();
//    }
//
//    CloseWindow();
//    return 0;
//}