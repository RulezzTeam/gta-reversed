# Function: `GetCarGunLeftRight`

> **Qualified Name:** `CPad::GetCarGunLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcae0` |
| **Signature** | `int16 GetCarGunLeftRight(CPad * this, bool bCheckHydraulics, bool bPoop)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5dcae0` .. `0x5dcc07` |

## Function Metadata

**Comment:**

Pad.cpp:2318
DWARF DIE: a1226f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetCarGunLeftRight(CPad * this, bool bCheckHydraulics, bool bPoop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dcae0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetCarGunLeftRight(CPad * this, bool bCheckHydraulics, bool bPoop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MappingIsAnalog @ 0x324ba0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2318
   DWARF DIE: a1226f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetCarGunLeftRight(CPad * this, bool bCheckHydraulics, bool
   bPoop) */

int16 __thiscall CPad::GetCarGunLeftRight(CPad *this,bool bCheckHydraulics,bool bPoop)

{
  uint uVar1;
  bool bVar2;
  int16 iVar3;
  HIDInputType HVar4;
  CPlayerPed *pCVar5;
  
  if (this->bRhythm != '\0') {
    bVar2 = CHID::MappingIsAnalog(HID_MAPPING_RHYTHM_LEFT);
    if (bVar2) {
      bVar2 = CHID::IsPressedPositive(HID_MAPPING_RHYTHM_LEFT);
      if (bVar2) {
        return 0x80;
      }
      bVar2 = CHID::IsPressedNegative(HID_MAPPING_RHYTHM_LEFT);
      if (bVar2) {
        return -0x80;
      }
    }
    else {
      bVar2 = CTouchInterface::IsTouched(WIDGET_RHYTHM_LEFT,(CVector2D *)0x0,1);
      if (bVar2) {
        return -0x80;
      }
      bVar2 = CTouchInterface::IsTouched(WIDGET_RHYTHM_RIGHT,(CVector2D *)0x0,1);
      if (bVar2) {
        return 0x80;
      }
    }
  }
  if (this->DisablePlayerControls == 0) {
    if (((bCheckHydraulics) && (pCVar5 = FindPlayerPed(-1), pCVar5 != (CPlayerPed *)0x0)) &&
       (pCVar5 = FindPlayerPed(-1), ((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) {
      HVar4 = CHID::GetInputType();
      if (HVar4 != HID_INPUT_TYPE_JOYPAD) {
        CTouchInterface::IsTouched(WIDGET_HYDRAULICS,(CVector2D *)0x0,2);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetButtonHydraulics * pWidgetButtonHydraulics@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int eSuspensionState@[???] */
        if ((CTouchInterface::m_pWidgets[0xc] != (CWidget *)0x0) &&
           ((uint)CTouchInterface::m_pWidgets[0xc][1].m_fOriginY < 9)) {
          uVar1 = 1 << (ulong)((uint)CTouchInterface::m_pWidgets[0xc][1].m_fOriginY & 0x1f);
          if ((uVar1 & 0xa8) != 0) {
            return -0x80;
          }
          if ((uVar1 & 0x150) != 0) {
            return 0x80;
          }
        }
        goto LAB_005dcb8c;
      }
    }
    else {
LAB_005dcb8c:
      if (bPoop) goto LAB_005dcb90;
    }
                    /* Begin: inline int16 GetRightStickX(CPad * this) */
    iVar3 = (this->NewState).RightStickX;
  }
  else {
LAB_005dcb90:
    iVar3 = 0;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcaf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5dcaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dcb00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5dcb00` | **CBRANCH** | `` | `(ram, 0x5dcb64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dcb08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324ba0, 8), (const, 0x30, 4)` | Direct function call |
| 5 | `0x5dcb08` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5dcb0c` | **CBRANCH** | `` | `(ram, 0x5dcb2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5dcb14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x30, 4)` | Direct function call |
| 8 | `0x5dcb14` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5dcb18` | **CBRANCH** | `` | `(ram, 0x5dcb5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5dcb20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x30, 4)` | Direct function call |
| 11 | `0x5dcb20` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dcb24` | **CBRANCH** | `` | `(ram, 0x5dcb64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5dcb38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x63, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x5dcb38` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5dcb3c` | **CBRANCH** | `` | `(ram, 0x5dcb48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dcb54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x64, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x5dcb54` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dcb58` | **CBRANCH** | `` | `(ram, 0x5dcb64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5dcb64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x5dcb64` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5dcb64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5dcb68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x5dcb68` | **CBRANCH** | `` | `(ram, 0x5dcb90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dcb6c` | **CBRANCH** | `` | `(ram, 0x5dcb8c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5dcb74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x5dcb74` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5dcb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5dcb78` | **CBRANCH** | `` | `(ram, 0x5dcb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5dcb80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x5dcb80` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5dcb84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x5dcb84` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5dcb84` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000089, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dcb84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dcb88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x5dcb88` | **CBRANCH** | `` | `(ram, 0x5dcba4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dcb88` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x5dcb8c` | **CBRANCH** | `` | `(ram, 0x5dcbb0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5dcb8c` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5dcb90` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 41 | `0x5dcb90` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5dcb94` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5dcb94` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 45 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 46 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 47 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 48 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 49 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 50 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 51 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 52 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 53 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 54 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 55 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 56 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 57 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 58 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 59 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 60 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 61 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 62 | `0x5dcba0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 63 | `0x5dcba0` | **COPY** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8)` | Direct copy/assignment of a value |
| 64 | `0x5dcba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 65 | `0x5dcba4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 66 | `0x5dcba4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5dcba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 68 | `0x5dcbac` | **CBRANCH** | `` | `(ram, 0x5dcbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5dcbb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x5dcbb0` | **MULTIEQUAL** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (ram, 0x9d2070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dcbb0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5dcbb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5dcbb4` | **BRANCH** | `` | `(ram, 0x5dcb94, 1)` | Unconditional jump to target address |
| 74 | `0x5dcbc4` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 75 | `0x5dcbc4` | **INDIRECT** | `(ram, 0x9d2070, 8)` | `(ram, 0x9d2070, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dcbd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5dcbd4` | **CBRANCH** | `` | `(ram, 0x5dcb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5dcbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x5dcbd8` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5dcbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5dcbe0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000de, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 82 | `0x5dcbe0` | **CBRANCH** | `` | `(ram, 0x5dcb8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5dcbe0` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 84 | `0x5dcbe8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000e2, 4), (const, 0x1f, 4)` | Bitwise AND |
| 85 | `0x5dcbe8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5dcbe8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 87 | `0x5dcbe8` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 88 | `0x5dcbf0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xa8, 4)` | Bitwise AND |
| 89 | `0x5dcbf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x5dcbf4` | **CBRANCH** | `` | `(ram, 0x5dcb40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5dcbfc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x150, 4)` | Bitwise AND |
| 92 | `0x5dcc00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x5dcc00` | **CBRANCH** | `` | `(ram, 0x5dcb5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar4 | (register, 0x4000, 4) | ? | — | 120 | 126 | 6 |
| iVar3 | (unique, 0x4a500, 2) | ? | — | 116 | 773 | 657 |
| iVar3 | (register, 0x4000, 2) | ? | — | 523 | 773 | 250 |
| iVar3 | (register, 0x4000, 2) | ? | — | 770 | 773 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 94 | 95 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 99 | 800 | 701 |
| bCheckHydraulics | (register, 0x4008, 1) | ? | — | 91 | 91 | 0 |
| bPoop | (register, 0x4010, 1) | ? | — | 112 | 112 | 0 |
| this | (register, 0x4000, 8) | ? | — | 798 | 802 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 185 | 190 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 195 | 200 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 166 | 174 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckHydraulics | bool | 1 |
| bPoop | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | typedef int16 sword | (register, 0x4000, 2) |
| iVar3 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 2) | 0x5dcb94 | COPY@0x5dcba0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 30

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dcae0 | — |
| block_1 | BlockNode | B1 | 0x5dcb04 | — |
| block_2 | BlockNode | B2 | 0x5dcb2c | — |
| block_3 | BlockNode | B3 | 0x5dcb40 | — |
| block_4 | BlockNode | B4 | 0x5dcb48 | — |
| block_5 | BlockNode | B5 | 0x5dcb5c | — |
| block_6 | BlockNode | B6 | 0x5dcb10 | — |
| block_7 | BlockNode | B7 | 0x5dcb5c | — |
| block_8 | BlockNode | B8 | 0x5dcb1c | — |
| block_9 | BlockNode | B9 | 0x5dcb40 | — |
| block_10 | BlockNode | B10 | 0x5dcb64 | — |
| block_11 | BlockNode | B11 | 0x5dcb6c | — |
| block_12 | BlockNode | B12 | 0x5dcb70 | — |
| block_13 | BlockNode | B13 | 0x5dcb7c | — |
| block_14 | BlockNode | B14 | 0x5dcba4 | — |
| block_15 | BlockNode | B15 | 0x5dcbb8 | — |
| block_16 | BlockNode | B16 | 0x5dcbd8 | — |
| block_17 | BlockNode | B17 | 0x5dcbe4 | — |
| block_18 | BlockNode | B18 | 0x5dcb40 | — |
| block_19 | BlockNode | B19 | 0x5dcbf8 | — |
| block_20 | BlockNode | B20 | 0x5dcb5c | — |
| block_21 | BlockNode | B21 | 0x5dcb8c | — |
| block_22 | BlockNode | B22 | 0x5dcb90 | — |
| block_23 | BlockNode | B23 | 0x5dcbb0 | — |
| block_24 | BlockNode | B24 | 0x5dcb94 | — |
| stmt_0 | StmtNode | load | 0x5dcaf4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dcaf4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dcb00 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5dcb00 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dcb64, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5dcb08 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x324ba0, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dcb08 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5dcb0c | 6 |
| expr_13 | ExprNode | None (ram, 0x5dcb2c, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x5dcb14 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dcb14 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5dcb18 | 9 |
| expr_19 | ExprNode | None (ram, 0x5dcb5c, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5dcb20 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dcb20 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5dcb24 | 12 |
| expr_25 | ExprNode | None (ram, 0x5dcb64, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5dcb38 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x63, 4), (const, 0x0, 8), ... | — | — |
| stmt_28 | StmtNode | assignment | 0x5dcb38 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0xb9, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5dcb3c | 15 |
| expr_31 | ExprNode | None (ram, 0x5dcb48, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5dcb54 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x64, 4), (const, 0x0, 8), ... | — | — |
| stmt_34 | StmtNode | assignment | 0x5dcb54 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0xc3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5dcb58 | 18 |
| expr_37 | ExprNode | None (ram, 0x5dcb64, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5dcb64 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcb64 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dcb64 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dcb68 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x5dcb68 | 23 |
| expr_47 | ExprNode | None (ram, 0x5dcb90, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5dcb6c | 24 |
| expr_49 | ExprNode | None (ram, 0x5dcb8c, 1), (register, 0x4008, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5dcb74 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dcb74 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dcb78 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5dcb78 | 28 |
| expr_57 | ExprNode | None (ram, 0x5dcb8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5dcb80 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dcb80 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5dcb84 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dcb84 | 32 |
| expr_65 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dcb84 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000089, 8), (const, 0x584, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dcb84 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dcb88 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5dcb88 | 36 |
| expr_73 | ExprNode | None (ram, 0x5dcba4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dcb88 | 37 |
| expr_75 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5dcb8c | 38 |
| expr_77 | ExprNode | None (ram, 0x5dcbb0, 1), (register, 0x4010, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dcb8c | 39 |
| expr_79 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x5dcb90 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dcb90 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dcb94 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dcb94 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5dcba0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dcba0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dcba0 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dcba0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dcba0 | 48 |
| expr_97 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5dcba0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dcba0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dcba0 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5dcba0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dcba0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dcba0 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_110 | StmtNode | return | 0x5dcba0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dcba0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 2) (const, 0x80, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dcba0 | 57 |
| expr_115 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_116 | StmtNode | return | 0x5dcba0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dcba0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dcba0 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5dcba0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dcba0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 2) (const, 0xff80, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dcba0 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8) | — | — |
| stmt_128 | StmtNode | return | 0x5dcba0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_130 | StmtNode | call | 0x5dcba4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dcba4 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dcba8 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5dcbac | 68 |
| expr_137 | ExprNode | None (ram, 0x5dcbb8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5dcbb0 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dcbb0 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dcbb0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dcbb0 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000099, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5dcbb4 | 73 |
| expr_147 | ExprNode | None (ram, 0x5dcb94, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5dcbc4 | 74 |
| expr_149 | ExprNode | None (ram, 0x32c260, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dcbc4 | 75 |
| expr_151 | ExprNode | (ram, 0x9d2070, 8) (ram, 0x9d2070, 8), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dcbd4 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2070, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5dcbd4 | 77 |
| expr_155 | ExprNode | None (ram, 0x5dcb8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5dcbd8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dcbd8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dcbd8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dcbe0 | 81 |
| expr_163 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000de, 4), (const, 0x9, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5dcbe0 | 82 |
| expr_165 | ExprNode | None (ram, 0x5dcb8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dcbe0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000de, 4) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dcbe8 | 84 |
| expr_169 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x100000e2, 4), (const, 0x1f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dcbe8 | 85 |
| expr_171 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dcbe8 | 86 |
| expr_173 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dcbe8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dcbf0 | 88 |
| expr_177 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dcbf4 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5dcbf4 | 90 |
| expr_181 | ExprNode | None (ram, 0x5dcb40, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5dcbfc | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x150, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dcc00 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5dcc00 | 93 |
| expr_187 | ExprNode | None (ram, 0x5dcb5c, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dcaf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5dcaf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x5dcb00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5dcb00 | if ((unique, 0x31500, 1)) goto (ram, 0x5dcb64, 1) |  | (ram, 0x5dcb64, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dcb08 | (register, 0x4000, 1) = (ram, 0x324ba0, 8)((const, 0x30, 4)) | (register, 0x4000, 1) | (ram, 0x324ba0, 8), (const, 0x30, 4) | inferred |
| 5 | 0x5dcb08 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x22, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x22, 4) | inferred |
| 6 | 0x5dcb0c | if ((register, 0x4000, 1)) goto (ram, 0x5dcb2c, 1) |  | (ram, 0x5dcb2c, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x5dcb14 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x30, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x30, 4) | inferred |
| 8 | 0x5dcb14 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x2c, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x5dcb18 | if ((register, 0x4000, 1)) goto (ram, 0x5dcb5c, 1) |  | (ram, 0x5dcb5c, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x5dcb20 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x30, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x30, 4) | inferred |
| 11 | 0x5dcb20 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x36, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x36, 4) | inferred |
| 12 | 0x5dcb24 | if ((register, 0x4000, 1)) goto (ram, 0x5dcb64, 1) |  | (ram, 0x5dcb64, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x5dcb38 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x63, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x63, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 14 | 0x5dcb38 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0xb9, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0xb9, 4) | inferred |
| 15 | 0x5dcb3c | if ((register, 0x4000, 1)) goto (ram, 0x5dcb48, 1) |  | (ram, 0x5dcb48, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x5dcb54 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x64, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x64, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 17 | 0x5dcb54 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0xc3, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0xc3, 4) | inferred |
| 18 | 0x5dcb58 | if ((register, 0x4000, 1)) goto (ram, 0x5dcb64, 1) |  | (ram, 0x5dcb64, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x5dcb64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x5dcb64 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 21 | 0x5dcb64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 22 | 0x5dcb68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 23 | 0x5dcb68 | if ((unique, 0x31300, 1)) goto (ram, 0x5dcb90, 1) |  | (ram, 0x5dcb90, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x5dcb6c | if ((register, 0x4008, 1)) goto (ram, 0x5dcb8c, 1) |  | (ram, 0x5dcb8c, 1), (register, 0x4008, 1) | inferred |
| 25 | 0x5dcb74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x5dcb74 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x5e, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x5e, 4) | inferred |
| 27 | 0x5dcb78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5dcb78 | if ((unique, 0x31600, 1)) goto (ram, 0x5dcb8c, 1) |  | (ram, 0x5dcb8c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x5dcb80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x5dcb80 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x63, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x63, 4) | inferred |
| 31 | 0x5dcb84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x5dcb84 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5dcb84 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x584, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000089, 8), (const, 0x584, 8) | inferred |
| 34 | 0x5dcb84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5dcb88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 36 | 0x5dcb88 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dcba4, 1) |  | (ram, 0x5dcba4, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x5dcb88 | (unique, 0x10000072, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 38 | 0x5dcb8c | if ((register, 0x4010, 1)) goto (ram, 0x5dcbb0, 1) |  | (ram, 0x5dcbb0, 1), (register, 0x4010, 1) | inferred |
| 39 | 0x5dcb8c | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0x9d2070, 8), (ram, 0... | inferred |
| 40 | 0x5dcb90 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 41 | 0x5dcb90 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 42 | 0x5dcb94 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x4a500, 2) | inferred |
| 43 | 0x5dcb94 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 44 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 45 | 0x5dcba0 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 46 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 47 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 48 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 49 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 50 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 51 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 52 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 53 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 54 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 55 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 56 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0x80, 2)) | (register, 0x4000, 2) | (const, 0x80, 2) | inferred |
| 57 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 58 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 59 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 60 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 61 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 62 | 0x5dcba0 | (register, 0x4000, 2) = copy((const, 0xff80, 2)) | (register, 0x4000, 2) | (const, 0xff80, 2) | inferred |
| 63 | 0x5dcba0 | (ram, 0x9d2070, 8) = copy((ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8) | inferred |
| 64 | 0x5dcba0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 65 | 0x5dcba4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 66 | 0x5dcba4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x78, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x78, 4) | inferred |
| 67 | 0x5dcba8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 68 | 0x5dcbac | if ((register, 0x108, 1)) goto (ram, 0x5dcbb8, 1) |  | (ram, 0x5dcbb8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5dcbb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x5dcbb0 | (ram, 0x9d2070, 8) = phi((ram, 0x9d2070, 8), (ram, 0x9d2070, 8)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (ram, 0x9d2070, 8) | inferred |
| 71 | 0x5dcbb0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5dcbb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000099, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5dcbb4 | branch((ram, 0x5dcb94, 1)) |  | (ram, 0x5dcb94, 1) | inferred |
| 74 | 0x5dcbc4 | (ram, 0x32c260, 8)((const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x32c260, 8), (const, 0xc, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 75 | 0x5dcbc4 | (ram, 0x9d2070, 8) = indirect((ram, 0x9d2070, 8), (const, 0x8b, 4)) | (ram, 0x9d2070, 8) | (ram, 0x9d2070, 8), (const, 0x8b, 4) | inferred |
| 76 | 0x5dcbd4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2070, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5dcbd4 | if ((unique, 0x31600, 1)) goto (ram, 0x5dcb8c, 1) |  | (ram, 0x5dcb8c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x5dcbd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x5dcbd8 | (unique, 0x100000a9, 8) = ptradd((ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8)) | (unique, 0x100000a9, 8) | (ram, 0x9d2070, 8), (const, 0x1, 8), (const, 0xa8, 8) | inferred |
| 80 | 0x5dcbd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x5dcbe0 | (unique, 0x1d00, 1) = int_less((unique, 0x100000de, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000de, 4), (const, 0x9, 4) | inferred |
| 82 | 0x5dcbe0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5dcb8c, 1) |  | (ram, 0x5dcb8c, 1), (unique, 0x1d00, 1) | inferred |
| 83 | 0x5dcbe0 | (unique, 0x100000de, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000de, 4) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x5dcbe8 | (unique, 0x4ee00, 4) = int_and((unique, 0x100000e2, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100000e2, 4), (const, 0x1f, 4) | inferred |
| 85 | 0x5dcbe8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 86 | 0x5dcbe8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 87 | 0x5dcbe8 | (unique, 0x100000e2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e2, 4) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x5dcbf0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xa8, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xa8, 4) | inferred |
| 89 | 0x5dcbf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 90 | 0x5dcbf4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dcb40, 1) |  | (ram, 0x5dcb40, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x5dcbfc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x150, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x150, 4) | inferred |
| 92 | 0x5dcc00 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 93 | 0x5dcc00 | if ((unique, 0x31300, 1)) goto (ram, 0x5dcb5c, 1) |  | (ram, 0x5dcb5c, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcae0\n0x5dcb00"]
    BB1["Block 1\n0x5dcb04\n0x5dcb0c"]
    BB2["Block 2\n0x5dcb2c\n0x5dcb3c"]
    BB3["Block 3\n0x5dcb40\n0x5dcba0"]
    BB4["Block 4\n0x5dcb48\n0x5dcb58"]
    BB5["Block 5\n0x5dcb5c\n0x5dcba0"]
    BB6["Block 6\n0x5dcb10\n0x5dcb18"]
    BB7["Block 7\n0x5dcb5c\n0x5dcba0"]
    BB8["Block 8\n0x5dcb1c\n0x5dcb24"]
    BB9["Block 9\n0x5dcb40\n0x5dcba0"]
    BB10["Block 10\n0x5dcb64\n0x5dcb68"]
    BB11["Block 11\n0x5dcb6c\n0x5dcb6c"]
    BB12["Block 12\n0x5dcb70\n0x5dcb78"]
    BB13["Block 13\n0x5dcb7c\n0x5dcb88"]
    BB14["Block 14\n0x5dcba4\n0x5dcbac"]
    BB15["Block 15\n0x5dcbb8\n0x5dcbd4"]
    BB16["Block 16\n0x5dcbd8\n0x5dcbe0"]
    BB17["Block 17\n0x5dcbe4\n0x5dcbf4"]
    BB18["Block 18\n0x5dcb40\n0x5dcba0"]
    BB19["Block 19\n0x5dcbf8\n0x5dcc00"]
    BB20["Block 20\n0x5dcb5c\n0x5dcba0"]
    BB21["Block 21\n0x5dcb8c\n0x5dcb8c"]
    BB22["Block 22\n0x5dcb90\n0x5dcb90"]
    BB23["Block 23\n0x5dcbb0\n0x5dcbb4"]
    BB24["Block 24\n0x5dcb94\n0x5dcba0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcae0 | 0x5dcb00 | 0 | 2 |
| 1 | 0x5dcb04 | 0x5dcb0c | 1 | 2 |
| 2 | 0x5dcb2c | 0x5dcb3c | 1 | 2 |
| 3 | 0x5dcb40 | 0x5dcba0 | 1 | 0 |
| 4 | 0x5dcb48 | 0x5dcb58 | 1 | 2 |
| 5 | 0x5dcb5c | 0x5dcba0 | 1 | 0 |
| 6 | 0x5dcb10 | 0x5dcb18 | 1 | 2 |
| 7 | 0x5dcb5c | 0x5dcba0 | 1 | 0 |
| 8 | 0x5dcb1c | 0x5dcb24 | 1 | 2 |
| 9 | 0x5dcb40 | 0x5dcba0 | 1 | 0 |
| 10 | 0x5dcb64 | 0x5dcb68 | 3 | 2 |
| 11 | 0x5dcb6c | 0x5dcb6c | 1 | 2 |
| 12 | 0x5dcb70 | 0x5dcb78 | 1 | 2 |
| 13 | 0x5dcb7c | 0x5dcb88 | 1 | 2 |
| 14 | 0x5dcba4 | 0x5dcbac | 1 | 2 |
| 15 | 0x5dcbb8 | 0x5dcbd4 | 1 | 2 |
| 16 | 0x5dcbd8 | 0x5dcbe0 | 1 | 2 |
| 17 | 0x5dcbe4 | 0x5dcbf4 | 1 | 2 |
| 18 | 0x5dcb40 | 0x5dcba0 | 1 | 0 |
| 19 | 0x5dcbf8 | 0x5dcc00 | 1 | 2 |
| 20 | 0x5dcb5c | 0x5dcba0 | 1 | 0 |
| 21 | 0x5dcb8c | 0x5dcb8c | 6 | 2 |
| 22 | 0x5dcb90 | 0x5dcb90 | 2 | 1 |
| 23 | 0x5dcbb0 | 0x5dcbb4 | 2 | 1 |
| 24 | 0x5dcb94 | 0x5dcba0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcae0\n0x5dcb03"]
    BB1["Block 1\n0x5dcb04\n0x5dcb0f"]
    BB2["Block 2\n0x5dcb10\n0x5dcb1b"]
    BB3["Block 3\n0x5dcb1c\n0x5dcb27"]
    BB4["Block 4\n0x5dcb28\n0x5dcb2b"]
    BB5["Block 5\n0x5dcb2c\n0x5dcb3f"]
    BB6["Block 6\n0x5dcb40\n0x5dcb47"]
    BB7["Block 7\n0x5dcb48\n0x5dcb5b"]
    BB8["Block 8\n0x5dcb5c\n0x5dcb63"]
    BB9["Block 9\n0x5dcb64\n0x5dcb6b"]
    BB10["Block 10\n0x5dcb6c\n0x5dcb6f"]
    BB11["Block 11\n0x5dcb70\n0x5dcb7b"]
    BB12["Block 12\n0x5dcb7c\n0x5dcb8b"]
    BB13["Block 13\n0x5dcb8c\n0x5dcb8f"]
    BB14["Block 14\n0x5dcb90\n0x5dcb93"]
    BB15["Block 15\n0x5dcb94\n0x5dcba3"]
    BB16["Block 16\n0x5dcba4\n0x5dcbaf"]
    BB17["Block 17\n0x5dcbb0\n0x5dcbb7"]
    BB18["Block 18\n0x5dcbb8\n0x5dcbd7"]
    BB19["Block 19\n0x5dcbd8\n0x5dcbe3"]
    BB20["Block 20\n0x5dcbe4\n0x5dcbf7"]
    BB21["Block 21\n0x5dcbf8\n0x5dcc03"]
    BB22["Block 22\n0x5dcc04\n0x5dcc07"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB8
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dcae0 | 0x5dcb03 | 9 |
| 1 | 0x5dcb04 | 0x5dcb0f | 3 |
| 2 | 0x5dcb10 | 0x5dcb1b | 3 |
| 3 | 0x5dcb1c | 0x5dcb27 | 3 |
| 4 | 0x5dcb28 | 0x5dcb2b | 1 |
| 5 | 0x5dcb2c | 0x5dcb3f | 5 |
| 6 | 0x5dcb40 | 0x5dcb47 | 2 |
| 7 | 0x5dcb48 | 0x5dcb5b | 5 |
| 8 | 0x5dcb5c | 0x5dcb63 | 2 |
| 9 | 0x5dcb64 | 0x5dcb6b | 2 |
| 10 | 0x5dcb6c | 0x5dcb6f | 1 |
| 11 | 0x5dcb70 | 0x5dcb7b | 3 |
| 12 | 0x5dcb7c | 0x5dcb8b | 4 |
| 13 | 0x5dcb8c | 0x5dcb8f | 1 |
| 14 | 0x5dcb90 | 0x5dcb93 | 1 |
| 15 | 0x5dcb94 | 0x5dcba3 | 4 |
| 16 | 0x5dcba4 | 0x5dcbaf | 3 |
| 17 | 0x5dcbb0 | 0x5dcbb7 | 2 |
| 18 | 0x5dcbb8 | 0x5dcbd7 | 8 |
| 19 | 0x5dcbd8 | 0x5dcbe3 | 3 |
| 20 | 0x5dcbe4 | 0x5dcbf7 | 5 |
| 21 | 0x5dcbf8 | 0x5dcc03 | 3 |
| 22 | 0x5dcc04 | 0x5dcc07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 6 |
| 6 | 8 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |
| 17 | 19 |
| 0 | 20 |
| 11 | 21 |
| 10 | 22 |
| 11 | 23 |
| 10 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckHydraulics | bool |
| parameter | bPoop | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324ba0, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |

## Call Graph

```mermaid
flowchart LR
    GetCarGunLeftRight["GetCarGunLeftRight"]
    GetCarGunLeftRight_caller["GetCarGunLeftRight"]
    GetCarGunLeftRight_caller --> GetCarGunLeftRight
    GetRightAnalogue_caller["GetRightAnalogue"]
    GetRightAnalogue_caller --> GetCarGunLeftRight
    MappingIsAnalog_callee["MappingIsAnalog"]
    GetCarGunLeftRight -->|"call"| MappingIsAnalog_callee
    IsPressedPositive_callee["IsPressedPositive"]
    GetCarGunLeftRight -->|"call"| IsPressedPositive_callee
    IsPressedNegative_callee["IsPressedNegative"]
    GetCarGunLeftRight -->|"call"| IsPressedNegative_callee
    IsTouched_callee["IsTouched"]
    GetCarGunLeftRight -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetCarGunLeftRight -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunLeftRight -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCarGunLeftRight -->|"call"| FindPlayerPed_callee
    GetInputType_callee["GetInputType"]
    GetCarGunLeftRight -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    GetCarGunLeftRight -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarGunLeftRight` | `CPad` | `0x32c410` |
| `GetRightAnalogue` | `CPad` | `0x5dcc8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MappingIsAnalog` | `CHID` | `0x324ba0` | `0x5dcb08` | No | Yes | MappingIsAnalog |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x5dcb14` | No | Yes | IsPressedPositive |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x5dcb20` | No | Yes | IsPressedNegative |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcb38` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcb54` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcb74` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcb80` | No | Yes | FindPlayerPed |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dcba4` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcbc4` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472b8` | — | — | DATA | No | Yes |
| `0x32c41c` | CPad::GetCarGunLeftRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ab0` | — | — | INDIRECTION | No | Yes |
| `0x8d0b70` | — | — | DATA | No | Yes |
| `0x5dccf8` | CPad::GetRightAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::GetCarGunLeftRight | CPad | WRITE | Yes | Yes |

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

