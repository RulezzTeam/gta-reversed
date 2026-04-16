# Function: `OnReleasedTouch`

> **Qualified Name:** `CWidgetRegionLook::OnReleasedTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481ac8` |
| **Signature** | `void OnReleasedTouch(CWidgetRegionLook * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x481ac8` .. `0x481bc3` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:168
DWARF DIE: 3df5d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnReleasedTouch(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481ac8
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void OnReleasedTouch(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: HandleTapToTarget @ 0x31aeb0 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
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
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: ePedState | ePedState
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:168
   DWARF DIE: 3df5d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnReleasedTouch(CWidgetRegionLook * this) */

void __thiscall CWidgetRegionLook::OnReleasedTouch(CWidgetRegionLook *this)

{
  ePedState eVar1;
  int nTouchIndex;
  CPlayerPed *this_00;
  CWeaponInfo *pCVar2;
  CVector2D CVar3;
  CVector2D CVar4;
  
  CVar3 = CTouchInterface::GetTouchPosition((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex)
  ;
  nTouchIndex = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((((ABS(CVar3.x - CWidget::m_vecTouchAnchor[nTouchIndex].x) < CWidget::SWIPE_DISTANCE) &&
       (CVar3 = CTouchInterface::GetTouchPosition(nTouchIndex),
       ABS(CVar3.y - CWidget::m_vecTouchAnchor
                     [(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex].y) <
       CWidget::SWIPE_DISTANCE)) && (this_00 = FindPlayerPed(-1), this_00 != (CPlayerPed *)0x0)) &&
     ((pCVar2 = CWeaponInfo::GetWeaponInfo
                          ((this_00->super_CPed).m_WeaponSlots
                           [(this_00->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01'),
      (pCVar2->m_nFlags & 1) != 0 &&
      ((eVar1 = (this_00->super_CPed).m_nPedState, eVar1 == PED_AIMGUN || (eVar1 == PED_IDLE)))))) {
    CVar3 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    CVar4 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
    CPlayerPed::HandleTapToTarget(this_00,CVar3.x,CVar4.y,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x481ae0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x481ae0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x481ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x481ae4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x481ae4` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x481ae8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x481ae8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x481ae8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x481ae8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x481ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x481afc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 12 | `0x481afc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x481afc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000069, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x481afc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x481b04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000003f, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 16 | `0x481b04` | **SUBPIECE** | `(unique, 0x1000003f, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x481b0c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 18 | `0x481b10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x9d8e88, 4)` | Floating-point less-than |
| 19 | `0x481b14` | **CBRANCH** | `` | `(ram, 0x481bb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x481b18` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 21 | `0x481b18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x481b18` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x481b1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x481b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x481b1c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x481b1c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x481b28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x481b28` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x481b28` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x481b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x481b2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x481b30` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 34 | `0x481b34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0x9d8e88, 4)` | Floating-point less-than |
| 35 | `0x481b38` | **CBRANCH** | `` | `(ram, 0x481bb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x481b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 37 | `0x481b40` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x481b48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x481b48` | **CBRANCH** | `` | `(ram, 0x481bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x481b4c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x481b4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x481b4c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x481b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x481b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 45 | `0x481b58` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x481b58` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d9, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x481b58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x481b58` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x481b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 50 | `0x481b5c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x481b60` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x481b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x481b64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005d, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x481b64` | **CBRANCH** | `` | `(ram, 0x481bb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x481b64` | **INT_AND** | `(unique, 0x1000005d, 1)` | `(unique, 0x100001e9, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x481b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x481b68` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x481b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x481b6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 60 | `0x481b70` | **CBRANCH** | `` | `(ram, 0x481b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x481b74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 62 | `0x481b78` | **CBRANCH** | `` | `(ram, 0x481bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x481b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x481b7c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x481b7c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x481b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x481b80` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 68 | `0x481b80` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x481b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x481b84` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x481b84` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x481b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x481b8c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 74 | `0x481b8c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x481b8c` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x481bac` | **CALL** | `` | `(ram, 0x31aeb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 77 | `0x481bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x481bac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x481bac` | **INDIRECT** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x481bac` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |
| 81 | `0x481bb0` | **MULTIEQUAL** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x481bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x481bc0` | **COPY** | `(ram, 0x9d8e88, 4)` | `(ram, 0x9d8e88, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 127 | 716 | 589 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 30 | 77 | 47 |
| CVar3 | (VARIABLE, 0x0, 8) | ? | — | 28 | 601 | 573 |
| CVar3 | (VARIABLE, 0x0, 8) | ? | — | 77 | 261 | 184 |
| CVar3 | (VARIABLE, 0x0, 8) | ? | — | 186 | 435 | 249 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 147 | 715 | 568 |
| CVar4 | (VARIABLE, 0x0, 8) | ? | — | 194 | 265 | 71 |
| this | (register, 0x4000, 8) | ? | — | 702 | 720 | 18 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 157 | 175 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481ac8 | — |
| block_1 | BlockNode | B1 | 0x481b18 | — |
| block_2 | BlockNode | B2 | 0x481b3c | — |
| block_3 | BlockNode | B3 | 0x481b4c | — |
| block_4 | BlockNode | B4 | 0x481b68 | — |
| block_5 | BlockNode | B5 | 0x481b74 | — |
| block_6 | BlockNode | B6 | 0x481b7c | — |
| block_7 | BlockNode | B7 | 0x481bb0 | — |
| stmt_0 | StmtNode | load | 0x481ae0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x481ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x481ae0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x481ae0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x481ae4 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x481ae4 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | load | 0x481ae8 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x481ae8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x481ae8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x481ae8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x481ae8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x84, 8) | — | — |
| stmt_22 | StmtNode | load | 0x481afc | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x481afc | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x481afc | 13 |
| expr_27 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000069, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x481afc | 14 |
| expr_29 | ExprNode | (unique, 0x10000151, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x481b04 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003f, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x481b04 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x481b0c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x481b10 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x481b14 | 19 |
| expr_39 | ExprNode | None (ram, 0x481bb0, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | call | 0x481b18 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x481b18 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x481b18 | 22 |
| expr_45 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | load | 0x481b1c | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x481b1c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x481b1c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x481b1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x481b1c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x84, 8) | — | — |
| stmt_56 | StmtNode | load | 0x481b28 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x481b28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x481b28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000071, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x481b28 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x481b2c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x481b30 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x481b34 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0x9d8e88, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x481b38 | 35 |
| expr_71 | ExprNode | None (ram, 0x481bb0, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | call | 0x481b40 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x481b40 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x7f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x481b48 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x481b48 | 39 |
| expr_79 | ExprNode | None (ram, 0x481bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x481b4c | 40 |
| expr_81 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x481b4c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x481b4c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x481b4c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x8dc, 8) | — | — |
| stmt_88 | StmtNode | load | 0x481b58 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x481b58 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x481b58 | 46 |
| expr_93 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d9, 8), (const, 0x730, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x481b58 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x481b58 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x481b5c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x481b5c | 50 |
| expr_101 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | load | 0x481b60 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e9, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x481b60 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x481b64 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005d, 1), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x481b64 | 54 |
| expr_109 | ExprNode | None (ram, 0x481bb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x481b64 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x100001e9, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | load | 0x481b68 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x481b68 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x481b68 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x54c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x481b6c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x481b70 | 60 |
| expr_121 | ExprNode | None (ram, 0x481b7c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x481b74 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x481b78 | 62 |
| expr_125 | ExprNode | None (ram, 0x481bb0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x481b7c | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x481b7c | 64 |
| expr_129 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x481b7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x481b7c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x84, 8) | — | — |
| stmt_134 | StmtNode | call | 0x481b80 | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x481b80 | 68 |
| expr_137 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xba, 4) | — | — |
| stmt_138 | StmtNode | load | 0x481b84 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x481b84 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x481b84 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x481b84 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x84, 8) | — | — |
| stmt_146 | StmtNode | call | 0x481b8c | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x481b8c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x481b8c | 75 |
| expr_151 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xc2, 4) | — | — |
| stmt_152 | StmtNode | call | 0x481bac | 76 |
| expr_153 | ExprNode | None (ram, 0x31aeb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_154 | StmtNode | return | 0x481bac | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x481bac | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x481bac | 79 |
| expr_159 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (const, 0xdd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x481bac | 80 |
| expr_161 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x481bb0 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)... | — | — |
| stmt_164 | StmtNode | return | 0x481bc0 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x481bc0 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8e88, 4) (ram, 0x9d8e88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x481ae0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x481ae0 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 3 | 0x481ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x84, 8) | inferred |
| 4 | 0x481ae4 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x481ae4 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x1c, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x481ae8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x481ae8 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x481ae8 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x481ae8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 10 | 0x481ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x84, 8) | inferred |
| 11 | 0x481afc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 12 | 0x481afc | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 13 | 0x481afc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000069, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x481afc | (unique, 0x10000151, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x481b04 | (register, 0x5000, 4) = float_sub((unique, 0x1000003f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x1000003f, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x481b04 | (unique, 0x1000003f, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x1000003f, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 17 | 0x481b0c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x481b10 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x9d8e88, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x9d8e88, 4) | inferred |
| 19 | 0x481b14 | if ((register, 0x100, 1)) goto (ram, 0x481bb0, 1) |  | (ram, 0x481bb0, 1), (register, 0x100, 1) | inferred |
| 20 | 0x481b18 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 21 | 0x481b18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 22 | 0x481b18 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x4d, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x481b1c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x481b1c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x481b1c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x481b1c | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 27 | 0x481b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x84, 8) | inferred |
| 28 | 0x481b28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x481b28 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 30 | 0x481b28 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x481b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 32 | 0x481b2c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x481b30 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x481b34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0x9d8e88, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0x9d8e88, 4) | inferred |
| 35 | 0x481b38 | if ((register, 0x100, 1)) goto (ram, 0x481bb0, 1) |  | (ram, 0x481bb0, 1), (register, 0x100, 1) | inferred |
| 36 | 0x481b40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 37 | 0x481b40 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x7f, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x7f, 4) | inferred |
| 38 | 0x481b48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x481b48 | if ((unique, 0x31600, 1)) goto (ram, 0x481bb0, 1) |  | (ram, 0x481bb0, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x481b4c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x481b4c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 42 | 0x481b4c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x481b4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x8dc, 8) | inferred |
| 44 | 0x481b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 45 | 0x481b58 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x481b58 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x730, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d9, 8), (const, 0x730, 8) | inferred |
| 47 | 0x481b58 | (unique, 0xc000, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 48 | 0x481b58 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x481b5c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 50 | 0x481b5c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0x93, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0x93, 4) | inferred |
| 51 | 0x481b60 | (unique, 0x100001e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e9, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x481b60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x481b64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005d, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000005d, 1), (const, 0x0, 4) | inferred |
| 54 | 0x481b64 | if ((unique, 0x30c00, 1)) goto (ram, 0x481bb0, 1) |  | (ram, 0x481bb0, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x481b64 | (unique, 0x1000005d, 1) = int_and((unique, 0x100001e9, 4), (const, 0x1, 4)) | (unique, 0x1000005d, 1) | (unique, 0x100001e9, 4), (const, 0x1, 4) | inferred |
| 56 | 0x481b68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x481b68 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x481b68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x54c, 8) | inferred |
| 59 | 0x481b6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 60 | 0x481b70 | if ((register, 0x108, 1)) goto (ram, 0x481b7c, 1) |  | (ram, 0x481b7c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x481b74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 62 | 0x481b78 | if ((register, 0x108, 1)) goto (ram, 0x481bb0, 1) |  | (ram, 0x481bb0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x481b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x481b7c | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x481b7c | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 66 | 0x481b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x84, 8) | inferred |
| 67 | 0x481b80 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 68 | 0x481b80 | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xba, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xba, 4) | inferred |
| 69 | 0x481b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x481b84 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x481b84 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 72 | 0x481b84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x84, 8) | inferred |
| 73 | 0x481b8c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 74 | 0x481b8c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 75 | 0x481b8c | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xc2, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xc2, 4) | inferred |
| 76 | 0x481bac | (ram, 0x31aeb0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1)) |  | (ram, 0x31aeb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 77 | 0x481bac | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x481bac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 79 | 0x481bac | (ram, 0x9d8e88, 4) = indirect((ram, 0x9d8e88, 4), (const, 0xdd, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (const, 0xdd, 4) | inferred |
| 80 | 0x481bac | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |
| 81 | 0x481bb0 | (ram, 0x9d8e88, 4) = phi((ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0x9d8e88, 4), (ram, 0... | inferred |
| 82 | 0x481bc0 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x481bc0 | (ram, 0x9d8e88, 4) = copy((ram, 0x9d8e88, 4)) | (ram, 0x9d8e88, 4) | (ram, 0x9d8e88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x481ac8\n0x481b14"]
    BB1["Block 1\n0x481b18\n0x481b38"]
    BB2["Block 2\n0x481b3c\n0x481b48"]
    BB3["Block 3\n0x481b4c\n0x481b64"]
    BB4["Block 4\n0x481b68\n0x481b70"]
    BB5["Block 5\n0x481b74\n0x481b78"]
    BB6["Block 6\n0x481b7c\n0x481bac"]
    BB7["Block 7\n0x481bb0\n0x481bc0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481ac8 | 0x481b14 | 0 | 2 |
| 1 | 0x481b18 | 0x481b38 | 1 | 2 |
| 2 | 0x481b3c | 0x481b48 | 1 | 2 |
| 3 | 0x481b4c | 0x481b64 | 1 | 2 |
| 4 | 0x481b68 | 0x481b70 | 1 | 2 |
| 5 | 0x481b74 | 0x481b78 | 1 | 2 |
| 6 | 0x481b7c | 0x481bac | 2 | 0 |
| 7 | 0x481bb0 | 0x481bc0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x481ac8\n0x481b17"]
    BB1["Block 1\n0x481b18\n0x481b3b"]
    BB2["Block 2\n0x481b3c\n0x481b4b"]
    BB3["Block 3\n0x481b4c\n0x481b67"]
    BB4["Block 4\n0x481b68\n0x481b73"]
    BB5["Block 5\n0x481b74\n0x481b7b"]
    BB6["Block 6\n0x481b7c\n0x481baf"]
    BB7["Block 7\n0x481bb0\n0x481bc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481ac8 | 0x481b17 | 20 |
| 1 | 0x481b18 | 0x481b3b | 9 |
| 2 | 0x481b3c | 0x481b4b | 4 |
| 3 | 0x481b4c | 0x481b67 | 7 |
| 4 | 0x481b68 | 0x481b73 | 3 |
| 5 | 0x481b74 | 0x481b7b | 2 |
| 6 | 0x481b7c | 0x481baf | 13 |
| 7 | 0x481bb0 | 0x481bc3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31aeb0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnReleasedTouch["OnReleasedTouch"]
    GetTouchPosition_callee["GetTouchPosition"]
    OnReleasedTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnReleasedTouch -->|"call"| GetTouchPosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    OnReleasedTouch -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    OnReleasedTouch -->|"call"| GetWeaponInfo_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnReleasedTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnReleasedTouch -->|"call"| GetTouchPosition_callee
    HandleTapToTarget_callee["HandleTapToTarget"]
    OnReleasedTouch -->|"call"| HandleTapToTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481ae4` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481b18` | No | Yes | GetTouchPosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x481b40` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x481b5c` | No | Yes | GetWeaponInfo |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481b80` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481b8c` | No | Yes | GetTouchPosition |
| `HandleTapToTarget` | `CPlayerPed` | `0x31aeb0` | `0x481bac` | No | Yes | HandleTapToTarget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdd8` | — | — | INDIRECTION | No | Yes |
| `0x8ace28` | — | — | DATA | No | Yes |
| `0x92a100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
