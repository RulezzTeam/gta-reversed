# Function: `AimWeaponLeftRight`

> **Qualified Name:** `CPad::AimWeaponLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df9a0` |
| **Signature** | `float AimWeaponLeftRight(CPad * this, CPed * pPed, bool * pbTouchInputX)` |
| **Return Type** | `float` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x5df9a0` .. `0x5dfb9b` |

## Function Metadata

**Comment:**

Pad.cpp:4019
DWARF DIE: a16540
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float AimWeaponLeftRight(CPad * this, CPed * pPed, bool * pbTouchInputX)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df9a0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: float AimWeaponLeftRight(CPad * this, CPed * pPed, bool * pbTouchInputX)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetFreeAimAssistance @ 0x5dfb9c | CPad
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
 * TYPE: float | float
 * TYPE: bool * | bool
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: HIDInputType | HIDInputType
 * TYPE: short | short
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:4019
   DWARF DIE: a16540
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float AimWeaponLeftRight(CPad * this, CPed * pPed, bool *
   pbTouchInputX) */

float __thiscall CPad::AimWeaponLeftRight(CPad *this,CPed *pPed,bool *pbTouchInputX)

{
  short sVar1;
  bool bVar2;
  HIDInputType HVar3;
  CVehicle *pCVar4;
  float fVar5;
  float fVar6;
  CVector2D CVar7;
  CVector2D local_38;
  
                    /* Unresolved local var: CVector2D vecTouch@[???] */
  fVar5 = 0.0;
  fVar6 = 0.0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * playerVehicle@[???] */
                    /* Begin: inline bool IsFlyingRCVehicle(CPad * this) */
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: int nVehicleType@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if (((this->DisablePlayerControls == 0) &&
      (((pCVar4 = FindPlayerVehicle(-1,false), fVar6 = fVar5, pCVar4 == (CVehicle *)0x0 ||
        (bVar2 = CVehicle::IsPassenger(pCVar4,pPed), bVar2)) ||
       ((1 < pCVar4->m_vehicleType - 3U &&
        ((CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0 ||
         (1 < (CWorld::Players[0].pRemoteVehicle)->m_vehicleType - 3U)))))))) &&
     ((HVar3 = CHID::GetInputType(), HVar3 != HID_INPUT_TYPE_JOYPAD ||
      ((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)0x0 ||
       ((*(byte *)((long)&pCVar4->hFlagsLocal + 2) >> 1 & 1) == 0)))))) {
    local_38.x = 0.0;
    local_38.y = 0.0;
    HVar3 = CHID::GetInputType();
    if ((HVar3 == HID_INPUT_TYPE_TOUCH) ||
       (HVar3 = CHID::GetInputType(), HVar3 == HID_INPUT_TYPE_KEYBOARD)) {
      bVar2 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_38,1);
      fVar6 = 0.0;
      if (bVar2) {
        if ((pbTouchInputX != (bool *)0x0) &&
           (bVar2 = CHID::IsPressed(HID_MAPPING_LOOK_X,(float *)0x0), !bVar2)) {
          *pbTouchInputX = true;
        }
        fVar6 = local_38.x;
      }
    }
    else {
      HVar3 = CHID::GetInputType();
      fVar6 = 0.0;
      if (HVar3 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fSensitivity@[???] */
        bVar2 = CHID::IsPressed(HID_MAPPING_LOOK_X,(float *)0x0);
        if (bVar2) {
          CTouchInterface::IsTouched(WIDGET_LOOK,&local_38,1);
        }
        bVar2 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0);
        if ((bVar2) || (bVar2 = CHID::IsPressed(HID_MAPPING_ATTACK,(float *)0x0), bVar2)) {
          CVar7 = GetFreeAimAssistance((CPad *)0x1,pPed);
          local_38.x = local_38.x + CVar7.x;
        }
        sVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
        if (((sVar1 == 0x41) || (sVar1 == 0x37)) &&
           (bVar2 = CHID::IsPressed(HID_MAPPING_PED_MOVE_X,(float *)0x0), bVar2)) {
          CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_38,1);
        }
                    /* Begin: inline int32 Get(MobileSetting setting) */
        fVar6 = local_38.x * ((float)MobileSettings::settings[0x19].value / 100.0 + 0.3);
      }
    }
  }
  return fVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df9b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df9b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df9c4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5df9c4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5df9c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x5df9c8` | **CBRANCH** | `` | `(ram, 0x5df9e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5df9c8` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 7 | `0x5df9cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000195, 4), (unique, 0x1000017d...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5df9cc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5df9cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5df9cc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5df9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x5df9e4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 13 | `0x5df9e4` | **COPY** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4)` | Direct copy/assignment of a value |
