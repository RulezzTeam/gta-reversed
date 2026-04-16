# Function: `ReconcileTwoControllersInput`

> **Qualified Name:** `CPad::ReconcileTwoControllersInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5daeb0` |
| **Signature** | `CControllerState ReconcileTwoControllersInput(CControllerState * __return_storage_ptr__, CPad * this, CControllerState * From1rstController, CControllerState * From2ndController)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 290 |
| **Body Range** | `0x5daeb0` .. `0x5db337` |

## Function Metadata

**Comment:**

Pad.cpp:592
DWARF DIE: a031a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CControllerState ReconcileTwoControllersInput(CPad * this, CControllerState * From1rstController, CControllerState * From2ndController)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5daeb0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: CControllerState ReconcileTwoControllersInput(CControllerState * __return_storage_ptr__, CPad * this, CControllerState * From1rstController, CControllerState * From2ndController)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPad * | CPad
 * TYPE: CControllerState * | CControllerState
 * TYPE: undefined8 | undefined8
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: uint | uint
 */

/* Pad.cpp:592
   DWARF DIE: a031a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CControllerState ReconcileTwoControllersInput(CPad * this,
   CControllerState * From1rstController, CControllerState * From2ndController) */

void __thiscall
CPad::ReconcileTwoControllersInput
          (CControllerState *__return_storage_ptr__,CPad *this,CControllerState *From1rstController,
          CControllerState *From2ndController)

{
  CControllerState *pCVar1;
  undefined8 uVar2;
  int16 iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  int16 iVar10;
  short sVar11;
  int16 iVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  
  ReconcileTwoControllersInput::ReconState.Start = 0;
  ReconcileTwoControllersInput::ReconState.Select = 0;
  ReconcileTwoControllersInput::ReconState.ButtonSquare = 0;
  ReconcileTwoControllersInput::ReconState.ButtonTriangle = 0;
                    /* Begin: inline void Clear(CControllerState * this) */
  ReconcileTwoControllersInput::ReconState.DPadUp = 0;
  ReconcileTwoControllersInput::ReconState.DPadDown = 0;
  ReconcileTwoControllersInput::ReconState.DPadLeft = 0;
  ReconcileTwoControllersInput::ReconState.DPadRight = 0;
  ReconcileTwoControllersInput::ReconState.m_bChatIndicated = 0;
  ReconcileTwoControllersInput::ReconState.m_bPedWalk = 0;
  ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook = 0;
  ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip = 0;
  ReconcileTwoControllersInput::ReconState.ButtonCross = 0;
  ReconcileTwoControllersInput::ReconState.ButtonCircle = 0;
  ReconcileTwoControllersInput::ReconState.ShockButtonL = 0;
  ReconcileTwoControllersInput::ReconState.ShockButtonR = 0;
  ReconcileTwoControllersInput::ReconState.LeftShoulder1 = 0;
  ReconcileTwoControllersInput::ReconState.LeftShoulder2 = 0;
  ReconcileTwoControllersInput::ReconState.RightShoulder1 = 0;
  ReconcileTwoControllersInput::ReconState.RightShoulder2 = 0;
  ReconcileTwoControllersInput::ReconState.LeftStickX = 0;
  ReconcileTwoControllersInput::ReconState.LeftStickY = 0;
  ReconcileTwoControllersInput::ReconState.RightStickX = 0;
  ReconcileTwoControllersInput::ReconState.RightStickY = 0;
  if ((From1rstController->LeftShoulder1 != 0) || (From2ndController->LeftShoulder1 != 0)) {
    ReconcileTwoControllersInput::ReconState.LeftShoulder1 = 0xff;
    ReconcileTwoControllersInput::ReconState.LeftShoulder2 = 0;
    ReconcileTwoControllersInput::ReconState.RightShoulder1 = 0;
    ReconcileTwoControllersInput::ReconState.RightShoulder2 = 0;
  }
  if ((From1rstController->LeftShoulder2 != 0) || (From2ndController->LeftShoulder2 != 0)) {
    ReconcileTwoControllersInput::ReconState.LeftShoulder2 = 0xff;
    ReconcileTwoControllersInput::ReconState.RightShoulder1 = 0;
    ReconcileTwoControllersInput::ReconState.RightShoulder2 = 0;
  }
  if ((From1rstController->RightShoulder1 != 0) || (From2ndController->RightShoulder1 != 0)) {
    ReconcileTwoControllersInput::ReconState.RightShoulder1 = 0xff;
    ReconcileTwoControllersInput::ReconState.RightShoulder2 = 0;
  }
  if ((From1rstController->RightShoulder2 != 0) || (From2ndController->RightShoulder2 != 0)) {
    ReconcileTwoControllersInput::ReconState.RightShoulder2 = 0xff;
  }
  uVar4 = ReconcileTwoControllersInput::ReconState._8_8_;
  if ((From1rstController->Start != 0) || (From2ndController->Start != 0)) {
    ReconcileTwoControllersInput::ReconState.Start = 0xff;
    ReconcileTwoControllersInput::ReconState.Select = 0;
    ReconcileTwoControllersInput::ReconState.ButtonSquare = 0;
    ReconcileTwoControllersInput::ReconState.ButtonTriangle = 0;
  }
  if ((From1rstController->Select != 0) || (From2ndController->Select != 0)) {
    ReconcileTwoControllersInput::ReconState.Select = 0xff;
    ReconcileTwoControllersInput::ReconState.ButtonSquare = 0;
    ReconcileTwoControllersInput::ReconState.ButtonTriangle = 0;
  }
  if ((From1rstController->ButtonSquare != 0) || (From2ndController->ButtonSquare != 0)) {
    ReconcileTwoControllersInput::ReconState.ButtonSquare = 0xff;
    ReconcileTwoControllersInput::ReconState.ButtonTriangle = 0;
  }
  if ((From1rstController->ButtonTriangle != 0) || (From2ndController->ButtonTriangle != 0)) {
    ReconcileTwoControllersInput::ReconState.ButtonTriangle = 0xff;
  }
  if ((From1rstController->ButtonCross != 0) || (From2ndController->ButtonCross != 0)) {
    ReconcileTwoControllersInput::ReconState.ButtonCross = 0xff;
    ReconcileTwoControllersInput::ReconState.ButtonCircle = 0;
    ReconcileTwoControllersInput::ReconState.ShockButtonL = 0;
    ReconcileTwoControllersInput::ReconState.ShockButtonR = 0;
  }
  if ((From1rstController->ButtonCircle != 0) || (From2ndController->ButtonCircle != 0)) {
    ReconcileTwoControllersInput::ReconState.ButtonCircle = 0xff;
    ReconcileTwoControllersInput::ReconState.ShockButtonL = 0;
    ReconcileTwoControllersInput::ReconState.ShockButtonR = 0;
  }
  if ((From1rstController->ShockButtonL != 0) || (From2ndController->ShockButtonL != 0)) {
    ReconcileTwoControllersInput::ReconState.ShockButtonL = 0xff;
    ReconcileTwoControllersInput::ReconState.ShockButtonR = 0;
  }
  if ((From1rstController->ShockButtonR != 0) || (From2ndController->ShockButtonR != 0)) {
    ReconcileTwoControllersInput::ReconState.ShockButtonR = 0xff;
  }
  uVar5 = ReconcileTwoControllersInput::ReconState._32_8_;
  if ((From1rstController->m_bChatIndicated != 0) || (From2ndController->m_bChatIndicated != 0)) {
    ReconcileTwoControllersInput::ReconState.m_bChatIndicated = 0xff;
    ReconcileTwoControllersInput::ReconState.m_bPedWalk = 0;
    ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook = 0;
    ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip = 0;
  }
  if ((From1rstController->m_bPedWalk != 0) || (From2ndController->m_bPedWalk != 0)) {
    ReconcileTwoControllersInput::ReconState.m_bPedWalk = 0xff;
    ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook = 0;
    ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip = 0;
  }
  if ((From1rstController->m_bRadioTrackSkip != 0) || (From2ndController->m_bRadioTrackSkip != 0)) {
    ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip = 0xff;
  }
  if ((From1rstController->m_bVehicleMouseLook != 0) ||
     (From2ndController->m_bVehicleMouseLook != 0)) {
    ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook = 0xff;
  }
  uVar7 = ReconcileTwoControllersInput::ReconState._40_8_;
  iVar10 = From1rstController->LeftStickX;
  if (iVar10 < 0) {
    uVar9 = 0;
LAB_005db088:
    if (0 < From2ndController->LeftStickX) goto LAB_005db094;
    pCVar1 = From1rstController;
    if (From2ndController->LeftStickX <= iVar10) {
      pCVar1 = From2ndController;
    }
    uVar9 = pCVar1->LeftStickX;
    ReconcileTwoControllersInput::ReconState.LeftStickY = 0;
    ReconcileTwoControllersInput::ReconState.RightStickX = 0;
    ReconcileTwoControllersInput::ReconState.RightStickY = 0;
    ReconcileTwoControllersInput::ReconState.LeftStickX = uVar9;
    sVar11 = From1rstController->LeftStickY;
    uVar13 = (uint)sVar11;
    if (-1 < (int)uVar13) goto LAB_005db09c;
LAB_005db0dc:
    iVar10 = 0;
LAB_005db0f4:
    if (From2ndController->LeftStickY < 1) {
      pCVar1 = From1rstController;
      if (From2ndController->LeftStickY <= sVar11) {
        pCVar1 = From2ndController;
      }
      iVar10 = pCVar1->LeftStickY;
      ReconcileTwoControllersInput::ReconState.LeftStickY = iVar10;
      ReconcileTwoControllersInput::ReconState.RightStickX = 0;
      ReconcileTwoControllersInput::ReconState.RightStickY = 0;
    }
  }
  else {
    if (From2ndController->LeftStickX < 0) {
      uVar9 = 0;
    }
    else {
      pCVar1 = From1rstController;
      if (iVar10 <= From2ndController->LeftStickX) {
        pCVar1 = From2ndController;
      }
      uVar9 = pCVar1->LeftStickX;
      ReconcileTwoControllersInput::ReconState.LeftStickY = 0;
      ReconcileTwoControllersInput::ReconState.RightStickX = 0;
      ReconcileTwoControllersInput::ReconState.RightStickY = 0;
      ReconcileTwoControllersInput::ReconState.LeftStickX = uVar9;
      iVar10 = From1rstController->LeftStickX;
    }
    if (iVar10 < 1) goto LAB_005db088;
LAB_005db094:
    sVar11 = From1rstController->LeftStickY;
    uVar13 = (uint)sVar11;
    if (sVar11 < 0) goto LAB_005db0dc;
LAB_005db09c:
    sVar11 = From2ndController->LeftStickY;
    if (sVar11 < 0) {
      iVar10 = 0;
    }
    else {
      pCVar1 = From1rstController;
      if (uVar13 == (int)sVar11 || (int)uVar13 < (int)sVar11) {
        pCVar1 = From2ndController;
      }
      iVar10 = pCVar1->LeftStickY;
      ReconcileTwoControllersInput::ReconState.LeftStickY = iVar10;
      ReconcileTwoControllersInput::ReconState.RightStickX = 0;
      ReconcileTwoControllersInput::ReconState.RightStickY = 0;
      uVar13 = (uint)(ushort)From1rstController->LeftStickY;
    }
    sVar11 = (short)uVar13;
    if (sVar11 < 1) goto LAB_005db0f4;
  }
  if (From1rstController->LeftStickX < 1) {
    if ((From1rstController->LeftStickX < 0) && (0 < From2ndController->LeftStickX))
    goto LAB_005db13c;
  }
  else if (From2ndController->LeftStickX < 0) {
LAB_005db13c:
    uVar9 = 0;
    ReconcileTwoControllersInput::ReconState._0_8_ =
         ReconcileTwoControllersInput::ReconState._0_8_ & 0xffffffffffff0000;
  }
  if (From1rstController->LeftStickY < 1) {
    if ((From1rstController->LeftStickY < 0) && (0 < From2ndController->LeftStickY))
    goto LAB_005db170;
  }
  else if (From2ndController->LeftStickY < 0) {
LAB_005db170:
    iVar10 = 0;
    ReconcileTwoControllersInput::ReconState._0_8_ =
         ReconcileTwoControllersInput::ReconState._0_8_ & 0xffff;
  }
  iVar12 = From1rstController->RightStickX;
  if (iVar12 < 0) {
LAB_005db1a8:
    if (0 < From2ndController->RightStickX) goto LAB_005db1b4;
    pCVar1 = From1rstController;
    if (From2ndController->RightStickX <= iVar12) {
      pCVar1 = From2ndController;
    }
    ReconcileTwoControllersInput::ReconState.RightStickX = pCVar1->RightStickX;
    ReconcileTwoControllersInput::ReconState.RightStickY = 0;
    sVar11 = From1rstController->RightStickY;
    uVar13 = (uint)sVar11;
    if (-1 < (int)uVar13) goto LAB_005db1bc;
LAB_005db204:
    if (From2ndController->RightStickY < 1) {
      pCVar1 = From1rstController;
      if (From2ndController->RightStickY <= sVar11) {
        pCVar1 = From2ndController;
      }
      ReconcileTwoControllersInput::ReconState.RightStickY = pCVar1->RightStickY;
    }
  }
  else {
    if (-1 < From2ndController->RightStickX) {
      pCVar1 = From1rstController;
      if (iVar12 <= From2ndController->RightStickX) {
        pCVar1 = From2ndController;
      }
      ReconcileTwoControllersInput::ReconState.RightStickX = pCVar1->RightStickX;
      ReconcileTwoControllersInput::ReconState.RightStickY = 0;
      iVar12 = From1rstController->RightStickX;
    }
    if (iVar12 < 1) goto LAB_005db1a8;
LAB_005db1b4:
    sVar11 = From1rstController->RightStickY;
    uVar13 = (uint)sVar11;
    if (sVar11 < 0) goto LAB_005db204;
LAB_005db1bc:
    sVar11 = From2ndController->RightStickY;
    if (-1 < sVar11) {
      pCVar1 = From1rstController;
      if (uVar13 == (int)sVar11 || (int)uVar13 < (int)sVar11) {
        pCVar1 = From2ndController;
      }
      ReconcileTwoControllersInput::ReconState.RightStickY = pCVar1->RightStickY;
      uVar13 = (uint)(ushort)From1rstController->RightStickY;
    }
    sVar11 = (short)uVar13;
    if (sVar11 < 1) goto LAB_005db204;
  }
  if (From1rstController->RightStickX < 1) {
    if ((From1rstController->RightStickX < 0) && (0 < From2ndController->RightStickX))
    goto LAB_005db24c;
  }
  else if (From2ndController->RightStickX < 0) {
LAB_005db24c:
    ReconcileTwoControllersInput::ReconState.RightStickX = 0;
  }
  if (From1rstController->RightStickY < 1) {
    if ((-1 < From1rstController->RightStickY) || (From2ndController->RightStickY < 1))
    goto LAB_005db27c;
  }
  else if (-1 < From2ndController->RightStickY) goto LAB_005db27c;
  ReconcileTwoControllersInput::ReconState._0_8_ =
       ReconcileTwoControllersInput::ReconState._0_8_ & 0xffffffffffff;
LAB_005db27c:
  if ((From1rstController->DPadUp != 0) || (sVar11 = 0, From2ndController->DPadUp != 0)) {
    sVar11 = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadUp = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadDown = 0;
    ReconcileTwoControllersInput::ReconState.DPadLeft = 0;
    ReconcileTwoControllersInput::ReconState.DPadRight = 0;
  }
  if ((From1rstController->DPadDown != 0) || (sVar14 = 0, From2ndController->DPadDown != 0)) {
    sVar14 = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadDown = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadLeft = 0;
    ReconcileTwoControllersInput::ReconState.DPadRight = 0;
  }
  if ((From1rstController->DPadLeft != 0) || (sVar15 = 0, From2ndController->DPadLeft != 0)) {
    sVar15 = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadLeft = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadRight = 0;
  }
  if ((From1rstController->DPadRight != 0) || (sVar16 = 0, From2ndController->DPadRight != 0)) {
    sVar16 = 0xff;
    ReconcileTwoControllersInput::ReconState.DPadRight = 0xff;
  }
  if (((sVar11 != 0) || (iVar10 < 0)) && ((0 < iVar10 || (sVar14 != 0)))) {
    ReconcileTwoControllersInput::ReconState._16_8_ =
         ReconcileTwoControllersInput::ReconState._16_8_ & 0xffffffff00000000;
    ReconcileTwoControllersInput::ReconState.LeftStickY = 0;
  }
  if (((sVar15 != 0) || ((short)uVar9 < 0)) && ((0 < (short)uVar9 || (sVar16 != 0)))) {
    ReconcileTwoControllersInput::ReconState._16_8_ =
         ReconcileTwoControllersInput::ReconState._16_8_ & 0xffffffff;
    ReconcileTwoControllersInput::ReconState._0_8_ =
         ReconcileTwoControllersInput::ReconState._0_8_ & 0xffffffffffff0000;
  }
  uVar8 = ReconcileTwoControllersInput::ReconState._16_8_;
  uVar2 = ReconcileTwoControllersInput::ReconState._0_8_;
  iVar10 = ReconcileTwoControllersInput::ReconState.Select;
  iVar12 = ReconcileTwoControllersInput::ReconState.ButtonSquare;
  iVar3 = ReconcileTwoControllersInput::ReconState.ButtonTriangle;
  __return_storage_ptr__->Start = ReconcileTwoControllersInput::ReconState.Start;
  uVar6 = ReconcileTwoControllersInput::ReconState._16_8_;
  __return_storage_ptr__->Select = iVar10;
  __return_storage_ptr__->ButtonSquare = iVar12;
  __return_storage_ptr__->ButtonTriangle = iVar3;
  ReconcileTwoControllersInput::ReconState.DPadUp = (int16)uVar8;
  ReconcileTwoControllersInput::ReconState.DPadDown = SUB82(uVar8,2);
  iVar10 = ReconcileTwoControllersInput::ReconState.DPadDown;
  ReconcileTwoControllersInput::ReconState.DPadLeft = SUB82(uVar8,4);
  iVar12 = ReconcileTwoControllersInput::ReconState.DPadLeft;
  ReconcileTwoControllersInput::ReconState.DPadRight = SUB82(uVar8,6);
  iVar3 = ReconcileTwoControllersInput::ReconState.DPadRight;
  __return_storage_ptr__->DPadUp = ReconcileTwoControllersInput::ReconState.DPadUp;
  ReconcileTwoControllersInput::ReconState._16_8_ = uVar6;
  uVar8 = ReconcileTwoControllersInput::ReconState._40_8_;
  __return_storage_ptr__->DPadDown = iVar10;
  __return_storage_ptr__->DPadLeft = iVar12;
  __return_storage_ptr__->DPadRight = iVar3;
  ReconcileTwoControllersInput::ReconState.m_bChatIndicated = (int16)uVar7;
  ReconcileTwoControllersInput::ReconState.m_bPedWalk = SUB82(uVar7,2);
  iVar10 = ReconcileTwoControllersInput::ReconState.m_bPedWalk;
  ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook = SUB82(uVar7,4);
  iVar12 = ReconcileTwoControllersInput::ReconState.m_bVehicleMouseLook;
  ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip = SUB82(uVar7,6);
  iVar3 = ReconcileTwoControllersInput::ReconState.m_bRadioTrackSkip;
  __return_storage_ptr__->m_bChatIndicated =
       ReconcileTwoControllersInput::ReconState.m_bChatIndicated;
  ReconcileTwoControllersInput::ReconState._40_8_ = uVar8;
  uVar7 = ReconcileTwoControllersInput::ReconState._32_8_;
  __return_storage_ptr__->m_bPedWalk = iVar10;
  __return_storage_ptr__->m_bVehicleMouseLook = iVar12;
  __return_storage_ptr__->m_bRadioTrackSkip = iVar3;
  ReconcileTwoControllersInput::ReconState.ButtonCross = (int16)uVar5;
  ReconcileTwoControllersInput::ReconState.ButtonCircle = SUB82(uVar5,2);
  iVar10 = ReconcileTwoControllersInput::ReconState.ButtonCircle;
  ReconcileTwoControllersInput::ReconState.ShockButtonL = SUB82(uVar5,4);
  iVar12 = ReconcileTwoControllersInput::ReconState.ShockButtonL;
  ReconcileTwoControllersInput::ReconState.ShockButtonR = SUB82(uVar5,6);
  iVar3 = ReconcileTwoControllersInput::ReconState.ShockButtonR;
  __return_storage_ptr__->ButtonCross = ReconcileTwoControllersInput::ReconState.ButtonCross;
  ReconcileTwoControllersInput::ReconState._32_8_ = uVar7;
  uVar5 = ReconcileTwoControllersInput::ReconState._8_8_;
  __return_storage_ptr__->ButtonCircle = iVar10;
  __return_storage_ptr__->ShockButtonL = iVar12;
  __return_storage_ptr__->ShockButtonR = iVar3;
  ReconcileTwoControllersInput::ReconState.LeftShoulder1 = (int16)uVar4;
  ReconcileTwoControllersInput::ReconState.LeftShoulder2 = SUB82(uVar4,2);
  iVar10 = ReconcileTwoControllersInput::ReconState.LeftShoulder2;
  ReconcileTwoControllersInput::ReconState.RightShoulder1 = SUB82(uVar4,4);
  iVar12 = ReconcileTwoControllersInput::ReconState.RightShoulder1;
  ReconcileTwoControllersInput::ReconState.RightShoulder2 = SUB82(uVar4,6);
  iVar3 = ReconcileTwoControllersInput::ReconState.RightShoulder2;
  __return_storage_ptr__->LeftShoulder1 = ReconcileTwoControllersInput::ReconState.LeftShoulder1;
  ReconcileTwoControllersInput::ReconState._8_8_ = uVar5;
  uVar4 = ReconcileTwoControllersInput::ReconState._0_8_;
  __return_storage_ptr__->LeftShoulder2 = iVar10;
  __return_storage_ptr__->RightShoulder1 = iVar12;
  __return_storage_ptr__->RightShoulder2 = iVar3;
  ReconcileTwoControllersInput::ReconState.LeftStickX = (int16)uVar2;
  ReconcileTwoControllersInput::ReconState.LeftStickY = SUB82(uVar2,2);
  iVar10 = ReconcileTwoControllersInput::ReconState.LeftStickY;
  ReconcileTwoControllersInput::ReconState.RightStickX = SUB82(uVar2,4);
  iVar12 = ReconcileTwoControllersInput::ReconState.RightStickX;
  ReconcileTwoControllersInput::ReconState.RightStickY = SUB82(uVar2,6);
  iVar3 = ReconcileTwoControllersInput::ReconState.RightStickY;
  __return_storage_ptr__->LeftStickX = ReconcileTwoControllersInput::ReconState.LeftStickX;
  ReconcileTwoControllersInput::ReconState._0_8_ = uVar4;
  __return_storage_ptr__->LeftStickY = iVar10;
  __return_storage_ptr__->RightStickX = iVar12;
  __return_storage_ptr__->RightStickY = iVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cac, 4)` | `(ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)` | Concatenate two values into a larger one |
