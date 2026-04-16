# Function: `AimWeaponUpDown`

> **Qualified Name:** `CPad::AimWeaponUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dfd78` |
| **Signature** | `Int16 AimWeaponUpDown(CPad * this, CPed * pPed, bool * pbTouchInputY)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x5dfd78` .. `0x5dff9b` |

## Function Metadata

**Comment:**

Pad.cpp:4089
DWARF DIE: a169dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 AimWeaponUpDown(CPad * this, CPed * pPed, bool * pbTouchInputY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dfd78
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int16 AimWeaponUpDown(CPad * this, CPed * pPed, bool * pbTouchInputY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetFreeAimAssistance @ 0x5dfb9c | CPad
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: bool * | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CPad * | CPad
 * TYPE: short | short
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:4089
   DWARF DIE: a169dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 AimWeaponUpDown(CPad * this, CPed * pPed, bool * pbTouchInputY)
    */

Int16 __thiscall CPad::AimWeaponUpDown(CPad *this,CPed *pPed,bool *pbTouchInputY)

{
  short sVar1;
  bool bVar2;
  HIDInputType HVar3;
  CVehicle *pCVar4;
  float fVar5;
  CVector2D CVar6;
  CVector2D local_28;
  
                    /* Unresolved local var: CVector2D vecTouch@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * playerVehicle@[???] */
                    /* Begin: inline bool IsFlyingRCVehicle(CPad * this) */
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: int nVehicleType@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if (((this->DisablePlayerControls == 0) &&
      (((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
        (bVar2 = CVehicle::IsPassenger(pCVar4,pPed), bVar2)) ||
       ((1 < pCVar4->m_vehicleType - 3U &&
        ((CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0 ||
         (1 < (CWorld::Players[0].pRemoteVehicle)->m_vehicleType - 3U)))))))) &&
     ((HVar3 = CHID::GetInputType(), HVar3 != HID_INPUT_TYPE_JOYPAD ||
      ((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
       ((*(byte *)((long)&pCVar4->hFlagsLocal + 2) >> 1 & 1) == 0)))))) {
    local_28.x = 0.0;
    local_28.y = 0.0;
    HVar3 = CHID::GetInputType();
    if ((HVar3 == HID_INPUT_TYPE_TOUCH) ||
       (HVar3 = CHID::GetInputType(), HVar3 == HID_INPUT_TYPE_KEYBOARD)) {
      bVar2 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_28,1);
      if (bVar2) {
        if ((pbTouchInputY != (bool *)0x0) &&
           (bVar2 = CHID::IsPressed(HID_MAPPING_LOOK_Y,(float *)0x0), !bVar2)) {
          *pbTouchInputY = true;
        }
                    /* Begin: inline int32 Get(MobileSetting setting) */
        if (MobileSettings::settings[0xf].value == 0) {
          local_28.y = -local_28.y;
        }
        goto LAB_005dff94;
      }
    }
    else {
      HVar3 = CHID::GetInputType();
      if (HVar3 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fSensitivity@[???] */
        bVar2 = CHID::IsPressed(HID_MAPPING_LOOK_Y,(float *)0x0);
        if (bVar2) {
          CTouchInterface::IsTouched(WIDGET_LOOK,&local_28,1);
        }
        bVar2 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0);
        if ((bVar2) || (bVar2 = CHID::IsPressed(HID_MAPPING_ATTACK,(float *)0x0), bVar2)) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float freeAimY@[???] */
          CVar6 = GetFreeAimAssistance((CPad *)0x1,pPed);
                    /* Begin: inline int32 Get(MobileSetting setting) */
          fVar5 = -CVar6.y;
          if (MobileSettings::settings[0xf].value == 0) {
            fVar5 = CVar6.y;
          }
          local_28.y = local_28.y + fVar5;
        }
        sVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
        if (((sVar1 == 0x41) || (sVar1 == 0x37)) &&
           (bVar2 = CHID::IsPressed(HID_MAPPING_PED_MOVE_Y,(float *)0x0), bVar2)) {
          CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_28,1);
        }
                    /* Begin: inline int32 Get(MobileSetting setting) */
        if (MobileSettings::settings[0xf].value == 0) {
          local_28.y = -local_28.y;
        }
        local_28.y = local_28.y * ((float)MobileSettings::settings[0x1a].value / 100.0 + 0.3);
LAB_005dff94:
        return (Int16)(int)local_28.y;
      }
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dfd88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dfd88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dfd94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dfd94` | **CBRANCH** | `` | `(ram, 0x5dfdac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dfd98` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5dfd98` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5dfd98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5dfd98` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5dfd9c` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5dfd9c` | **COPY** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4)` | Direct copy/assignment of a value |
| 10 | `0x5dfd9c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dfd9c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 12 | `0x5dfda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x5dfda8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x5dfda8` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5dfda8` | **COPY** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4)` | Direct copy/assignment of a value |
| 16 | `0x5dfda8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 17 | `0x5dfda8` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 18 | `0x5dfda8` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 19 | `0x5dfda8` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5dfda8` | **COPY** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4)` | Direct copy/assignment of a value |
| 21 | `0x5dfda8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 22 | `0x5dfda8` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 23 | `0x5dfda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x5dfdb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 25 | `0x5dfdb4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dfdb4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5dfdb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dfdb4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dfdbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x5dfdbc` | **CBRANCH** | `` | `(ram, 0x5dfdd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5dfdc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x5dfdc8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5dfdc8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5dfdc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5dfdc8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5dfdcc` | **CBRANCH** | `` | `(ram, 0x5dfe5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dfdd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 38 | `0x5dfdd0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dfdd0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5dfdd0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dfdd0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5dfdd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5dfdd0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5dfdd0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5dfdd0` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5dfdd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5dfdd8` | **CBRANCH** | `` | `(ram, 0x5dfdf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5dfde4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 49 | `0x5dfde4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5dfde4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5dfde4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5dfde4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5dfde8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x5dfde8` | **CBRANCH** | `` | `(ram, 0x5dfdf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5dfdec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5dfdec` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5dfdec` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x2, 8)` | Integer addition |
| 58 | `0x5dfdec` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 59 | `0x5dfdec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 60 | `0x5dfdf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x5dfdf0` | **CBRANCH** | `` | `(ram, 0x5dfd98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5dfdf0` | **INT_RIGHT** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x5dfdf0` | **INT_AND** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x5dfdf4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5dfdf4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5dfdf4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5dfdf4` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5dfdf4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 69 | `0x5dfdf4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5dfdf4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x5dfdf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 72 | `0x5dfdf8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5dfdf8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5dfdf8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5dfdf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dfdf8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5dfdfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x5dfdfc` | **CBRANCH** | `` | `(ram, 0x5dfe0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5dfe00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 80 | `0x5dfe00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dfe00` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dfe00` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5dfe00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5dfe00` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5dfe04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 86 | `0x5dfe08` | **CBRANCH** | `` | `(ram, 0x5dfe90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5dfe0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5dfe0c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5dfe0c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5dfe0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5dfe0c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5dfe10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5dfe18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 94 | `0x5dfe18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5dfe18` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5dfe18` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5dfe18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5dfe18` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5dfe1c` | **CBRANCH** | `` | `(ram, 0x5dfd98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5dfe20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x5dfe20` | **CBRANCH** | `` | `(ram, 0x5dfe3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5dfe2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8)` | Direct function call |
| 103 | `0x5dfe2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5dfe2c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5dfe2c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5dfe2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5dfe2c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5dfe30` | **CBRANCH** | `` | `(ram, 0x5dfe3c, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5dfe30` | **BOOL_NEGATE** | `(unique, 0x100000bf, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 110 | `0x5dfe38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x5dfe38` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5dfe38` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5dfe38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5dfe38` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5dfe3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5dfe3c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5dfe3c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5dfe3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5dfe3c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5dfe44` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x5dfe4c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Floating-point negation (unary minus) |
| 122 | `0x5dfe50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x5dfe54` | **CBRANCH** | `` | `(ram, 0x5dfe58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5dfe54` | **COPY** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 125 | `0x5dfe54` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 126 | `0x5dfe5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5dfe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5dfe60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 129 | `0x5dfe64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 130 | `0x5dfe68` | **CBRANCH** | `` | `(ram, 0x5dfd98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5dfe78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x5dfe78` | **CBRANCH** | `` | `(ram, 0x5dfdd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5dfe7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x5dfe7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcdc818, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5dfe80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 136 | `0x5dfe84` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 137 | `0x5dfe88` | **CBRANCH** | `` | `(ram, 0x5dfd98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5dfe90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 139 | `0x5dfe90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5dfe90` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5dfe90` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5dfe90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5dfe90` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5dfe94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 145 | `0x5dfe98` | **CBRANCH** | `` | `(ram, 0x5dfd98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5dfea4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8)` | Direct function call |
| 147 | `0x5dfea4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5dfea4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5dfea4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5dfea4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5dfea4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5dfea8` | **CBRANCH** | `` | `(ram, 0x5dfebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5dfeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5dfeb8` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 155 | `0x5dfeb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5dfeb8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5dfeb8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5dfeb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5dfeb8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5dfebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5dfebc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5dfebc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5dfebc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5dfebc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5dfec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 166 | `0x5dfec4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5dfec4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5dfec4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5dfec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5dfec4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5dfec8` | **CBRANCH** | `` | `(ram, 0x5dfedc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5dfed4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 173 | `0x5dfed4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5dfed4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5dfed4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5dfed4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5dfed4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5dfed8` | **CBRANCH** | `` | `(ram, 0x5dff08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5dfedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5dfedc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5dfedc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5dfedc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5dfedc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5dfee0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8)` | Direct function call |
| 185 | `0x5dfee0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5dfee0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5dfee0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5dfee0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5dfee0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5dfee0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5dfeec` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x5dfef0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 193 | `0x5dfef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x5dfefc` | **CBRANCH** | `` | `(ram, 0x5dff00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5dfefc` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 196 | `0x5dfefc` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 197 | `0x5dff00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x5020, 4)` | Floating-point addition |
| 198 | `0x5dff00` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5dff04` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5dff04` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 201 | `0x5dff04` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 202 | `0x5dff08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5dff08` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5dff08` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5dff08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5dff08` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5dff14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x5dff20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x5dff20` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5dff20` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000cb, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5dff20` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5dff20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000140, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5dff24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| 214 | `0x5dff28` | **CBRANCH** | `` | `(ram, 0x5dff34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5dff2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| 216 | `0x5dff30` | **CBRANCH** | `` | `(ram, 0x5dff54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5dff3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8)` | Direct function call |
| 218 | `0x5dff3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5dff3c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5dff3c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5dff3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5dff3c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5dff40` | **CBRANCH** | `` | `(ram, 0x5dff54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5dff48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5dff50` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 226 | `0x5dff50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5dff50` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5dff50` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5dff50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5dff50` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5dff54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5dff54` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5dff54` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5dff54` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5dff54` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5dff6c` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x5dff78` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x9bef58, 4)` | P-code operation |
| 238 | `0x5dff7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 239 | `0x5dff80` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Floating-point negation (unary minus) |
| 240 | `0x5dff84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x5dff88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 242 | `0x5dff8c` | **CBRANCH** | `` | `(ram, 0x5dff90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5dff8c` | **COPY** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 244 | `0x5dff8c` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 245 | `0x5dff90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 246 | `0x5dff90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5dff90` | **COPY** | `(unique, 0x10000150, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 248 | `0x5dff94` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 249 | `0x5dff94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000158...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5dff94` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x5dff94` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5dff94` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5dff94` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5dff94` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 244 | 185 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1807 | 2107 | 300 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1807 | 1827 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1808 | 1827 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1817 | 1827 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1817 | 1824 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1818 | 1824 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1798 | 1824 | 26 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1809 | 1810 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1810 | 1823 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1811 | 1823 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1812 | 1823 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1812 | 1822 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1813 | 1822 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1814 | 1822 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1799 | 1814 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1802 | 1821 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1815 | 1821 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1815 | 1819 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1816 | 1819 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1800 | 1819 | 19 |
| pbTouchInputY | (register, 0x4010, 8) | ? | — | 131 | 145 | 14 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 52 | 2081 | 2029 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 83 | 2078 | 1995 |
| fVar5 | (unique, 0x10000164, 4) | ? | — | 1337 | 2116 | 779 |
| fVar5 | (unique, 0x10000168, 4) | ? | — | 1337 | 2117 | 780 |
| fVar5 | (register, 0x5020, 4) | ? | — | 285 | 1337 | 1052 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 244 | 516 | 272 |
| this | (register, 0x4000, 8) | ? | — | 2077 | 2077 | 0 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 302 | 320 | 18 |
| bVar2 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 125 | 130 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 136 | 1946 | 1810 |
| bVar2 | (register, 0x4000, 1) | ? | — | 207 | 212 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 227 | 232 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 241 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 332 | 337 | 5 |
| HVar3 | (register, 0x4000, 4) | ? | — | 66 | 72 | 6 |
| HVar3 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 102 | 108 | 6 |
| HVar3 | (register, 0x4000, 4) | ? | — | 191 | 197 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pbTouchInputY | bool * | 1 |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dfe0c | INDIRECT@0x5dfe18 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dfe3c | SUBPIECE@0x5dfe44 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dfebc | INDIRECT@0x5dfec4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dfedc | INDIRECT@0x5dfee0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dff08 | INDIRECT@0x5dff3c, MULTIEQUAL@0x5dff54 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5dff54 | SUBPIECE@0x5dff6c |
| fVar5 | (register, 0x5020, 4) | 0x5dff00 | FLOAT_ADD@0x5dff00 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 95

## Decompiler AST

Nodes: 545 | Edges: 544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dfd78 | — |
| block_1 | BlockNode | B1 | 0x5dfdac | — |
| block_2 | BlockNode | B2 | 0x5dfdc0 | — |
| block_3 | BlockNode | B3 | 0x5dfe5c | — |
| block_4 | BlockNode | B4 | 0x5dfe6c | — |
| block_5 | BlockNode | B5 | 0x5dfe7c | — |
| block_6 | BlockNode | B6 | 0x5dfdd0 | — |
| block_7 | BlockNode | B7 | 0x5dfddc | — |
| block_8 | BlockNode | B8 | 0x5dfdec | — |
| block_9 | BlockNode | B9 | 0x5dfdf4 | — |
| block_10 | BlockNode | B10 | 0x5dfe00 | — |
| block_11 | BlockNode | B11 | 0x5dfe0c | — |
| block_12 | BlockNode | B12 | 0x5dfe20 | — |
| block_13 | BlockNode | B13 | 0x5dfe24 | — |
| block_14 | BlockNode | B14 | 0x5dfe34 | — |
| block_15 | BlockNode | B15 | 0x5dfe3c | — |
| block_16 | BlockNode | B16 | 0x5dfe54 | — |
| block_17 | BlockNode | B17 | 0x5dfe90 | — |
| block_18 | BlockNode | B18 | 0x5dfe9c | — |
| block_19 | BlockNode | B19 | 0x5dfeac | — |
| block_20 | BlockNode | B20 | 0x5dfebc | — |
| block_21 | BlockNode | B21 | 0x5dfecc | — |
| block_22 | BlockNode | B22 | 0x5dfedc | — |
| block_23 | BlockNode | B23 | 0x5dfefc | — |
| block_24 | BlockNode | B24 | 0x5dff00 | — |
| block_25 | BlockNode | B25 | 0x5dff08 | — |
| block_26 | BlockNode | B26 | 0x5dff2c | — |
| block_27 | BlockNode | B27 | 0x5dff34 | — |
| block_28 | BlockNode | B28 | 0x5dff44 | — |
| block_29 | BlockNode | B29 | 0x5dff54 | — |
| block_30 | BlockNode | B30 | 0x5dff8c | — |
| block_31 | BlockNode | B31 | 0x5dff90 | — |
| block_32 | BlockNode | B32 | 0x5dfd9c | — |
| block_33 | BlockNode | B33 | 0x5dfd98 | — |
| stmt_0 | StmtNode | load | 0x5dfd88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dfd88 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dfd94 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dfd94 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dfdac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dfd98 | 4 |
| expr_9 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5dfd98 | 5 |
| expr_11 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)... | — | — |
| stmt_12 | StmtNode | assignment | 0x5dfd98 | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_14 | StmtNode | assignment | 0x5dfd98 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x5dfd9c | 8 |
| expr_17 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dfd9c | 9 |
| expr_19 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dfd9c | 10 |
| expr_21 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dfd9c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5dfda8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dfda8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dfda8 | 14 |
| expr_29 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dfda8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dfda8 | 16 |
| expr_33 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dfda8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dfda8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dfda8 | 19 |
| expr_39 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dfda8 | 20 |
| expr_41 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dfda8 | 21 |
| expr_43 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dfda8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5dfda8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | call | 0x5dfdb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5dfdb4 | 25 |
| expr_51 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dfdb4 | 26 |
| expr_53 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dfdb4 | 27 |
| expr_55 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dfdb4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dfdbc | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5dfdbc | 30 |
| expr_61 | ExprNode | None (ram, 0x5dfdd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5dfdc8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x5dfdc8 | 32 |
| expr_65 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dfdc8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dfdc8 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dfdc8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5dfdcc | 36 |
| expr_73 | ExprNode | None (ram, 0x5dfe5c, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5dfdd0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dfdd0 | 38 |
| expr_77 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dfdd0 | 39 |
| expr_79 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x5dfdd0 | 40 |
| expr_81 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dfdd0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)... | — | — |
| stmt_84 | StmtNode | assignment | 0x5dfdd0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dfdd0 | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_88 | StmtNode | assignment | 0x5dfdd0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dfdd0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5dfdd4 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5dfdd8 | 47 |
| expr_95 | ExprNode | None (ram, 0x5dfdf4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5dfde4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_98 | StmtNode | assignment | 0x5dfde4 | 49 |
| expr_99 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dfde4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dfde4 | 51 |
| expr_103 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dfde4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dfde8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5dfde8 | 54 |
| expr_109 | ExprNode | None (ram, 0x5dfdf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5dfdec | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dfdec | 56 |
| expr_113 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dfdec | 57 |
| expr_115 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dfdec | 58 |
| expr_117 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dfdec | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dfdf0 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b9, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x5dfdf0 | 61 |
| expr_123 | ExprNode | None (ram, 0x5dfd98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dfdf0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dfdf0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000b8, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dfdf4 | 64 |
| expr_129 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dfdf4 | 65 |
| expr_131 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dfdf4 | 66 |
| expr_133 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dfdf4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dfdf4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5dfdf4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dfdf4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5dfdf8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dfdf8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x62, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dfdf8 | 73 |
| expr_147 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x62, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dfdf8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x62, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dfdf8 | 75 |
| expr_151 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x62, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dfdf8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dfdfc | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5dfdfc | 78 |
| expr_157 | ExprNode | None (ram, 0x5dfe0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x5dfe00 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dfe00 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x66, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dfe00 | 81 |
| expr_163 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x66, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dfe00 | 82 |
| expr_165 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dfe00 | 83 |
| expr_167 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dfe00 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x66, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dfe04 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5dfe08 | 86 |
| expr_173 | ExprNode | None (ram, 0x5dfe90, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dfe0c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5dfe0c | 88 |
| expr_177 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dfe0c | 89 |
| expr_179 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dfe0c | 90 |
| expr_181 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dfe0c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dfe10 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5dfe18 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700,... | — | — |
| stmt_188 | StmtNode | assignment | 0x5dfe18 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dfe18 | 95 |
| expr_191 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x7d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dfe18 | 96 |
| expr_193 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x7d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dfe18 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dfe18 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x7d, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5dfe1c | 99 |
| expr_199 | ExprNode | None (ram, 0x5dfd98, 1), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dfe20 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5dfe20 | 101 |
| expr_203 | ExprNode | None (ram, 0x5dfe3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | call | 0x5dfe2c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dfe2c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dfe2c | 104 |
| expr_209 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x88, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5dfe2c | 105 |
| expr_211 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x88, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dfe2c | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x88, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dfe2c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x88, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5dfe30 | 108 |
| expr_217 | ExprNode | None (ram, 0x5dfe3c, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dfe30 | 109 |
| expr_219 | ExprNode | (unique, 0x100000bf, 1) (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | store | 0x5dfe38 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dfe38 | 111 |
| expr_223 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dfe38 | 112 |
| expr_225 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x91, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dfe38 | 113 |
| expr_227 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x91, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dfe38 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x91, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dfe3c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5dfe3c | 116 |
| expr_233 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dfe3c | 117 |
| expr_235 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dfe3c | 118 |
| expr_237 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dfe3c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dfe44 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dfe4c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dfe50 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (ram, 0x9beda0, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5dfe54 | 123 |
| expr_247 | ExprNode | None (ram, 0x5dfe58, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dfe54 | 124 |
| expr_249 | ExprNode | (unique, 0x10000154, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dfe54 | 125 |
| expr_251 | ExprNode | (unique, 0x10000158, 4) (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5dfe5c | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dfe5c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5dfe60 | 128 |
| expr_257 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5dfe64 | 129 |
| expr_259 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5dfe68 | 130 |
| expr_261 | ExprNode | None (ram, 0x5dfd98, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dfe78 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x5dfe78 | 132 |
| expr_265 | ExprNode | None (ram, 0x5dfdd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x5dfe7c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dfe7c | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (ram, 0xcdc818, 8), (const, 0x738, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dfe80 | 135 |
| expr_271 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dfe84 | 136 |
| expr_273 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5dfe88 | 137 |
| expr_275 | ExprNode | None (ram, 0x5dfd98, 1), (register, 0x105, 1) | — | — |
| stmt_276 | StmtNode | call | 0x5dfe90 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dfe90 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dfe90 | 140 |
| expr_281 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xbf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5dfe90 | 141 |
| expr_283 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xbf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dfe90 | 142 |
| expr_285 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xbf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dfe90 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xbf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dfe94 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5dfe98 | 145 |
| expr_291 | ExprNode | None (ram, 0x5dfd98, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x5dfea4 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5dfea4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xcf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5dfea4 | 148 |
| expr_297 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xcf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5dfea4 | 149 |
| expr_299 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xcf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dfea4 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xcf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dfea4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xcf, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x5dfea8 | 152 |
| expr_305 | ExprNode | None (ram, 0x5dfebc, 1), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dfeb0 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x5dfeb8 | 154 |
| expr_309 | ExprNode | None (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5dfeb8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xdf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5dfeb8 | 156 |
| expr_313 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xdf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dfeb8 | 157 |
| expr_315 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xdf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dfeb8 | 158 |
| expr_317 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5dfeb8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xdf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dfebc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5dfebc | 161 |
| expr_323 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5dfebc | 162 |
| expr_325 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dfebc | 163 |
| expr_327 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dfebc | 164 |
| expr_329 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5dfec4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dfec4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5dfec4 | 167 |
| expr_335 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xe3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5dfec4 | 168 |
| expr_337 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xe3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dfec4 | 169 |
| expr_339 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5dfec4 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xe3, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5dfec8 | 171 |
| expr_343 | ExprNode | None (ram, 0x5dfedc, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | call | 0x5dfed4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dfed4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5dfed4 | 174 |
| expr_349 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xec, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dfed4 | 175 |
| expr_351 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xec, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5dfed4 | 176 |
| expr_353 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xec, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dfed4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xec, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x5dfed8 | 178 |
| expr_357 | ExprNode | None (ram, 0x5dff08, 1), (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5dfedc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5dfedc | 180 |
| expr_361 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5dfedc | 181 |
| expr_363 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5dfedc | 182 |
| expr_365 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5dfedc | 183 |
| expr_367 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_368 | StmtNode | call | 0x5dfee0 | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dfee0 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dfee0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5dfee0 | 187 |
| expr_375 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xf4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5dfee0 | 188 |
| expr_377 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0xf4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5dfee0 | 189 |
| expr_379 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5dfee0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xf4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5dfeec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5dfef0 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5dfef8 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (ram, 0x9beda0, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x5dfefc | 194 |
| expr_389 | ExprNode | None (ram, 0x5dff00, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5dfefc | 195 |
| expr_391 | ExprNode | (unique, 0x10000164, 4) (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5dfefc | 196 |
| expr_393 | ExprNode | (unique, 0x10000168, 4) (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5dff00 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffdc, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5dff00 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (unique, 0x10000164, 4), (unique, 0x10000168, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5dff04 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5dff04 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x5dff04 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dff08 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x5dff08 | 203 |
| expr_407 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5dff08 | 204 |
| expr_409 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5dff08 | 205 |
| expr_411 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5dff08 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5dff14 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_416 | StmtNode | load | 0x5dff20 | 208 |
| expr_417 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5dff20 | 209 |
| expr_419 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5dff20 | 210 |
| expr_421 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000cb, 8), (const, 0x178, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5dff20 | 211 |
| expr_423 | ExprNode | (unique, 0x10000140, 8) (unique, 0x1000012b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x5dff20 | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000140, 8), (const, 0xe, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5dff24 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x41, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x5dff28 | 214 |
| expr_429 | ExprNode | None (ram, 0x5dff34, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5dff2c | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x5dff30 | 216 |
| expr_433 | ExprNode | None (ram, 0x5dff54, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | call | 0x5dff3c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5dff3c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x14c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5dff3c | 219 |
| expr_439 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x14c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5dff3c | 220 |
| expr_441 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x14c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5dff3c | 221 |
| expr_443 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x14c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5dff3c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x14c, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x5dff40 | 223 |
| expr_447 | ExprNode | None (ram, 0x5dff54, 1), (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5dff48 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5dff50 | 225 |
| expr_451 | ExprNode | None (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5dff50 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x15c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5dff50 | 227 |
| expr_455 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x15c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5dff50 | 228 |
| expr_457 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x15c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5dff50 | 229 |
| expr_459 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x15c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5dff50 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x15c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5dff54 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x5dff54 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dfd88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dfd88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dfd94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dfd94 | if ((unique, 0x31500, 1)) goto (ram, 0x5dfdac, 1) |  | (ram, 0x5dfdac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dfd98 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0... | inferred |
| 5 | 0x5dfd98 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0... | inferred |
| 6 | 0x5dfd98 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 7 | 0x5dfd98 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 8 | 0x5dfd9c | (ram, 0x9beda0, 4) = copy((ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4) | inferred |
| 9 | 0x5dfd9c | (ram, 0x9bef58, 4) = copy((ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4) | inferred |
| 10 | 0x5dfd9c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 11 | 0x5dfd9c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 12 | 0x5dfda8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x5dfda8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x5dfda8 | (ram, 0x9beda0, 4) = copy((ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4) | inferred |
| 15 | 0x5dfda8 | (ram, 0x9bef58, 4) = copy((ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4) | inferred |
| 16 | 0x5dfda8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 17 | 0x5dfda8 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 18 | 0x5dfda8 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 19 | 0x5dfda8 | (ram, 0x9beda0, 4) = copy((ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4) | inferred |
| 20 | 0x5dfda8 | (ram, 0x9bef58, 4) = copy((ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4) | inferred |
| 21 | 0x5dfda8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 22 | 0x5dfda8 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 23 | 0x5dfda8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x5dfdb4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 25 | 0x5dfdb4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x34, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x34, 4) | inferred |
| 26 | 0x5dfdb4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x34, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x34, 4) | inferred |
| 27 | 0x5dfdb4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x34, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x34, 4) | inferred |
| 28 | 0x5dfdb4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x34, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x34, 4) | inferred |
| 29 | 0x5dfdbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5dfdbc | if ((unique, 0x31600, 1)) goto (ram, 0x5dfdd0, 1) |  | (ram, 0x5dfdd0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x5dfdc8 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x5dfdc8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x3b, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x3b, 4) | inferred |
| 33 | 0x5dfdc8 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x3b, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x3b, 4) | inferred |
| 34 | 0x5dfdc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3b, 4) | inferred |
| 35 | 0x5dfdc8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x3b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x3b, 4) | inferred |
| 36 | 0x5dfdcc | if ((register, 0x4000, 1)) goto (ram, 0x5dfe5c, 1) |  | (ram, 0x5dfe5c, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x5dfdd0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 38 | 0x5dfdd0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x42, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x42, 4) | inferred |
| 39 | 0x5dfdd0 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0... | inferred |
| 40 | 0x5dfdd0 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x42, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x42, 4) | inferred |
| 41 | 0x5dfdd0 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0... | inferred |
| 42 | 0x5dfdd0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x42, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x42, 4) | inferred |
| 43 | 0x5dfdd0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 44 | 0x5dfdd0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x42, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x42, 4) | inferred |
| 45 | 0x5dfdd0 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 46 | 0x5dfdd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 47 | 0x5dfdd8 | if ((register, 0x108, 1)) goto (ram, 0x5dfdf4, 1) |  | (ram, 0x5dfdf4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5dfde4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 49 | 0x5dfde4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x53, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x53, 4) | inferred |
| 50 | 0x5dfde4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x53, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x53, 4) | inferred |
| 51 | 0x5dfde4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x53, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x53, 4) | inferred |
| 52 | 0x5dfde4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x53, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x53, 4) | inferred |
| 53 | 0x5dfde8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5dfde8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfdf4, 1) |  | (ram, 0x5dfdf4, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5dfdec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5dfdec | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 57 | 0x5dfdec | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (const, 0x2, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x2, 8) | exact |
| 58 | 0x5dfdec | (unique, 0x1000016c, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000e3, 8) | inferred |
| 59 | 0x5dfdec | (unique, 0xbc00, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8) | inferred |
| 60 | 0x5dfdf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b9, 1), (const, 0x0, 1) | inferred |
| 61 | 0x5dfdf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dfd98, 1) |  | (ram, 0x5dfd98, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x5dfdf0 | (unique, 0x100000b8, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000b8, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 63 | 0x5dfdf0 | (unique, 0x100000b9, 1) = int_and((unique, 0x100000b8, 1), (const, 0x1, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000b8, 1), (const, 0x1, 1) | inferred |
| 64 | 0x5dfdf4 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 65 | 0x5dfdf4 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 66 | 0x5dfdf4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 67 | 0x5dfdf4 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 68 | 0x5dfdf4 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 69 | 0x5dfdf4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x5dfdf4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x5dfdf8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 72 | 0x5dfdf8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x62, 4) | inferred |
| 73 | 0x5dfdf8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x62, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x62, 4) | inferred |
| 74 | 0x5dfdf8 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x62, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x62, 4) | inferred |
| 75 | 0x5dfdf8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x62, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x62, 4) | inferred |
| 76 | 0x5dfdf8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x62, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x62, 4) | inferred |
| 77 | 0x5dfdfc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x5dfdfc | if ((unique, 0x31500, 1)) goto (ram, 0x5dfe0c, 1) |  | (ram, 0x5dfe0c, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x5dfe00 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 80 | 0x5dfe00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x66, 4) | inferred |
| 81 | 0x5dfe00 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x66, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x66, 4) | inferred |
| 82 | 0x5dfe00 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x66, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x66, 4) | inferred |
| 83 | 0x5dfe00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x66, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x66, 4) | inferred |
| 84 | 0x5dfe00 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x66, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x66, 4) | inferred |
| 85 | 0x5dfe04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 86 | 0x5dfe08 | if ((register, 0x108, 1)) goto (ram, 0x5dfe90, 1) |  | (ram, 0x5dfe90, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5dfe0c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 88 | 0x5dfe0c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 89 | 0x5dfe0c | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 90 | 0x5dfe0c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 91 | 0x5dfe0c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 92 | 0x5dfe10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 93 | 0x5dfe18 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const,... | inferred |
| 94 | 0x5dfe18 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7d, 4) | inferred |
| 95 | 0x5dfe18 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7d, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7d, 4) | inferred |
| 96 | 0x5dfe18 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x7d, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x7d, 4) | inferred |
| 97 | 0x5dfe18 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7d, 4) | inferred |
| 98 | 0x5dfe18 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x7d, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x7d, 4) | inferred |
| 99 | 0x5dfe1c | if ((register, 0x4000, 1)) goto (ram, 0x5dfd98, 1) |  | (ram, 0x5dfd98, 1), (register, 0x4000, 1) | inferred |
| 100 | 0x5dfe20 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5dfe20 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfe3c, 1) |  | (ram, 0x5dfe3c, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5dfe2c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8) | inferred |
| 103 | 0x5dfe2c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | inferred |
| 104 | 0x5dfe2c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x88, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x88, 4) | inferred |
| 105 | 0x5dfe2c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x88, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x88, 4) | inferred |
| 106 | 0x5dfe2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x88, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x88, 4) | inferred |
| 107 | 0x5dfe2c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x88, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x88, 4) | inferred |
| 108 | 0x5dfe30 | if ((unique, 0x100000bf, 1)) goto (ram, 0x5dfe3c, 1) |  | (ram, 0x5dfe3c, 1), (unique, 0x100000bf, 1) | inferred |
| 109 | 0x5dfe30 | (unique, 0x100000bf, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000bf, 1) | (register, 0x4000, 1) | inferred |
| 110 | 0x5dfe38 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 111 | 0x5dfe38 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x91, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x91, 4) | inferred |
| 112 | 0x5dfe38 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x91, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x91, 4) | inferred |
| 113 | 0x5dfe38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x91, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x91, 4) | inferred |
| 114 | 0x5dfe38 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x91, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x91, 4) | inferred |
| 115 | 0x5dfe3c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 116 | 0x5dfe3c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 117 | 0x5dfe3c | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 118 | 0x5dfe3c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 119 | 0x5dfe3c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 120 | 0x5dfe44 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 121 | 0x5dfe4c | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffdc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 122 | 0x5dfe50 | (register, 0x108, 1) = int_equal((ram, 0x9beda0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beda0, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5dfe54 | if ((register, 0x108, 1)) goto (ram, 0x5dfe58, 1) |  | (ram, 0x5dfe58, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5dfe54 | (unique, 0x10000154, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000154, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 125 | 0x5dfe54 | (unique, 0x10000158, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000158, 4) | (register, 0x5020, 4) | inferred |
| 126 | 0x5dfe5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x5dfe5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 128 | 0x5dfe60 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 129 | 0x5dfe64 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 130 | 0x5dfe68 | if ((register, 0x105, 1)) goto (ram, 0x5dfd98, 1) |  | (ram, 0x5dfd98, 1), (register, 0x105, 1) | inferred |
| 131 | 0x5dfe78 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5dfe78 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfdd0, 1) |  | (ram, 0x5dfdd0, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x5dfe7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x5dfe7c | (unique, 0xc000, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (ram, 0xcdc818, 8), (const, 0x738, 8) | inferred |
| 135 | 0x5dfe80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 136 | 0x5dfe84 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 137 | 0x5dfe88 | if ((register, 0x105, 1)) goto (ram, 0x5dfd98, 1) |  | (ram, 0x5dfd98, 1), (register, 0x105, 1) | inferred |
| 138 | 0x5dfe90 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 139 | 0x5dfe90 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4) | inferred |
| 140 | 0x5dfe90 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xbf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xbf, 4) | inferred |
| 141 | 0x5dfe90 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xbf, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xbf, 4) | inferred |
| 142 | 0x5dfe90 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbf, 4) | inferred |
| 143 | 0x5dfe90 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xbf, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xbf, 4) | inferred |
| 144 | 0x5dfe94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 145 | 0x5dfe98 | if ((register, 0x108, 1)) goto (ram, 0x5dfd98, 1) |  | (ram, 0x5dfd98, 1), (register, 0x108, 1) | inferred |
| 146 | 0x5dfea4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8) | inferred |
| 147 | 0x5dfea4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xcf, 4) | inferred |
| 148 | 0x5dfea4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xcf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xcf, 4) | inferred |
| 149 | 0x5dfea4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xcf, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xcf, 4) | inferred |
| 150 | 0x5dfea4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcf, 4) | inferred |
| 151 | 0x5dfea4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xcf, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xcf, 4) | inferred |
| 152 | 0x5dfea8 | if ((register, 0x4000, 1)) goto (ram, 0x5dfebc, 1) |  | (ram, 0x5dfebc, 1), (register, 0x4000, 1) | inferred |
| 153 | 0x5dfeb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 154 | 0x5dfeb8 | (ram, 0x32c260, 8)((const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const,... | inferred |
| 155 | 0x5dfeb8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xdf, 4) | inferred |
| 156 | 0x5dfeb8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xdf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xdf, 4) | inferred |
| 157 | 0x5dfeb8 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xdf, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xdf, 4) | inferred |
| 158 | 0x5dfeb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdf, 4) | inferred |
| 159 | 0x5dfeb8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xdf, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xdf, 4) | inferred |
| 160 | 0x5dfebc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 161 | 0x5dfebc | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 162 | 0x5dfebc | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 163 | 0x5dfebc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 164 | 0x5dfebc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 165 | 0x5dfec4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x24, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | inferred |
| 166 | 0x5dfec4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe3, 4) | inferred |
| 167 | 0x5dfec4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xe3, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xe3, 4) | inferred |
| 168 | 0x5dfec4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xe3, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xe3, 4) | inferred |
| 169 | 0x5dfec4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe3, 4) | inferred |
| 170 | 0x5dfec4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe3, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe3, 4) | inferred |
| 171 | 0x5dfec8 | if ((register, 0x4000, 1)) goto (ram, 0x5dfedc, 1) |  | (ram, 0x5dfedc, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x5dfed4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 173 | 0x5dfed4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xec, 4) | inferred |
| 174 | 0x5dfed4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xec, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xec, 4) | inferred |
| 175 | 0x5dfed4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xec, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xec, 4) | inferred |
| 176 | 0x5dfed4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xec, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xec, 4) | inferred |
| 177 | 0x5dfed4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xec, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xec, 4) | inferred |
| 178 | 0x5dfed8 | if ((register, 0x4000, 1)) goto (ram, 0x5dff08, 1) |  | (ram, 0x5dff08, 1), (register, 0x4000, 1) | inferred |
| 179 | 0x5dfedc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 180 | 0x5dfedc | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 181 | 0x5dfedc | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 182 | 0x5dfedc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 183 | 0x5dfedc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 184 | 0x5dfee0 | (VARIABLE, 0x0, 8) = (ram, 0x5dfb9c, 8)((const, 0x1, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8) | inferred |
| 185 | 0x5dfee0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 186 | 0x5dfee0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4) | inferred |
| 187 | 0x5dfee0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xf4, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xf4, 4) | inferred |
| 188 | 0x5dfee0 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xf4, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xf4, 4) | inferred |
| 189 | 0x5dfee0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf4, 4) | inferred |
| 190 | 0x5dfee0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xf4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xf4, 4) | inferred |
| 191 | 0x5dfeec | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 192 | 0x5dfef0 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 193 | 0x5dfef8 | (register, 0x108, 1) = int_equal((ram, 0x9beda0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beda0, 4), (const, 0x0, 4) | inferred |
| 194 | 0x5dfefc | if ((register, 0x108, 1)) goto (ram, 0x5dff00, 1) |  | (ram, 0x5dff00, 1), (register, 0x108, 1) | inferred |
| 195 | 0x5dfefc | (unique, 0x10000164, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000164, 4) | (register, 0x5040, 4) | inferred |
| 196 | 0x5dfefc | (unique, 0x10000168, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000168, 4) | (register, 0x5020, 4) | inferred |
| 197 | 0x5dff00 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffdc, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffdc, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x5dff00 | (register, 0x5020, 4) = phi((unique, 0x10000164, 4), (unique, 0x10000168, 4)) | (register, 0x5020, 4) | (unique, 0x10000164, 4), (unique, 0x10000168, 4) | inferred |
| 199 | 0x5dff04 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5dff04 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 201 | 0x5dff04 | (stack, 0xffffffffffffffdc, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x5dff08 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 203 | 0x5dff08 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 204 | 0x5dff08 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 205 | 0x5dff08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 206 | 0x5dff08 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 207 | 0x5dff14 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 208 | 0x5dff20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x5dff20 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 210 | 0x5dff20 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x178, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000cb, 8), (const, 0x178, 8) | inferred |
| 211 | 0x5dff20 | (unique, 0x10000140, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000140, 8) | (unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 212 | 0x5dff20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000140, 8), (const, 0xe, 8) | inferred |
| 213 | 0x5dff24 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x41, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x41, 2) | inferred |
| 214 | 0x5dff28 | if ((register, 0x108, 1)) goto (ram, 0x5dff34, 1) |  | (ram, 0x5dff34, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5dff2c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 216 | 0x5dff30 | if ((register, 0x108, 1)) goto (ram, 0x5dff54, 1) |  | (ram, 0x5dff54, 1), (register, 0x108, 1) | inferred |
| 217 | 0x5dff3c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8) | inferred |
| 218 | 0x5dff3c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x14c, 4) | inferred |
| 219 | 0x5dff3c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x14c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x14c, 4) | inferred |
| 220 | 0x5dff3c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x14c, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x14c, 4) | inferred |
| 221 | 0x5dff3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14c, 4) | inferred |
| 222 | 0x5dff3c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x14c, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x14c, 4) | inferred |
| 223 | 0x5dff40 | if ((register, 0x4000, 1)) goto (ram, 0x5dff54, 1) |  | (ram, 0x5dff54, 1), (register, 0x4000, 1) | inferred |
| 224 | 0x5dff48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 225 | 0x5dff50 | (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 226 | 0x5dff50 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x15c, 4) | inferred |
| 227 | 0x5dff50 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x15c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x15c, 4) | inferred |
| 228 | 0x5dff50 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x15c, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x15c, 4) | inferred |
| 229 | 0x5dff50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15c, 4) | inferred |
| 230 | 0x5dff50 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x15c, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x15c, 4) | inferred |
| 231 | 0x5dff54 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 232 | 0x5dff54 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 233 | 0x5dff54 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 234 | 0x5dff54 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 235 | 0x5dff54 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 236 | 0x5dff6c | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 237 | 0x5dff78 | (register, 0x5020, 4) = int2float((ram, 0x9bef58, 4)) | (register, 0x5020, 4) | (ram, 0x9bef58, 4) | inferred |
| 238 | 0x5dff7c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 239 | 0x5dff80 | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffdc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 240 | 0x5dff84 | (register, 0x108, 1) = int_equal((ram, 0x9beda0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beda0, 4), (const, 0x0, 4) | inferred |
| 241 | 0x5dff88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 242 | 0x5dff8c | if ((register, 0x108, 1)) goto (ram, 0x5dff90, 1) |  | (ram, 0x5dff90, 1), (register, 0x108, 1) | inferred |
| 243 | 0x5dff8c | (unique, 0x1000015c, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x1000015c, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 244 | 0x5dff8c | (unique, 0x10000160, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000160, 4) | (register, 0x5020, 4) | inferred |
| 245 | 0x5dff90 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x5dff90 | (register, 0x5020, 4) = phi((unique, 0x1000015c, 4), (unique, 0x10000160, 4)) | (register, 0x5020, 4) | (unique, 0x1000015c, 4), (unique, 0x10000160, 4) | inferred |
| 247 | 0x5dff90 | (unique, 0x10000150, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000150, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x5dff94 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x5dff94 | (register, 0x5000, 4) = phi((unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x10000158, 4)) | (register, 0x5000, 4) | (unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique, 0x100001... | inferred |
| 250 | 0x5dff94 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x5dff94 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 252 | 0x5dff94 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 253 | 0x5dff94 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 254 | 0x5dff94 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfd78\n0x5dfd94"]
    BB1["Block 1\n0x5dfdac\n0x5dfdbc"]
    BB2["Block 2\n0x5dfdc0\n0x5dfdcc"]
    BB3["Block 3\n0x5dfe5c\n0x5dfe68"]
    BB4["Block 4\n0x5dfe6c\n0x5dfe78"]
    BB5["Block 5\n0x5dfe7c\n0x5dfe88"]
    BB6["Block 6\n0x5dfdd0\n0x5dfdd8"]
    BB7["Block 7\n0x5dfddc\n0x5dfde8"]
    BB8["Block 8\n0x5dfdec\n0x5dfdf0"]
    BB9["Block 9\n0x5dfdf4\n0x5dfdfc"]
    BB10["Block 10\n0x5dfe00\n0x5dfe08"]
    BB11["Block 11\n0x5dfe0c\n0x5dfe1c"]
    BB12["Block 12\n0x5dfe20\n0x5dfe20"]
    BB13["Block 13\n0x5dfe24\n0x5dfe30"]
    BB14["Block 14\n0x5dfe34\n0x5dfe38"]
    BB15["Block 15\n0x5dfe3c\n0x5dfe54"]
    BB16["Block 16\n0x5dfe54\n0x5dfe54"]
    BB17["Block 17\n0x5dfe90\n0x5dfe98"]
    BB18["Block 18\n0x5dfe9c\n0x5dfea8"]
    BB19["Block 19\n0x5dfeac\n0x5dfeb8"]
    BB20["Block 20\n0x5dfebc\n0x5dfec8"]
    BB21["Block 21\n0x5dfecc\n0x5dfed8"]
    BB22["Block 22\n0x5dfedc\n0x5dfefc"]
    BB23["Block 23\n0x5dfefc\n0x5dfefc"]
    BB24["Block 24\n0x5dff00\n0x5dff04"]
    BB25["Block 25\n0x5dff08\n0x5dff28"]
    BB26["Block 26\n0x5dff2c\n0x5dff30"]
    BB27["Block 27\n0x5dff34\n0x5dff40"]
    BB28["Block 28\n0x5dff44\n0x5dff50"]
    BB29["Block 29\n0x5dff54\n0x5dff8c"]
    BB30["Block 30\n0x5dff8c\n0x5dff8c"]
    BB31["Block 31\n0x5dff90\n0x5dff90"]
    BB32["Block 32\n0x5dfd9c\n0x5dff98"]
    BB33["Block 33\n0x5dfd98\n0x5dfda8"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dfd78 | 0x5dfd94 | 0 | 2 |
| 1 | 0x5dfdac | 0x5dfdbc | 1 | 2 |
| 2 | 0x5dfdc0 | 0x5dfdcc | 1 | 2 |
| 3 | 0x5dfe5c | 0x5dfe68 | 1 | 2 |
| 4 | 0x5dfe6c | 0x5dfe78 | 1 | 2 |
| 5 | 0x5dfe7c | 0x5dfe88 | 1 | 2 |
| 6 | 0x5dfdd0 | 0x5dfdd8 | 4 | 2 |
| 7 | 0x5dfddc | 0x5dfde8 | 1 | 2 |
| 8 | 0x5dfdec | 0x5dfdf0 | 1 | 2 |
| 9 | 0x5dfdf4 | 0x5dfdfc | 3 | 2 |
| 10 | 0x5dfe00 | 0x5dfe08 | 1 | 2 |
| 11 | 0x5dfe0c | 0x5dfe1c | 2 | 2 |
| 12 | 0x5dfe20 | 0x5dfe20 | 1 | 2 |
| 13 | 0x5dfe24 | 0x5dfe30 | 1 | 2 |
| 14 | 0x5dfe34 | 0x5dfe38 | 1 | 1 |
| 15 | 0x5dfe3c | 0x5dfe54 | 3 | 2 |
| 16 | 0x5dfe54 | 0x5dfe54 | 1 | 1 |
| 17 | 0x5dfe90 | 0x5dfe98 | 1 | 2 |
| 18 | 0x5dfe9c | 0x5dfea8 | 1 | 2 |
| 19 | 0x5dfeac | 0x5dfeb8 | 1 | 1 |
| 20 | 0x5dfebc | 0x5dfec8 | 2 | 2 |
| 21 | 0x5dfecc | 0x5dfed8 | 1 | 2 |
| 22 | 0x5dfedc | 0x5dfefc | 2 | 2 |
| 23 | 0x5dfefc | 0x5dfefc | 1 | 1 |
| 24 | 0x5dff00 | 0x5dff04 | 2 | 1 |
| 25 | 0x5dff08 | 0x5dff28 | 2 | 2 |
| 26 | 0x5dff2c | 0x5dff30 | 1 | 2 |
| 27 | 0x5dff34 | 0x5dff40 | 2 | 2 |
| 28 | 0x5dff44 | 0x5dff50 | 1 | 1 |
| 29 | 0x5dff54 | 0x5dff8c | 3 | 2 |
| 30 | 0x5dff8c | 0x5dff8c | 1 | 1 |
| 31 | 0x5dff90 | 0x5dff90 | 2 | 1 |
| 32 | 0x5dfd9c | 0x5dff98 | 3 | 0 |
| 33 | 0x5dfd98 | 0x5dfda8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfd78\n0x5dfd97"]
    BB1["Block 1\n0x5dfd98\n0x5dfd9b"]
    BB2["Block 2\n0x5dfd9c\n0x5dfdab"]
    BB3["Block 3\n0x5dfdac\n0x5dfdbf"]
    BB4["Block 4\n0x5dfdc0\n0x5dfdcf"]
    BB5["Block 5\n0x5dfdd0\n0x5dfddb"]
    BB6["Block 6\n0x5dfddc\n0x5dfdeb"]
    BB7["Block 7\n0x5dfdec\n0x5dfdf3"]
    BB8["Block 8\n0x5dfdf4\n0x5dfdff"]
    BB9["Block 9\n0x5dfe00\n0x5dfe0b"]
    BB10["Block 10\n0x5dfe0c\n0x5dfe1f"]
    BB11["Block 11\n0x5dfe20\n0x5dfe23"]
    BB12["Block 12\n0x5dfe24\n0x5dfe33"]
    BB13["Block 13\n0x5dfe34\n0x5dfe3b"]
    BB14["Block 14\n0x5dfe3c\n0x5dfe5b"]
    BB15["Block 15\n0x5dfe5c\n0x5dfe6b"]
    BB16["Block 16\n0x5dfe6c\n0x5dfe7b"]
    BB17["Block 17\n0x5dfe7c\n0x5dfe8b"]
    BB18["Block 18\n0x5dfe8c\n0x5dfe8f"]
    BB19["Block 19\n0x5dfe90\n0x5dfe9b"]
    BB20["Block 20\n0x5dfe9c\n0x5dfeab"]
    BB21["Block 21\n0x5dfeac\n0x5dfebb"]
    BB22["Block 22\n0x5dfebc\n0x5dfecb"]
    BB23["Block 23\n0x5dfecc\n0x5dfedb"]
    BB24["Block 24\n0x5dfedc\n0x5dff07"]
    BB25["Block 25\n0x5dff08\n0x5dff2b"]
    BB26["Block 26\n0x5dff2c\n0x5dff33"]
    BB27["Block 27\n0x5dff34\n0x5dff43"]
    BB28["Block 28\n0x5dff44\n0x5dff53"]
    BB29["Block 29\n0x5dff54\n0x5dff93"]
    BB30["Block 30\n0x5dff94\n0x5dff9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB30
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dfd78 | 0x5dfd97 | 8 |
| 1 | 0x5dfd98 | 0x5dfd9b | 1 |
| 2 | 0x5dfd9c | 0x5dfdab | 4 |
| 3 | 0x5dfdac | 0x5dfdbf | 5 |
| 4 | 0x5dfdc0 | 0x5dfdcf | 4 |
| 5 | 0x5dfdd0 | 0x5dfddb | 3 |
| 6 | 0x5dfddc | 0x5dfdeb | 4 |
| 7 | 0x5dfdec | 0x5dfdf3 | 2 |
| 8 | 0x5dfdf4 | 0x5dfdff | 3 |
| 9 | 0x5dfe00 | 0x5dfe0b | 3 |
| 10 | 0x5dfe0c | 0x5dfe1f | 5 |
| 11 | 0x5dfe20 | 0x5dfe23 | 1 |
| 12 | 0x5dfe24 | 0x5dfe33 | 4 |
| 13 | 0x5dfe34 | 0x5dfe3b | 2 |
| 14 | 0x5dfe3c | 0x5dfe5b | 8 |
| 15 | 0x5dfe5c | 0x5dfe6b | 4 |
| 16 | 0x5dfe6c | 0x5dfe7b | 4 |
| 17 | 0x5dfe7c | 0x5dfe8b | 4 |
| 18 | 0x5dfe8c | 0x5dfe8f | 1 |
| 19 | 0x5dfe90 | 0x5dfe9b | 3 |
| 20 | 0x5dfe9c | 0x5dfeab | 4 |
| 21 | 0x5dfeac | 0x5dfebb | 4 |
| 22 | 0x5dfebc | 0x5dfecb | 4 |
| 23 | 0x5dfecc | 0x5dfedb | 4 |
| 24 | 0x5dfedc | 0x5dff07 | 11 |
| 25 | 0x5dff08 | 0x5dff2b | 9 |
| 26 | 0x5dff2c | 0x5dff33 | 2 |
| 27 | 0x5dff34 | 0x5dff43 | 4 |
| 28 | 0x5dff44 | 0x5dff53 | 4 |
| 29 | 0x5dff54 | 0x5dff93 | 16 |
| 30 | 0x5dff94 | 0x5dff9b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |
| 9 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pbTouchInputY | bool * |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x5dfb9c, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |

## Call Graph

```mermaid
flowchart LR
    AimWeaponUpDown["AimWeaponUpDown"]
    AimWeaponUpDown_caller["AimWeaponUpDown"]
    AimWeaponUpDown_caller --> AimWeaponUpDown
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AimWeaponUpDown -->|"call"| FindPlayerVehicle_callee
    IsPassenger_callee["IsPassenger"]
    AimWeaponUpDown -->|"call"| IsPassenger_callee
    GetInputType_callee["GetInputType"]
    AimWeaponUpDown -->|"call"| GetInputType_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AimWeaponUpDown -->|"call"| FindPlayerVehicle_callee
    GetInputType_callee["GetInputType"]
    AimWeaponUpDown -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    AimWeaponUpDown -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    AimWeaponUpDown -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    AimWeaponUpDown -->|"call"| IsPressed_callee
    GetInputType_callee["GetInputType"]
    AimWeaponUpDown -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    AimWeaponUpDown -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    AimWeaponUpDown -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    AimWeaponUpDown -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    AimWeaponUpDown -->|"call"| IsPressed_callee
    GetFreeAimAssistance_callee["GetFreeAimAssistance"]
    AimWeaponUpDown -->|"call"| GetFreeAimAssistance_callee
    IsPressed_callee["IsPressed"]
    AimWeaponUpDown -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    AimWeaponUpDown -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AimWeaponUpDown` | `CPad` | `0x31d7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dfdb4` | No | Yes | FindPlayerVehicle |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x5dfdc8` | No | Yes | IsPassenger |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfdd0` | No | Yes | GetInputType |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dfde4` | No | Yes | FindPlayerVehicle |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfdf8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfe00` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dfe18` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfe2c` | No | Yes | IsPressed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfe90` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfea4` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dfeb8` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfec4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfed4` | No | Yes | IsPressed |
| `GetFreeAimAssistance` | `CPad` | `0x5dfb9c` | `0x5dfee0` | No | No |  |
| `IsPressed` | `CHID` | `0x326690` | `0x5dff3c` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dff50` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fca0` | — | — | DATA | No | Yes |
| `0x31d7ec` | CPad::AimWeaponUpDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878cf0` | — | — | INDIRECTION | No | Yes |
| `0x8d1440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::AimWeaponUpDown | CPad | WRITE | Yes | Yes |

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