| 14 | `0x5df9e4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 15 | `0x5df9e4` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 16 | `0x5df9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 17 | `0x5df9f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5df9f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5df9f0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5df9f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5df9f8` | **CBRANCH** | `` | `(ram, 0x5dfa0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5df9f8` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 23 | `0x5dfa04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x5dfa04` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5dfa04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dfa04` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5dfa08` | **CBRANCH** | `` | `(ram, 0x5dfa84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5dfa0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 29 | `0x5dfa0c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dfa0c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5dfa0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5dfa0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5dfa0c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5dfa0c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5dfa10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5dfa14` | **CBRANCH** | `` | `(ram, 0x5dfa30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dfa20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 38 | `0x5dfa20` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dfa20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dfa20` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dfa24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x5dfa24` | **CBRANCH** | `` | `(ram, 0x5dfa30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dfa28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x5dfa28` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dfa28` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x2, 8)` | Integer addition |
| 46 | `0x5dfa28` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 47 | `0x5dfa28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 48 | `0x5dfa2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x5dfa2c` | **CBRANCH** | `` | `(ram, 0x5df9cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5dfa2c` | **INT_RIGHT** | `(unique, 0x100000e0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x5dfa2c` | **INT_AND** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x5dfa30` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5dfa30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5dfa30` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5dfa30` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 56 | `0x5dfa30` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x5dfa30` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x5dfa34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 59 | `0x5dfa34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5dfa34` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5dfa34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dfa34` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5dfa38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x5dfa38` | **CBRANCH** | `` | `(ram, 0x5dfa48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5dfa3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 66 | `0x5dfa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5dfa3c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5dfa3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5dfa3c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5dfa40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 71 | `0x5dfa44` | **CBRANCH** | `` | `(ram, 0x5dfab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5dfa48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dfa48` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5dfa48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5dfa48` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5dfa4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5dfa54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 78 | `0x5dfa54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5dfa54` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5dfa54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dfa54` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dfa58` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x5dfa5c` | **CBRANCH** | `` | `(ram, 0x5df9cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5dfa5c` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 85 | `0x5dfa60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5dfa60` | **CBRANCH** | `` | `(ram, 0x5dfa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5dfa6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8)` | Direct function call |
| 88 | `0x5dfa6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5dfa6c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5dfa6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5dfa6c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5dfa70` | **CBRANCH** | `` | `(ram, 0x5dfa7c, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5dfa70` | **BOOL_NEGATE** | `(unique, 0x100000e7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 94 | `0x5dfa78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x5dfa78` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5dfa78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5dfa78` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5dfa7c` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x5dfa7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5dfa7c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5dfa7c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5dfa7c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5dfa80` | **BRANCH** | `` | `(ram, 0x5df9cc, 1)` | Unconditional jump to target address |
| 104 | `0x5dfa80` | **COPY** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 105 | `0x5dfa84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x5dfa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5dfa88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 108 | `0x5dfa8c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 109 | `0x5dfa90` | **CBRANCH** | `` | `(ram, 0x5df9cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5dfaa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x5dfaa0` | **CBRANCH** | `` | `(ram, 0x5dfa0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5dfaa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x5dfaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcdc818, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5dfaa8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 115 | `0x5dfaac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 116 | `0x5dfab0` | **CBRANCH** | `` | `(ram, 0x5df9cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5dfab8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 118 | `0x5dfab8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5dfab8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5dfab8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5dfab8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5dfabc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 123 | `0x5dfac0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x5dfac4` | **CBRANCH** | `` | `(ram, 0x5df9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5dfac4` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 126 | `0x5dfad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8)` | Direct function call |
| 127 | `0x5dfad0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5dfad0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5dfad0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5dfad0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5dfad4` | **CBRANCH** | `` | `(ram, 0x5dfae8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5dfadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5dfae4` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 134 | `0x5dfae4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5dfae4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5dfae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5dfae4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5dfae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5dfae8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5dfae8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5dfae8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5dfaf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 143 | `0x5dfaf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5dfaf0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5dfaf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5dfaf0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5dfaf4` | **CBRANCH** | `` | `(ram, 0x5dfb08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5dfb00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 149 | `0x5dfb00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5dfb00` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5dfb00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5dfb00` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5dfb04` | **CBRANCH** | `` | `(ram, 0x5dfb1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5dfb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5dfb08` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5dfb08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5dfb08` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5dfb0c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8)` | Direct function call |
| 159 | `0x5dfb0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5dfb0c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5dfb0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5dfb0c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5dfb10` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x5dfb14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| 165 | `0x5dfb14` | **SUBPIECE** | `(unique, 0x100000d0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x5dfb18` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x5dfb18` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 168 | `0x5dfb18` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 169 | `0x5dfb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5dfb1c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5dfb1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5dfb1c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5dfb28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x5dfb34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 175 | `0x5dfb34` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5dfb34` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000f0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5dfb34` | **PTRADD** | `(unique, 0x10000165, 8)` | `(unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5dfb34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000165, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5dfb38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| 180 | `0x5dfb3c` | **CBRANCH** | `` | `(ram, 0x5dfb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5dfb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| 182 | `0x5dfb44` | **CBRANCH** | `` | `(ram, 0x5dfb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5dfb50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 184 | `0x5dfb50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5dfb50` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5dfb50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5dfb50` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5dfb54` | **CBRANCH** | `` | `(ram, 0x5dfb68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5dfb5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5dfb64` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 191 | `0x5dfb64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5dfb64` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5dfb64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5dfb64` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5dfb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5dfb68` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5dfb68` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5dfb68` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5dfb78` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5dfb88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9bef30, 4)` | P-code operation |
| 201 | `0x5dfb8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 202 | `0x5dfb90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 203 | `0x5dfb94` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x5dfb98` | **BRANCH** | `` | `(ram, 0x5df9cc, 1)` | Unconditional jump to target address |
| 205 | `0x5dfb98` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1685 | 1973 | 288 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1685 | 1703 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1686 | 1703 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1695 | 1703 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1695 | 1702 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1696 | 1702 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1676 | 1702 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1687 | 1688 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1688 | 1701 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1689 | 1701 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1690 | 1701 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1690 | 1699 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1691 | 1700 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1692 | 1699 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1677 | 1692 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1680 | 1700 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1693 | 1700 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1693 | 1697 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1694 | 1697 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1678 | 1697 | 19 |
| CVar7 | (VARIABLE, 0x0, 8) | ? | — | 243 | 1657 | 1414 |
| fVar6 | (unique, 0x10000175, 4) | ? | — | 1622 | 1977 | 355 |
| fVar6 | (unique, 0x1000017d, 4) | ? | — | 1622 | 1979 | 357 |
| fVar6 | (unique, 0x10000181, 4) | ? | — | 1622 | 1980 | 358 |
| fVar6 | (unique, 0x10000185, 4) | ? | — | 1622 | 1981 | 359 |
| fVar6 | (unique, 0x10000189, 4) | ? | — | 1622 | 1982 | 360 |
| fVar6 | (unique, 0x10000195, 4) | ? | — | 1622 | 1985 | 363 |
| fVar6 | (register, 0x5100, 4) | ? | — | 1024 | 1622 | 598 |
| pbTouchInputX | (register, 0x4010, 8) | ? | — | 157 | 173 | 16 |
| fVar5 | (register, 0x5100, 4) | ? | — | 1621 | 1985 | 364 |
| pPed | (register, 0x4008, 8) | ? | — | 79 | 243 | 164 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 72 | 1958 | 1886 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 103 | 1955 | 1852 |
| HVar3 | (register, 0x4000, 4) | ? | — | 86 | 92 | 6 |
| HVar3 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| HVar3 | (register, 0x4000, 4) | ? | — | 122 | 128 | 6 |
| HVar3 | (register, 0x4000, 4) | ? | — | 182 | 188 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 145 | 156 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 164 | 1861 | 1697 |
| bVar2 | (register, 0x4000, 1) | ? | — | 206 | 211 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 226 | 231 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 235 | 240 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 267 | 285 | 18 |
| this | (register, 0x4000, 8) | ? | — | 1954 | 1954 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pbTouchInputX | bool * | 1 |
| pPed | CPed * | 1 |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfa48 | INDIRECT@0x5dfa54 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfa7c | SUBPIECE@0x5dfa7c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfae8 | INDIRECT@0x5dfaf0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfb08 | INDIRECT@0x5dfb0c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfb1c | INDIRECT@0x5dfb50, MULTIEQUAL@0x5dfb68 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5dfb68 | SUBPIECE@0x5dfb78 |
| fVar6 | (register, 0x5100, 4) | 0x5df9cc | COPY@0x5df9e4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 107

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df9a0 | — |
| block_1 | BlockNode | B1 | 0x5df9e8 | — |
| block_2 | BlockNode | B2 | 0x5df9fc | — |
| block_3 | BlockNode | B3 | 0x5dfa84 | — |
| block_4 | BlockNode | B4 | 0x5dfa94 | — |
| block_5 | BlockNode | B5 | 0x5dfaa4 | — |
| block_6 | BlockNode | B6 | 0x5dfa0c | — |
| block_7 | BlockNode | B7 | 0x5dfa18 | — |
| block_8 | BlockNode | B8 | 0x5dfa28 | — |
| block_9 | BlockNode | B9 | 0x5dfa30 | — |
| block_10 | BlockNode | B10 | 0x5dfa3c | — |
| block_11 | BlockNode | B11 | 0x5dfa48 | — |
| block_12 | BlockNode | B12 | 0x5dfa60 | — |
| block_13 | BlockNode | B13 | 0x5dfa64 | — |
| block_14 | BlockNode | B14 | 0x5dfa74 | — |
| block_15 | BlockNode | B15 | 0x5dfa7c | — |
| block_16 | BlockNode | B16 | 0x5dfab8 | — |
| block_17 | BlockNode | B17 | 0x5dfac8 | — |
| block_18 | BlockNode | B18 | 0x5dfad8 | — |
| block_19 | BlockNode | B19 | 0x5dfae8 | — |
| block_20 | BlockNode | B20 | 0x5dfaf8 | — |
| block_21 | BlockNode | B21 | 0x5dfb08 | — |
| block_22 | BlockNode | B22 | 0x5dfb1c | — |
| block_23 | BlockNode | B23 | 0x5dfb40 | — |
| block_24 | BlockNode | B24 | 0x5dfb48 | — |
| block_25 | BlockNode | B25 | 0x5dfb58 | — |
| block_26 | BlockNode | B26 | 0x5dfb68 | — |
| block_27 | BlockNode | B27 | 0x5df9cc | — |
| stmt_0 | StmtNode | load | 0x5df9b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df9b8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df9c4 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5df9c4 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df9c8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5df9c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5df9e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df9c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000175, 4) (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df9cc | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (unique, 0x10000175, 4), (unique, 0x10000195, 4), (uniq... | — | — |
| stmt_16 | StmtNode | assignment | 0x5df9cc | 8 |
| expr_17 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x5df9cc | 9 |
| expr_19 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_20 | StmtNode | assignment | 0x5df9cc | 10 |
| expr_21 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_22 | StmtNode | return | 0x5df9e4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df9e4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df9e4 | 13 |
| expr_27 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5df9e4 | 14 |
| expr_29 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df9e4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5df9f0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_34 | StmtNode | assignment | 0x5df9f0 | 17 |
| expr_35 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df9f0 | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df9f0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df9f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5df9f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x5dfa0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df9f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000195, 4) (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5dfa04 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x5dfa04 | 24 |
| expr_49 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dfa04 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dfa04 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5dfa08 | 27 |
| expr_55 | ExprNode | None (ram, 0x5dfa84, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5dfa0c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dfa0c | 29 |
| expr_59 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dfa0c | 30 |
| expr_61 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)... | — | — |
| stmt_62 | StmtNode | assignment | 0x5dfa0c | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dfa0c | 32 |
| expr_65 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_66 | StmtNode | assignment | 0x5dfa0c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dfa0c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x5dfa10 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5dfa14 | 36 |
| expr_73 | ExprNode | None (ram, 0x5dfa30, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5dfa20 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_76 | StmtNode | assignment | 0x5dfa20 | 38 |
| expr_77 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dfa20 | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dfa20 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dfa24 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5dfa24 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dfa30, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x5dfa28 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dfa28 | 44 |
| expr_89 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dfa28 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dfa28 | 46 |
| expr_93 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000108, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dfa28 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dfa2c | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e1, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x5dfa2c | 49 |
| expr_99 | ExprNode | None (ram, 0x5df9cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dfa2c | 50 |
| expr_101 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dfa2c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000e0, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dfa30 | 52 |
| expr_105 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dfa30 | 53 |
| expr_107 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dfa30 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dfa30 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5dfa30 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dfa30 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5dfa34 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dfa34 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dfa34 | 60 |
| expr_121 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dfa34 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dfa34 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dfa38 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5dfa38 | 64 |
| expr_129 | ExprNode | None (ram, 0x5dfa48, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x5dfa3c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dfa3c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dfa3c | 67 |
| expr_135 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dfa3c | 68 |
| expr_137 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dfa3c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dfa40 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5dfa44 | 71 |
| expr_143 | ExprNode | None (ram, 0x5dfab8, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dfa48 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5dfa48 | 73 |
| expr_147 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dfa48 | 74 |
| expr_149 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dfa48 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dfa4c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5dfa54 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700,... | — | — |
| stmt_156 | StmtNode | assignment | 0x5dfa54 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dfa54 | 79 |
| expr_159 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dfa54 | 80 |
| expr_161 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dfa54 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x91, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dfa58 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5dfa5c | 83 |
| expr_167 | ExprNode | None (ram, 0x5df9cc, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dfa5c | 84 |
| expr_169 | ExprNode | (unique, 0x1000017d, 4) (register, 0x5100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dfa60 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5dfa60 | 86 |
| expr_173 | ExprNode | None (ram, 0x5dfa7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x5dfa6c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dfa6c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dfa6c | 89 |
| expr_179 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dfa6c | 90 |
| expr_181 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dfa6c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xa4, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5dfa70 | 92 |
| expr_185 | ExprNode | None (ram, 0x5dfa7c, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dfa70 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e7, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | store | 0x5dfa78 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dfa78 | 95 |
| expr_191 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dfa78 | 96 |
| expr_193 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dfa78 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xad, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dfa7c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dfa7c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5dfa7c | 100 |
| expr_201 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5dfa7c | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dfa7c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5dfa80 | 103 |
| expr_207 | ExprNode | None (ram, 0x5df9cc, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dfa80 | 104 |
| expr_209 | ExprNode | (unique, 0x10000181, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_210 | StmtNode | load | 0x5dfa84 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dfa84 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5dfa88 | 107 |
| expr_215 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dfa8c | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5dfa90 | 109 |
| expr_219 | ExprNode | None (ram, 0x5df9cc, 1), (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dfaa0 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5dfaa0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5dfa0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5dfaa4 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dfaa4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (ram, 0xcdc818, 8), (const, 0x738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dfaa8 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dfaac | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5dfab0 | 116 |
| expr_233 | ExprNode | None (ram, 0x5df9cc, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | call | 0x5dfab8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dfab8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dfab8 | 119 |
| expr_239 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xb6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dfab8 | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5dfab8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xb6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dfabc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dfac0 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5dfac4 | 124 |
| expr_249 | ExprNode | None (ram, 0x5df9cc, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dfac4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000185, 4) (register, 0x5100, 4) | — | — |
| stmt_252 | StmtNode | call | 0x5dfad0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dfad0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5dfad0 | 128 |
| expr_257 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xce, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5dfad0 | 129 |
| expr_259 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xce, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dfad0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xce, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5dfad4 | 131 |
| expr_263 | ExprNode | None (ram, 0x5dfae8, 1), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dfadc | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5dfae4 | 133 |
| expr_267 | ExprNode | None (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dfae4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dfae4 | 135 |
| expr_271 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xde, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dfae4 | 136 |
| expr_273 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xde, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5dfae4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xde, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dfae8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5dfae8 | 139 |
| expr_279 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dfae8 | 140 |
| expr_281 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5dfae8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5dfaf0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dfaf0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dfaf0 | 144 |
| expr_289 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xe2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dfaf0 | 145 |
| expr_291 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5dfaf0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xe2, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5dfaf4 | 147 |
| expr_295 | ExprNode | None (ram, 0x5dfb08, 1), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5dfb00 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5dfb00 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5dfb00 | 150 |
| expr_301 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xeb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dfb00 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xeb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5dfb00 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xeb, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5dfb04 | 153 |
| expr_307 | ExprNode | None (ram, 0x5dfb1c, 1), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5dfb08 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5dfb08 | 155 |
| expr_311 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5dfb08 | 156 |
| expr_313 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dfb08 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5dfb0c | 158 |
| expr_317 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5dfb0c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5dfb0c | 160 |
| expr_321 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0xf3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5dfb0c | 161 |
| expr_323 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5dfb0c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0xf3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5dfb10 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5dfb14 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5dfb14 | 165 |
| expr_331 | ExprNode | (unique, 0x100000d0, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5dfb18 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5dfb18 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x5dfb18 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5dfb1c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x5dfb1c | 170 |
| expr_341 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5dfb1c | 171 |
| expr_343 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5dfb1c | 172 |
| expr_345 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5dfb28 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_348 | StmtNode | load | 0x5dfb34 | 174 |
| expr_349 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5dfb34 | 175 |
| expr_351 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5dfb34 | 176 |
| expr_353 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000f0, 8), (const, 0x178, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5dfb34 | 177 |
| expr_355 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000150, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x5dfb34 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000165, 8), (const, 0xe, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5dfb38 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x41, 2) | — | — |
| stmt_360 | StmtNode | branch | 0x5dfb3c | 180 |
| expr_361 | ExprNode | None (ram, 0x5dfb48, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5dfb40 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_364 | StmtNode | branch | 0x5dfb44 | 182 |
| expr_365 | ExprNode | None (ram, 0x5dfb68, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | call | 0x5dfb50 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5dfb50 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x129, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5dfb50 | 185 |
| expr_371 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x129, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5dfb50 | 186 |
| expr_373 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x129, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5dfb50 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x129, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x5dfb54 | 188 |
| expr_377 | ExprNode | None (ram, 0x5dfb68, 1), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5dfb5c | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5dfb64 | 190 |
| expr_381 | ExprNode | None (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5dfb64 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x139, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5dfb64 | 192 |
| expr_385 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x139, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5dfb64 | 193 |
| expr_387 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x139, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5dfb64 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x139, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5dfb68 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x5dfb68 | 196 |
| expr_393 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5dfb68 | 197 |
| expr_395 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5dfb68 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5dfb78 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5dfb88 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0x9bef30, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5dfb8c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5dfb90 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5dfb94 | 203 |
| expr_407 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5dfb98 | 204 |
| expr_409 | ExprNode | None (ram, 0x5df9cc, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5dfb98 | 205 |
| expr_411 | ExprNode | (unique, 0x10000189, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df9b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df9b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df9c4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5df9c4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5df9c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x5df9c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5df9e8, 1) |  | (ram, 0x5df9e8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5df9c8 | (unique, 0x10000175, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000175, 4) | (register, 0x5100, 4) | inferred |
| 7 | 0x5df9cc | (register, 0x5100, 4) = phi((unique, 0x10000175, 4), (unique, 0x10000195, 4), (unique, 0x1000017d, 4), (unique, 0x10000181, 4), (unique, 0x10000185, 4), (unique, 0x10000189, 4), (unique, 0x10000195, 4), (unique, 0x10000195, 4)) | (register, 0x5100, 4) | (unique, 0x10000175, 4), (unique, 0x10000195, 4), (unique, 0x100001... | inferred |
| 8 | 0x5df9cc | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0... | inferred |
| 9 | 0x5df9cc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 10 | 0x5df9cc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 11 | 0x5df9e4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x5df9e4 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 13 | 0x5df9e4 | (ram, 0x9bef30, 4) = copy((ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4) | inferred |
| 14 | 0x5df9e4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 15 | 0x5df9e4 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 16 | 0x5df9f0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 17 | 0x5df9f0 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x48, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x48, 4) | inferred |
| 18 | 0x5df9f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x48, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x48, 4) | inferred |
| 19 | 0x5df9f0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x48, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x48, 4) | inferred |
| 20 | 0x5df9f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5df9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfa0c, 1) |  | (ram, 0x5dfa0c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5df9f8 | (unique, 0x10000195, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000195, 4) | (register, 0x5100, 4) | inferred |
| 23 | 0x5dfa04 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x5dfa04 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x4f, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x4f, 4) | inferred |
| 25 | 0x5dfa04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4f, 4) | inferred |
| 26 | 0x5dfa04 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x4f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x4f, 4) | inferred |
| 27 | 0x5dfa08 | if ((register, 0x4000, 1)) goto (ram, 0x5dfa84, 1) |  | (ram, 0x5dfa84, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x5dfa0c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 29 | 0x5dfa0c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x56, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x56, 4) | inferred |
| 30 | 0x5dfa0c | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0... | inferred |
| 31 | 0x5dfa0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 32 | 0x5dfa0c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 33 | 0x5dfa0c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x56, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x56, 4) | inferred |
| 34 | 0x5dfa0c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 35 | 0x5dfa10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 36 | 0x5dfa14 | if ((register, 0x108, 1)) goto (ram, 0x5dfa30, 1) |  | (ram, 0x5dfa30, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5dfa20 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 38 | 0x5dfa20 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x67, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x67, 4) | inferred |
| 39 | 0x5dfa20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x67, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x67, 4) | inferred |
| 40 | 0x5dfa20 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x67, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x67, 4) | inferred |
| 41 | 0x5dfa24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5dfa24 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfa30, 1) |  | (ram, 0x5dfa30, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x5dfa28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x5dfa28 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 45 | 0x5dfa28 | (unique, 0x100001a1, 8) = (unique, 0x10000199, 8) + (const, 0x2, 8) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x2, 8) | exact |
| 46 | 0x5dfa28 | (unique, 0x10000199, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000108, 8) | inferred |
| 47 | 0x5dfa28 | (unique, 0xbc00, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a1, 8) | inferred |
| 48 | 0x5dfa2c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e1, 1), (const, 0x0, 1) | inferred |
| 49 | 0x5dfa2c | if ((unique, 0x30c00, 1)) goto (ram, 0x5df9cc, 1) |  | (ram, 0x5df9cc, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x5dfa2c | (unique, 0x100000e0, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000e0, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 51 | 0x5dfa2c | (unique, 0x100000e1, 1) = int_and((unique, 0x100000e0, 1), (const, 0x1, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000e0, 1), (const, 0x1, 1) | inferred |
| 52 | 0x5dfa30 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 53 | 0x5dfa30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 54 | 0x5dfa30 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 55 | 0x5dfa30 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 56 | 0x5dfa30 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x5dfa30 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x5dfa34 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 59 | 0x5dfa34 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | inferred |
| 60 | 0x5dfa34 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x76, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x76, 4) | inferred |
| 61 | 0x5dfa34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x76, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x76, 4) | inferred |
| 62 | 0x5dfa34 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x76, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x76, 4) | inferred |
| 63 | 0x5dfa38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5dfa38 | if ((unique, 0x31500, 1)) goto (ram, 0x5dfa48, 1) |  | (ram, 0x5dfa48, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x5dfa3c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 66 | 0x5dfa3c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | inferred |
| 67 | 0x5dfa3c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x7a, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x7a, 4) | inferred |
| 68 | 0x5dfa3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a, 4) | inferred |
| 69 | 0x5dfa3c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x7a, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x7a, 4) | inferred |
| 70 | 0x5dfa40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 71 | 0x5dfa44 | if ((register, 0x108, 1)) goto (ram, 0x5dfab8, 1) |  | (ram, 0x5dfab8, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5dfa48 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 73 | 0x5dfa48 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 74 | 0x5dfa48 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 75 | 0x5dfa48 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 76 | 0x5dfa4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 77 | 0x5dfa54 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const,... | inferred |
| 78 | 0x5dfa54 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x91, 4) | inferred |
| 79 | 0x5dfa54 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x91, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x91, 4) | inferred |
| 80 | 0x5dfa54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x91, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x91, 4) | inferred |
| 81 | 0x5dfa54 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x91, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x91, 4) | inferred |
| 82 | 0x5dfa58 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x5dfa5c | if ((register, 0x4000, 1)) goto (ram, 0x5df9cc, 1) |  | (ram, 0x5df9cc, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x5dfa5c | (unique, 0x1000017d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000017d, 4) | (register, 0x5100, 4) | inferred |
| 85 | 0x5dfa60 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5dfa60 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfa7c, 1) |  | (ram, 0x5dfa7c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x5dfa6c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8) | inferred |
| 88 | 0x5dfa6c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | inferred |
| 89 | 0x5dfa6c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xa4, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xa4, 4) | inferred |
| 90 | 0x5dfa6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa4, 4) | inferred |
| 91 | 0x5dfa6c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xa4, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xa4, 4) | inferred |
| 92 | 0x5dfa70 | if ((unique, 0x100000e7, 1)) goto (ram, 0x5dfa7c, 1) |  | (ram, 0x5dfa7c, 1), (unique, 0x100000e7, 1) | inferred |
| 93 | 0x5dfa70 | (unique, 0x100000e7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e7, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x5dfa78 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 95 | 0x5dfa78 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xad, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xad, 4) | inferred |
| 96 | 0x5dfa78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xad, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xad, 4) | inferred |
| 97 | 0x5dfa78 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xad, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xad, 4) | inferred |
| 98 | 0x5dfa7c | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5dfa7c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 100 | 0x5dfa7c | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 101 | 0x5dfa7c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 102 | 0x5dfa7c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 103 | 0x5dfa80 | branch((ram, 0x5df9cc, 1)) |  | (ram, 0x5df9cc, 1) | inferred |
| 104 | 0x5dfa80 | (unique, 0x10000181, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000181, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 105 | 0x5dfa84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x5dfa84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 107 | 0x5dfa88 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 108 | 0x5dfa8c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 109 | 0x5dfa90 | if ((register, 0x105, 1)) goto (ram, 0x5df9cc, 1) |  | (ram, 0x5df9cc, 1), (register, 0x105, 1) | inferred |
| 110 | 0x5dfaa0 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5dfaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dfa0c, 1) |  | (ram, 0x5dfa0c, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x5dfaa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x5dfaa4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (ram, 0xcdc818, 8), (const, 0x738, 8) | inferred |
| 114 | 0x5dfaa8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 115 | 0x5dfaac | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 116 | 0x5dfab0 | if ((register, 0x105, 1)) goto (ram, 0x5df9cc, 1) |  | (ram, 0x5df9cc, 1), (register, 0x105, 1) | inferred |
| 117 | 0x5dfab8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 118 | 0x5dfab8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 119 | 0x5dfab8 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xb6, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xb6, 4) | inferred |
| 120 | 0x5dfab8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb6, 4) | inferred |
| 121 | 0x5dfab8 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xb6, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xb6, 4) | inferred |
| 122 | 0x5dfabc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 123 | 0x5dfac0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x5dfac4 | if ((register, 0x108, 1)) goto (ram, 0x5df9cc, 1) |  | (ram, 0x5df9cc, 1), (register, 0x108, 1) | inferred |
| 125 | 0x5dfac4 | (unique, 0x10000185, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000185, 4) | (register, 0x5100, 4) | inferred |
| 126 | 0x5dfad0 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8) | inferred |
| 127 | 0x5dfad0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | inferred |
| 128 | 0x5dfad0 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xce, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xce, 4) | inferred |
| 129 | 0x5dfad0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xce, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xce, 4) | inferred |
| 130 | 0x5dfad0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xce, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xce, 4) | inferred |
| 131 | 0x5dfad4 | if ((register, 0x4000, 1)) goto (ram, 0x5dfae8, 1) |  | (ram, 0x5dfae8, 1), (register, 0x4000, 1) | inferred |
| 132 | 0x5dfadc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 133 | 0x5dfae4 | (ram, 0x32c260, 8)((const, 0xaf, 4), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const,... | inferred |
| 134 | 0x5dfae4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 135 | 0x5dfae4 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xde, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xde, 4) | inferred |
| 136 | 0x5dfae4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xde, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xde, 4) | inferred |
| 137 | 0x5dfae4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xde, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xde, 4) | inferred |
| 138 | 0x5dfae8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 139 | 0x5dfae8 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 140 | 0x5dfae8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 141 | 0x5dfae8 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 142 | 0x5dfaf0 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x24, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8) | inferred |
| 143 | 0x5dfaf0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | inferred |
| 144 | 0x5dfaf0 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xe2, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xe2, 4) | inferred |
| 145 | 0x5dfaf0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe2, 4) | inferred |
| 146 | 0x5dfaf0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xe2, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xe2, 4) | inferred |
| 147 | 0x5dfaf4 | if ((register, 0x4000, 1)) goto (ram, 0x5dfb08, 1) |  | (ram, 0x5dfb08, 1), (register, 0x4000, 1) | inferred |
| 148 | 0x5dfb00 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 149 | 0x5dfb00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | inferred |
| 150 | 0x5dfb00 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xeb, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xeb, 4) | inferred |
| 151 | 0x5dfb00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xeb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xeb, 4) | inferred |
| 152 | 0x5dfb00 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xeb, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xeb, 4) | inferred |
| 153 | 0x5dfb04 | if ((register, 0x4000, 1)) goto (ram, 0x5dfb1c, 1) |  | (ram, 0x5dfb1c, 1), (register, 0x4000, 1) | inferred |
| 154 | 0x5dfb08 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 155 | 0x5dfb08 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 156 | 0x5dfb08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 157 | 0x5dfb08 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 158 | 0x5dfb0c | (VARIABLE, 0x0, 8) = (ram, 0x5dfb9c, 8)((const, 0x1, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x5dfb9c, 8), (const, 0x1, 8), (register, 0x4008, 8) | inferred |
| 159 | 0x5dfb0c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | inferred |
| 160 | 0x5dfb0c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xf3, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xf3, 4) | inferred |
| 161 | 0x5dfb0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf3, 4) | inferred |
| 162 | 0x5dfb0c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0xf3, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0xf3, 4) | inferred |
| 163 | 0x5dfb10 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5dfb14 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (unique, 0x100000d0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x100000d0, 4) | inferred |
| 165 | 0x5dfb14 | (unique, 0x100000d0, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5dfb18 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 167 | 0x5dfb18 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 168 | 0x5dfb18 | (stack, 0xffffffffffffffc8, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4) | inferred |
| 169 | 0x5dfb1c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 170 | 0x5dfb1c | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 171 | 0x5dfb1c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 172 | 0x5dfb1c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 173 | 0x5dfb28 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 174 | 0x5dfb34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 175 | 0x5dfb34 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 176 | 0x5dfb34 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x178, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000f0, 8), (const, 0x178, 8) | inferred |
| 177 | 0x5dfb34 | (unique, 0x10000165, 8) = ptradd((unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 178 | 0x5dfb34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000165, 8), (const, 0xe, 8) | inferred |
| 179 | 0x5dfb38 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x41, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x41, 2) | inferred |
| 180 | 0x5dfb3c | if ((register, 0x108, 1)) goto (ram, 0x5dfb48, 1) |  | (ram, 0x5dfb48, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5dfb40 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 182 | 0x5dfb44 | if ((register, 0x108, 1)) goto (ram, 0x5dfb68, 1) |  | (ram, 0x5dfb68, 1), (register, 0x108, 1) | inferred |
| 183 | 0x5dfb50 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x1e, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 184 | 0x5dfb50 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x129, 4) | inferred |
| 185 | 0x5dfb50 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x129, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x129, 4) | inferred |
| 186 | 0x5dfb50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x129, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x129, 4) | inferred |
| 187 | 0x5dfb50 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x129, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x129, 4) | inferred |
| 188 | 0x5dfb54 | if ((register, 0x4000, 1)) goto (ram, 0x5dfb68, 1) |  | (ram, 0x5dfb68, 1), (register, 0x4000, 1) | inferred |
| 189 | 0x5dfb5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 190 | 0x5dfb64 | (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 191 | 0x5dfb64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x139, 4) | inferred |
| 192 | 0x5dfb64 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x139, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x139, 4) | inferred |
| 193 | 0x5dfb64 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x139, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x139, 4) | inferred |
| 194 | 0x5dfb64 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x139, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x139, 4) | inferred |
| 195 | 0x5dfb68 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 196 | 0x5dfb68 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 197 | 0x5dfb68 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 198 | 0x5dfb68 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 199 | 0x5dfb78 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5dfb88 | (register, 0x5000, 4) = int2float((ram, 0x9bef30, 4)) | (register, 0x5000, 4) | (ram, 0x9bef30, 4) | inferred |
| 201 | 0x5dfb8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 202 | 0x5dfb90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 203 | 0x5dfb94 | (register, 0x5100, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x5dfb98 | branch((ram, 0x5df9cc, 1)) |  | (ram, 0x5df9cc, 1) | inferred |
| 205 | 0x5dfb98 | (unique, 0x10000189, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000189, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5df9a0\n0x5df9c8"]
    BB1["Block 1\n0x5df9e8\n0x5df9f8"]
    BB2["Block 2\n0x5df9fc\n0x5dfa08"]
    BB3["Block 3\n0x5dfa84\n0x5dfa90"]
    BB4["Block 4\n0x5dfa94\n0x5dfaa0"]
    BB5["Block 5\n0x5dfaa4\n0x5dfab0"]
    BB6["Block 6\n0x5dfa0c\n0x5dfa14"]
    BB7["Block 7\n0x5dfa18\n0x5dfa24"]
    BB8["Block 8\n0x5dfa28\n0x5dfa2c"]
    BB9["Block 9\n0x5dfa30\n0x5dfa38"]
    BB10["Block 10\n0x5dfa3c\n0x5dfa44"]
    BB11["Block 11\n0x5dfa48\n0x5dfa5c"]
    BB12["Block 12\n0x5dfa60\n0x5dfa60"]
    BB13["Block 13\n0x5dfa64\n0x5dfa70"]
    BB14["Block 14\n0x5dfa74\n0x5dfa78"]
    BB15["Block 15\n0x5dfa7c\n0x5dfa80"]
    BB16["Block 16\n0x5dfab8\n0x5dfac4"]
    BB17["Block 17\n0x5dfac8\n0x5dfad4"]
    BB18["Block 18\n0x5dfad8\n0x5dfae4"]
    BB19["Block 19\n0x5dfae8\n0x5dfaf4"]
    BB20["Block 20\n0x5dfaf8\n0x5dfb04"]
    BB21["Block 21\n0x5dfb08\n0x5dfb18"]
    BB22["Block 22\n0x5dfb1c\n0x5dfb3c"]
    BB23["Block 23\n0x5dfb40\n0x5dfb44"]
    BB24["Block 24\n0x5dfb48\n0x5dfb54"]
    BB25["Block 25\n0x5dfb58\n0x5dfb64"]
    BB26["Block 26\n0x5dfb68\n0x5dfb98"]
    BB27["Block 27\n0x5df9cc\n0x5df9e4"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df9a0 | 0x5df9c8 | 0 | 2 |
| 1 | 0x5df9e8 | 0x5df9f8 | 1 | 2 |
| 2 | 0x5df9fc | 0x5dfa08 | 1 | 2 |
| 3 | 0x5dfa84 | 0x5dfa90 | 1 | 2 |
| 4 | 0x5dfa94 | 0x5dfaa0 | 1 | 2 |
| 5 | 0x5dfaa4 | 0x5dfab0 | 1 | 2 |
| 6 | 0x5dfa0c | 0x5dfa14 | 4 | 2 |
| 7 | 0x5dfa18 | 0x5dfa24 | 1 | 2 |
| 8 | 0x5dfa28 | 0x5dfa2c | 1 | 2 |
| 9 | 0x5dfa30 | 0x5dfa38 | 3 | 2 |
| 10 | 0x5dfa3c | 0x5dfa44 | 1 | 2 |
| 11 | 0x5dfa48 | 0x5dfa5c | 2 | 2 |
| 12 | 0x5dfa60 | 0x5dfa60 | 1 | 2 |
| 13 | 0x5dfa64 | 0x5dfa70 | 1 | 2 |
| 14 | 0x5dfa74 | 0x5dfa78 | 1 | 1 |
| 15 | 0x5dfa7c | 0x5dfa80 | 3 | 1 |
| 16 | 0x5dfab8 | 0x5dfac4 | 1 | 2 |
| 17 | 0x5dfac8 | 0x5dfad4 | 1 | 2 |
| 18 | 0x5dfad8 | 0x5dfae4 | 1 | 1 |
| 19 | 0x5dfae8 | 0x5dfaf4 | 2 | 2 |
| 20 | 0x5dfaf8 | 0x5dfb04 | 1 | 2 |
| 21 | 0x5dfb08 | 0x5dfb18 | 2 | 1 |
| 22 | 0x5dfb1c | 0x5dfb3c | 2 | 2 |
| 23 | 0x5dfb40 | 0x5dfb44 | 1 | 2 |
| 24 | 0x5dfb48 | 0x5dfb54 | 2 | 2 |
| 25 | 0x5dfb58 | 0x5dfb64 | 1 | 1 |
| 26 | 0x5dfb68 | 0x5dfb98 | 3 | 1 |
| 27 | 0x5df9cc | 0x5df9e4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5df9a0\n0x5df9cb"]
    BB1["Block 1\n0x5df9cc\n0x5df9e7"]
    BB2["Block 2\n0x5df9e8\n0x5df9fb"]
    BB3["Block 3\n0x5df9fc\n0x5dfa0b"]
    BB4["Block 4\n0x5dfa0c\n0x5dfa17"]
    BB5["Block 5\n0x5dfa18\n0x5dfa27"]
    BB6["Block 6\n0x5dfa28\n0x5dfa2f"]
    BB7["Block 7\n0x5dfa30\n0x5dfa3b"]
    BB8["Block 8\n0x5dfa3c\n0x5dfa47"]
    BB9["Block 9\n0x5dfa48\n0x5dfa5f"]
    BB10["Block 10\n0x5dfa60\n0x5dfa63"]
    BB11["Block 11\n0x5dfa64\n0x5dfa73"]
    BB12["Block 12\n0x5dfa74\n0x5dfa7b"]
    BB13["Block 13\n0x5dfa7c\n0x5dfa83"]
    BB14["Block 14\n0x5dfa84\n0x5dfa93"]
    BB15["Block 15\n0x5dfa94\n0x5dfaa3"]
    BB16["Block 16\n0x5dfaa4\n0x5dfab3"]
    BB17["Block 17\n0x5dfab4\n0x5dfab7"]
    BB18["Block 18\n0x5dfab8\n0x5dfac7"]
    BB19["Block 19\n0x5dfac8\n0x5dfad7"]
    BB20["Block 20\n0x5dfad8\n0x5dfae7"]
    BB21["Block 21\n0x5dfae8\n0x5dfaf7"]
    BB22["Block 22\n0x5dfaf8\n0x5dfb07"]
    BB23["Block 23\n0x5dfb08\n0x5dfb1b"]
    BB24["Block 24\n0x5dfb1c\n0x5dfb3f"]
    BB25["Block 25\n0x5dfb40\n0x5dfb47"]
    BB26["Block 26\n0x5dfb48\n0x5dfb57"]
    BB27["Block 27\n0x5dfb58\n0x5dfb67"]
    BB28["Block 28\n0x5dfb68\n0x5dfb9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB4
    BB18 -->|"CONDITIONAL JUMP"| BB1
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
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df9a0 | 0x5df9cb | 11 |
| 1 | 0x5df9cc | 0x5df9e7 | 7 |
| 2 | 0x5df9e8 | 0x5df9fb | 5 |
| 3 | 0x5df9fc | 0x5dfa0b | 4 |
| 4 | 0x5dfa0c | 0x5dfa17 | 3 |
| 5 | 0x5dfa18 | 0x5dfa27 | 4 |
| 6 | 0x5dfa28 | 0x5dfa2f | 2 |
| 7 | 0x5dfa30 | 0x5dfa3b | 3 |
| 8 | 0x5dfa3c | 0x5dfa47 | 3 |
| 9 | 0x5dfa48 | 0x5dfa5f | 6 |
| 10 | 0x5dfa60 | 0x5dfa63 | 1 |
| 11 | 0x5dfa64 | 0x5dfa73 | 4 |
| 12 | 0x5dfa74 | 0x5dfa7b | 2 |
| 13 | 0x5dfa7c | 0x5dfa83 | 2 |
| 14 | 0x5dfa84 | 0x5dfa93 | 4 |
| 15 | 0x5dfa94 | 0x5dfaa3 | 4 |
| 16 | 0x5dfaa4 | 0x5dfab3 | 4 |
| 17 | 0x5dfab4 | 0x5dfab7 | 1 |
| 18 | 0x5dfab8 | 0x5dfac7 | 4 |
| 19 | 0x5dfac8 | 0x5dfad7 | 4 |
| 20 | 0x5dfad8 | 0x5dfae7 | 4 |
| 21 | 0x5dfae8 | 0x5dfaf7 | 4 |
| 22 | 0x5dfaf8 | 0x5dfb07 | 4 |
| 23 | 0x5dfb08 | 0x5dfb1b | 5 |
| 24 | 0x5dfb1c | 0x5dfb3f | 9 |
| 25 | 0x5dfb40 | 0x5dfb47 | 2 |
| 26 | 0x5dfb48 | 0x5dfb57 | 4 |
| 27 | 0x5dfb58 | 0x5dfb67 | 4 |
| 28 | 0x5dfb68 | 0x5dfb9b | 13 |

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
| 10 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 22 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pbTouchInputX | bool * |
| parameter | pPed | CPed * |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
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
    AimWeaponLeftRight["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller --> AimWeaponLeftRight
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AimWeaponLeftRight -->|"call"| FindPlayerVehicle_callee
    IsPassenger_callee["IsPassenger"]
    AimWeaponLeftRight -->|"call"| IsPassenger_callee
    GetInputType_callee["GetInputType"]
    AimWeaponLeftRight -->|"call"| GetInputType_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AimWeaponLeftRight -->|"call"| FindPlayerVehicle_callee
    GetInputType_callee["GetInputType"]
    AimWeaponLeftRight -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    AimWeaponLeftRight -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    AimWeaponLeftRight -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    AimWeaponLeftRight -->|"call"| IsPressed_callee
    GetInputType_callee["GetInputType"]
    AimWeaponLeftRight -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    AimWeaponLeftRight -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    AimWeaponLeftRight -->|"call"| IsTouched_callee
    IsPressed_callee["IsPressed"]
    AimWeaponLeftRight -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    AimWeaponLeftRight -->|"call"| IsPressed_callee
    GetFreeAimAssistance_callee["GetFreeAimAssistance"]
    AimWeaponLeftRight -->|"call"| GetFreeAimAssistance_callee
    IsPressed_callee["IsPressed"]
    AimWeaponLeftRight -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    AimWeaponLeftRight -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5df9f0` | No | Yes | FindPlayerVehicle |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x5dfa04` | No | Yes | IsPassenger |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfa0c` | No | Yes | GetInputType |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dfa20` | No | Yes | FindPlayerVehicle |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfa34` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfa3c` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dfa54` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfa6c` | No | Yes | IsPressed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dfab8` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfad0` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dfae4` | No | Yes | IsTouched |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfaf0` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfb00` | No | Yes | IsPressed |
| `GetFreeAimAssistance` | `CPad` | `0x5dfb9c` | `0x5dfb0c` | No | No |  |
| `IsPressed` | `CHID` | `0x326690` | `0x5dfb50` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dfb64` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945040` | — | — | DATA | No | Yes |
| `0x327f2c` | CPad::AimWeaponLeftRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ce0` | — | — | INDIRECTION | No | Yes |
| `0x8d13f0` | — | — | DATA | No | Yes |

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