| 1 | `0x5daebc` | **PIECE** | `(ram, 0xcc2caa, 6)` | `(ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2)` | Concatenate two values into a larger one |
| 2 | `0x5daebc` | **PIECE** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2)` | Concatenate two values into a larger one |
| 3 | `0x5daebc` | **COPY** | `(ram, 0xcc2ca8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x5daebc` | **COPY** | `(ram, 0xcc2caa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x5daebc` | **COPY** | `(ram, 0xcc2cac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5daebc` | **COPY** | `(ram, 0xcc2cae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x5daebc` | **PIECE** | `(ram, 0xcc2ca4, 4)` | `(ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2)` | Concatenate two values into a larger one |
| 8 | `0x5daebc` | **PIECE** | `(ram, 0xcc2ca2, 6)` | `(ram, 0xcc2ca4, 4), (ram, 0xcc2ca2, 2)` | Concatenate two values into a larger one |
| 9 | `0x5daebc` | **PIECE** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca2, 6), (ram, 0xcc2ca0, 2)` | Concatenate two values into a larger one |
| 10 | `0x5daebc` | **COPY** | `(ram, 0xcc2ca0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x5daebc` | **COPY** | `(ram, 0xcc2ca2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x5daebc` | **COPY** | `(ram, 0xcc2ca4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x5daebc` | **COPY** | `(ram, 0xcc2ca6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cbc, 4)` | `(ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)` | Concatenate two values into a larger one |
| 15 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cba, 6)` | `(ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2)` | Concatenate two values into a larger one |
| 16 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2)` | Concatenate two values into a larger one |
| 17 | `0x5daebc` | **COPY** | `(ram, 0xcc2cb8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x5daebc` | **COPY** | `(ram, 0xcc2cba, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x5daebc` | **COPY** | `(ram, 0xcc2cbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 20 | `0x5daebc` | **COPY** | `(ram, 0xcc2cbe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 21 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cb4, 4)` | `(ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)` | Concatenate two values into a larger one |
| 22 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cb2, 6)` | `(ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2)` | Concatenate two values into a larger one |
| 23 | `0x5daebc` | **PIECE** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2)` | Concatenate two values into a larger one |
| 24 | `0x5daebc` | **COPY** | `(ram, 0xcc2cb0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x5daebc` | **COPY** | `(ram, 0xcc2cb2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 26 | `0x5daebc` | **COPY** | `(ram, 0xcc2cb4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x5daebc` | **COPY** | `(ram, 0xcc2cb6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c9c, 4)` | `(ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)` | Concatenate two values into a larger one |
| 29 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c9a, 6)` | `(ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2)` | Concatenate two values into a larger one |
| 30 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2)` | Concatenate two values into a larger one |
| 31 | `0x5daec0` | **COPY** | `(ram, 0xcc2c98, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x5daec0` | **COPY** | `(ram, 0xcc2c9a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 33 | `0x5daec0` | **COPY** | `(ram, 0xcc2c9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x5daec0` | **COPY** | `(ram, 0xcc2c9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)` | Concatenate two values into a larger one |
| 36 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c92, 6)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)` | Concatenate two values into a larger one |
| 37 | `0x5daec0` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 38 | `0x5daec0` | **COPY** | `(ram, 0xcc2c90, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x5daec0` | **COPY** | `(ram, 0xcc2c92, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 40 | `0x5daec0` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 41 | `0x5daec0` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 42 | `0x5daec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x5daec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5daec8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x5daec8` | **CBRANCH** | `` | `(ram, 0x5daed4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5daecc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x5daecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5daed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x5daed0` | **CBRANCH** | `` | `(ram, 0x5daedc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5daed8` | **PIECE** | `(ram, 0xcc2c9c, 4)` | `(ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)` | Concatenate two values into a larger one |
| 51 | `0x5daed8` | **PIECE** | `(ram, 0xcc2c9a, 6)` | `(ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2)` | Concatenate two values into a larger one |
| 52 | `0x5daed8` | **PIECE** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2)` | Concatenate two values into a larger one |
| 53 | `0x5daed8` | **COPY** | `(ram, 0xcc2c98, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 54 | `0x5daed8` | **COPY** | `(ram, 0xcc2c9a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 55 | `0x5daed8` | **COPY** | `(ram, 0xcc2c9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 56 | `0x5daed8` | **COPY** | `(ram, 0xcc2c9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 57 | `0x5daedc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x5daedc` | **MULTIEQUAL** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5daedc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5daee0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 61 | `0x5daee0` | **CBRANCH** | `` | `(ram, 0x5daeec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5daee4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x5daee4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5daee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 65 | `0x5daee8` | **CBRANCH** | `` | `(ram, 0x5daef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5daef0` | **SUBPIECE** | `(ram, 0xcc2c98, 2)` | `(ram, 0xcc2c98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x5daef0` | **PIECE** | `(ram, 0xcc2c98, 4)` | `(ram, 0xcc2c9a, 2), (ram, 0xcc2c98, 2)` | Concatenate two values into a larger one |
| 68 | `0x5daef0` | **PIECE** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c9c, 4), (ram, 0xcc2c98, 4)` | Concatenate two values into a larger one |
| 69 | `0x5daef0` | **COPY** | `(ram, 0xcc2c9a, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 70 | `0x5daef0` | **PIECE** | `(ram, 0xcc2c9c, 4)` | `(ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)` | Concatenate two values into a larger one |
| 71 | `0x5daef0` | **COPY** | `(ram, 0xcc2c9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 72 | `0x5daef0` | **COPY** | `(ram, 0xcc2c9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 73 | `0x5daef4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x5daef4` | **MULTIEQUAL** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5daef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5daef8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 77 | `0x5daef8` | **CBRANCH** | `` | `(ram, 0x5daf04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5daefc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x5daefc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5daf00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 81 | `0x5daf00` | **CBRANCH** | `` | `(ram, 0x5daf0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5daf08` | **SUBPIECE** | `(ram, 0xcc2c98, 4)` | `(ram, 0xcc2c98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x5daf08` | **PIECE** | `(ram, 0xcc2c98, 6)` | `(ram, 0xcc2c9c, 2), (ram, 0xcc2c98, 4)` | Concatenate two values into a larger one |
| 84 | `0x5daf08` | **PIECE** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6)` | Concatenate two values into a larger one |
| 85 | `0x5daf08` | **COPY** | `(ram, 0xcc2c9e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 86 | `0x5daf08` | **COPY** | `(ram, 0xcc2c9c, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 87 | `0x5daf0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x5daf0c` | **MULTIEQUAL** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5daf0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5daf10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x5daf10` | **CBRANCH** | `` | `(ram, 0x5daf1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5daf14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x5daf14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5daf18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 95 | `0x5daf18` | **CBRANCH** | `` | `(ram, 0x5daf24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5daf20` | **SUBPIECE** | `(ram, 0xcc2c98, 6)` | `(ram, 0xcc2c98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5daf20` | **PIECE** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6)` | Concatenate two values into a larger one |
| 98 | `0x5daf20` | **COPY** | `(ram, 0xcc2c9e, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 99 | `0x5daf24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x5daf24` | **MULTIEQUAL** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5daf24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5daf24` | **COPY** | `(unique, 0x100004e1, 8)` | `(ram, 0xcc2c98, 8)` | Direct copy/assignment of a value |
| 103 | `0x5daf28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 104 | `0x5daf28` | **CBRANCH** | `` | `(ram, 0x5daf34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5daf2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x5daf2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5daf30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 108 | `0x5daf30` | **CBRANCH** | `` | `(ram, 0x5daf3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5daf38` | **PIECE** | `(ram, 0xcc2cac, 4)` | `(ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)` | Concatenate two values into a larger one |
| 110 | `0x5daf38` | **PIECE** | `(ram, 0xcc2caa, 6)` | `(ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2)` | Concatenate two values into a larger one |
| 111 | `0x5daf38` | **PIECE** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2)` | Concatenate two values into a larger one |
| 112 | `0x5daf38` | **COPY** | `(ram, 0xcc2ca8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 113 | `0x5daf38` | **COPY** | `(ram, 0xcc2caa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 114 | `0x5daf38` | **COPY** | `(ram, 0xcc2cac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 115 | `0x5daf38` | **COPY** | `(ram, 0xcc2cae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 116 | `0x5daf3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 117 | `0x5daf3c` | **MULTIEQUAL** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5daf3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5daf40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 120 | `0x5daf40` | **CBRANCH** | `` | `(ram, 0x5daf4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5daf44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x5daf44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5daf48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 124 | `0x5daf48` | **CBRANCH** | `` | `(ram, 0x5daf54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5daf50` | **SUBPIECE** | `(ram, 0xcc2ca8, 2)` | `(ram, 0xcc2ca8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x5daf50` | **PIECE** | `(ram, 0xcc2ca8, 4)` | `(ram, 0xcc2caa, 2), (ram, 0xcc2ca8, 2)` | Concatenate two values into a larger one |
| 127 | `0x5daf50` | **PIECE** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2cac, 4), (ram, 0xcc2ca8, 4)` | Concatenate two values into a larger one |
| 128 | `0x5daf50` | **COPY** | `(ram, 0xcc2caa, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 129 | `0x5daf50` | **PIECE** | `(ram, 0xcc2cac, 4)` | `(ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)` | Concatenate two values into a larger one |
| 130 | `0x5daf50` | **COPY** | `(ram, 0xcc2cac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 131 | `0x5daf50` | **COPY** | `(ram, 0xcc2cae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 132 | `0x5daf54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x5daf54` | **MULTIEQUAL** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5daf54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5daf58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 136 | `0x5daf58` | **CBRANCH** | `` | `(ram, 0x5daf64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5daf5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 138 | `0x5daf5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5daf60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 140 | `0x5daf60` | **CBRANCH** | `` | `(ram, 0x5daf6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5daf68` | **SUBPIECE** | `(ram, 0xcc2ca8, 4)` | `(ram, 0xcc2ca8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x5daf68` | **PIECE** | `(ram, 0xcc2ca8, 6)` | `(ram, 0xcc2cac, 2), (ram, 0xcc2ca8, 4)` | Concatenate two values into a larger one |
| 143 | `0x5daf68` | **PIECE** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6)` | Concatenate two values into a larger one |
| 144 | `0x5daf68` | **COPY** | `(ram, 0xcc2cae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 145 | `0x5daf68` | **COPY** | `(ram, 0xcc2cac, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 146 | `0x5daf6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 147 | `0x5daf6c` | **MULTIEQUAL** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5daf6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5daf70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 150 | `0x5daf70` | **CBRANCH** | `` | `(ram, 0x5daf7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5daf74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x5daf74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5daf78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 154 | `0x5daf78` | **CBRANCH** | `` | `(ram, 0x5daf84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5daf80` | **SUBPIECE** | `(ram, 0xcc2ca8, 6)` | `(ram, 0xcc2ca8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x5daf80` | **PIECE** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6)` | Concatenate two values into a larger one |
| 157 | `0x5daf80` | **COPY** | `(ram, 0xcc2cae, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 158 | `0x5daf84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x5daf84` | **MULTIEQUAL** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5daf84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5daf88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 162 | `0x5daf88` | **CBRANCH** | `` | `(ram, 0x5daf94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5daf8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x5daf8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5daf90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 166 | `0x5daf90` | **CBRANCH** | `` | `(ram, 0x5daf9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5daf98` | **PIECE** | `(ram, 0xcc2cb4, 4)` | `(ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)` | Concatenate two values into a larger one |
| 168 | `0x5daf98` | **PIECE** | `(ram, 0xcc2cb2, 6)` | `(ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2)` | Concatenate two values into a larger one |
| 169 | `0x5daf98` | **PIECE** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2)` | Concatenate two values into a larger one |
| 170 | `0x5daf98` | **COPY** | `(ram, 0xcc2cb0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 171 | `0x5daf98` | **COPY** | `(ram, 0xcc2cb2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 172 | `0x5daf98` | **COPY** | `(ram, 0xcc2cb4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 173 | `0x5daf98` | **COPY** | `(ram, 0xcc2cb6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 174 | `0x5daf9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 175 | `0x5daf9c` | **MULTIEQUAL** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5daf9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5dafa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 178 | `0x5dafa0` | **CBRANCH** | `` | `(ram, 0x5dafac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5dafa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 180 | `0x5dafa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5dafa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 182 | `0x5dafa8` | **CBRANCH** | `` | `(ram, 0x5dafb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5dafb0` | **SUBPIECE** | `(ram, 0xcc2cb0, 2)` | `(ram, 0xcc2cb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x5dafb0` | **PIECE** | `(ram, 0xcc2cb0, 4)` | `(ram, 0xcc2cb2, 2), (ram, 0xcc2cb0, 2)` | Concatenate two values into a larger one |
| 185 | `0x5dafb0` | **PIECE** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb4, 4), (ram, 0xcc2cb0, 4)` | Concatenate two values into a larger one |
| 186 | `0x5dafb0` | **COPY** | `(ram, 0xcc2cb2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 187 | `0x5dafb0` | **PIECE** | `(ram, 0xcc2cb4, 4)` | `(ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)` | Concatenate two values into a larger one |
| 188 | `0x5dafb0` | **COPY** | `(ram, 0xcc2cb4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 189 | `0x5dafb0` | **COPY** | `(ram, 0xcc2cb6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 190 | `0x5dafb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 191 | `0x5dafb4` | **MULTIEQUAL** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5dafb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5dafb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 194 | `0x5dafb8` | **CBRANCH** | `` | `(ram, 0x5dafc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5dafbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x5dafbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5dafc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 198 | `0x5dafc0` | **CBRANCH** | `` | `(ram, 0x5dafcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5dafc8` | **SUBPIECE** | `(ram, 0xcc2cb0, 4)` | `(ram, 0xcc2cb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5dafc8` | **PIECE** | `(ram, 0xcc2cb0, 6)` | `(ram, 0xcc2cb4, 2), (ram, 0xcc2cb0, 4)` | Concatenate two values into a larger one |
| 201 | `0x5dafc8` | **PIECE** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6)` | Concatenate two values into a larger one |
| 202 | `0x5dafc8` | **COPY** | `(ram, 0xcc2cb6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 203 | `0x5dafc8` | **COPY** | `(ram, 0xcc2cb4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 204 | `0x5dafcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x5dafcc` | **MULTIEQUAL** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5dafcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5dafd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 208 | `0x5dafd0` | **CBRANCH** | `` | `(ram, 0x5dafdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5dafd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x5dafd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5dafd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 212 | `0x5dafd8` | **CBRANCH** | `` | `(ram, 0x5dafe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5dafe0` | **SUBPIECE** | `(ram, 0xcc2cb0, 6)` | `(ram, 0xcc2cb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x5dafe0` | **PIECE** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6)` | Concatenate two values into a larger one |
| 215 | `0x5dafe0` | **COPY** | `(ram, 0xcc2cb6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 216 | `0x5dafe4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 217 | `0x5dafe4` | **MULTIEQUAL** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5dafe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5dafe4` | **COPY** | `(unique, 0x10000513, 8)` | `(ram, 0xcc2cb0, 8)` | Direct copy/assignment of a value |
| 220 | `0x5dafe8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 221 | `0x5dafe8` | **CBRANCH** | `` | `(ram, 0x5daff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5dafec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x5dafec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5daff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 225 | `0x5daff0` | **CBRANCH** | `` | `(ram, 0x5daffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5daff8` | **PIECE** | `(ram, 0xcc2cbc, 4)` | `(ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)` | Concatenate two values into a larger one |
| 227 | `0x5daff8` | **PIECE** | `(ram, 0xcc2cba, 6)` | `(ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2)` | Concatenate two values into a larger one |
| 228 | `0x5daff8` | **PIECE** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2)` | Concatenate two values into a larger one |
| 229 | `0x5daff8` | **COPY** | `(ram, 0xcc2cb8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 230 | `0x5daff8` | **COPY** | `(ram, 0xcc2cba, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 231 | `0x5daff8` | **COPY** | `(ram, 0xcc2cbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 232 | `0x5daff8` | **COPY** | `(ram, 0xcc2cbe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 233 | `0x5daffc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 234 | `0x5daffc` | **MULTIEQUAL** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5daffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5db000` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 237 | `0x5db000` | **CBRANCH** | `` | `(ram, 0x5db00c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5db004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x5db004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5db008` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 241 | `0x5db008` | **CBRANCH** | `` | `(ram, 0x5db014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5db010` | **SUBPIECE** | `(ram, 0xcc2cb8, 2)` | `(ram, 0xcc2cb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x5db010` | **PIECE** | `(ram, 0xcc2cb8, 4)` | `(ram, 0xcc2cba, 2), (ram, 0xcc2cb8, 2)` | Concatenate two values into a larger one |
| 244 | `0x5db010` | **PIECE** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cbc, 4), (ram, 0xcc2cb8, 4)` | Concatenate two values into a larger one |
| 245 | `0x5db010` | **COPY** | `(ram, 0xcc2cba, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 246 | `0x5db010` | **PIECE** | `(ram, 0xcc2cbc, 4)` | `(ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)` | Concatenate two values into a larger one |
| 247 | `0x5db010` | **COPY** | `(ram, 0xcc2cbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 248 | `0x5db010` | **COPY** | `(ram, 0xcc2cbe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 249 | `0x5db014` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 250 | `0x5db014` | **MULTIEQUAL** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5db014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5db018` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 253 | `0x5db018` | **CBRANCH** | `` | `(ram, 0x5db024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x5db01c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x5db01c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5db020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 257 | `0x5db020` | **CBRANCH** | `` | `(ram, 0x5db02c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5db028` | **SUBPIECE** | `(ram, 0xcc2cb8, 6)` | `(ram, 0xcc2cb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x5db028` | **PIECE** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6)` | Concatenate two values into a larger one |
| 260 | `0x5db028` | **COPY** | `(ram, 0xcc2cbe, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 261 | `0x5db02c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 262 | `0x5db02c` | **MULTIEQUAL** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5db02c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5db030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 265 | `0x5db030` | **CBRANCH** | `` | `(ram, 0x5db03c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5db034` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 267 | `0x5db034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5db038` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 269 | `0x5db038` | **CBRANCH** | `` | `(ram, 0x5db044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x5db040` | **SUBPIECE** | `(ram, 0xcc2cbe, 2)` | `(ram, 0xcc2cb8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x5db040` | **SUBPIECE** | `(ram, 0xcc2cb8, 4)` | `(ram, 0xcc2cb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x5db040` | **PIECE** | `(ram, 0xcc2cb8, 6)` | `(ram, 0xcc2cbc, 2), (ram, 0xcc2cb8, 4)` | Concatenate two values into a larger one |
| 273 | `0x5db040` | **PIECE** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6)` | Concatenate two values into a larger one |
| 274 | `0x5db040` | **COPY** | `(ram, 0xcc2cbc, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 275 | `0x5db044` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 276 | `0x5db044` | **MULTIEQUAL** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5db044` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5db044` | **COPY** | `(unique, 0x10000529, 8)` | `(ram, 0xcc2cb8, 8)` | Direct copy/assignment of a value |
| 279 | `0x5db048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 280 | `0x5db048` | **CBRANCH** | `` | `(ram, 0x5db070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5db04c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 282 | `0x5db04c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5db050` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 284 | `0x5db050` | **CBRANCH** | `` | `(ram, 0x5db078, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5db058` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 286 | `0x5db058` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5db058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b7, 8), (unique, 0x100005af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5db058` | **COPY** | `(unique, 0x100005af, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 289 | `0x5db058` | **COPY** | `(unique, 0x100005b7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 290 | `0x5db05c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 291 | `0x5db05c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5db064` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 293 | `0x5db064` | **COPY** | `(ram, 0xcc2c90, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 294 | `0x5db064` | **PIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)` | Concatenate two values into a larger one |
| 295 | `0x5db064` | **PIECE** | `(ram, 0xcc2c92, 6)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)` | Concatenate two values into a larger one |
| 296 | `0x5db064` | **COPY** | `(ram, 0xcc2c92, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 297 | `0x5db064` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 298 | `0x5db064` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 299 | `0x5db068` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 300 | `0x5db068` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5db06c` | **BRANCH** | `` | `(ram, 0x5db07c, 1)` | Unconditional jump to target address |
| 302 | `0x5db070` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 303 | `0x5db074` | **BRANCH** | `` | `(ram, 0x5db088, 1)` | Unconditional jump to target address |
| 304 | `0x5db078` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 305 | `0x5db07c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5db07c` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5db07c` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5db084` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 309 | `0x5db084` | **CBRANCH** | `` | `(ram, 0x5db094, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5db088` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 311 | `0x5db088` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5db088` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5db088` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5db088` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5db090` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 316 | `0x5db090` | **CBRANCH** | `` | `(ram, 0x5db0bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5db094` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 318 | `0x5db094` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 319 | `0x5db094` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5db094` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5db094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5db098` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 323 | `0x5db098` | **CBRANCH** | `` | `(ram, 0x5db0dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5db09c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 325 | `0x5db09c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5db09c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5db09c` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5db09c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5db0a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 330 | `0x5db0a0` | **CBRANCH** | `` | `(ram, 0x5db0e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5db0a0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x5db0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 333 | `0x5db0a4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 334 | `0x5db0a8` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000613, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 335 | `0x5db0a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5db0a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a7, 8), (unique, 0x1000059f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5db0a8` | **BOOL_OR** | `(unique, 0x10000114, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 338 | `0x5db0a8` | **COPY** | `(unique, 0x1000059f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 339 | `0x5db0a8` | **COPY** | `(unique, 0x100005a7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 340 | `0x5db0a8` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 341 | `0x5db0ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x5db0ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5db0b0` | **SUBPIECE** | `(ram, 0xcc2c90, 2)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x5db0b0` | **PIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 345 | `0x5db0b0` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 346 | `0x5db0b0` | **COPY** | `(ram, 0xcc2c92, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 347 | `0x5db0b0` | **PIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)` | Concatenate two values into a larger one |
| 348 | `0x5db0b0` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 349 | `0x5db0b0` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 350 | `0x5db0b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 351 | `0x5db0b4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x10000617, 2)` | Zero-extend integer to a larger bit-width |
| 352 | `0x5db0b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5db0b4` | **CAST** | `(unique, 0x10000617, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 354 | `0x5db0b8` | **BRANCH** | `` | `(ram, 0x5db0e8, 1)` | Unconditional jump to target address |
| 355 | `0x5db0c4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (register, 0x4058, 2)` | Signed integer less-than-or-equal (<=) |
| 356 | `0x5db0c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 357 | `0x5db0c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000597, 8), (unique, 0x1000058f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5db0c4` | **COPY** | `(unique, 0x1000058f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 359 | `0x5db0c4` | **COPY** | `(unique, 0x10000597, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 360 | `0x5db0c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 361 | `0x5db0c8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5db0d0` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 363 | `0x5db0d0` | **COPY** | `(ram, 0xcc2c90, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 364 | `0x5db0d0` | **PIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)` | Concatenate two values into a larger one |
| 365 | `0x5db0d0` | **PIECE** | `(ram, 0xcc2c92, 6)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)` | Concatenate two values into a larger one |
| 366 | `0x5db0d0` | **COPY** | `(ram, 0xcc2c92, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 367 | `0x5db0d0` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 368 | `0x5db0d0` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 369 | `0x5db0d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 370 | `0x5db0d4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 371 | `0x5db0d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5db0d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000060f, 4)` | Signed integer less-than (<) |
| 373 | `0x5db0d8` | **CBRANCH** | `` | `(ram, 0x5db09c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5db0d8` | **CAST** | `(unique, 0x1000060f, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 375 | `0x5db0dc` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5db0dc` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 377 | `0x5db0dc` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5db0dc` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5db0e0` | **BRANCH** | `` | `(ram, 0x5db0f4, 1)` | Unconditional jump to target address |
| 380 | `0x5db0e4` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 381 | `0x5db0e8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x5db0e8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5db0e8` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x4a500, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5db0e8` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5db0f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7c800, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 386 | `0x5db0f0` | **CBRANCH** | `` | `(ram, 0x5db114, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 387 | `0x5db0f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 388 | `0x5db0f4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5db0f4` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5db0f4` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5db0f4` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x7c800, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5db0f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5db0fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 394 | `0x5db0fc` | **CBRANCH** | `` | `(ram, 0x5db114, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5db108` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | Signed integer less-than-or-equal (<=) |
| 396 | `0x5db108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5db108` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000587, 8), (unique, 0x1000057f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5db108` | **COPY** | `(unique, 0x1000057f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 399 | `0x5db108` | **COPY** | `(unique, 0x10000587, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 400 | `0x5db10c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 401 | `0x5db10c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5db110` | **SUBPIECE** | `(ram, 0xcc2c90, 2)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x5db110` | **PIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 404 | `0x5db110` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 405 | `0x5db110` | **COPY** | `(ram, 0xcc2c92, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 406 | `0x5db110` | **PIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)` | Concatenate two values into a larger one |
| 407 | `0x5db110` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 408 | `0x5db110` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 409 | `0x5db114` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 410 | `0x5db114` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5db114` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5db114` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5db114` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5db11c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 415 | `0x5db11c` | **CBRANCH** | `` | `(ram, 0x5db12c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5db120` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 417 | `0x5db120` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5db124` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 419 | `0x5db124` | **CBRANCH** | `` | `(ram, 0x5db148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x5db12c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 421 | `0x5db12c` | **CBRANCH** | `` | `(ram, 0x5db148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5db130` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 423 | `0x5db130` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5db138` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 425 | `0x5db138` | **CBRANCH** | `` | `(ram, 0x5db148, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x5db13c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 427 | `0x5db144` | **INT_AND** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0xffffffffffff0000, 8)` | Bitwise AND |
| 428 | `0x5db148` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 429 | `0x5db148` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5db148` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5db148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5db150` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 433 | `0x5db150` | **CBRANCH** | `` | `(ram, 0x5db160, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5db154` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 435 | `0x5db154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5db158` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 437 | `0x5db158` | **CBRANCH** | `` | `(ram, 0x5db178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 438 | `0x5db160` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 439 | `0x5db160` | **CBRANCH** | `` | `(ram, 0x5db178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5db164` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 441 | `0x5db164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5db16c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 443 | `0x5db16c` | **CBRANCH** | `` | `(ram, 0x5db178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5db170` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 445 | `0x5db174` | **INT_AND** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0xffff, 8)` | Bitwise AND |
| 446 | `0x5db178` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 447 | `0x5db178` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5db178` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5db178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5db17c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 451 | `0x5db17c` | **CBRANCH** | `` | `(ram, 0x5db1a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x5db180` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 453 | `0x5db180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5db184` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 455 | `0x5db184` | **CBRANCH** | `` | `(ram, 0x5db19c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x5db18c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 457 | `0x5db18c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 458 | `0x5db18c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000577, 8), (unique, 0x1000056f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5db18c` | **COPY** | `(unique, 0x1000056f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 460 | `0x5db18c` | **COPY** | `(unique, 0x10000577, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 461 | `0x5db190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 462 | `0x5db190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5db194` | **SUBPIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x5db194` | **PIECE** | `(ram, 0xcc2c90, 6)` | `(ram, 0xcc2c94, 2), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 465 | `0x5db194` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)` | Concatenate two values into a larger one |
| 466 | `0x5db194` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 467 | `0x5db194` | **COPY** | `(ram, 0xcc2c94, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 468 | `0x5db198` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 469 | `0x5db198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5db19c` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5db19c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5db1a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 473 | `0x5db1a4` | **CBRANCH** | `` | `(ram, 0x5db1b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5db1a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 475 | `0x5db1a8` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5db1a8` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5db1a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5db1b0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 479 | `0x5db1b0` | **CBRANCH** | `` | `(ram, 0x5db1e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x5db1b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 481 | `0x5db1b4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 482 | `0x5db1b4` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5db1b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5db1b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 485 | `0x5db1b8` | **CBRANCH** | `` | `(ram, 0x5db204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x5db1bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 487 | `0x5db1bc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5db1bc` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5db1bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5db1c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 491 | `0x5db1c0` | **CBRANCH** | `` | `(ram, 0x5db1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5db1c0` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x5db1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 494 | `0x5db1c4` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 495 | `0x5db1c8` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x1000061d, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 496 | `0x5db1c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000137, 1)` | Conditional branch based on boolean condition |
| 497 | `0x5db1c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000567, 8), (unique, 0x1000055f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5db1c8` | **BOOL_OR** | `(unique, 0x10000137, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 499 | `0x5db1c8` | **COPY** | `(unique, 0x1000055f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 500 | `0x5db1c8` | **COPY** | `(unique, 0x10000567, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 501 | `0x5db1c8` | **CAST** | `(unique, 0x1000061d, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 502 | `0x5db1cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 503 | `0x5db1cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5db1d0` | **SUBPIECE** | `(ram, 0xcc2c90, 6)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 505 | `0x5db1d0` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)` | Concatenate two values into a larger one |
| 506 | `0x5db1d0` | **COPY** | `(ram, 0xcc2c96, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 507 | `0x5db1d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 508 | `0x5db1d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x10000621, 2)` | Zero-extend integer to a larger bit-width |
| 509 | `0x5db1d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5db1d4` | **CAST** | `(unique, 0x10000621, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 511 | `0x5db1d8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x5db1d8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5db1d8` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5db1e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7c800, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 515 | `0x5db1e0` | **CBRANCH** | `` | `(ram, 0x5db224, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 516 | `0x5db1f0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | Signed integer less-than-or-equal (<=) |
| 517 | `0x5db1f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x5db1f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000557, 8), (unique, 0x1000054f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5db1f0` | **COPY** | `(unique, 0x1000054f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 520 | `0x5db1f0` | **COPY** | `(unique, 0x10000557, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 521 | `0x5db1f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 522 | `0x5db1f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5db1f8` | **SUBPIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x5db1f8` | **PIECE** | `(ram, 0xcc2c90, 6)` | `(ram, 0xcc2c94, 2), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 525 | `0x5db1f8` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)` | Concatenate two values into a larger one |
| 526 | `0x5db1f8` | **COPY** | `(ram, 0xcc2c96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 527 | `0x5db1f8` | **COPY** | `(ram, 0xcc2c94, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 528 | `0x5db1fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 529 | `0x5db1fc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 530 | `0x5db1fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5db200` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000619, 4)` | Signed integer less-than (<) |
| 532 | `0x5db200` | **CBRANCH** | `` | `(ram, 0x5db1bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x5db200` | **CAST** | `(unique, 0x10000619, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 534 | `0x5db204` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 535 | `0x5db204` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5db204` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5db204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5db20c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 539 | `0x5db20c` | **CBRANCH** | `` | `(ram, 0x5db224, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 540 | `0x5db218` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | Signed integer less-than-or-equal (<=) |
| 541 | `0x5db218` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5db218` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000547, 8), (unique, 0x1000053f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5db218` | **COPY** | `(unique, 0x1000053f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 544 | `0x5db218` | **COPY** | `(unique, 0x10000547, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 545 | `0x5db21c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 546 | `0x5db21c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5db220` | **SUBPIECE** | `(ram, 0xcc2c90, 6)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x5db220` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)` | Concatenate two values into a larger one |
| 549 | `0x5db220` | **COPY** | `(ram, 0xcc2c96, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 550 | `0x5db224` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 551 | `0x5db224` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5db224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5db22c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 554 | `0x5db22c` | **CBRANCH** | `` | `(ram, 0x5db23c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 555 | `0x5db230` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 556 | `0x5db230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5db234` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 558 | `0x5db234` | **CBRANCH** | `` | `(ram, 0x5db250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5db23c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 560 | `0x5db23c` | **CBRANCH** | `` | `(ram, 0x5db250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x5db240` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 562 | `0x5db240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5db248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 564 | `0x5db248` | **CBRANCH** | `` | `(ram, 0x5db250, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 565 | `0x5db24c` | **SUBPIECE** | `(ram, 0xcc2c96, 2)` | `(ram, 0xcc2c90, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x5db24c` | **SUBPIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x5db24c` | **PIECE** | `(ram, 0xcc2c90, 6)` | `(ram, 0xcc2c94, 2), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 568 | `0x5db24c` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)` | Concatenate two values into a larger one |
| 569 | `0x5db24c` | **COPY** | `(ram, 0xcc2c94, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 570 | `0x5db250` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 571 | `0x5db250` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5db250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5db258` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 574 | `0x5db258` | **CBRANCH** | `` | `(ram, 0x5db268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 575 | `0x5db25c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 576 | `0x5db25c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5db260` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 578 | `0x5db260` | **CBRANCH** | `` | `(ram, 0x5db27c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 579 | `0x5db268` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 580 | `0x5db268` | **CBRANCH** | `` | `(ram, 0x5db27c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5db26c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 582 | `0x5db26c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5db274` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 584 | `0x5db274` | **CBRANCH** | `` | `(ram, 0x5db27c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 585 | `0x5db278` | **INT_AND** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0xffffffffffff, 8)` | Bitwise AND |
| 586 | `0x5db27c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 587 | `0x5db27c` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5db27c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5db280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 590 | `0x5db280` | **CBRANCH** | `` | `(ram, 0x5db28c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5db284` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 592 | `0x5db284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5db288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 594 | `0x5db288` | **CBRANCH** | `` | `(ram, 0x5db294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 595 | `0x5db288` | **COPY** | `(unique, 0x10000169, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 596 | `0x5db28c` | **COPY** | `(register, 0x4060, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 597 | `0x5db290` | **PIECE** | `(ram, 0xcc2ca4, 4)` | `(ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2)` | Concatenate two values into a larger one |
| 598 | `0x5db290` | **PIECE** | `(ram, 0xcc2ca2, 6)` | `(ram, 0xcc2ca4, 4), (ram, 0xcc2ca2, 2)` | Concatenate two values into a larger one |
| 599 | `0x5db290` | **PIECE** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca2, 6), (ram, 0xcc2ca0, 2)` | Concatenate two values into a larger one |
| 600 | `0x5db290` | **COPY** | `(ram, 0xcc2ca0, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 601 | `0x5db290` | **COPY** | `(ram, 0xcc2ca2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 602 | `0x5db290` | **COPY** | `(ram, 0xcc2ca4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 603 | `0x5db290` | **COPY** | `(ram, 0xcc2ca6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 604 | `0x5db294` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 605 | `0x5db294` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5db294` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x10000169, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5db294` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5db298` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 609 | `0x5db298` | **CBRANCH** | `` | `(ram, 0x5db2a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 610 | `0x5db29c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 611 | `0x5db29c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5db2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 613 | `0x5db2a0` | **CBRANCH** | `` | `(ram, 0x5db2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 614 | `0x5db2a0` | **COPY** | `(unique, 0x1000016b, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 615 | `0x5db2a4` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 616 | `0x5db2a8` | **SUBPIECE** | `(ram, 0xcc2ca0, 2)` | `(ram, 0xcc2ca0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x5db2a8` | **PIECE** | `(ram, 0xcc2ca0, 4)` | `(ram, 0xcc2ca2, 2), (ram, 0xcc2ca0, 2)` | Concatenate two values into a larger one |
| 618 | `0x5db2a8` | **PIECE** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca4, 4), (ram, 0xcc2ca0, 4)` | Concatenate two values into a larger one |
| 619 | `0x5db2a8` | **COPY** | `(ram, 0xcc2ca2, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 620 | `0x5db2a8` | **PIECE** | `(ram, 0xcc2ca4, 4)` | `(ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2)` | Concatenate two values into a larger one |
| 621 | `0x5db2a8` | **COPY** | `(ram, 0xcc2ca4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 622 | `0x5db2a8` | **COPY** | `(ram, 0xcc2ca6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 623 | `0x5db2ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 624 | `0x5db2ac` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5db2ac` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x1000016b, 2), (register, 0x4068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5db2ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5db2b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 628 | `0x5db2b0` | **CBRANCH** | `` | `(ram, 0x5db2bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 629 | `0x5db2b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 630 | `0x5db2b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5db2b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 632 | `0x5db2b8` | **CBRANCH** | `` | `(ram, 0x5db2c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5db2b8` | **COPY** | `(unique, 0x1000016d, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 634 | `0x5db2bc` | **COPY** | `(register, 0x4070, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 635 | `0x5db2c0` | **SUBPIECE** | `(ram, 0xcc2ca0, 4)` | `(ram, 0xcc2ca0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x5db2c0` | **PIECE** | `(ram, 0xcc2ca0, 6)` | `(ram, 0xcc2ca4, 2), (ram, 0xcc2ca0, 4)` | Concatenate two values into a larger one |
| 637 | `0x5db2c0` | **PIECE** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca6, 2), (ram, 0xcc2ca0, 6)` | Concatenate two values into a larger one |
| 638 | `0x5db2c0` | **COPY** | `(ram, 0xcc2ca6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 639 | `0x5db2c0` | **COPY** | `(ram, 0xcc2ca4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 640 | `0x5db2c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 641 | `0x5db2c4` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5db2c4` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x1000016d, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5db2c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5db2c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 645 | `0x5db2c8` | **CBRANCH** | `` | `(ram, 0x5db2d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 646 | `0x5db2cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 647 | `0x5db2cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5db2d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 649 | `0x5db2d0` | **CBRANCH** | `` | `(ram, 0x5db2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 650 | `0x5db2d0` | **COPY** | `(unique, 0x1000016f, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 651 | `0x5db2d4` | **COPY** | `(register, 0x4078, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 652 | `0x5db2d8` | **SUBPIECE** | `(ram, 0xcc2ca0, 6)` | `(ram, 0xcc2ca0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x5db2d8` | **PIECE** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca6, 2), (ram, 0xcc2ca0, 6)` | Concatenate two values into a larger one |
| 654 | `0x5db2d8` | **COPY** | `(ram, 0xcc2ca6, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 655 | `0x5db2dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 656 | `0x5db2dc` | **CBRANCH** | `` | `(ram, 0x5db2e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 657 | `0x5db2dc` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5db2dc` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(unique, 0x1000016f, 2), (register, 0x4078, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5db2e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4058, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 660 | `0x5db2e4` | **CBRANCH** | `` | `(ram, 0x5db300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 661 | `0x5db2f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (register, 0x4058, 2)` | Signed integer less-than (<) |
| 662 | `0x5db2f0` | **CBRANCH** | `` | `(ram, 0x5db2f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 663 | `0x5db2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 664 | `0x5db2f4` | **CBRANCH** | `` | `(ram, 0x5db300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x5db2f8` | **INT_AND** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 666 | `0x5db2fc` | **SUBPIECE** | `(ram, 0xcc2c94, 4)` | `(ram, 0xcc2c90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x5db2fc` | **SUBPIECE** | `(ram, 0xcc2c90, 2)` | `(ram, 0xcc2c90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 668 | `0x5db2fc` | **PIECE** | `(ram, 0xcc2c90, 4)` | `(ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2)` | Concatenate two values into a larger one |
| 669 | `0x5db2fc` | **PIECE** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4)` | Concatenate two values into a larger one |
| 670 | `0x5db2fc` | **COPY** | `(ram, 0xcc2c92, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 671 | `0x5db300` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4070, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 672 | `0x5db300` | **CBRANCH** | `` | `(ram, 0x5db30c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 673 | `0x5db300` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5db300` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5db308` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000623, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 676 | `0x5db308` | **CBRANCH** | `` | `(ram, 0x5db324, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 677 | `0x5db308` | **CAST** | `(unique, 0x10000623, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 678 | `0x5db314` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x10000625, 2)` | Signed integer less-than (<) |
| 679 | `0x5db314` | **CBRANCH** | `` | `(ram, 0x5db31c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 680 | `0x5db314` | **CAST** | `(unique, 0x10000625, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 681 | `0x5db318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 682 | `0x5db318` | **CBRANCH** | `` | `(ram, 0x5db324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 683 | `0x5db31c` | **INT_AND** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 684 | `0x5db320` | **INT_AND** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0xffffffffffff0000, 8)` | Bitwise AND |
| 685 | `0x5db324` | **MULTIEQUAL** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5db324` | **MULTIEQUAL** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8), (ram, 0xcc2ca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5db324` | **COPY** | `(unique, 0x100004cb, 8)` | `(ram, 0xcc2c90, 8)` | Direct copy/assignment of a value |
| 688 | `0x5db324` | **COPY** | `(unique, 0x100004f7, 8)` | `(ram, 0xcc2ca0, 8)` | Direct copy/assignment of a value |
| 689 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8), (ram, 0xcc2ca8, 2)` | Store value to memory address |
| 690 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (ram, 0xcc2ca0, 2)` | Store value to memory address |
| 691 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (ram, 0xcc2cb8, 2)` | Store value to memory address |
| 692 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (ram, 0xcc2cb0, 2)` | Store value to memory address |
| 693 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5db32c` | **INDIRECT** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5db32c` | **INDIRECT** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005ef, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5db32c` | **INDIRECT** | `(unique, 0x10000607, 8)` | `(unique, 0x100005ff, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5db32c` | **INDIRECT** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2ca8, 2)` | `(ram, 0xcc2ca8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 718 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2caa, 2)` | `(ram, 0xcc2ca8, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cac, 2)` | `(ram, 0xcc2ca8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cae, 2)` | `(ram, 0xcc2ca8, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x1000050d, 2)` | Store value to memory address |
| 726 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (unique, 0x1000050f, 2)` | Store value to memory address |
| 727 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x10000511, 2)` | Store value to memory address |
| 728 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2ca0, 2)` | `(unique, 0x100004f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 729 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2ca2, 2)` | `(unique, 0x100004f7, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2ca4, 2)` | `(unique, 0x100004f7, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2ca6, 2)` | `(unique, 0x100004f7, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x10000507, 2)` | Store value to memory address |
| 737 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x10000509, 2)` | Store value to memory address |
| 738 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x1000050b, 2)` | Store value to memory address |
| 739 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cb8, 2)` | `(unique, 0x10000529, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cba, 2)` | `(unique, 0x10000529, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cbc, 2)` | `(unique, 0x10000529, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cbe, 2)` | `(unique, 0x10000529, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000539, 2)` | Store value to memory address |
| 748 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8), (unique, 0x1000053b, 2)` | Store value to memory address |
| 749 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x1000053d, 2)` | Store value to memory address |
| 750 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cb0, 2)` | `(unique, 0x10000513, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cb2, 2)` | `(unique, 0x10000513, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cb4, 2)` | `(unique, 0x10000513, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 753 | `0x5db32c` | **SUBPIECE** | `(ram, 0xcc2cb6, 2)` | `(unique, 0x10000513, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 754 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5db32c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5db32c` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x10000523, 2)` | Store value to memory address |
| 759 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x10000525, 2)` | Store value to memory address |
| 760 | `0x5db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x10000527, 2)` | Store value to memory address |
| 761 | `0x5db32c` | **COPY** | `(unique, 0x100004e9, 8)` | `(ram, 0xcc2c98, 8)` | Direct copy/assignment of a value |
| 762 | `0x5db32c` | **COPY** | `(unique, 0x100004ff, 8)` | `(ram, 0xcc2ca0, 8)` | Direct copy/assignment of a value |
| 763 | `0x5db32c` | **COPY** | `(unique, 0x10000507, 2)` | `(ram, 0xcc2ca2, 2)` | Direct copy/assignment of a value |
| 764 | `0x5db32c` | **COPY** | `(unique, 0x10000509, 2)` | `(ram, 0xcc2ca4, 2)` | Direct copy/assignment of a value |
| 765 | `0x5db32c` | **COPY** | `(unique, 0x1000050b, 2)` | `(ram, 0xcc2ca6, 2)` | Direct copy/assignment of a value |
| 766 | `0x5db32c` | **COPY** | `(unique, 0x1000050d, 2)` | `(ram, 0xcc2caa, 2)` | Direct copy/assignment of a value |
| 767 | `0x5db32c` | **COPY** | `(unique, 0x1000050f, 2)` | `(ram, 0xcc2cac, 2)` | Direct copy/assignment of a value |
| 768 | `0x5db32c` | **COPY** | `(unique, 0x10000511, 2)` | `(ram, 0xcc2cae, 2)` | Direct copy/assignment of a value |
| 769 | `0x5db32c` | **COPY** | `(unique, 0x1000051b, 8)` | `(ram, 0xcc2cb0, 8)` | Direct copy/assignment of a value |
| 770 | `0x5db32c` | **COPY** | `(unique, 0x10000523, 2)` | `(ram, 0xcc2cb2, 2)` | Direct copy/assignment of a value |
| 771 | `0x5db32c` | **COPY** | `(unique, 0x10000525, 2)` | `(ram, 0xcc2cb4, 2)` | Direct copy/assignment of a value |
| 772 | `0x5db32c` | **COPY** | `(unique, 0x10000527, 2)` | `(ram, 0xcc2cb6, 2)` | Direct copy/assignment of a value |
| 773 | `0x5db32c` | **COPY** | `(unique, 0x10000531, 8)` | `(ram, 0xcc2cb8, 8)` | Direct copy/assignment of a value |
| 774 | `0x5db32c` | **COPY** | `(unique, 0x10000539, 2)` | `(ram, 0xcc2cba, 2)` | Direct copy/assignment of a value |
| 775 | `0x5db32c` | **COPY** | `(unique, 0x1000053b, 2)` | `(ram, 0xcc2cbc, 2)` | Direct copy/assignment of a value |
| 776 | `0x5db32c` | **COPY** | `(unique, 0x1000053d, 2)` | `(ram, 0xcc2cbe, 2)` | Direct copy/assignment of a value |
| 777 | `0x5db32c` | **COPY** | `(unique, 0x100005df, 8)` | `(unique, 0x100004ff, 8)` | Direct copy/assignment of a value |
| 778 | `0x5db32c` | **COPY** | `(ram, 0xcc2ca0, 8)` | `(unique, 0x100005e7, 8)` | Direct copy/assignment of a value |
| 779 | `0x5db32c` | **COPY** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000051b, 8)` | Direct copy/assignment of a value |
| 780 | `0x5db32c` | **COPY** | `(ram, 0xcc2cb0, 8)` | `(unique, 0x100005f7, 8)` | Direct copy/assignment of a value |
| 781 | `0x5db32c` | **COPY** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000531, 8)` | Direct copy/assignment of a value |
| 782 | `0x5db32c` | **COPY** | `(ram, 0xcc2cb8, 8)` | `(unique, 0x10000607, 8)` | Direct copy/assignment of a value |
| 783 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (ram, 0xcc2c98, 2)` | Store value to memory address |
| 784 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (ram, 0xcc2c90, 2)` | Store value to memory address |
| 785 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5db330` | **INDIRECT** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5db330` | **INDIRECT** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5db330` | **INDIRECT** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c98, 2)` | `(unique, 0x100004e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c9a, 2)` | `(unique, 0x100004e1, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c9c, 2)` | `(unique, 0x100004e1, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c9e, 2)` | `(unique, 0x100004e1, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x5db330` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5db330` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x5db330` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5db330` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (unique, 0x100004f1, 2)` | Store value to memory address |
| 806 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (unique, 0x100004f3, 2)` | Store value to memory address |
| 807 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (unique, 0x100004f5, 2)` | Store value to memory address |
| 808 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c90, 2)` | `(unique, 0x100004cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c92, 2)` | `(unique, 0x100004cb, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c94, 2)` | `(unique, 0x100004cb, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 811 | `0x5db330` | **SUBPIECE** | `(ram, 0xcc2c96, 2)` | `(unique, 0x100004cb, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 812 | `0x5db330` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5db330` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5db330` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5db330` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (unique, 0x100004db, 2)` | Store value to memory address |
| 817 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x100004dd, 2)` | Store value to memory address |
| 818 | `0x5db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x100004df, 2)` | Store value to memory address |
| 819 | `0x5db330` | **COPY** | `(unique, 0x100004d3, 8)` | `(ram, 0xcc2c90, 8)` | Direct copy/assignment of a value |
| 820 | `0x5db330` | **COPY** | `(unique, 0x100004db, 2)` | `(ram, 0xcc2c92, 2)` | Direct copy/assignment of a value |
| 821 | `0x5db330` | **COPY** | `(unique, 0x100004dd, 2)` | `(ram, 0xcc2c94, 2)` | Direct copy/assignment of a value |
| 822 | `0x5db330` | **COPY** | `(unique, 0x100004df, 2)` | `(ram, 0xcc2c96, 2)` | Direct copy/assignment of a value |
| 823 | `0x5db330` | **COPY** | `(unique, 0x100004f1, 2)` | `(ram, 0xcc2c9a, 2)` | Direct copy/assignment of a value |
| 824 | `0x5db330` | **COPY** | `(unique, 0x100004f3, 2)` | `(ram, 0xcc2c9c, 2)` | Direct copy/assignment of a value |
| 825 | `0x5db330` | **COPY** | `(unique, 0x100004f5, 2)` | `(ram, 0xcc2c9e, 2)` | Direct copy/assignment of a value |
| 826 | `0x5db330` | **COPY** | `(unique, 0x100005bf, 8)` | `(unique, 0x100004d3, 8)` | Direct copy/assignment of a value |
| 827 | `0x5db330` | **COPY** | `(ram, 0xcc2c90, 8)` | `(unique, 0x100005c7, 8)` | Direct copy/assignment of a value |
| 828 | `0x5db330` | **COPY** | `(unique, 0x100005cf, 8)` | `(unique, 0x100004e9, 8)` | Direct copy/assignment of a value |
| 829 | `0x5db330` | **COPY** | `(ram, 0xcc2c98, 8)` | `(unique, 0x100005d7, 8)` | Direct copy/assignment of a value |
| 830 | `0x5db334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 831 | `0x5db334` | **COPY** | `(ram, 0xcc2c90, 8)` | `(ram, 0xcc2c90, 8)` | Direct copy/assignment of a value |
| 832 | `0x5db334` | **COPY** | `(ram, 0xcc2c98, 8)` | `(ram, 0xcc2c98, 8)` | Direct copy/assignment of a value |
| 833 | `0x5db334` | **COPY** | `(ram, 0xcc2ca0, 8)` | `(ram, 0xcc2ca0, 8)` | Direct copy/assignment of a value |
| 834 | `0x5db334` | **COPY** | `(ram, 0xcc2ca8, 8)` | `(ram, 0xcc2ca8, 8)` | Direct copy/assignment of a value |
| 835 | `0x5db334` | **COPY** | `(ram, 0xcc2cb0, 8)` | `(ram, 0xcc2cb0, 8)` | Direct copy/assignment of a value |
| 836 | `0x5db334` | **COPY** | `(ram, 0xcc2cb8, 8)` | `(ram, 0xcc2cb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 2994 | 3052 | 58 |
| uVar2 | (unique, 0x100004cb, 8) | ? | — | 3045 | 3056 | 11 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1492 | 2791 | 1299 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1487 | 2798 | 1311 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1490 | 2796 | 1306 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1485 | 2801 | 1316 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1481 | 2810 | 1329 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1476 | 2817 | 1341 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1479 | 2815 | 1336 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1474 | 2820 | 1346 |
| pCVar1 | (unique, 0x1000053f, 8) | ? | — | 1474 | 3084 | 1610 |
| pCVar1 | (unique, 0x10000547, 8) | ? | — | 1474 | 3085 | 1611 |
| pCVar1 | (unique, 0x1000054f, 8) | ? | — | 1476 | 3086 | 1610 |
| pCVar1 | (unique, 0x10000557, 8) | ? | — | 1476 | 3087 | 1611 |
| pCVar1 | (unique, 0x1000055f, 8) | ? | — | 1479 | 3088 | 1609 |
| pCVar1 | (unique, 0x10000567, 8) | ? | — | 1479 | 3089 | 1610 |
| pCVar1 | (unique, 0x1000056f, 8) | ? | — | 1481 | 3090 | 1609 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 1481 | 3091 | 1610 |
| pCVar1 | (unique, 0x1000057f, 8) | ? | — | 1485 | 3092 | 1607 |
| pCVar1 | (unique, 0x10000587, 8) | ? | — | 1485 | 3093 | 1608 |
| pCVar1 | (unique, 0x1000058f, 8) | ? | — | 1487 | 3094 | 1607 |
| pCVar1 | (unique, 0x10000597, 8) | ? | — | 1487 | 3095 | 1608 |
| pCVar1 | (unique, 0x1000059f, 8) | ? | — | 1490 | 3096 | 1606 |
| pCVar1 | (unique, 0x100005a7, 8) | ? | — | 1490 | 3097 | 1607 |
| pCVar1 | (unique, 0x100005af, 8) | ? | — | 1492 | 3098 | 1606 |
| pCVar1 | (unique, 0x100005b7, 8) | ? | — | 1492 | 3099 | 1607 |
| uVar4 | (unique, 0x100004d3, 8) | ? | — | 3057 | 3100 | 43 |
| uVar4 | (unique, 0x100004e1, 8) | ? | — | 3034 | 3061 | 27 |
| uVar4 | (unique, 0x100005bf, 8) | ? | — | 2522 | 3100 | 578 |
| uVar4 | (unique, 0x100005c7, 8) | ? | — | 2522 | 3101 | 579 |
| iVar3 | (unique, 0x100004df, 2) | ? | — | 3055 | 3060 | 5 |
| iVar3 | (unique, 0x100004f5, 2) | ? | — | 3044 | 3065 | 21 |
| iVar3 | (unique, 0x1000050b, 2) | ? | — | 3011 | 3070 | 59 |
| iVar3 | (unique, 0x10000511, 2) | ? | — | 3000 | 3073 | 73 |
| iVar3 | (unique, 0x10000527, 2) | ? | — | 3033 | 3078 | 45 |
| iVar3 | (unique, 0x1000053d, 2) | ? | — | 3022 | 3083 | 61 |
| uVar6 | (unique, 0x100004ff, 8) | ? | — | 3067 | 3104 | 37 |
| uVar6 | (unique, 0x100005df, 8) | ? | — | 2585 | 3104 | 519 |
| uVar6 | (unique, 0x100005e7, 8) | ? | — | 2585 | 3105 | 520 |
| uVar5 | (unique, 0x100004e9, 8) | ? | — | 3062 | 3102 | 40 |
| uVar5 | (unique, 0x10000513, 8) | ? | — | 3023 | 3074 | 51 |
| uVar5 | (unique, 0x100005cf, 8) | ? | — | 2561 | 3102 | 541 |
| uVar5 | (unique, 0x100005d7, 8) | ? | — | 2561 | 3103 | 542 |
| From1rstController | (register, 0x4008, 8) | ? | — | 2757 | 3099 | 342 |
| uVar8 | (unique, 0x100004f7, 8) | ? | — | 3001 | 3066 | 65 |
| uVar8 | (unique, 0x10000531, 8) | ? | — | 3080 | 3108 | 28 |
| uVar8 | (unique, 0x100005ff, 8) | ? | — | 2657 | 3108 | 451 |
| uVar8 | (unique, 0x10000607, 8) | ? | — | 2657 | 3109 | 452 |
| uVar7 | (unique, 0x1000051b, 8) | ? | — | 3075 | 3106 | 31 |
| uVar7 | (unique, 0x10000529, 8) | ? | — | 3012 | 3079 | 67 |
| uVar7 | (unique, 0x100005ef, 8) | ? | — | 2635 | 3106 | 471 |
| uVar7 | (unique, 0x100005f7, 8) | ? | — | 2635 | 3107 | 472 |
| iVar10 | (unique, 0x4a500, 2) | ? | — | 315 | 2683 | 2368 |
| iVar10 | (unique, 0x4a500, 2) | ? | — | 384 | 2951 | 2567 |
| iVar10 | (unique, 0x4a500, 2) | ? | — | 445 | 2963 | 2518 |
| iVar10 | (unique, 0x4bb00, 2) | ? | — | 276 | 2684 | 2408 |
| iVar10 | (unique, 0x100004db, 2) | ? | — | 3053 | 3058 | 5 |
| iVar10 | (unique, 0x100004f1, 2) | ? | — | 3042 | 3063 | 21 |
| iVar10 | (unique, 0x10000507, 2) | ? | — | 3009 | 3068 | 59 |
| iVar10 | (unique, 0x1000050d, 2) | ? | — | 2998 | 3071 | 73 |
| iVar10 | (unique, 0x10000523, 2) | ? | — | 3031 | 3076 | 45 |
| iVar10 | (unique, 0x10000539, 2) | ? | — | 3020 | 3081 | 61 |
| iVar10 | (register, 0x4058, 2) | ? | — | 1024 | 2684 | 1660 |
| iVar10 | (register, 0x4058, 2) | ? | — | 333 | 2684 | 2351 |
| iVar10 | (register, 0x4058, 2) | ? | — | 811 | 2303 | 1492 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2302 | 2303 | 1 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2301 | 2302 | 1 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2300 | 2302 | 2 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2300 | 2315 | 15 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2301 | 2313 | 12 |
| iVar10 | (register, 0x4058, 2) | ? | — | 2303 | 2308 | 5 |
| From2ndController | (register, 0x4010, 8) | ? | — | 2758 | 3098 | 340 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 308 | 2944 | 2636 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 1030 | 2956 | 1926 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2255 | 3117 | 862 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2254 | 2255 | 1 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2253 | 2254 | 1 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2252 | 2253 | 1 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2251 | 2254 | 3 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2250 | 2252 | 2 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2249 | 2250 | 1 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2248 | 2250 | 2 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2248 | 2267 | 19 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2249 | 2265 | 16 |
| uVar9 | (register, 0x4050, 2) | ? | — | 2255 | 2260 | 5 |
| iVar12 | (unique, 0x4a500, 2) | ? | — | 550 | 2709 | 2159 |
| iVar12 | (unique, 0x4bb00, 2) | ? | — | 512 | 2710 | 2198 |
| iVar12 | (unique, 0x100004dd, 2) | ? | — | 3054 | 3059 | 5 |
| iVar12 | (unique, 0x100004f3, 2) | ? | — | 3043 | 3064 | 21 |
| iVar12 | (unique, 0x10000509, 2) | ? | — | 3010 | 3069 | 59 |
| iVar12 | (unique, 0x1000050f, 2) | ? | — | 2999 | 3072 | 73 |
| iVar12 | (unique, 0x10000525, 2) | ? | — | 3032 | 3077 | 45 |
| iVar12 | (unique, 0x1000053b, 2) | ? | — | 3021 | 3082 | 61 |
| iVar12 | (register, 0x4060, 2) | ? | — | 948 | 2710 | 1762 |
| iVar12 | (register, 0x4060, 2) | ? | — | 567 | 2710 | 2143 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 352 | 2740 | 2388 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 1037 | 2740 | 1703 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 360 | 2042 | 1682 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 586 | 2723 | 2137 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 960 | 2723 | 1763 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 594 | 2191 | 1597 |
| sVar11 | (unique, 0x7c800, 2) | ? | — | 408 | 2697 | 2289 |
| sVar11 | (unique, 0x7c800, 2) | ? | — | 641 | 2723 | 2082 |
| sVar11 | (unique, 0x10000169, 2) | ? | — | 2742 | 2753 | 11 |
| sVar11 | (register, 0x4060, 2) | ? | — | 439 | 2697 | 2258 |
| sVar11 | (register, 0x4060, 2) | ? | — | 2697 | 2740 | 43 |
| sVar11 | (register, 0x4060, 2) | ? | — | 673 | 2723 | 2050 |
| sVar11 | (register, 0x4060, 2) | ? | — | 804 | 2742 | 1938 |
| sVar11 | (register, 0x4060, 2) | ? | — | 2742 | 2743 | 1 |
| sVar14 | (unique, 0x1000016b, 2) | ? | — | 2745 | 2754 | 9 |
| sVar14 | (register, 0x4068, 2) | ? | — | 831 | 2745 | 1914 |
| sVar14 | (register, 0x4068, 2) | ? | — | 2745 | 2746 | 1 |
| uVar13 | (register, 0x4060, 4) | ? | — | 1667 | 2295 | 628 |
| uVar13 | (register, 0x4060, 4) | ? | — | 391 | 2295 | 1904 |
| uVar13 | (register, 0x4060, 4) | ? | — | 371 | 3111 | 2740 |
| uVar13 | (register, 0x4060, 4) | ? | — | 353 | 2294 | 1941 |
| uVar13 | (register, 0x4060, 4) | ? | — | 1038 | 3110 | 2072 |
| uVar13 | (register, 0x4060, 4) | ? | — | 1670 | 2354 | 684 |
| uVar13 | (register, 0x4060, 4) | ? | — | 605 | 3114 | 2509 |
| uVar13 | (register, 0x4060, 4) | ? | — | 587 | 2353 | 1766 |
| uVar13 | (register, 0x4060, 4) | ? | — | 961 | 3113 | 2152 |
| uVar13 | (register, 0x4060, 4) | ? | — | 625 | 2354 | 1729 |
| sVar16 | (unique, 0x1000016f, 2) | ? | — | 2751 | 2756 | 5 |
| sVar16 | (register, 0x4078, 2) | ? | — | 867 | 2751 | 1884 |
| sVar16 | (register, 0x4078, 2) | ? | — | 2751 | 2752 | 1 |
| sVar15 | (unique, 0x1000016d, 2) | ? | — | 2748 | 2755 | 7 |
| sVar15 | (register, 0x4070, 2) | ? | — | 840 | 2748 | 1908 |
| sVar15 | (register, 0x4070, 2) | ? | — | 2748 | 2749 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| __return_storage_ptr__ | CControllerState * | 1 |
| From1rstController | CControllerState * | 1 |
| From2ndController | CControllerState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db058 | PTRSUB@0x5db05c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db0c4 | PTRSUB@0x5db0c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db0a8 | PTRSUB@0x5db0ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db108 | PTRSUB@0x5db10c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db18c | PTRSUB@0x5db190 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db1f0 | PTRSUB@0x5db1f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db1c8 | PTRSUB@0x5db1cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5db218 | PTRSUB@0x5db21c |
| iVar10 | (register, 0x4058, 2) | 0x5db088 | INT_SLESSEQUAL@0x5db0c4 |
| iVar10 | (register, 0x4058, 2) | 0x5db07c | INT_SLESS@0x5db084, MULTIEQUAL@0x5db088 |
| iVar10 | (register, 0x4058, 2) | 0x5db178 | INT_SLESS@0x5db2e4, INT_SLESS@0x5db2f0 |
| iVar10 | (register, 0x4058, 2) | 0x5db114 | MULTIEQUAL@0x5db178, MULTIEQUAL@0x5db178, MULTIEQUAL@0x5db178 |
| iVar10 | (register, 0x4058, 2) | 0x5db0f4 | MULTIEQUAL@0x5db114 |
| iVar10 | (register, 0x4058, 2) | 0x5db0e8 | MULTIEQUAL@0x5db0f4, MULTIEQUAL@0x5db114 |
| uVar9 | (register, 0x4050, 2) | 0x5db148 | CAST@0x5db308, CAST@0x5db314 |
| uVar9 | (register, 0x4050, 2) | 0x5db114 | MULTIEQUAL@0x5db148, MULTIEQUAL@0x5db148, MULTIEQUAL@0x5db148 |
| uVar9 | (register, 0x4050, 2) | 0x5db0f4 | MULTIEQUAL@0x5db114, MULTIEQUAL@0x5db114 |
| uVar9 | (register, 0x4050, 2) | 0x5db0dc | MULTIEQUAL@0x5db0f4 |
| uVar9 | (register, 0x4050, 2) | 0x5db09c | MULTIEQUAL@0x5db0f4, MULTIEQUAL@0x5db114 |
| uVar9 | (register, 0x4050, 2) | 0x5db094 | MULTIEQUAL@0x5db09c, MULTIEQUAL@0x5db0dc |
| uVar9 | (register, 0x4050, 2) | 0x5db088 | MULTIEQUAL@0x5db094 |
| uVar9 | (register, 0x4050, 2) | 0x5db07c | MULTIEQUAL@0x5db088, MULTIEQUAL@0x5db094 |
| iVar12 | (register, 0x4060, 2) | 0x5db1a8 | INT_SLESSEQUAL@0x5db1f0 |
| iVar12 | (register, 0x4060, 2) | 0x5db19c | INT_SLESS@0x5db1a4, MULTIEQUAL@0x5db1a8 |
| sVar11 | (register, 0x4060, 2) | 0x5db0f4 | INT_SLESSEQUAL@0x5db108 |
| sVar11 | (register, 0x4060, 2) | 0x5db0dc | MULTIEQUAL@0x5db0f4 |
| sVar11 | (register, 0x4060, 2) | 0x5db204 | INT_SLESSEQUAL@0x5db218 |
| sVar11 | (register, 0x4060, 2) | 0x5db294 | INT_NOTEQUAL@0x5db2dc |
| sVar14 | (register, 0x4068, 2) | 0x5db2ac | INT_NOTEQUAL@0x5db2f4 |
| uVar13 | (register, 0x4060, 4) | 0x5db0e8 | SUBPIECE@0x5db0e8 |
| uVar13 | (register, 0x4060, 4) | 0x5db09c | INT_EQUAL@0x5db0a4, CAST@0x5db0a8, MULTIEQUAL@0x5db0e8 |
| uVar13 | (register, 0x4060, 4) | 0x5db1d8 | SUBPIECE@0x5db1d8 |
| uVar13 | (register, 0x4060, 4) | 0x5db1bc | INT_EQUAL@0x5db1c4, CAST@0x5db1c8, MULTIEQUAL@0x5db1d8 |
| sVar16 | (register, 0x4078, 2) | 0x5db2dc | INT_NOTEQUAL@0x5db318 |
| sVar15 | (register, 0x4070, 2) | 0x5db2c4 | INT_NOTEQUAL@0x5db300 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 415

## Decompiler AST

Nodes: 1810 | Edges: 1809

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5daeb0 | — |
| block_1 | BlockNode | B1 | 0x5daecc | — |
| block_2 | BlockNode | B2 | 0x5daed4 | — |
| block_3 | BlockNode | B3 | 0x5daedc | — |
| block_4 | BlockNode | B4 | 0x5daee4 | — |
| block_5 | BlockNode | B5 | 0x5daeec | — |
| block_6 | BlockNode | B6 | 0x5daef4 | — |
| block_7 | BlockNode | B7 | 0x5daefc | — |
| block_8 | BlockNode | B8 | 0x5daf04 | — |
| block_9 | BlockNode | B9 | 0x5daf0c | — |
| block_10 | BlockNode | B10 | 0x5daf14 | — |
| block_11 | BlockNode | B11 | 0x5daf1c | — |
| block_12 | BlockNode | B12 | 0x5daf24 | — |
| block_13 | BlockNode | B13 | 0x5daf2c | — |
| block_14 | BlockNode | B14 | 0x5daf34 | — |
| block_15 | BlockNode | B15 | 0x5daf3c | — |
| block_16 | BlockNode | B16 | 0x5daf44 | — |
| block_17 | BlockNode | B17 | 0x5daf4c | — |
| block_18 | BlockNode | B18 | 0x5daf54 | — |
| block_19 | BlockNode | B19 | 0x5daf5c | — |
| block_20 | BlockNode | B20 | 0x5daf64 | — |
| block_21 | BlockNode | B21 | 0x5daf6c | — |
| block_22 | BlockNode | B22 | 0x5daf74 | — |
| block_23 | BlockNode | B23 | 0x5daf7c | — |
| block_24 | BlockNode | B24 | 0x5daf84 | — |
| block_25 | BlockNode | B25 | 0x5daf8c | — |
| block_26 | BlockNode | B26 | 0x5daf94 | — |
| block_27 | BlockNode | B27 | 0x5daf9c | — |
| block_28 | BlockNode | B28 | 0x5dafa4 | — |
| block_29 | BlockNode | B29 | 0x5dafac | — |
| block_30 | BlockNode | B30 | 0x5dafb4 | — |
| block_31 | BlockNode | B31 | 0x5dafbc | — |
| block_32 | BlockNode | B32 | 0x5dafc4 | — |
| block_33 | BlockNode | B33 | 0x5dafcc | — |
| block_34 | BlockNode | B34 | 0x5dafd4 | — |
| block_35 | BlockNode | B35 | 0x5dafdc | — |
| block_36 | BlockNode | B36 | 0x5dafe4 | — |
| block_37 | BlockNode | B37 | 0x5dafec | — |
| block_38 | BlockNode | B38 | 0x5daff4 | — |
| block_39 | BlockNode | B39 | 0x5daffc | — |
| block_40 | BlockNode | B40 | 0x5db004 | — |
| block_41 | BlockNode | B41 | 0x5db00c | — |
| block_42 | BlockNode | B42 | 0x5db014 | — |
| block_43 | BlockNode | B43 | 0x5db01c | — |
| block_44 | BlockNode | B44 | 0x5db024 | — |
| block_45 | BlockNode | B45 | 0x5db02c | — |
| block_46 | BlockNode | B46 | 0x5db034 | — |
| block_47 | BlockNode | B47 | 0x5db03c | — |
| block_48 | BlockNode | B48 | 0x5db044 | — |
| block_49 | BlockNode | B49 | 0x5db070 | — |
| block_50 | BlockNode | B50 | 0x5db04c | — |
| block_51 | BlockNode | B51 | 0x5db078 | — |
| block_52 | BlockNode | B52 | 0x5db054 | — |
| block_53 | BlockNode | B53 | 0x5db058 | — |
| block_54 | BlockNode | B54 | 0x5db058 | — |
| block_55 | BlockNode | B55 | 0x5db07c | — |
| block_56 | BlockNode | B56 | 0x5db088 | — |
| block_57 | BlockNode | B57 | 0x5db0bc | — |
| block_58 | BlockNode | B58 | 0x5db0c4 | — |
| block_59 | BlockNode | B59 | 0x5db0c4 | — |
| block_60 | BlockNode | B60 | 0x5db094 | — |
| block_61 | BlockNode | B61 | 0x5db09c | — |
| block_62 | BlockNode | B62 | 0x5db0e4 | — |
| block_63 | BlockNode | B63 | 0x5db0a4 | — |
| block_64 | BlockNode | B64 | 0x5db0a8 | — |
| block_65 | BlockNode | B65 | 0x5db0a8 | — |
| block_66 | BlockNode | B66 | 0x5db0e8 | — |
| block_67 | BlockNode | B67 | 0x5db0dc | — |
| block_68 | BlockNode | B68 | 0x5db0f4 | — |
| block_69 | BlockNode | B69 | 0x5db100 | — |
| block_70 | BlockNode | B70 | 0x5db108 | — |
| block_71 | BlockNode | B71 | 0x5db108 | — |
| block_72 | BlockNode | B72 | 0x5db114 | — |
| block_73 | BlockNode | B73 | 0x5db12c | — |
| block_74 | BlockNode | B74 | 0x5db130 | — |
| block_75 | BlockNode | B75 | 0x5db120 | — |
| block_76 | BlockNode | B76 | 0x5db13c | — |
| block_77 | BlockNode | B77 | 0x5db148 | — |
| block_78 | BlockNode | B78 | 0x5db160 | — |
| block_79 | BlockNode | B79 | 0x5db164 | — |
| block_80 | BlockNode | B80 | 0x5db154 | — |
| block_81 | BlockNode | B81 | 0x5db170 | — |
| block_82 | BlockNode | B82 | 0x5db178 | — |
| block_83 | BlockNode | B83 | 0x5db180 | — |
| block_84 | BlockNode | B84 | 0x5db188 | — |
| block_85 | BlockNode | B85 | 0x5db18c | — |
| block_86 | BlockNode | B86 | 0x5db18c | — |
| block_87 | BlockNode | B87 | 0x5db19c | — |
| block_88 | BlockNode | B88 | 0x5db1a8 | — |
| block_89 | BlockNode | B89 | 0x5db1e8 | — |
| block_90 | BlockNode | B90 | 0x5db1f0 | — |
| block_91 | BlockNode | B91 | 0x5db1f0 | — |
| block_92 | BlockNode | B92 | 0x5db1b4 | — |
| block_93 | BlockNode | B93 | 0x5db1bc | — |
| block_94 | BlockNode | B94 | 0x5db1c4 | — |
| block_95 | BlockNode | B95 | 0x5db1c8 | — |
| block_96 | BlockNode | B96 | 0x5db1c8 | — |
| block_97 | BlockNode | B97 | 0x5db1d8 | — |
| block_98 | BlockNode | B98 | 0x5db204 | — |
| block_99 | BlockNode | B99 | 0x5db210 | — |
| block_100 | BlockNode | B100 | 0x5db218 | — |
| block_101 | BlockNode | B101 | 0x5db218 | — |
| block_102 | BlockNode | B102 | 0x5db224 | — |
| block_103 | BlockNode | B103 | 0x5db23c | — |
| block_104 | BlockNode | B104 | 0x5db240 | — |
| block_105 | BlockNode | B105 | 0x5db230 | — |
| block_106 | BlockNode | B106 | 0x5db24c | — |
| block_107 | BlockNode | B107 | 0x5db250 | — |
| block_108 | BlockNode | B108 | 0x5db268 | — |
| block_109 | BlockNode | B109 | 0x5db26c | — |
| block_110 | BlockNode | B110 | 0x5db25c | — |
| block_111 | BlockNode | B111 | 0x5db278 | — |
| block_112 | BlockNode | B112 | 0x5db27c | — |
| block_113 | BlockNode | B113 | 0x5db284 | — |
| block_114 | BlockNode | B114 | 0x5db28c | — |
| block_115 | BlockNode | B115 | 0x5db294 | — |
| block_116 | BlockNode | B116 | 0x5db29c | — |
| block_117 | BlockNode | B117 | 0x5db2a4 | — |
| block_118 | BlockNode | B118 | 0x5db2ac | — |
| block_119 | BlockNode | B119 | 0x5db2b4 | — |
| block_120 | BlockNode | B120 | 0x5db2bc | — |
| block_121 | BlockNode | B121 | 0x5db2c4 | — |
| block_122 | BlockNode | B122 | 0x5db2cc | — |
| block_123 | BlockNode | B123 | 0x5db2d4 | — |
| block_124 | BlockNode | B124 | 0x5db2dc | — |
| block_125 | BlockNode | B125 | 0x5db2e0 | — |
| block_126 | BlockNode | B126 | 0x5db2e8 | — |
| block_127 | BlockNode | B127 | 0x5db2f4 | — |
| block_128 | BlockNode | B128 | 0x5db2f8 | — |
| block_129 | BlockNode | B129 | 0x5db300 | — |
| block_130 | BlockNode | B130 | 0x5db304 | — |
| block_131 | BlockNode | B131 | 0x5db30c | — |
| block_132 | BlockNode | B132 | 0x5db318 | — |
| block_133 | BlockNode | B133 | 0x5db31c | — |
| block_134 | BlockNode | B134 | 0x5db324 | — |
| stmt_0 | StmtNode | assignment | 0x5daebc | 0 |
| expr_1 | ExprNode | (ram, 0xcc2cac, 4) (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5daebc | 1 |
| expr_3 | ExprNode | (ram, 0xcc2caa, 6) (ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5daebc | 2 |
| expr_5 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5daebc | 3 |
| expr_7 | ExprNode | (ram, 0xcc2ca8, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5daebc | 4 |
| expr_9 | ExprNode | (ram, 0xcc2caa, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5daebc | 5 |
| expr_11 | ExprNode | (ram, 0xcc2cac, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5daebc | 6 |
| expr_13 | ExprNode | (ram, 0xcc2cae, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5daebc | 7 |
| expr_15 | ExprNode | (ram, 0xcc2ca4, 4) (ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5daebc | 8 |
| expr_17 | ExprNode | (ram, 0xcc2ca2, 6) (ram, 0xcc2ca4, 4), (ram, 0xcc2ca2, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5daebc | 9 |
| expr_19 | ExprNode | (ram, 0xcc2ca0, 8) (ram, 0xcc2ca2, 6), (ram, 0xcc2ca0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5daebc | 10 |
| expr_21 | ExprNode | (ram, 0xcc2ca0, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5daebc | 11 |
| expr_23 | ExprNode | (ram, 0xcc2ca2, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5daebc | 12 |
| expr_25 | ExprNode | (ram, 0xcc2ca4, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5daebc | 13 |
| expr_27 | ExprNode | (ram, 0xcc2ca6, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5daebc | 14 |
| expr_29 | ExprNode | (ram, 0xcc2cbc, 4) (ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5daebc | 15 |
| expr_31 | ExprNode | (ram, 0xcc2cba, 6) (ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5daebc | 16 |
| expr_33 | ExprNode | (ram, 0xcc2cb8, 8) (ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5daebc | 17 |
| expr_35 | ExprNode | (ram, 0xcc2cb8, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5daebc | 18 |
| expr_37 | ExprNode | (ram, 0xcc2cba, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5daebc | 19 |
| expr_39 | ExprNode | (ram, 0xcc2cbc, 2) (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5daebc | 20 |
| expr_41 | ExprNode | (ram, 0xcc2cbe, 2) (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5daebc | 21 |
| expr_43 | ExprNode | (ram, 0xcc2cb4, 4) (ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5daebc | 22 |
| expr_45 | ExprNode | (ram, 0xcc2cb2, 6) (ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5daebc | 23 |
| expr_47 | ExprNode | (ram, 0xcc2cb0, 8) (ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5daebc | 24 |
| expr_49 | ExprNode | (ram, 0xcc2cb0, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5daebc | 25 |
| expr_51 | ExprNode | (ram, 0xcc2cb2, 2) (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5daebc | 26 |
| expr_53 | ExprNode | (ram, 0xcc2cb4, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5daebc | 27 |
| expr_55 | ExprNode | (ram, 0xcc2cb6, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5daec0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2c9c, 4) (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5daec0 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2c9a, 6) (ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5daec0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5daec0 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2c98, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5daec0 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2c9a, 2) (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5daec0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2c9c, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5daec0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2c9e, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5daec0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2c94, 4) (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5daec0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2c92, 6) (ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5daec0 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2c90, 8) (ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5daec0 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2c90, 2) (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5daec0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2c92, 2) (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x5daec0 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2c94, 2) (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5daec0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2c96, 2) (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | load | 0x5daec4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5daec4 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5daec8 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x5daec8 | 45 |
| expr_91 | ExprNode | None (ram, 0x5daed4, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5daecc | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5daecc | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5daed0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5daed0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5daedc, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5daed8 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2c9c, 4) (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5daed8 | 51 |
| expr_103 | ExprNode | (ram, 0xcc2c9a, 6) (ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5daed8 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5daed8 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2c98, 2) (const, 0xff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5daed8 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2c9a, 2) (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x5daed8 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2c9c, 2) (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5daed8 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2c9e, 2) (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | load | 0x5daedc | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5daedc | 58 |
| expr_117 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5daedc | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5daee0 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x5daee0 | 61 |
| expr_123 | ExprNode | None (ram, 0x5daeec, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5daee4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5daee4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0xa, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5daee8 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x5daee8 | 65 |
| expr_131 | ExprNode | None (ram, 0x5daef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5daef0 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2c98, 2) (ram, 0xcc2c98, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5daef0 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2c98, 4) (ram, 0xcc2c9a, 2), (ram, 0xcc2c98, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5daef0 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c9c, 4), (ram, 0xcc2c98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5daef0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2c9a, 2) (const, 0xff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5daef0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2c9c, 4) (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5daef0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2c9c, 2) (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5daef0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2c9e, 2) (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | load | 0x5daef4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5daef4 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5daef4 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5daef8 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x5daef8 | 77 |
| expr_155 | ExprNode | None (ram, 0x5daf04, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5daefc | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5daefc | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5daf00 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x5daf00 | 81 |
| expr_163 | ExprNode | None (ram, 0x5daf0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5daf08 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2c98, 4) (ram, 0xcc2c98, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5daf08 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2c98, 6) (ram, 0xcc2c9c, 2), (ram, 0xcc2c98, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5daf08 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6) | — | — |
| stmt_170 | StmtNode | assignment | 0x5daf08 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2c9e, 2) (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5daf08 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2c9c, 2) (const, 0xff, 2) | — | — |
| stmt_174 | StmtNode | load | 0x5daf0c | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5daf0c | 88 |
| expr_177 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5daf0c | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5daf10 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x5daf10 | 91 |
| expr_183 | ExprNode | None (ram, 0x5daf1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x5daf14 | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5daf14 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0xe, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5daf18 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x5daf18 | 95 |
| expr_191 | ExprNode | None (ram, 0x5daf24, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5daf20 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2c98, 6) (ram, 0xcc2c98, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5daf20 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6) | — | — |
| stmt_196 | StmtNode | assignment | 0x5daf20 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2c9e, 2) (const, 0xff, 2) | — | — |
| stmt_198 | StmtNode | load | 0x5daf24 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5daf24 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2c98, 8) (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5daf24 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5daf24 | 102 |
| expr_205 | ExprNode | (unique, 0x100004e1, 8) (ram, 0xcc2c98, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5daf28 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x5daf28 | 104 |
| expr_209 | ExprNode | None (ram, 0x5daf34, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | load | 0x5daf2c | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5daf2c | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5daf30 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x5daf30 | 108 |
| expr_217 | ExprNode | None (ram, 0x5daf3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5daf38 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2cac, 4) (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5daf38 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2caa, 6) (ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5daf38 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5daf38 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2ca8, 2) (const, 0xff, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x5daf38 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2caa, 2) (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5daf38 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2cac, 2) (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5daf38 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2cae, 2) (const, 0x0, 2) | — | — |
| stmt_232 | StmtNode | load | 0x5daf3c | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5daf3c | 117 |
| expr_235 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5daf3c | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5daf40 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x5daf40 | 120 |
| expr_241 | ExprNode | None (ram, 0x5daf4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x5daf44 | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5daf44 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x1a, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5daf48 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x5daf48 | 124 |
| expr_249 | ExprNode | None (ram, 0x5daf54, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5daf50 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2ca8, 2) (ram, 0xcc2ca8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5daf50 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2ca8, 4) (ram, 0xcc2caa, 2), (ram, 0xcc2ca8, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x5daf50 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2cac, 4), (ram, 0xcc2ca8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5daf50 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2caa, 2) (const, 0xff, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5daf50 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2cac, 4) (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5daf50 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2cac, 2) (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x5daf50 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2cae, 2) (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | load | 0x5daf54 | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5daf54 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5daf54 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5daf58 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x5daf58 | 136 |
| expr_273 | ExprNode | None (ram, 0x5daf64, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5daf5c | 137 |
| expr_275 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5daf5c | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5daf60 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x5daf60 | 140 |
| expr_281 | ExprNode | None (ram, 0x5daf6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5daf68 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2ca8, 4) (ram, 0xcc2ca8, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5daf68 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2ca8, 6) (ram, 0xcc2cac, 2), (ram, 0xcc2ca8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5daf68 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6) | — | — |
| stmt_288 | StmtNode | assignment | 0x5daf68 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2cae, 2) (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x5daf68 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2cac, 2) (const, 0xff, 2) | — | — |
| stmt_292 | StmtNode | load | 0x5daf6c | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5daf6c | 147 |
| expr_295 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5daf6c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1e, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5daf70 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x5daf70 | 150 |
| expr_301 | ExprNode | None (ram, 0x5daf7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | load | 0x5daf74 | 151 |
| expr_303 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5daf74 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x1e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5daf78 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x5daf78 | 154 |
| expr_309 | ExprNode | None (ram, 0x5daf84, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5daf80 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2ca8, 6) (ram, 0xcc2ca8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5daf80 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6) | — | — |
| stmt_314 | StmtNode | assignment | 0x5daf80 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2cae, 2) (const, 0xff, 2) | — | — |
| stmt_316 | StmtNode | load | 0x5daf84 | 158 |
| expr_317 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5daf84 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2ca8, 8) (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5daf84 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5daf88 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_324 | StmtNode | branch | 0x5daf88 | 162 |
| expr_325 | ExprNode | None (ram, 0x5daf94, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x5daf8c | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5daf8c | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5daf90 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x5daf90 | 166 |
| expr_333 | ExprNode | None (ram, 0x5daf9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5daf98 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2cb4, 4) (ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5daf98 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2cb2, 6) (ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5daf98 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2cb0, 8) (ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x5daf98 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2cb0, 2) (const, 0xff, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5daf98 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2cb2, 2) (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x5daf98 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2cb4, 2) (const, 0x0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x5daf98 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2cb6, 2) (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | load | 0x5daf9c | 174 |
| expr_349 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5daf9c | 175 |
| expr_351 | ExprNode | (ram, 0xcc2cb0, 8) (ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5daf9c | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dafa0 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x5dafa0 | 178 |
| expr_357 | ExprNode | None (ram, 0x5dafac, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | load | 0x5dafa4 | 179 |
| expr_359 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5dafa4 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x22, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5dafa8 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5daebc | (ram, 0xcc2cac, 4) = piece((ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)) | (ram, 0xcc2cac, 4) | (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | inferred |
| 1 | 0x5daebc | (ram, 0xcc2caa, 6) = piece((ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2)) | (ram, 0xcc2caa, 6) | (ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2) | inferred |
| 2 | 0x5daebc | (ram, 0xcc2ca8, 8) = piece((ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2) | inferred |
| 3 | 0x5daebc | (ram, 0xcc2ca8, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ca8, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x5daebc | (ram, 0xcc2caa, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2caa, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x5daebc | (ram, 0xcc2cac, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cac, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5daebc | (ram, 0xcc2cae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cae, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x5daebc | (ram, 0xcc2ca4, 4) = piece((ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2)) | (ram, 0xcc2ca4, 4) | (ram, 0xcc2ca6, 2), (ram, 0xcc2ca4, 2) | inferred |
| 8 | 0x5daebc | (ram, 0xcc2ca2, 6) = piece((ram, 0xcc2ca4, 4), (ram, 0xcc2ca2, 2)) | (ram, 0xcc2ca2, 6) | (ram, 0xcc2ca4, 4), (ram, 0xcc2ca2, 2) | inferred |
| 9 | 0x5daebc | (ram, 0xcc2ca0, 8) = piece((ram, 0xcc2ca2, 6), (ram, 0xcc2ca0, 2)) | (ram, 0xcc2ca0, 8) | (ram, 0xcc2ca2, 6), (ram, 0xcc2ca0, 2) | inferred |
| 10 | 0x5daebc | (ram, 0xcc2ca0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ca0, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x5daebc | (ram, 0xcc2ca2, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ca2, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x5daebc | (ram, 0xcc2ca4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ca4, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x5daebc | (ram, 0xcc2ca6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2ca6, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x5daebc | (ram, 0xcc2cbc, 4) = piece((ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)) | (ram, 0xcc2cbc, 4) | (ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2) | inferred |
| 15 | 0x5daebc | (ram, 0xcc2cba, 6) = piece((ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2)) | (ram, 0xcc2cba, 6) | (ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2) | inferred |
| 16 | 0x5daebc | (ram, 0xcc2cb8, 8) = piece((ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2) | inferred |
| 17 | 0x5daebc | (ram, 0xcc2cb8, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb8, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x5daebc | (ram, 0xcc2cba, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cba, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x5daebc | (ram, 0xcc2cbc, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbc, 2) | (const, 0x0, 2) | inferred |
| 20 | 0x5daebc | (ram, 0xcc2cbe, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbe, 2) | (const, 0x0, 2) | inferred |
| 21 | 0x5daebc | (ram, 0xcc2cb4, 4) = piece((ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)) | (ram, 0xcc2cb4, 4) | (ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2) | inferred |
| 22 | 0x5daebc | (ram, 0xcc2cb2, 6) = piece((ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2)) | (ram, 0xcc2cb2, 6) | (ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2) | inferred |
| 23 | 0x5daebc | (ram, 0xcc2cb0, 8) = piece((ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2) | inferred |
| 24 | 0x5daebc | (ram, 0xcc2cb0, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb0, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x5daebc | (ram, 0xcc2cb2, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb2, 2) | (const, 0x0, 2) | inferred |
| 26 | 0x5daebc | (ram, 0xcc2cb4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb4, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x5daebc | (ram, 0xcc2cb6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb6, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x5daec0 | (ram, 0xcc2c9c, 4) = piece((ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)) | (ram, 0xcc2c9c, 4) | (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | inferred |
| 29 | 0x5daec0 | (ram, 0xcc2c9a, 6) = piece((ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2)) | (ram, 0xcc2c9a, 6) | (ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2) | inferred |
| 30 | 0x5daec0 | (ram, 0xcc2c98, 8) = piece((ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2) | inferred |
| 31 | 0x5daec0 | (ram, 0xcc2c98, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c98, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x5daec0 | (ram, 0xcc2c9a, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9a, 2) | (const, 0x0, 2) | inferred |
| 33 | 0x5daec0 | (ram, 0xcc2c9c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9c, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x5daec0 | (ram, 0xcc2c9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9e, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x5daec0 | (ram, 0xcc2c94, 4) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)) | (ram, 0xcc2c94, 4) | (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | inferred |
| 36 | 0x5daec0 | (ram, 0xcc2c92, 6) = piece((ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)) | (ram, 0xcc2c92, 6) | (ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2) | inferred |
| 37 | 0x5daec0 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2) | inferred |
| 38 | 0x5daec0 | (ram, 0xcc2c90, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c90, 2) | (const, 0x0, 2) | inferred |
| 39 | 0x5daec0 | (ram, 0xcc2c92, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c92, 2) | (const, 0x0, 2) | inferred |
| 40 | 0x5daec0 | (ram, 0xcc2c94, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c94, 2) | (const, 0x0, 2) | inferred |
| 41 | 0x5daec0 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 42 | 0x5daec4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x5daec4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5daec8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 45 | 0x5daec8 | if ((unique, 0x31300, 1)) goto (ram, 0x5daed4, 1) |  | (ram, 0x5daed4, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x5daecc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x5daecc | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5daed0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 49 | 0x5daed0 | if ((unique, 0x31500, 1)) goto (ram, 0x5daedc, 1) |  | (ram, 0x5daedc, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x5daed8 | (ram, 0xcc2c9c, 4) = piece((ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)) | (ram, 0xcc2c9c, 4) | (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | inferred |
| 51 | 0x5daed8 | (ram, 0xcc2c9a, 6) = piece((ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2)) | (ram, 0xcc2c9a, 6) | (ram, 0xcc2c9c, 4), (ram, 0xcc2c9a, 2) | inferred |
| 52 | 0x5daed8 | (ram, 0xcc2c98, 8) = piece((ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c9a, 6), (ram, 0xcc2c98, 2) | inferred |
| 53 | 0x5daed8 | (ram, 0xcc2c98, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2c98, 2) | (const, 0xff, 2) | inferred |
| 54 | 0x5daed8 | (ram, 0xcc2c9a, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9a, 2) | (const, 0x0, 2) | inferred |
| 55 | 0x5daed8 | (ram, 0xcc2c9c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9c, 2) | (const, 0x0, 2) | inferred |
| 56 | 0x5daed8 | (ram, 0xcc2c9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9e, 2) | (const, 0x0, 2) | inferred |
| 57 | 0x5daedc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x5daedc | (ram, 0xcc2c98, 8) = phi((ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | inferred |
| 59 | 0x5daedc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 60 | 0x5daee0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 61 | 0x5daee0 | if ((unique, 0x31300, 1)) goto (ram, 0x5daeec, 1) |  | (ram, 0x5daeec, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x5daee4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x5daee4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xa, 8) | inferred |
| 64 | 0x5daee8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 65 | 0x5daee8 | if ((unique, 0x31500, 1)) goto (ram, 0x5daef4, 1) |  | (ram, 0x5daef4, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x5daef0 | (ram, 0xcc2c98, 2) = subpiece((ram, 0xcc2c98, 8), (const, 0x0, 8)) | (ram, 0xcc2c98, 2) | (ram, 0xcc2c98, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5daef0 | (ram, 0xcc2c98, 4) = piece((ram, 0xcc2c9a, 2), (ram, 0xcc2c98, 2)) | (ram, 0xcc2c98, 4) | (ram, 0xcc2c9a, 2), (ram, 0xcc2c98, 2) | inferred |
| 68 | 0x5daef0 | (ram, 0xcc2c98, 8) = piece((ram, 0xcc2c9c, 4), (ram, 0xcc2c98, 4)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c9c, 4), (ram, 0xcc2c98, 4) | inferred |
| 69 | 0x5daef0 | (ram, 0xcc2c9a, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2c9a, 2) | (const, 0xff, 2) | inferred |
| 70 | 0x5daef0 | (ram, 0xcc2c9c, 4) = piece((ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2)) | (ram, 0xcc2c9c, 4) | (ram, 0xcc2c9e, 2), (ram, 0xcc2c9c, 2) | inferred |
| 71 | 0x5daef0 | (ram, 0xcc2c9c, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9c, 2) | (const, 0x0, 2) | inferred |
| 72 | 0x5daef0 | (ram, 0xcc2c9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9e, 2) | (const, 0x0, 2) | inferred |
| 73 | 0x5daef4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x5daef4 | (ram, 0xcc2c98, 8) = phi((ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | inferred |
| 75 | 0x5daef4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 76 | 0x5daef8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 77 | 0x5daef8 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf04, 1) |  | (ram, 0x5daf04, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x5daefc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x5daefc | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 80 | 0x5daf00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 81 | 0x5daf00 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf0c, 1) |  | (ram, 0x5daf0c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x5daf08 | (ram, 0xcc2c98, 4) = subpiece((ram, 0xcc2c98, 8), (const, 0x0, 8)) | (ram, 0xcc2c98, 4) | (ram, 0xcc2c98, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5daf08 | (ram, 0xcc2c98, 6) = piece((ram, 0xcc2c9c, 2), (ram, 0xcc2c98, 4)) | (ram, 0xcc2c98, 6) | (ram, 0xcc2c9c, 2), (ram, 0xcc2c98, 4) | inferred |
| 84 | 0x5daf08 | (ram, 0xcc2c98, 8) = piece((ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6) | inferred |
| 85 | 0x5daf08 | (ram, 0xcc2c9e, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c9e, 2) | (const, 0x0, 2) | inferred |
| 86 | 0x5daf08 | (ram, 0xcc2c9c, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2c9c, 2) | (const, 0xff, 2) | inferred |
| 87 | 0x5daf0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x5daf0c | (ram, 0xcc2c98, 8) = phi((ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | inferred |
| 89 | 0x5daf0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 90 | 0x5daf10 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 91 | 0x5daf10 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf1c, 1) |  | (ram, 0x5daf1c, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x5daf14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x5daf14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xe, 8) | inferred |
| 94 | 0x5daf18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 95 | 0x5daf18 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf24, 1) |  | (ram, 0x5daf24, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x5daf20 | (ram, 0xcc2c98, 6) = subpiece((ram, 0xcc2c98, 8), (const, 0x0, 8)) | (ram, 0xcc2c98, 6) | (ram, 0xcc2c98, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5daf20 | (ram, 0xcc2c98, 8) = piece((ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c9e, 2), (ram, 0xcc2c98, 6) | inferred |
| 98 | 0x5daf20 | (ram, 0xcc2c9e, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2c9e, 2) | (const, 0xff, 2) | inferred |
| 99 | 0x5daf24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x5daf24 | (ram, 0xcc2c98, 8) = phi((ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8)) | (ram, 0xcc2c98, 8) | (ram, 0xcc2c98, 8), (ram, 0xcc2c98, 8) | inferred |
| 101 | 0x5daf24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 102 | 0x5daf24 | (unique, 0x100004e1, 8) = copy((ram, 0xcc2c98, 8)) | (unique, 0x100004e1, 8) | (ram, 0xcc2c98, 8) | inferred |
| 103 | 0x5daf28 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 104 | 0x5daf28 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf34, 1) |  | (ram, 0x5daf34, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x5daf2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x5daf2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 107 | 0x5daf30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 108 | 0x5daf30 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf3c, 1) |  | (ram, 0x5daf3c, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x5daf38 | (ram, 0xcc2cac, 4) = piece((ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)) | (ram, 0xcc2cac, 4) | (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | inferred |
| 110 | 0x5daf38 | (ram, 0xcc2caa, 6) = piece((ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2)) | (ram, 0xcc2caa, 6) | (ram, 0xcc2cac, 4), (ram, 0xcc2caa, 2) | inferred |
| 111 | 0x5daf38 | (ram, 0xcc2ca8, 8) = piece((ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2caa, 6), (ram, 0xcc2ca8, 2) | inferred |
| 112 | 0x5daf38 | (ram, 0xcc2ca8, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2ca8, 2) | (const, 0xff, 2) | inferred |
| 113 | 0x5daf38 | (ram, 0xcc2caa, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2caa, 2) | (const, 0x0, 2) | inferred |
| 114 | 0x5daf38 | (ram, 0xcc2cac, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cac, 2) | (const, 0x0, 2) | inferred |
| 115 | 0x5daf38 | (ram, 0xcc2cae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cae, 2) | (const, 0x0, 2) | inferred |
| 116 | 0x5daf3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 117 | 0x5daf3c | (ram, 0xcc2ca8, 8) = phi((ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | inferred |
| 118 | 0x5daf3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 119 | 0x5daf40 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 120 | 0x5daf40 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf4c, 1) |  | (ram, 0x5daf4c, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x5daf44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x5daf44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x1a, 8) | inferred |
| 123 | 0x5daf48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 124 | 0x5daf48 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf54, 1) |  | (ram, 0x5daf54, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x5daf50 | (ram, 0xcc2ca8, 2) = subpiece((ram, 0xcc2ca8, 8), (const, 0x0, 8)) | (ram, 0xcc2ca8, 2) | (ram, 0xcc2ca8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5daf50 | (ram, 0xcc2ca8, 4) = piece((ram, 0xcc2caa, 2), (ram, 0xcc2ca8, 2)) | (ram, 0xcc2ca8, 4) | (ram, 0xcc2caa, 2), (ram, 0xcc2ca8, 2) | inferred |
| 127 | 0x5daf50 | (ram, 0xcc2ca8, 8) = piece((ram, 0xcc2cac, 4), (ram, 0xcc2ca8, 4)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2cac, 4), (ram, 0xcc2ca8, 4) | inferred |
| 128 | 0x5daf50 | (ram, 0xcc2caa, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2caa, 2) | (const, 0xff, 2) | inferred |
| 129 | 0x5daf50 | (ram, 0xcc2cac, 4) = piece((ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2)) | (ram, 0xcc2cac, 4) | (ram, 0xcc2cae, 2), (ram, 0xcc2cac, 2) | inferred |
| 130 | 0x5daf50 | (ram, 0xcc2cac, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cac, 2) | (const, 0x0, 2) | inferred |
| 131 | 0x5daf50 | (ram, 0xcc2cae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cae, 2) | (const, 0x0, 2) | inferred |
| 132 | 0x5daf54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x5daf54 | (ram, 0xcc2ca8, 8) = phi((ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | inferred |
| 134 | 0x5daf54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 135 | 0x5daf58 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 136 | 0x5daf58 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf64, 1) |  | (ram, 0x5daf64, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x5daf5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 138 | 0x5daf5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 139 | 0x5daf60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 140 | 0x5daf60 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf6c, 1) |  | (ram, 0x5daf6c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x5daf68 | (ram, 0xcc2ca8, 4) = subpiece((ram, 0xcc2ca8, 8), (const, 0x0, 8)) | (ram, 0xcc2ca8, 4) | (ram, 0xcc2ca8, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5daf68 | (ram, 0xcc2ca8, 6) = piece((ram, 0xcc2cac, 2), (ram, 0xcc2ca8, 4)) | (ram, 0xcc2ca8, 6) | (ram, 0xcc2cac, 2), (ram, 0xcc2ca8, 4) | inferred |
| 143 | 0x5daf68 | (ram, 0xcc2ca8, 8) = piece((ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6) | inferred |
| 144 | 0x5daf68 | (ram, 0xcc2cae, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cae, 2) | (const, 0x0, 2) | inferred |
| 145 | 0x5daf68 | (ram, 0xcc2cac, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cac, 2) | (const, 0xff, 2) | inferred |
| 146 | 0x5daf6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 147 | 0x5daf6c | (ram, 0xcc2ca8, 8) = phi((ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | inferred |
| 148 | 0x5daf6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1e, 8) | inferred |
| 149 | 0x5daf70 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 150 | 0x5daf70 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf7c, 1) |  | (ram, 0x5daf7c, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x5daf74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x5daf74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x1e, 8) | inferred |
| 153 | 0x5daf78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 154 | 0x5daf78 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf84, 1) |  | (ram, 0x5daf84, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x5daf80 | (ram, 0xcc2ca8, 6) = subpiece((ram, 0xcc2ca8, 8), (const, 0x0, 8)) | (ram, 0xcc2ca8, 6) | (ram, 0xcc2ca8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5daf80 | (ram, 0xcc2ca8, 8) = piece((ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2cae, 2), (ram, 0xcc2ca8, 6) | inferred |
| 157 | 0x5daf80 | (ram, 0xcc2cae, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cae, 2) | (const, 0xff, 2) | inferred |
| 158 | 0x5daf84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x5daf84 | (ram, 0xcc2ca8, 8) = phi((ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8)) | (ram, 0xcc2ca8, 8) | (ram, 0xcc2ca8, 8), (ram, 0xcc2ca8, 8) | inferred |
| 160 | 0x5daf84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 161 | 0x5daf88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 162 | 0x5daf88 | if ((unique, 0x31300, 1)) goto (ram, 0x5daf94, 1) |  | (ram, 0x5daf94, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x5daf8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x5daf8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 165 | 0x5daf90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 166 | 0x5daf90 | if ((unique, 0x31500, 1)) goto (ram, 0x5daf9c, 1) |  | (ram, 0x5daf9c, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x5daf98 | (ram, 0xcc2cb4, 4) = piece((ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)) | (ram, 0xcc2cb4, 4) | (ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2) | inferred |
| 168 | 0x5daf98 | (ram, 0xcc2cb2, 6) = piece((ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2)) | (ram, 0xcc2cb2, 6) | (ram, 0xcc2cb4, 4), (ram, 0xcc2cb2, 2) | inferred |
| 169 | 0x5daf98 | (ram, 0xcc2cb0, 8) = piece((ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb2, 6), (ram, 0xcc2cb0, 2) | inferred |
| 170 | 0x5daf98 | (ram, 0xcc2cb0, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cb0, 2) | (const, 0xff, 2) | inferred |
| 171 | 0x5daf98 | (ram, 0xcc2cb2, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb2, 2) | (const, 0x0, 2) | inferred |
| 172 | 0x5daf98 | (ram, 0xcc2cb4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb4, 2) | (const, 0x0, 2) | inferred |
| 173 | 0x5daf98 | (ram, 0xcc2cb6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb6, 2) | (const, 0x0, 2) | inferred |
| 174 | 0x5daf9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 175 | 0x5daf9c | (ram, 0xcc2cb0, 8) = phi((ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8) | inferred |
| 176 | 0x5daf9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 177 | 0x5dafa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 178 | 0x5dafa0 | if ((unique, 0x31300, 1)) goto (ram, 0x5dafac, 1) |  | (ram, 0x5dafac, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x5dafa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 180 | 0x5dafa4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x22, 8) | inferred |
| 181 | 0x5dafa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 182 | 0x5dafa8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dafb4, 1) |  | (ram, 0x5dafb4, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x5dafb0 | (ram, 0xcc2cb0, 2) = subpiece((ram, 0xcc2cb0, 8), (const, 0x0, 8)) | (ram, 0xcc2cb0, 2) | (ram, 0xcc2cb0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5dafb0 | (ram, 0xcc2cb0, 4) = piece((ram, 0xcc2cb2, 2), (ram, 0xcc2cb0, 2)) | (ram, 0xcc2cb0, 4) | (ram, 0xcc2cb2, 2), (ram, 0xcc2cb0, 2) | inferred |
| 185 | 0x5dafb0 | (ram, 0xcc2cb0, 8) = piece((ram, 0xcc2cb4, 4), (ram, 0xcc2cb0, 4)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb4, 4), (ram, 0xcc2cb0, 4) | inferred |
| 186 | 0x5dafb0 | (ram, 0xcc2cb2, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cb2, 2) | (const, 0xff, 2) | inferred |
| 187 | 0x5dafb0 | (ram, 0xcc2cb4, 4) = piece((ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2)) | (ram, 0xcc2cb4, 4) | (ram, 0xcc2cb6, 2), (ram, 0xcc2cb4, 2) | inferred |
| 188 | 0x5dafb0 | (ram, 0xcc2cb4, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb4, 2) | (const, 0x0, 2) | inferred |
| 189 | 0x5dafb0 | (ram, 0xcc2cb6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb6, 2) | (const, 0x0, 2) | inferred |
| 190 | 0x5dafb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 191 | 0x5dafb4 | (ram, 0xcc2cb0, 8) = phi((ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8) | inferred |
| 192 | 0x5dafb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 193 | 0x5dafb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 194 | 0x5dafb8 | if ((unique, 0x31300, 1)) goto (ram, 0x5dafc4, 1) |  | (ram, 0x5dafc4, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x5dafbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x5dafbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 197 | 0x5dafc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 198 | 0x5dafc0 | if ((unique, 0x31500, 1)) goto (ram, 0x5dafcc, 1) |  | (ram, 0x5dafcc, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x5dafc8 | (ram, 0xcc2cb0, 4) = subpiece((ram, 0xcc2cb0, 8), (const, 0x0, 8)) | (ram, 0xcc2cb0, 4) | (ram, 0xcc2cb0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5dafc8 | (ram, 0xcc2cb0, 6) = piece((ram, 0xcc2cb4, 2), (ram, 0xcc2cb0, 4)) | (ram, 0xcc2cb0, 6) | (ram, 0xcc2cb4, 2), (ram, 0xcc2cb0, 4) | inferred |
| 201 | 0x5dafc8 | (ram, 0xcc2cb0, 8) = piece((ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6) | inferred |
| 202 | 0x5dafc8 | (ram, 0xcc2cb6, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cb6, 2) | (const, 0x0, 2) | inferred |
| 203 | 0x5dafc8 | (ram, 0xcc2cb4, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cb4, 2) | (const, 0xff, 2) | inferred |
| 204 | 0x5dafcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x5dafcc | (ram, 0xcc2cb0, 8) = phi((ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8) | inferred |
| 206 | 0x5dafcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 207 | 0x5dafd0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 208 | 0x5dafd0 | if ((unique, 0x31300, 1)) goto (ram, 0x5dafdc, 1) |  | (ram, 0x5dafdc, 1), (unique, 0x31300, 1) | inferred |
| 209 | 0x5dafd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x5dafd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x26, 8) | inferred |
| 211 | 0x5dafd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 212 | 0x5dafd8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dafe4, 1) |  | (ram, 0x5dafe4, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x5dafe0 | (ram, 0xcc2cb0, 6) = subpiece((ram, 0xcc2cb0, 8), (const, 0x0, 8)) | (ram, 0xcc2cb0, 6) | (ram, 0xcc2cb0, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5dafe0 | (ram, 0xcc2cb0, 8) = piece((ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb6, 2), (ram, 0xcc2cb0, 6) | inferred |
| 215 | 0x5dafe0 | (ram, 0xcc2cb6, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cb6, 2) | (const, 0xff, 2) | inferred |
| 216 | 0x5dafe4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 217 | 0x5dafe4 | (ram, 0xcc2cb0, 8) = phi((ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8)) | (ram, 0xcc2cb0, 8) | (ram, 0xcc2cb0, 8), (ram, 0xcc2cb0, 8) | inferred |
| 218 | 0x5dafe4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 219 | 0x5dafe4 | (unique, 0x10000513, 8) = copy((ram, 0xcc2cb0, 8)) | (unique, 0x10000513, 8) | (ram, 0xcc2cb0, 8) | inferred |
| 220 | 0x5dafe8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 221 | 0x5dafe8 | if ((unique, 0x31300, 1)) goto (ram, 0x5daff4, 1) |  | (ram, 0x5daff4, 1), (unique, 0x31300, 1) | inferred |
| 222 | 0x5dafec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x5dafec | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 224 | 0x5daff0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 225 | 0x5daff0 | if ((unique, 0x31500, 1)) goto (ram, 0x5daffc, 1) |  | (ram, 0x5daffc, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x5daff8 | (ram, 0xcc2cbc, 4) = piece((ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)) | (ram, 0xcc2cbc, 4) | (ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2) | inferred |
| 227 | 0x5daff8 | (ram, 0xcc2cba, 6) = piece((ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2)) | (ram, 0xcc2cba, 6) | (ram, 0xcc2cbc, 4), (ram, 0xcc2cba, 2) | inferred |
| 228 | 0x5daff8 | (ram, 0xcc2cb8, 8) = piece((ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cba, 6), (ram, 0xcc2cb8, 2) | inferred |
| 229 | 0x5daff8 | (ram, 0xcc2cb8, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cb8, 2) | (const, 0xff, 2) | inferred |
| 230 | 0x5daff8 | (ram, 0xcc2cba, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cba, 2) | (const, 0x0, 2) | inferred |
| 231 | 0x5daff8 | (ram, 0xcc2cbc, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbc, 2) | (const, 0x0, 2) | inferred |
| 232 | 0x5daff8 | (ram, 0xcc2cbe, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbe, 2) | (const, 0x0, 2) | inferred |
| 233 | 0x5daffc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 234 | 0x5daffc | (ram, 0xcc2cb8, 8) = phi((ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8) | inferred |
| 235 | 0x5daffc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 236 | 0x5db000 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 237 | 0x5db000 | if ((unique, 0x31300, 1)) goto (ram, 0x5db00c, 1) |  | (ram, 0x5db00c, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x5db004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x5db004 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2a, 8) | inferred |
| 240 | 0x5db008 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 241 | 0x5db008 | if ((unique, 0x31500, 1)) goto (ram, 0x5db014, 1) |  | (ram, 0x5db014, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x5db010 | (ram, 0xcc2cb8, 2) = subpiece((ram, 0xcc2cb8, 8), (const, 0x0, 8)) | (ram, 0xcc2cb8, 2) | (ram, 0xcc2cb8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5db010 | (ram, 0xcc2cb8, 4) = piece((ram, 0xcc2cba, 2), (ram, 0xcc2cb8, 2)) | (ram, 0xcc2cb8, 4) | (ram, 0xcc2cba, 2), (ram, 0xcc2cb8, 2) | inferred |
| 244 | 0x5db010 | (ram, 0xcc2cb8, 8) = piece((ram, 0xcc2cbc, 4), (ram, 0xcc2cb8, 4)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cbc, 4), (ram, 0xcc2cb8, 4) | inferred |
| 245 | 0x5db010 | (ram, 0xcc2cba, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cba, 2) | (const, 0xff, 2) | inferred |
| 246 | 0x5db010 | (ram, 0xcc2cbc, 4) = piece((ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2)) | (ram, 0xcc2cbc, 4) | (ram, 0xcc2cbe, 2), (ram, 0xcc2cbc, 2) | inferred |
| 247 | 0x5db010 | (ram, 0xcc2cbc, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbc, 2) | (const, 0x0, 2) | inferred |
| 248 | 0x5db010 | (ram, 0xcc2cbe, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2cbe, 2) | (const, 0x0, 2) | inferred |
| 249 | 0x5db014 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 250 | 0x5db014 | (ram, 0xcc2cb8, 8) = phi((ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8) | inferred |
| 251 | 0x5db014 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2e, 8) | inferred |
| 252 | 0x5db018 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 253 | 0x5db018 | if ((unique, 0x31300, 1)) goto (ram, 0x5db024, 1) |  | (ram, 0x5db024, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x5db01c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x5db01c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2e, 8) | inferred |
| 256 | 0x5db020 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 257 | 0x5db020 | if ((unique, 0x31500, 1)) goto (ram, 0x5db02c, 1) |  | (ram, 0x5db02c, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x5db028 | (ram, 0xcc2cb8, 6) = subpiece((ram, 0xcc2cb8, 8), (const, 0x0, 8)) | (ram, 0xcc2cb8, 6) | (ram, 0xcc2cb8, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5db028 | (ram, 0xcc2cb8, 8) = piece((ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6) | inferred |
| 260 | 0x5db028 | (ram, 0xcc2cbe, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cbe, 2) | (const, 0xff, 2) | inferred |
| 261 | 0x5db02c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 262 | 0x5db02c | (ram, 0xcc2cb8, 8) = phi((ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8) | inferred |
| 263 | 0x5db02c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 264 | 0x5db030 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 265 | 0x5db030 | if ((unique, 0x31300, 1)) goto (ram, 0x5db03c, 1) |  | (ram, 0x5db03c, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x5db034 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 267 | 0x5db034 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2c, 8) | inferred |
| 268 | 0x5db038 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 269 | 0x5db038 | if ((unique, 0x31500, 1)) goto (ram, 0x5db044, 1) |  | (ram, 0x5db044, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x5db040 | (ram, 0xcc2cbe, 2) = subpiece((ram, 0xcc2cb8, 8), (const, 0x6, 8)) | (ram, 0xcc2cbe, 2) | (ram, 0xcc2cb8, 8), (const, 0x6, 8) | inferred |
| 271 | 0x5db040 | (ram, 0xcc2cb8, 4) = subpiece((ram, 0xcc2cb8, 8), (const, 0x0, 8)) | (ram, 0xcc2cb8, 4) | (ram, 0xcc2cb8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5db040 | (ram, 0xcc2cb8, 6) = piece((ram, 0xcc2cbc, 2), (ram, 0xcc2cb8, 4)) | (ram, 0xcc2cb8, 6) | (ram, 0xcc2cbc, 2), (ram, 0xcc2cb8, 4) | inferred |
| 273 | 0x5db040 | (ram, 0xcc2cb8, 8) = piece((ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cbe, 2), (ram, 0xcc2cb8, 6) | inferred |
| 274 | 0x5db040 | (ram, 0xcc2cbc, 2) = copy((const, 0xff, 2)) | (ram, 0xcc2cbc, 2) | (const, 0xff, 2) | inferred |
| 275 | 0x5db044 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 276 | 0x5db044 | (ram, 0xcc2cb8, 8) = phi((ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8)) | (ram, 0xcc2cb8, 8) | (ram, 0xcc2cb8, 8), (ram, 0xcc2cb8, 8) | inferred |
| 277 | 0x5db044 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5db044 | (unique, 0x10000529, 8) = copy((ram, 0xcc2cb8, 8)) | (unique, 0x10000529, 8) | (ram, 0xcc2cb8, 8) | inferred |
| 279 | 0x5db048 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 280 | 0x5db048 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db070, 1) |  | (ram, 0x5db070, 1), (unique, 0x30c00, 1) | inferred |
| 281 | 0x5db04c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 282 | 0x5db04c | (unique, 0x10000279, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5db050 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 284 | 0x5db050 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db078, 1) |  | (ram, 0x5db078, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x5db058 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 286 | 0x5db058 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 287 | 0x5db058 | (unique, 0x3b500, 8) = phi((unique, 0x100005b7, 8), (unique, 0x100005af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b7, 8), (unique, 0x100005af, 8) | inferred |
| 288 | 0x5db058 | (unique, 0x100005af, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005af, 8) | (register, 0x4010, 8) | inferred |
| 289 | 0x5db058 | (unique, 0x100005b7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005b7, 8) | (register, 0x4008, 8) | inferred |
| 290 | 0x5db05c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 291 | 0x5db05c | (unique, 0x10000281, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5db064 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2) | inferred |
| 293 | 0x5db064 | (ram, 0xcc2c90, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcc2c90, 2) | (unique, 0x4a500, 2) | inferred |
| 294 | 0x5db064 | (ram, 0xcc2c94, 4) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)) | (ram, 0xcc2c94, 4) | (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | inferred |
| 295 | 0x5db064 | (ram, 0xcc2c92, 6) = piece((ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)) | (ram, 0xcc2c92, 6) | (ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2) | inferred |
| 296 | 0x5db064 | (ram, 0xcc2c92, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c92, 2) | (const, 0x0, 2) | inferred |
| 297 | 0x5db064 | (ram, 0xcc2c94, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c94, 2) | (const, 0x0, 2) | inferred |
| 298 | 0x5db064 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 299 | 0x5db068 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 300 | 0x5db068 | (unique, 0x10000289, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5db06c | branch((ram, 0x5db07c, 1)) |  | (ram, 0x5db07c, 1) | inferred |
| 302 | 0x5db070 | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 303 | 0x5db074 | branch((ram, 0x5db088, 1)) |  | (ram, 0x5db088, 1) | inferred |
| 304 | 0x5db078 | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 305 | 0x5db07c | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (register, 0x4050, 2) | inferred |
| 306 | 0x5db07c | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 307 | 0x5db07c | (register, 0x4058, 2) = phi((unique, 0x4a500, 2), (unique, 0x4bb00, 2)) | (register, 0x4058, 2) | (unique, 0x4a500, 2), (unique, 0x4bb00, 2) | inferred |
| 308 | 0x5db084 | (unique, 0x2800, 1) = int_sless((register, 0x4058, 2), (const, 0x1, 2)) | (unique, 0x2800, 1) | (register, 0x4058, 2), (const, 0x1, 2) | inferred |
| 309 | 0x5db084 | if ((unique, 0x2800, 1)) goto (ram, 0x5db094, 1) |  | (ram, 0x5db094, 1), (unique, 0x2800, 1) | inferred |
| 310 | 0x5db088 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 311 | 0x5db088 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 312 | 0x5db088 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 313 | 0x5db088 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x4bb00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x4bb00, 2) | inferred |
| 314 | 0x5db088 | (unique, 0x10000291, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 315 | 0x5db090 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 316 | 0x5db090 | if ((unique, 0x2b00, 1)) goto (ram, 0x5db0bc, 1) |  | (ram, 0x5db0bc, 1), (unique, 0x2b00, 1) | inferred |
| 317 | 0x5db094 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 318 | 0x5db094 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 319 | 0x5db094 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 320 | 0x5db094 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 321 | 0x5db094 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 322 | 0x5db098 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 323 | 0x5db098 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db0dc, 1) |  | (ram, 0x5db0dc, 1), (unique, 0x30c00, 1) | inferred |
| 324 | 0x5db09c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 325 | 0x5db09c | (register, 0x4050, 2) = phi((register, 0x4050, 2), (unique, 0x4a500, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (unique, 0x4a500, 2) | inferred |
| 326 | 0x5db09c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 327 | 0x5db09c | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 328 | 0x5db09c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 329 | 0x5db0a0 | (unique, 0x30c00, 1) = int_sless((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 330 | 0x5db0a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db0e4, 1) |  | (ram, 0x5db0e4, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x5db0a0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 332 | 0x5db0a4 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 333 | 0x5db0a4 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 334 | 0x5db0a8 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000613, 4), (register, 0x4058, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000613, 4), (register, 0x4058, 4) | inferred |
| 335 | 0x5db0a8 | if ((unique, 0x10000114, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000114, 1) | inferred |
| 336 | 0x5db0a8 | (unique, 0x3b500, 8) = phi((unique, 0x100005a7, 8), (unique, 0x1000059f, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a7, 8), (unique, 0x1000059f, 8) | inferred |
| 337 | 0x5db0a8 | (unique, 0x10000114, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000114, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 338 | 0x5db0a8 | (unique, 0x1000059f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000059f, 8) | (register, 0x4010, 8) | inferred |
| 339 | 0x5db0a8 | (unique, 0x100005a7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005a7, 8) | (register, 0x4008, 8) | inferred |
| 340 | 0x5db0a8 | (unique, 0x10000613, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000613, 4) | (register, 0x4060, 4) | inferred |
| 341 | 0x5db0ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x5db0ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 343 | 0x5db0b0 | (ram, 0xcc2c90, 2) = subpiece((ram, 0xcc2c90, 8), (const, 0x0, 8)) | (ram, 0xcc2c90, 2) | (ram, 0xcc2c90, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5db0b0 | (ram, 0xcc2c90, 4) = piece((ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2)) | (ram, 0xcc2c90, 4) | (ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2) | inferred |
| 345 | 0x5db0b0 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4) | inferred |
| 346 | 0x5db0b0 | (ram, 0xcc2c92, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcc2c92, 2) | (unique, 0x4a500, 2) | inferred |
| 347 | 0x5db0b0 | (ram, 0xcc2c94, 4) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)) | (ram, 0xcc2c94, 4) | (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | inferred |
| 348 | 0x5db0b0 | (ram, 0xcc2c94, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c94, 2) | (const, 0x0, 2) | inferred |
| 349 | 0x5db0b0 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 350 | 0x5db0b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 351 | 0x5db0b4 | (register, 0x4060, 4) = int_zext((unique, 0x10000617, 2)) | (register, 0x4060, 4) | (unique, 0x10000617, 2) | inferred |
| 352 | 0x5db0b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 353 | 0x5db0b4 | (unique, 0x10000617, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000617, 2) | (unique, 0x4a500, 2) | inferred |
| 354 | 0x5db0b8 | branch((ram, 0x5db0e8, 1)) |  | (ram, 0x5db0e8, 1) | inferred |
| 355 | 0x5db0c4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (register, 0x4058, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (register, 0x4058, 2) | inferred |
| 356 | 0x5db0c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 357 | 0x5db0c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000597, 8), (unique, 0x1000058f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000597, 8), (unique, 0x1000058f, 8) | inferred |
| 358 | 0x5db0c4 | (unique, 0x1000058f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000058f, 8) | (register, 0x4010, 8) | inferred |
| 359 | 0x5db0c4 | (unique, 0x10000597, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000597, 8) | (register, 0x4008, 8) | inferred |
| 360 | 0x5db0c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 361 | 0x5db0c8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5db0d0 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c92, 6), (ram, 0xcc2c90, 2) | inferred |
| 363 | 0x5db0d0 | (ram, 0xcc2c90, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcc2c90, 2) | (unique, 0x4a500, 2) | inferred |
| 364 | 0x5db0d0 | (ram, 0xcc2c94, 4) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)) | (ram, 0xcc2c94, 4) | (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | inferred |
| 365 | 0x5db0d0 | (ram, 0xcc2c92, 6) = piece((ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2)) | (ram, 0xcc2c92, 6) | (ram, 0xcc2c94, 4), (ram, 0xcc2c92, 2) | inferred |
| 366 | 0x5db0d0 | (ram, 0xcc2c92, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c92, 2) | (const, 0x0, 2) | inferred |
| 367 | 0x5db0d0 | (ram, 0xcc2c94, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c94, 2) | (const, 0x0, 2) | inferred |
| 368 | 0x5db0d0 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 369 | 0x5db0d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 370 | 0x5db0d4 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 371 | 0x5db0d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 372 | 0x5db0d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000060f, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000060f, 4) | inferred |
| 373 | 0x5db0d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db09c, 1) |  | (ram, 0x5db09c, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x5db0d8 | (unique, 0x1000060f, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000060f, 4) | (register, 0x4060, 4) | inferred |
| 375 | 0x5db0dc | (register, 0x4050, 2) = phi((register, 0x4050, 2), (unique, 0x4a500, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (unique, 0x4a500, 2) | inferred |
| 376 | 0x5db0dc | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 377 | 0x5db0dc | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 378 | 0x5db0dc | (register, 0x4060, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (register, 0x4060, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 379 | 0x5db0e0 | branch((ram, 0x5db0f4, 1)) |  | (ram, 0x5db0f4, 1) | inferred |
| 380 | 0x5db0e4 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 381 | 0x5db0e8 | (unique, 0x7c800, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 382 | 0x5db0e8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 383 | 0x5db0e8 | (register, 0x4058, 2) = phi((unique, 0x4a500, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (unique, 0x4a500, 2), (register, 0x4058, 2) | inferred |
| 384 | 0x5db0e8 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 385 | 0x5db0f0 | (unique, 0x2800, 1) = int_sless((unique, 0x7c800, 2), (const, 0x1, 2)) | (unique, 0x2800, 1) | (unique, 0x7c800, 2), (const, 0x1, 2) | inferred |
| 386 | 0x5db0f0 | if ((unique, 0x2800, 1)) goto (ram, 0x5db114, 1) |  | (ram, 0x5db114, 1), (unique, 0x2800, 1) | inferred |
| 387 | 0x5db0f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 388 | 0x5db0f4 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 389 | 0x5db0f4 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2) | inferred |
| 390 | 0x5db0f4 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 391 | 0x5db0f4 | (register, 0x4060, 2) = phi((unique, 0x7c800, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (unique, 0x7c800, 2), (register, 0x4060, 2) | inferred |
| 392 | 0x5db0f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 393 | 0x5db0fc | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 394 | 0x5db0fc | if ((unique, 0x2800, 1)) goto (ram, 0x5db114, 1) |  | (ram, 0x5db114, 1), (unique, 0x2800, 1) | inferred |
| 395 | 0x5db108 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (register, 0x4060, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (register, 0x4060, 2) | inferred |
| 396 | 0x5db108 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 397 | 0x5db108 | (unique, 0x3b500, 8) = phi((unique, 0x10000587, 8), (unique, 0x1000057f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000587, 8), (unique, 0x1000057f, 8) | inferred |
| 398 | 0x5db108 | (unique, 0x1000057f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000057f, 8) | (register, 0x4010, 8) | inferred |
| 399 | 0x5db108 | (unique, 0x10000587, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000587, 8) | (register, 0x4008, 8) | inferred |
| 400 | 0x5db10c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 401 | 0x5db10c | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 402 | 0x5db110 | (ram, 0xcc2c90, 2) = subpiece((ram, 0xcc2c90, 8), (const, 0x0, 8)) | (ram, 0xcc2c90, 2) | (ram, 0xcc2c90, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5db110 | (ram, 0xcc2c90, 4) = piece((ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2)) | (ram, 0xcc2c90, 4) | (ram, 0xcc2c92, 2), (ram, 0xcc2c90, 2) | inferred |
| 404 | 0x5db110 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c94, 4), (ram, 0xcc2c90, 4) | inferred |
| 405 | 0x5db110 | (ram, 0xcc2c92, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcc2c92, 2) | (unique, 0x4a500, 2) | inferred |
| 406 | 0x5db110 | (ram, 0xcc2c94, 4) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2)) | (ram, 0xcc2c94, 4) | (ram, 0xcc2c96, 2), (ram, 0xcc2c94, 2) | inferred |
| 407 | 0x5db110 | (ram, 0xcc2c94, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c94, 2) | (const, 0x0, 2) | inferred |
| 408 | 0x5db110 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 409 | 0x5db114 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 410 | 0x5db114 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2) | inferred |
| 411 | 0x5db114 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2), (unique, 0x4a500, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2), (unique, 0x4a500, 2) | inferred |
| 412 | 0x5db114 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 413 | 0x5db114 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5db11c | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 415 | 0x5db11c | if ((unique, 0x2400, 1)) goto (ram, 0x5db12c, 1) |  | (ram, 0x5db12c, 1), (unique, 0x2400, 1) | inferred |
| 416 | 0x5db120 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 417 | 0x5db120 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5db124 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 419 | 0x5db124 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db148, 1) |  | (ram, 0x5db148, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x5db12c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 421 | 0x5db12c | if ((unique, 0x30c00, 1)) goto (ram, 0x5db148, 1) |  | (ram, 0x5db148, 1), (unique, 0x30c00, 1) | inferred |
| 422 | 0x5db130 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 423 | 0x5db130 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5db138 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 425 | 0x5db138 | if ((unique, 0x2400, 1)) goto (ram, 0x5db148, 1) |  | (ram, 0x5db148, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x5db13c | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 427 | 0x5db144 | (ram, 0xcc2c90, 8) = int_and((ram, 0xcc2c90, 8), (const, 0xffffffffffff0000, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (const, 0xffffffffffff0000, 8) | inferred |
| 428 | 0x5db148 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 429 | 0x5db148 | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)... | inferred |
| 430 | 0x5db148 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0... | inferred |
| 431 | 0x5db148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 432 | 0x5db150 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 433 | 0x5db150 | if ((unique, 0x2400, 1)) goto (ram, 0x5db160, 1) |  | (ram, 0x5db160, 1), (unique, 0x2400, 1) | inferred |
| 434 | 0x5db154 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 435 | 0x5db154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 436 | 0x5db158 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 437 | 0x5db158 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db178, 1) |  | (ram, 0x5db178, 1), (unique, 0x30c00, 1) | inferred |
| 438 | 0x5db160 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 439 | 0x5db160 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db178, 1) |  | (ram, 0x5db178, 1), (unique, 0x30c00, 1) | inferred |
| 440 | 0x5db164 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 441 | 0x5db164 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 442 | 0x5db16c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 443 | 0x5db16c | if ((unique, 0x2400, 1)) goto (ram, 0x5db178, 1) |  | (ram, 0x5db178, 1), (unique, 0x2400, 1) | inferred |
| 444 | 0x5db170 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 445 | 0x5db174 | (ram, 0xcc2c90, 8) = int_and((ram, 0xcc2c90, 8), (const, 0xffff, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (const, 0xffff, 8) | inferred |
| 446 | 0x5db178 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 447 | 0x5db178 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)... | inferred |
| 448 | 0x5db178 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8), (ram, 0... | inferred |
| 449 | 0x5db178 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 450 | 0x5db17c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 451 | 0x5db17c | if ((unique, 0x30c00, 1)) goto (ram, 0x5db1a8, 1) |  | (ram, 0x5db1a8, 1), (unique, 0x30c00, 1) | inferred |
| 452 | 0x5db180 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 453 | 0x5db180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 454 | 0x5db184 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 455 | 0x5db184 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db19c, 1) |  | (ram, 0x5db19c, 1), (unique, 0x30c00, 1) | inferred |
| 456 | 0x5db18c | (unique, 0x4100, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 457 | 0x5db18c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 458 | 0x5db18c | (unique, 0x3b500, 8) = phi((unique, 0x10000577, 8), (unique, 0x1000056f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000577, 8), (unique, 0x1000056f, 8) | inferred |
| 459 | 0x5db18c | (unique, 0x1000056f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000056f, 8) | (register, 0x4010, 8) | inferred |
| 460 | 0x5db18c | (unique, 0x10000577, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000577, 8) | (register, 0x4008, 8) | inferred |
| 461 | 0x5db190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 462 | 0x5db190 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 463 | 0x5db194 | (ram, 0xcc2c90, 4) = subpiece((ram, 0xcc2c90, 8), (const, 0x0, 8)) | (ram, 0xcc2c90, 4) | (ram, 0xcc2c90, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5db194 | (ram, 0xcc2c90, 6) = piece((ram, 0xcc2c94, 2), (ram, 0xcc2c90, 4)) | (ram, 0xcc2c90, 6) | (ram, 0xcc2c94, 2), (ram, 0xcc2c90, 4) | inferred |
| 465 | 0x5db194 | (ram, 0xcc2c90, 8) = piece((ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c96, 2), (ram, 0xcc2c90, 6) | inferred |
| 466 | 0x5db194 | (ram, 0xcc2c96, 2) = copy((const, 0x0, 2)) | (ram, 0xcc2c96, 2) | (const, 0x0, 2) | inferred |
| 467 | 0x5db194 | (ram, 0xcc2c94, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcc2c94, 2) | (unique, 0x4a500, 2) | inferred |
| 468 | 0x5db198 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 469 | 0x5db198 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 470 | 0x5db19c | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 471 | 0x5db19c | (register, 0x4060, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4060, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 472 | 0x5db1a4 | (unique, 0x2800, 1) = int_sless((register, 0x4060, 2), (const, 0x1, 2)) | (unique, 0x2800, 1) | (register, 0x4060, 2), (const, 0x1, 2) | inferred |
| 473 | 0x5db1a4 | if ((unique, 0x2800, 1)) goto (ram, 0x5db1b4, 1) |  | (ram, 0x5db1b4, 1), (unique, 0x2800, 1) | inferred |
| 474 | 0x5db1a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 475 | 0x5db1a8 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 476 | 0x5db1a8 | (register, 0x4060, 2) = phi((unique, 0x4bb00, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (unique, 0x4bb00, 2), (register, 0x4060, 2) | inferred |
| 477 | 0x5db1a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 478 | 0x5db1b0 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 479 | 0x5db1b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5db1e8, 1) |  | (ram, 0x5db1e8, 1), (unique, 0x2b00, 1) | inferred |
| 480 | 0x5db1b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 481 | 0x5db1b4 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 482 | 0x5db1b4 | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 483 | 0x5db1b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 484 | 0x5db1b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 485 | 0x5db1b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db204, 1) |  | (ram, 0x5db204, 1), (unique, 0x30c00, 1) | inferred |
| 486 | 0x5db1bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 487 | 0x5db1bc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 488 | 0x5db1bc | (ram, 0xcc2c90, 8) = phi((ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8)) | (ram, 0xcc2c90, 8) | (ram, 0xcc2c90, 8), (ram, 0xcc2c90, 8) | inferred |
| 489 | 0x5db1bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x6, 8) | inferred |
| 490 | 0x5db1c0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4068, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4068, 4) | inferred |
| 491 | 0x5db1c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5db1d8, 1) |  | (ram, 0x5db1d8, 1), (unique, 0x30c00, 1) | inferred |
| 492 | 0x5db1c0 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 493 | 0x5db1c4 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 494 | 0x5db1c4 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 495 | 0x5db1c8 | (unique, 0x3f00, 1) = int_sless((unique, 0x1000061d, 4), (register, 0x4068, 4)) | (unique, 0x3f00, 1) | (unique, 0x1000061d, 4), (register, 0x4068, 4) | inferred |
| 496 | 0x5db1c8 | if ((unique, 0x10000137, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000137, 1) | inferred |
| 497 | 0x5db1c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000567, 8), (unique, 0x1000055f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000567, 8), (unique, 0x1000055f, 8) | inferred |
| 498 | 0x5db1c8 | (unique, 0x10000137, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000137, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 499 | 0x5db1c8 | (unique, 0x1000055f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000055f, 8) | (register, 0x4010, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 135 | **Edges:** 224

```mermaid
flowchart TD
    BB0["Block 0\n0x5daeb0\n0x5daec8"]
    BB1["Block 1\n0x5daecc\n0x5daed0"]
    BB2["Block 2\n0x5daed4\n0x5daed8"]
    BB3["Block 3\n0x5daedc\n0x5daee0"]
    BB4["Block 4\n0x5daee4\n0x5daee8"]
    BB5["Block 5\n0x5daeec\n0x5daef0"]
    BB6["Block 6\n0x5daef4\n0x5daef8"]
    BB7["Block 7\n0x5daefc\n0x5daf00"]
    BB8["Block 8\n0x5daf04\n0x5daf08"]
    BB9["Block 9\n0x5daf0c\n0x5daf10"]
    BB10["Block 10\n0x5daf14\n0x5daf18"]
    BB11["Block 11\n0x5daf1c\n0x5daf20"]
    BB12["Block 12\n0x5daf24\n0x5daf28"]
    BB13["Block 13\n0x5daf2c\n0x5daf30"]
    BB14["Block 14\n0x5daf34\n0x5daf38"]
    BB15["Block 15\n0x5daf3c\n0x5daf40"]
    BB16["Block 16\n0x5daf44\n0x5daf48"]
    BB17["Block 17\n0x5daf4c\n0x5daf50"]
    BB18["Block 18\n0x5daf54\n0x5daf58"]
    BB19["Block 19\n0x5daf5c\n0x5daf60"]
    BB20["Block 20\n0x5daf64\n0x5daf68"]
    BB21["Block 21\n0x5daf6c\n0x5daf70"]
    BB22["Block 22\n0x5daf74\n0x5daf78"]
    BB23["Block 23\n0x5daf7c\n0x5daf80"]
    BB24["Block 24\n0x5daf84\n0x5daf88"]
    BB25["Block 25\n0x5daf8c\n0x5daf90"]
    BB26["Block 26\n0x5daf94\n0x5daf98"]
    BB27["Block 27\n0x5daf9c\n0x5dafa0"]
    BB28["Block 28\n0x5dafa4\n0x5dafa8"]
    BB29["Block 29\n0x5dafac\n0x5dafb0"]
    BB30["Block 30\n0x5dafb4\n0x5dafb8"]
    BB31["Block 31\n0x5dafbc\n0x5dafc0"]
    BB32["Block 32\n0x5dafc4\n0x5dafc8"]
    BB33["Block 33\n0x5dafcc\n0x5dafd0"]
    BB34["Block 34\n0x5dafd4\n0x5dafd8"]
    BB35["Block 35\n0x5dafdc\n0x5dafe0"]
    BB36["Block 36\n0x5dafe4\n0x5dafe8"]
    BB37["Block 37\n0x5dafec\n0x5daff0"]
    BB38["Block 38\n0x5daff4\n0x5daff8"]
    BB39["Block 39\n0x5daffc\n0x5db000"]
    BB40["Block 40\n0x5db004\n0x5db008"]
    BB41["Block 41\n0x5db00c\n0x5db010"]
    BB42["Block 42\n0x5db014\n0x5db018"]
    BB43["Block 43\n0x5db01c\n0x5db020"]
    BB44["Block 44\n0x5db024\n0x5db028"]
    BB45["Block 45\n0x5db02c\n0x5db030"]
    BB46["Block 46\n0x5db034\n0x5db038"]
    BB47["Block 47\n0x5db03c\n0x5db040"]
    BB48["Block 48\n0x5db044\n0x5db048"]
    BB49["Block 49\n0x5db070\n0x5db074"]
    BB50["Block 50\n0x5db04c\n0x5db050"]
    BB51["Block 51\n0x5db078\n0x5db078"]
    BB52["Block 52\n0x5db054\n0x5db058"]
    BB53["Block 53\n0x5db058\n0x5db058"]
    BB54["Block 54\n0x5db058\n0x5db06c"]
    BB55["Block 55\n0x5db07c\n0x5db084"]
    BB56["Block 56\n0x5db088\n0x5db090"]
    BB57["Block 57\n0x5db0bc\n0x5db0c4"]
    BB58["Block 58\n0x5db0c4\n0x5db0c4"]
    BB59["Block 59\n0x5db0c4\n0x5db0d8"]
    BB60["Block 60\n0x5db094\n0x5db098"]
    BB61["Block 61\n0x5db09c\n0x5db0a0"]
    BB62["Block 62\n0x5db0e4\n0x5db0e4"]
    BB63["Block 63\n0x5db0a4\n0x5db0a8"]
    BB64["Block 64\n0x5db0a8\n0x5db0a8"]
    BB65["Block 65\n0x5db0a8\n0x5db0b8"]
    BB66["Block 66\n0x5db0e8\n0x5db0f0"]
    BB67["Block 67\n0x5db0dc\n0x5db0e0"]
    BB68["Block 68\n0x5db0f4\n0x5db0fc"]
    BB69["Block 69\n0x5db100\n0x5db108"]
    BB70["Block 70\n0x5db108\n0x5db108"]
    BB71["Block 71\n0x5db108\n0x5db110"]
    BB72["Block 72\n0x5db114\n0x5db11c"]
    BB73["Block 73\n0x5db12c\n0x5db12c"]
    BB74["Block 74\n0x5db130\n0x5db138"]
    BB75["Block 75\n0x5db120\n0x5db124"]
    BB76["Block 76\n0x5db13c\n0x5db144"]
    BB77["Block 77\n0x5db148\n0x5db150"]
    BB78["Block 78\n0x5db160\n0x5db160"]
    BB79["Block 79\n0x5db164\n0x5db16c"]
    BB80["Block 80\n0x5db154\n0x5db158"]
    BB81["Block 81\n0x5db170\n0x5db174"]
    BB82["Block 82\n0x5db178\n0x5db17c"]
    BB83["Block 83\n0x5db180\n0x5db184"]
    BB84["Block 84\n0x5db188\n0x5db18c"]
    BB85["Block 85\n0x5db18c\n0x5db18c"]
    BB86["Block 86\n0x5db18c\n0x5db198"]
    BB87["Block 87\n0x5db19c\n0x5db1a4"]
    BB88["Block 88\n0x5db1a8\n0x5db1b0"]
    BB89["Block 89\n0x5db1e8\n0x5db1f0"]
    BB90["Block 90\n0x5db1f0\n0x5db1f0"]
    BB91["Block 91\n0x5db1f0\n0x5db200"]
    BB92["Block 92\n0x5db1b4\n0x5db1b8"]
    BB93["Block 93\n0x5db1bc\n0x5db1c0"]
    BB94["Block 94\n0x5db1c4\n0x5db1c8"]
    BB95["Block 95\n0x5db1c8\n0x5db1c8"]
    BB96["Block 96\n0x5db1c8\n0x5db1d4"]
    BB97["Block 97\n0x5db1d8\n0x5db1e0"]
    BB98["Block 98\n0x5db204\n0x5db20c"]
    BB99["Block 99\n0x5db210\n0x5db218"]
    BB100["Block 100\n0x5db218\n0x5db218"]
    BB101["Block 101\n0x5db218\n0x5db220"]
    BB102["Block 102\n0x5db224\n0x5db22c"]
    BB103["Block 103\n0x5db23c\n0x5db23c"]
    BB104["Block 104\n0x5db240\n0x5db248"]
    BB105["Block 105\n0x5db230\n0x5db234"]
    BB106["Block 106\n0x5db24c\n0x5db24c"]
    BB107["Block 107\n0x5db250\n0x5db258"]
    BB108["Block 108\n0x5db268\n0x5db268"]
    BB109["Block 109\n0x5db26c\n0x5db274"]
    BB110["Block 110\n0x5db25c\n0x5db260"]
    BB111["Block 111\n0x5db278\n0x5db278"]
    BB112["Block 112\n0x5db27c\n0x5db280"]
    BB113["Block 113\n0x5db284\n0x5db288"]
    BB114["Block 114\n0x5db28c\n0x5db290"]
    BB115["Block 115\n0x5db294\n0x5db298"]
    BB116["Block 116\n0x5db29c\n0x5db2a0"]
    BB117["Block 117\n0x5db2a4\n0x5db2a8"]
    BB118["Block 118\n0x5db2ac\n0x5db2b0"]
    BB119["Block 119\n0x5db2b4\n0x5db2b8"]
    BB120["Block 120\n0x5db2bc\n0x5db2c0"]
    BB121["Block 121\n0x5db2c4\n0x5db2c8"]
    BB122["Block 122\n0x5db2cc\n0x5db2d0"]
    BB123["Block 123\n0x5db2d4\n0x5db2d8"]
    BB124["Block 124\n0x5db2dc\n0x5db2dc"]
    BB125["Block 125\n0x5db2e0\n0x5db2e4"]
    BB126["Block 126\n0x5db2e8\n0x5db2f0"]
    BB127["Block 127\n0x5db2f4\n0x5db2f4"]
    BB128["Block 128\n0x5db2f8\n0x5db2fc"]
    BB129["Block 129\n0x5db300\n0x5db300"]
    BB130["Block 130\n0x5db304\n0x5db308"]
    BB131["Block 131\n0x5db30c\n0x5db314"]
    BB132["Block 132\n0x5db318\n0x5db318"]
    BB133["Block 133\n0x5db31c\n0x5db320"]
    BB134["Block 134\n0x5db324\n0x5db334"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB56
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB55
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB67
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB66
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB88
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB92
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB98
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB98
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB107
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB106
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB112
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB112
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB114
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB117
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB120
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB123
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB126
    BB125 -->|"branch false"| BB129
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB128
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB131
    BB130 -->|"branch false"| BB134
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5daeb0 | 0x5daec8 | 0 | 2 |
| 1 | 0x5daecc | 0x5daed0 | 1 | 2 |
| 2 | 0x5daed4 | 0x5daed8 | 2 | 1 |
| 3 | 0x5daedc | 0x5daee0 | 2 | 2 |
| 4 | 0x5daee4 | 0x5daee8 | 1 | 2 |
| 5 | 0x5daeec | 0x5daef0 | 2 | 1 |
| 6 | 0x5daef4 | 0x5daef8 | 2 | 2 |
| 7 | 0x5daefc | 0x5daf00 | 1 | 2 |
| 8 | 0x5daf04 | 0x5daf08 | 2 | 1 |
| 9 | 0x5daf0c | 0x5daf10 | 2 | 2 |
| 10 | 0x5daf14 | 0x5daf18 | 1 | 2 |
| 11 | 0x5daf1c | 0x5daf20 | 2 | 1 |
| 12 | 0x5daf24 | 0x5daf28 | 2 | 2 |
| 13 | 0x5daf2c | 0x5daf30 | 1 | 2 |
| 14 | 0x5daf34 | 0x5daf38 | 2 | 1 |
| 15 | 0x5daf3c | 0x5daf40 | 2 | 2 |
| 16 | 0x5daf44 | 0x5daf48 | 1 | 2 |
| 17 | 0x5daf4c | 0x5daf50 | 2 | 1 |
| 18 | 0x5daf54 | 0x5daf58 | 2 | 2 |
| 19 | 0x5daf5c | 0x5daf60 | 1 | 2 |
| 20 | 0x5daf64 | 0x5daf68 | 2 | 1 |
| 21 | 0x5daf6c | 0x5daf70 | 2 | 2 |
| 22 | 0x5daf74 | 0x5daf78 | 1 | 2 |
| 23 | 0x5daf7c | 0x5daf80 | 2 | 1 |
| 24 | 0x5daf84 | 0x5daf88 | 2 | 2 |
| 25 | 0x5daf8c | 0x5daf90 | 1 | 2 |
| 26 | 0x5daf94 | 0x5daf98 | 2 | 1 |
| 27 | 0x5daf9c | 0x5dafa0 | 2 | 2 |
| 28 | 0x5dafa4 | 0x5dafa8 | 1 | 2 |
| 29 | 0x5dafac | 0x5dafb0 | 2 | 1 |
| 30 | 0x5dafb4 | 0x5dafb8 | 2 | 2 |
| 31 | 0x5dafbc | 0x5dafc0 | 1 | 2 |
| 32 | 0x5dafc4 | 0x5dafc8 | 2 | 1 |
| 33 | 0x5dafcc | 0x5dafd0 | 2 | 2 |
| 34 | 0x5dafd4 | 0x5dafd8 | 1 | 2 |
| 35 | 0x5dafdc | 0x5dafe0 | 2 | 1 |
| 36 | 0x5dafe4 | 0x5dafe8 | 2 | 2 |
| 37 | 0x5dafec | 0x5daff0 | 1 | 2 |
| 38 | 0x5daff4 | 0x5daff8 | 2 | 1 |
| 39 | 0x5daffc | 0x5db000 | 2 | 2 |
| 40 | 0x5db004 | 0x5db008 | 1 | 2 |
| 41 | 0x5db00c | 0x5db010 | 2 | 1 |
| 42 | 0x5db014 | 0x5db018 | 2 | 2 |
| 43 | 0x5db01c | 0x5db020 | 1 | 2 |
| 44 | 0x5db024 | 0x5db028 | 2 | 1 |
| 45 | 0x5db02c | 0x5db030 | 2 | 2 |
| 46 | 0x5db034 | 0x5db038 | 1 | 2 |
| 47 | 0x5db03c | 0x5db040 | 2 | 1 |
| 48 | 0x5db044 | 0x5db048 | 2 | 2 |
| 49 | 0x5db070 | 0x5db074 | 1 | 1 |
| 50 | 0x5db04c | 0x5db050 | 1 | 2 |
| 51 | 0x5db078 | 0x5db078 | 1 | 1 |
| 52 | 0x5db054 | 0x5db058 | 1 | 2 |
| 53 | 0x5db058 | 0x5db058 | 1 | 1 |
| 54 | 0x5db058 | 0x5db06c | 2 | 1 |
| 55 | 0x5db07c | 0x5db084 | 2 | 2 |
| 56 | 0x5db088 | 0x5db090 | 2 | 2 |
| 57 | 0x5db0bc | 0x5db0c4 | 1 | 2 |
| 58 | 0x5db0c4 | 0x5db0c4 | 1 | 1 |
| 59 | 0x5db0c4 | 0x5db0d8 | 2 | 2 |
| 60 | 0x5db094 | 0x5db098 | 2 | 2 |
| 61 | 0x5db09c | 0x5db0a0 | 2 | 2 |
| 62 | 0x5db0e4 | 0x5db0e4 | 1 | 1 |
| 63 | 0x5db0a4 | 0x5db0a8 | 1 | 2 |
| 64 | 0x5db0a8 | 0x5db0a8 | 1 | 1 |
| 65 | 0x5db0a8 | 0x5db0b8 | 2 | 1 |
| 66 | 0x5db0e8 | 0x5db0f0 | 2 | 2 |
| 67 | 0x5db0dc | 0x5db0e0 | 2 | 1 |
| 68 | 0x5db0f4 | 0x5db0fc | 2 | 2 |
| 69 | 0x5db100 | 0x5db108 | 1 | 2 |
| 70 | 0x5db108 | 0x5db108 | 1 | 1 |
| 71 | 0x5db108 | 0x5db110 | 2 | 1 |
| 72 | 0x5db114 | 0x5db11c | 3 | 2 |
| 73 | 0x5db12c | 0x5db12c | 1 | 2 |
| 74 | 0x5db130 | 0x5db138 | 1 | 2 |
| 75 | 0x5db120 | 0x5db124 | 1 | 2 |
| 76 | 0x5db13c | 0x5db144 | 2 | 1 |
| 77 | 0x5db148 | 0x5db150 | 4 | 2 |
| 78 | 0x5db160 | 0x5db160 | 1 | 2 |
| 79 | 0x5db164 | 0x5db16c | 1 | 2 |
| 80 | 0x5db154 | 0x5db158 | 1 | 2 |
| 81 | 0x5db170 | 0x5db174 | 2 | 1 |
| 82 | 0x5db178 | 0x5db17c | 4 | 2 |
| 83 | 0x5db180 | 0x5db184 | 1 | 2 |
| 84 | 0x5db188 | 0x5db18c | 1 | 2 |
| 85 | 0x5db18c | 0x5db18c | 1 | 1 |
| 86 | 0x5db18c | 0x5db198 | 2 | 1 |
| 87 | 0x5db19c | 0x5db1a4 | 2 | 2 |
| 88 | 0x5db1a8 | 0x5db1b0 | 2 | 2 |
| 89 | 0x5db1e8 | 0x5db1f0 | 1 | 2 |
| 90 | 0x5db1f0 | 0x5db1f0 | 1 | 1 |
| 91 | 0x5db1f0 | 0x5db200 | 2 | 2 |
| 92 | 0x5db1b4 | 0x5db1b8 | 2 | 2 |
| 93 | 0x5db1bc | 0x5db1c0 | 2 | 2 |
| 94 | 0x5db1c4 | 0x5db1c8 | 1 | 2 |
| 95 | 0x5db1c8 | 0x5db1c8 | 1 | 1 |
| 96 | 0x5db1c8 | 0x5db1d4 | 2 | 1 |
| 97 | 0x5db1d8 | 0x5db1e0 | 2 | 2 |
| 98 | 0x5db204 | 0x5db20c | 3 | 2 |
| 99 | 0x5db210 | 0x5db218 | 1 | 2 |
| 100 | 0x5db218 | 0x5db218 | 1 | 1 |
| 101 | 0x5db218 | 0x5db220 | 2 | 1 |
| 102 | 0x5db224 | 0x5db22c | 3 | 2 |
| 103 | 0x5db23c | 0x5db23c | 1 | 2 |
| 104 | 0x5db240 | 0x5db248 | 1 | 2 |
| 105 | 0x5db230 | 0x5db234 | 1 | 2 |
| 106 | 0x5db24c | 0x5db24c | 2 | 1 |
| 107 | 0x5db250 | 0x5db258 | 4 | 2 |
| 108 | 0x5db268 | 0x5db268 | 1 | 2 |
| 109 | 0x5db26c | 0x5db274 | 1 | 2 |
| 110 | 0x5db25c | 0x5db260 | 1 | 2 |
| 111 | 0x5db278 | 0x5db278 | 2 | 1 |
| 112 | 0x5db27c | 0x5db280 | 4 | 2 |
| 113 | 0x5db284 | 0x5db288 | 1 | 2 |
| 114 | 0x5db28c | 0x5db290 | 2 | 1 |
| 115 | 0x5db294 | 0x5db298 | 2 | 2 |
| 116 | 0x5db29c | 0x5db2a0 | 1 | 2 |
| 117 | 0x5db2a4 | 0x5db2a8 | 2 | 1 |
| 118 | 0x5db2ac | 0x5db2b0 | 2 | 2 |
| 119 | 0x5db2b4 | 0x5db2b8 | 1 | 2 |
| 120 | 0x5db2bc | 0x5db2c0 | 2 | 1 |
| 121 | 0x5db2c4 | 0x5db2c8 | 2 | 2 |
| 122 | 0x5db2cc | 0x5db2d0 | 1 | 2 |
| 123 | 0x5db2d4 | 0x5db2d8 | 2 | 1 |
| 124 | 0x5db2dc | 0x5db2dc | 2 | 2 |
| 125 | 0x5db2e0 | 0x5db2e4 | 1 | 2 |
| 126 | 0x5db2e8 | 0x5db2f0 | 2 | 2 |
| 127 | 0x5db2f4 | 0x5db2f4 | 1 | 2 |
| 128 | 0x5db2f8 | 0x5db2fc | 2 | 1 |
| 129 | 0x5db300 | 0x5db300 | 3 | 2 |
| 130 | 0x5db304 | 0x5db308 | 1 | 2 |
| 131 | 0x5db30c | 0x5db314 | 2 | 2 |
| 132 | 0x5db318 | 0x5db318 | 1 | 2 |
| 133 | 0x5db31c | 0x5db320 | 2 | 1 |
| 134 | 0x5db324 | 0x5db334 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 124 | **Edges:** 205

```mermaid
flowchart TD
    BB0["Block 0\n0x5daeb0\n0x5daecb"]
    BB1["Block 1\n0x5daecc\n0x5daed3"]
    BB2["Block 2\n0x5daed4\n0x5daedb"]
    BB3["Block 3\n0x5daedc\n0x5daee3"]
    BB4["Block 4\n0x5daee4\n0x5daeeb"]
    BB5["Block 5\n0x5daeec\n0x5daef3"]
    BB6["Block 6\n0x5daef4\n0x5daefb"]
    BB7["Block 7\n0x5daefc\n0x5daf03"]
    BB8["Block 8\n0x5daf04\n0x5daf0b"]
    BB9["Block 9\n0x5daf0c\n0x5daf13"]
    BB10["Block 10\n0x5daf14\n0x5daf1b"]
    BB11["Block 11\n0x5daf1c\n0x5daf23"]
    BB12["Block 12\n0x5daf24\n0x5daf2b"]
    BB13["Block 13\n0x5daf2c\n0x5daf33"]
    BB14["Block 14\n0x5daf34\n0x5daf3b"]
    BB15["Block 15\n0x5daf3c\n0x5daf43"]
    BB16["Block 16\n0x5daf44\n0x5daf4b"]
    BB17["Block 17\n0x5daf4c\n0x5daf53"]
    BB18["Block 18\n0x5daf54\n0x5daf5b"]
    BB19["Block 19\n0x5daf5c\n0x5daf63"]
    BB20["Block 20\n0x5daf64\n0x5daf6b"]
    BB21["Block 21\n0x5daf6c\n0x5daf73"]
    BB22["Block 22\n0x5daf74\n0x5daf7b"]
    BB23["Block 23\n0x5daf7c\n0x5daf83"]
    BB24["Block 24\n0x5daf84\n0x5daf8b"]
    BB25["Block 25\n0x5daf8c\n0x5daf93"]
    BB26["Block 26\n0x5daf94\n0x5daf9b"]
    BB27["Block 27\n0x5daf9c\n0x5dafa3"]
    BB28["Block 28\n0x5dafa4\n0x5dafab"]
    BB29["Block 29\n0x5dafac\n0x5dafb3"]
    BB30["Block 30\n0x5dafb4\n0x5dafbb"]
    BB31["Block 31\n0x5dafbc\n0x5dafc3"]
    BB32["Block 32\n0x5dafc4\n0x5dafcb"]
    BB33["Block 33\n0x5dafcc\n0x5dafd3"]
    BB34["Block 34\n0x5dafd4\n0x5dafdb"]
    BB35["Block 35\n0x5dafdc\n0x5dafe3"]
    BB36["Block 36\n0x5dafe4\n0x5dafeb"]
    BB37["Block 37\n0x5dafec\n0x5daff3"]
    BB38["Block 38\n0x5daff4\n0x5daffb"]
    BB39["Block 39\n0x5daffc\n0x5db003"]
    BB40["Block 40\n0x5db004\n0x5db00b"]
    BB41["Block 41\n0x5db00c\n0x5db013"]
    BB42["Block 42\n0x5db014\n0x5db01b"]
    BB43["Block 43\n0x5db01c\n0x5db023"]
    BB44["Block 44\n0x5db024\n0x5db02b"]
    BB45["Block 45\n0x5db02c\n0x5db033"]
    BB46["Block 46\n0x5db034\n0x5db03b"]
    BB47["Block 47\n0x5db03c\n0x5db043"]
    BB48["Block 48\n0x5db044\n0x5db04b"]
    BB49["Block 49\n0x5db04c\n0x5db053"]
    BB50["Block 50\n0x5db054\n0x5db06f"]
    BB51["Block 51\n0x5db070\n0x5db077"]
    BB52["Block 52\n0x5db078\n0x5db07b"]
    BB53["Block 53\n0x5db07c\n0x5db087"]
    BB54["Block 54\n0x5db088\n0x5db093"]
    BB55["Block 55\n0x5db094\n0x5db09b"]
    BB56["Block 56\n0x5db09c\n0x5db0a3"]
    BB57["Block 57\n0x5db0a4\n0x5db0bb"]
    BB58["Block 58\n0x5db0bc\n0x5db0db"]
    BB59["Block 59\n0x5db0dc\n0x5db0e3"]
    BB60["Block 60\n0x5db0e4\n0x5db0e7"]
    BB61["Block 61\n0x5db0e8\n0x5db0f3"]
    BB62["Block 62\n0x5db0f4\n0x5db0ff"]
    BB63["Block 63\n0x5db100\n0x5db113"]
    BB64["Block 64\n0x5db114\n0x5db11f"]
    BB65["Block 65\n0x5db120\n0x5db127"]
    BB66["Block 66\n0x5db128\n0x5db12b"]
    BB67["Block 67\n0x5db12c\n0x5db12f"]
    BB68["Block 68\n0x5db130\n0x5db13b"]
    BB69["Block 69\n0x5db13c\n0x5db147"]
    BB70["Block 70\n0x5db148\n0x5db153"]
    BB71["Block 71\n0x5db154\n0x5db15b"]
    BB72["Block 72\n0x5db15c\n0x5db15f"]
    BB73["Block 73\n0x5db160\n0x5db163"]
    BB74["Block 74\n0x5db164\n0x5db16f"]
    BB75["Block 75\n0x5db170\n0x5db177"]
    BB76["Block 76\n0x5db178\n0x5db17f"]
    BB77["Block 77\n0x5db180\n0x5db187"]
    BB78["Block 78\n0x5db188\n0x5db19b"]
    BB79["Block 79\n0x5db19c\n0x5db1a7"]
    BB80["Block 80\n0x5db1a8\n0x5db1b3"]
    BB81["Block 81\n0x5db1b4\n0x5db1bb"]
    BB82["Block 82\n0x5db1bc\n0x5db1c3"]
    BB83["Block 83\n0x5db1c4\n0x5db1d7"]
    BB84["Block 84\n0x5db1d8\n0x5db1e3"]
    BB85["Block 85\n0x5db1e4\n0x5db1e7"]
    BB86["Block 86\n0x5db1e8\n0x5db203"]
    BB87["Block 87\n0x5db204\n0x5db20f"]
    BB88["Block 88\n0x5db210\n0x5db223"]
    BB89["Block 89\n0x5db224\n0x5db22f"]
    BB90["Block 90\n0x5db230\n0x5db237"]
    BB91["Block 91\n0x5db238\n0x5db23b"]
    BB92["Block 92\n0x5db23c\n0x5db23f"]
    BB93["Block 93\n0x5db240\n0x5db24b"]
    BB94["Block 94\n0x5db24c\n0x5db24f"]
    BB95["Block 95\n0x5db250\n0x5db25b"]
    BB96["Block 96\n0x5db25c\n0x5db263"]
    BB97["Block 97\n0x5db264\n0x5db267"]
    BB98["Block 98\n0x5db268\n0x5db26b"]
    BB99["Block 99\n0x5db26c\n0x5db277"]
    BB100["Block 100\n0x5db278\n0x5db27b"]
    BB101["Block 101\n0x5db27c\n0x5db283"]
    BB102["Block 102\n0x5db284\n0x5db28b"]
    BB103["Block 103\n0x5db28c\n0x5db293"]
    BB104["Block 104\n0x5db294\n0x5db29b"]
    BB105["Block 105\n0x5db29c\n0x5db2a3"]
    BB106["Block 106\n0x5db2a4\n0x5db2ab"]
    BB107["Block 107\n0x5db2ac\n0x5db2b3"]
    BB108["Block 108\n0x5db2b4\n0x5db2bb"]
    BB109["Block 109\n0x5db2bc\n0x5db2c3"]
    BB110["Block 110\n0x5db2c4\n0x5db2cb"]
    BB111["Block 111\n0x5db2cc\n0x5db2d3"]
    BB112["Block 112\n0x5db2d4\n0x5db2db"]
    BB113["Block 113\n0x5db2dc\n0x5db2df"]
    BB114["Block 114\n0x5db2e0\n0x5db2e7"]
    BB115["Block 115\n0x5db2e8\n0x5db2f3"]
    BB116["Block 116\n0x5db2f4\n0x5db2f7"]
    BB117["Block 117\n0x5db2f8\n0x5db2ff"]
    BB118["Block 118\n0x5db300\n0x5db303"]
    BB119["Block 119\n0x5db304\n0x5db30b"]
    BB120["Block 120\n0x5db30c\n0x5db317"]
    BB121["Block 121\n0x5db318\n0x5db31b"]
    BB122["Block 122\n0x5db31c\n0x5db323"]
    BB123["Block 123\n0x5db324\n0x5db337"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"CONDITIONAL JUMP"| BB56
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB69
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB75
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB86
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB89
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB87
    BB86 -->|"CONDITIONAL JUMP"| BB82
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB95
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB94
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB101
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB100
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB118
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB123
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB123
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5daeb0 | 0x5daecb | 7 |
| 1 | 0x5daecc | 0x5daed3 | 2 |
| 2 | 0x5daed4 | 0x5daedb | 2 |
| 3 | 0x5daedc | 0x5daee3 | 2 |
| 4 | 0x5daee4 | 0x5daeeb | 2 |
| 5 | 0x5daeec | 0x5daef3 | 2 |
| 6 | 0x5daef4 | 0x5daefb | 2 |
| 7 | 0x5daefc | 0x5daf03 | 2 |
| 8 | 0x5daf04 | 0x5daf0b | 2 |
| 9 | 0x5daf0c | 0x5daf13 | 2 |
| 10 | 0x5daf14 | 0x5daf1b | 2 |
| 11 | 0x5daf1c | 0x5daf23 | 2 |
| 12 | 0x5daf24 | 0x5daf2b | 2 |
| 13 | 0x5daf2c | 0x5daf33 | 2 |
| 14 | 0x5daf34 | 0x5daf3b | 2 |
| 15 | 0x5daf3c | 0x5daf43 | 2 |
| 16 | 0x5daf44 | 0x5daf4b | 2 |
| 17 | 0x5daf4c | 0x5daf53 | 2 |
| 18 | 0x5daf54 | 0x5daf5b | 2 |
| 19 | 0x5daf5c | 0x5daf63 | 2 |
| 20 | 0x5daf64 | 0x5daf6b | 2 |
| 21 | 0x5daf6c | 0x5daf73 | 2 |
| 22 | 0x5daf74 | 0x5daf7b | 2 |
| 23 | 0x5daf7c | 0x5daf83 | 2 |
| 24 | 0x5daf84 | 0x5daf8b | 2 |
| 25 | 0x5daf8c | 0x5daf93 | 2 |
| 26 | 0x5daf94 | 0x5daf9b | 2 |
| 27 | 0x5daf9c | 0x5dafa3 | 2 |
| 28 | 0x5dafa4 | 0x5dafab | 2 |
| 29 | 0x5dafac | 0x5dafb3 | 2 |
| 30 | 0x5dafb4 | 0x5dafbb | 2 |
| 31 | 0x5dafbc | 0x5dafc3 | 2 |
| 32 | 0x5dafc4 | 0x5dafcb | 2 |
| 33 | 0x5dafcc | 0x5dafd3 | 2 |
| 34 | 0x5dafd4 | 0x5dafdb | 2 |
| 35 | 0x5dafdc | 0x5dafe3 | 2 |
| 36 | 0x5dafe4 | 0x5dafeb | 2 |
| 37 | 0x5dafec | 0x5daff3 | 2 |
| 38 | 0x5daff4 | 0x5daffb | 2 |
| 39 | 0x5daffc | 0x5db003 | 2 |
| 40 | 0x5db004 | 0x5db00b | 2 |
| 41 | 0x5db00c | 0x5db013 | 2 |
| 42 | 0x5db014 | 0x5db01b | 2 |
| 43 | 0x5db01c | 0x5db023 | 2 |
| 44 | 0x5db024 | 0x5db02b | 2 |
| 45 | 0x5db02c | 0x5db033 | 2 |
| 46 | 0x5db034 | 0x5db03b | 2 |
| 47 | 0x5db03c | 0x5db043 | 2 |
| 48 | 0x5db044 | 0x5db04b | 2 |
| 49 | 0x5db04c | 0x5db053 | 2 |
| 50 | 0x5db054 | 0x5db06f | 7 |
| 51 | 0x5db070 | 0x5db077 | 2 |
| 52 | 0x5db078 | 0x5db07b | 1 |
| 53 | 0x5db07c | 0x5db087 | 3 |
| 54 | 0x5db088 | 0x5db093 | 3 |
| 55 | 0x5db094 | 0x5db09b | 2 |
| 56 | 0x5db09c | 0x5db0a3 | 2 |
| 57 | 0x5db0a4 | 0x5db0bb | 6 |
| 58 | 0x5db0bc | 0x5db0db | 8 |
| 59 | 0x5db0dc | 0x5db0e3 | 2 |
| 60 | 0x5db0e4 | 0x5db0e7 | 1 |
| 61 | 0x5db0e8 | 0x5db0f3 | 3 |
| 62 | 0x5db0f4 | 0x5db0ff | 3 |
| 63 | 0x5db100 | 0x5db113 | 5 |
| 64 | 0x5db114 | 0x5db11f | 3 |
| 65 | 0x5db120 | 0x5db127 | 2 |
| 66 | 0x5db128 | 0x5db12b | 1 |
| 67 | 0x5db12c | 0x5db12f | 1 |
| 68 | 0x5db130 | 0x5db13b | 3 |
| 69 | 0x5db13c | 0x5db147 | 3 |
| 70 | 0x5db148 | 0x5db153 | 3 |
| 71 | 0x5db154 | 0x5db15b | 2 |
| 72 | 0x5db15c | 0x5db15f | 1 |
| 73 | 0x5db160 | 0x5db163 | 1 |
| 74 | 0x5db164 | 0x5db16f | 3 |
| 75 | 0x5db170 | 0x5db177 | 2 |
| 76 | 0x5db178 | 0x5db17f | 2 |
| 77 | 0x5db180 | 0x5db187 | 2 |
| 78 | 0x5db188 | 0x5db19b | 5 |
| 79 | 0x5db19c | 0x5db1a7 | 3 |
| 80 | 0x5db1a8 | 0x5db1b3 | 3 |
| 81 | 0x5db1b4 | 0x5db1bb | 2 |
| 82 | 0x5db1bc | 0x5db1c3 | 2 |
| 83 | 0x5db1c4 | 0x5db1d7 | 5 |
| 84 | 0x5db1d8 | 0x5db1e3 | 3 |
| 85 | 0x5db1e4 | 0x5db1e7 | 1 |
| 86 | 0x5db1e8 | 0x5db203 | 7 |
| 87 | 0x5db204 | 0x5db20f | 3 |
| 88 | 0x5db210 | 0x5db223 | 5 |
| 89 | 0x5db224 | 0x5db22f | 3 |
| 90 | 0x5db230 | 0x5db237 | 2 |
| 91 | 0x5db238 | 0x5db23b | 1 |
| 92 | 0x5db23c | 0x5db23f | 1 |
| 93 | 0x5db240 | 0x5db24b | 3 |
| 94 | 0x5db24c | 0x5db24f | 1 |
| 95 | 0x5db250 | 0x5db25b | 3 |
| 96 | 0x5db25c | 0x5db263 | 2 |
| 97 | 0x5db264 | 0x5db267 | 1 |
| 98 | 0x5db268 | 0x5db26b | 1 |
| 99 | 0x5db26c | 0x5db277 | 3 |
| 100 | 0x5db278 | 0x5db27b | 1 |
| 101 | 0x5db27c | 0x5db283 | 2 |
| 102 | 0x5db284 | 0x5db28b | 2 |
| 103 | 0x5db28c | 0x5db293 | 2 |
| 104 | 0x5db294 | 0x5db29b | 2 |
| 105 | 0x5db29c | 0x5db2a3 | 2 |
| 106 | 0x5db2a4 | 0x5db2ab | 2 |
| 107 | 0x5db2ac | 0x5db2b3 | 2 |
| 108 | 0x5db2b4 | 0x5db2bb | 2 |
| 109 | 0x5db2bc | 0x5db2c3 | 2 |
| 110 | 0x5db2c4 | 0x5db2cb | 2 |
| 111 | 0x5db2cc | 0x5db2d3 | 2 |
| 112 | 0x5db2d4 | 0x5db2db | 2 |
| 113 | 0x5db2dc | 0x5db2df | 1 |
| 114 | 0x5db2e0 | 0x5db2e7 | 2 |
| 115 | 0x5db2e8 | 0x5db2f3 | 3 |
| 116 | 0x5db2f4 | 0x5db2f7 | 1 |
| 117 | 0x5db2f8 | 0x5db2ff | 2 |
| 118 | 0x5db300 | 0x5db303 | 1 |
| 119 | 0x5db304 | 0x5db30b | 2 |
| 120 | 0x5db30c | 0x5db317 | 3 |
| 121 | 0x5db318 | 0x5db31b | 1 |
| 122 | 0x5db31c | 0x5db323 | 2 |
| 123 | 0x5db324 | 0x5db337 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 56 | 57 |
| 61 | 62 |
| 61 | 63 |
| 68 | 69 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 72 | 76 |
| 72 | 77 |
| 77 | 78 |
| 78 | 79 |
| 77 | 80 |
| 77 | 81 |
| 77 | 82 |
| 82 | 83 |
| 83 | 84 |
| 88 | 89 |
| 93 | 94 |
| 98 | 99 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 102 | 106 |
| 102 | 107 |
| 107 | 108 |
| 108 | 109 |
| 107 | 110 |
| 107 | 111 |
| 107 | 112 |
| 112 | 113 |
| 112 | 114 |
| 112 | 115 |
| 115 | 116 |
| 115 | 117 |
| 115 | 118 |
| 118 | 119 |
| 118 | 120 |
| 118 | 121 |
| 121 | 122 |
| 121 | 123 |
| 121 | 124 |
| 124 | 125 |
| 124 | 126 |
| 126 | 127 |
| 126 | 128 |
| 124 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 129 | 134 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | __return_storage_ptr__ | CControllerState * |
| parameter | From1rstController | CControllerState * |
| parameter | From2ndController | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000040b, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x1000041b, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| global_write | addr: (unique, 0x10000453, 8) |
| global_write | addr: (unique, 0x1000045b, 8) |
| global_write | addr: (unique, 0x10000463, 8) |
| global_write | addr: (unique, 0x10000473, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x10000483, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| global_write | addr: (unique, 0x1000049b, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReconcileTwoControllersInput["ReconcileTwoControllersInput"]
    Update_caller["Update"]
    Update_caller --> ReconcileTwoControllersInput
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a10` | — | — | INDIRECTION | No | Yes |
| `0x8d0918` | — | — | DATA | No | Yes |
| `0x5db684` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db6ac` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xcc2000` | — | CPad::ReconcileTwoControllersInput | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

