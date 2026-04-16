# Function: `GetSprint`

> **Qualified Name:** `CPad::GetSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df100` |
| **Signature** | `bool GetSprint(CPad * this, int nSprintType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5df100` .. `0x5df1db` |

## Function Metadata

**Comment:**

Pad.cpp:3757
DWARF DIE: a16086
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetSprint(CPad * this, int nSprintType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df100
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetSprint(CPad * this, int nSprintType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3757
   DWARF DIE: a16086
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetSprint(CPad * this, int nSprintType) */

bool __thiscall CPad::GetSprint(CPad *this,int nSprintType)

{
  bool bVar1;
  WidgetIDs WidgetID;
  CPlayerPed *pCVar2;
  float fVar3;
  float fVar4;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
                    /* Begin: inline bool IsPlayerControllingACrane(void) */
  if (CRopes::PlayerControlsCrane != 0) {
    return false;
  }
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((((pCVar2 == (CPlayerPed *)0x0) ||
       (pCVar2 = FindPlayerPed(-1), ((byte)(pCVar2->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) == 0
       )) || (pCVar2 = FindPlayerPed(-1),
             fVar4 = (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
             fVar3 = (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
             SQRT(fVar3 * fVar3 + fVar4 * fVar4) != 0.0)) &&
     (bVar1 = CCamera::IsTargetingActive(&TheCamera), !bVar1)) {
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x1f] == (CWidget *)0x0) {
      if (nSprintType == 1) {
        return false;
      }
      WidgetID = WIDGET_SPRINT;
    }
    else if (nSprintType == 0) {
      WidgetID = WIDGET_BUTTON_SPRINT;
    }
    else {
      if ((nSprintType | 1U) != 3) {
        return false;
      }
      WidgetID = WIDGET_BUTTON_SWIM;
    }
    bVar1 = CTouchInterface::IsTouched(WidgetID,(CVector2D *)0x0,1);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df10c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df10c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5df118` | **CBRANCH** | `` | `(ram, 0x5df1cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df128` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5df128` | **CBRANCH** | `` | `(ram, 0x5df1cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5df130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x5df130` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5df130` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5df134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5df134` | **CBRANCH** | `` | `(ram, 0x5df168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5df13c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x5df13c` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5df13c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5df140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5df140` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5df140` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000004d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5df140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5df144` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x5df144` | **CBRANCH** | `` | `(ram, 0x5df168, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5df144` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x100000f5, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x5df144` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x5df144` | **CAST** | `(unique, 0x100000f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x5df14c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x5df14c` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5df14c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5df150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 27 | `0x5df150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x5df150` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5df150` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5df150` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5df150` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5df150` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5df150` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5df150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5df150` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5df150` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5df150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5df154` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x5df158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x5df158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5df15c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 42 | `0x5df160` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 43 | `0x5df164` | **CBRANCH** | `` | `(ram, 0x5df1c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5df168` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5df168` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5df170` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 47 | `0x5df170` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5df170` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5df170` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5df174` | **CBRANCH** | `` | `(ram, 0x5df1c8, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5df174` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 52 | `0x5df184` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2108, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x5df184` | **CBRANCH** | `` | `(ram, 0x5df1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5df188` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x5df188` | **CBRANCH** | `` | `(ram, 0x5df1b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5df18c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 57 | `0x5df190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5df194` | **CBRANCH** | `` | `(ram, 0x5df1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5df198` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 60 | `0x5df19c` | **BRANCH** | `` | `(ram, 0x5df1b4, 1)` | Unconditional jump to target address |
| 61 | `0x5df1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 62 | `0x5df1a4` | **CBRANCH** | `` | `(ram, 0x5df1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5df1a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa8, 4)` | Direct copy/assignment of a value |
| 64 | `0x5df1ac` | **BRANCH** | `` | `(ram, 0x5df1b4, 1)` | Unconditional jump to target address |
| 65 | `0x5df1b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 66 | `0x5df1b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5df1c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0, 8), (const, 0...` | Direct function call |
| 68 | `0x5df1c0` | **INDIRECT** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5df1c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5df1c4` | **CBRANCH** | `` | `(ram, 0x5df1cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5df1c8` | **MULTIEQUAL** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5df1c8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5df1cc` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 74 | `0x5df1cc` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 75 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 78 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 79 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 81 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 82 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 85 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 86 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 89 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 90 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 93 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 94 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x5df1d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x5df1d8` | **COPY** | `(ram, 0x9d2108, 8)` | `(ram, 0x9d2108, 8)` | Direct copy/assignment of a value |
| 97 | `0x5df1d8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 98 | `0x5df1d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 556 | 556 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 42 | 557 | 515 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 53 | 562 | 509 |
| WidgetID | (register, 0x4000, 4) | ? | — | 131 | 492 | 361 |
| WidgetID | (register, 0x4000, 4) | ? | — | 492 | 494 | 2 |
| WidgetID | (register, 0x4000, 4) | ? | — | 491 | 492 | 1 |
| WidgetID | (register, 0x4000, 4) | ? | — | 492 | 493 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 96 | 532 | 436 |
| bVar1 | (register, 0x4000, 1) | ? | — | 131 | 136 | 5 |
| fVar4 | (register, 0x5020, 4) | ? | — | 55 | 71 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 61 | 66 | 5 |
| nSprintType | (register, 0x4008, 4) | ? | — | 109 | 163 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| nSprintType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | 0x5df1b4 | CALL@0x5df1c0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df100 | — |
| block_1 | BlockNode | B1 | 0x5df1cc | — |
| block_2 | BlockNode | B2 | 0x5df11c | — |
| block_3 | BlockNode | B3 | 0x5df1cc | — |
| block_4 | BlockNode | B4 | 0x5df12c | — |
| block_5 | BlockNode | B5 | 0x5df138 | — |
| block_6 | BlockNode | B6 | 0x5df148 | — |
| block_7 | BlockNode | B7 | 0x5df168 | — |
| block_8 | BlockNode | B8 | 0x5df178 | — |
| block_9 | BlockNode | B9 | 0x5df1a0 | — |
| block_10 | BlockNode | B10 | 0x5df1c8 | — |
| block_11 | BlockNode | B11 | 0x5df1a8 | — |
| block_12 | BlockNode | B12 | 0x5df188 | — |
| block_13 | BlockNode | B13 | 0x5df1b0 | — |
| block_14 | BlockNode | B14 | 0x5df18c | — |
| block_15 | BlockNode | B15 | 0x5df1c8 | — |
| block_16 | BlockNode | B16 | 0x5df198 | — |
| block_17 | BlockNode | B17 | 0x5df1b4 | — |
| block_18 | BlockNode | B18 | 0x5df1cc | — |
| block_19 | BlockNode | B19 | 0x5df1c8 | — |
| stmt_0 | StmtNode | load | 0x5df10c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df10c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df118 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df118 | 3 |
| expr_7 | ExprNode | None (ram, 0x5df1cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df128 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xcd5850, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5df128 | 5 |
| expr_11 | ExprNode | None (ram, 0x5df1cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5df130 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df130 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5df130 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df134 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5df134 | 10 |
| expr_21 | ExprNode | None (ram, 0x5df168, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5df13c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df13c | 12 |
| expr_25 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df13c | 13 |
| expr_27 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5df140 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df140 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df140 | 16 |
| expr_33 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000004d, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df140 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df144 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5df144 | 19 |
| expr_39 | ExprNode | None (ram, 0x5df168, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df144 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 1) (unique, 0x100000f5, 1), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5df144 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df144 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5df14c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5df14c | 24 |
| expr_49 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5df14c | 25 |
| expr_51 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5df150 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5df150 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df150 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5df150 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5df150 | 30 |
| expr_61 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df150 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5df150 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5df150 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df150 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009d, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5df150 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000ad, 8), (const, 0x68, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5df150 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5df150 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df154 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df158 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df158 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5df15c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5df160 | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5df164 | 43 |
| expr_87 | ExprNode | None (ram, 0x5df1c8, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df168 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5df168 | 45 |
| expr_91 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5df170 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5df170 | 47 |
| expr_95 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5df170 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5df170 | 49 |
| expr_99 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5df174 | 50 |
| expr_101 | ExprNode | None (ram, 0x5df1c8, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5df174 | 51 |
| expr_103 | ExprNode | (unique, 0x1000003c, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5df184 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2108, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5df184 | 53 |
| expr_107 | ExprNode | None (ram, 0x5df1a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5df188 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5df188 | 55 |
| expr_111 | ExprNode | None (ram, 0x5df1b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5df18c | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5df190 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5df194 | 58 |
| expr_117 | ExprNode | None (ram, 0x5df1c8, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5df198 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x22, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5df19c | 60 |
| expr_121 | ExprNode | None (ram, 0x5df1b4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5df1a0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5df1a4 | 62 |
| expr_125 | ExprNode | None (ram, 0x5df1c8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5df1a8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5df1ac | 64 |
| expr_129 | ExprNode | None (ram, 0x5df1b4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5df1b0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0x1f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5df1b4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_134 | StmtNode | call | 0x5df1c0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0,... | — | — |
| stmt_136 | StmtNode | assignment | 0x5df1c0 | 68 |
| expr_137 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5df1c0 | 69 |
| expr_139 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5df1c4 | 70 |
| expr_141 | ExprNode | None (ram, 0x5df1cc, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5df1c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5df1c8 | 72 |
| expr_145 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5df1cc | 73 |
| expr_147 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5df1cc | 74 |
| expr_149 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_150 | StmtNode | return | 0x5df1d8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5df1d8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5df1d8 | 77 |
| expr_155 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5df1d8 | 78 |
| expr_157 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5df1d8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5df1d8 | 80 |
| expr_161 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5df1d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_164 | StmtNode | return | 0x5df1d8 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5df1d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5df1d8 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5df1d8 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_172 | StmtNode | return | 0x5df1d8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5df1d8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5df1d8 | 88 |
| expr_177 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5df1d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_180 | StmtNode | return | 0x5df1d8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5df1d8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5df1d8 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5df1d8 | 93 |
| expr_187 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_188 | StmtNode | return | 0x5df1d8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5df1d8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5df1d8 | 96 |
| expr_193 | ExprNode | (ram, 0x9d2108, 8) (ram, 0x9d2108, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5df1d8 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_196 | StmtNode | return | 0x5df1d8 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df10c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df10c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df118 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df118 | if ((unique, 0x31300, 1)) goto (ram, 0x5df1cc, 1) |  | (ram, 0x5df1cc, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5df128 | (unique, 0x31300, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcd5850, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5df128 | if ((unique, 0x31300, 1)) goto (ram, 0x5df1cc, 1) |  | (ram, 0x5df1cc, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x5df130 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x5df130 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x25, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x25, 4) | inferred |
| 8 | 0x5df130 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x25, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x25, 4) | inferred |
| 9 | 0x5df134 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5df134 | if ((unique, 0x31600, 1)) goto (ram, 0x5df168, 1) |  | (ram, 0x5df168, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5df13c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x5df13c | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x2a, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x5df13c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x2a, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x5df140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5df140 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5df140 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x584, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000004d, 8), (const, 0x584, 8) | inferred |
| 17 | 0x5df140 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x3, 8) | inferred |
| 18 | 0x5df144 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5df144 | if ((unique, 0x30c00, 1)) goto (ram, 0x5df168, 1) |  | (ram, 0x5df168, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5df144 | (unique, 0x10000038, 1) = int_right((unique, 0x100000f5, 1), (const, 0x2, 4)) | (unique, 0x10000038, 1) | (unique, 0x100000f5, 1), (const, 0x2, 4) | inferred |
| 21 | 0x5df144 | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 22 | 0x5df144 | (unique, 0x100000f5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f5, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x5df14c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x5df14c | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x35, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x35, 4) | inferred |
| 25 | 0x5df14c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x35, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x35, 4) | inferred |
| 26 | 0x5df150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 27 | 0x5df150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x5df150 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5df150 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5df150 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5df150 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5df150 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5df150 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5df150 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009d, 8), (const, 0x68, 8) | inferred |
| 35 | 0x5df150 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x68, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000ad, 8), (const, 0x68, 8) | inferred |
| 36 | 0x5df150 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5df150 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5df154 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x5df158 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x5df158 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5df15c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x5df160 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5df164 | if ((register, 0x101, 1)) goto (ram, 0x5df1c8, 1) |  | (ram, 0x5df1c8, 1), (register, 0x101, 1) | inferred |
| 44 | 0x5df168 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 45 | 0x5df168 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 46 | 0x5df170 | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x1000003d, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x1000003d, 8) | inferred |
| 47 | 0x5df170 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x60, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x60, 4) | inferred |
| 48 | 0x5df170 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x60, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x60, 4) | inferred |
| 49 | 0x5df170 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 50 | 0x5df174 | if ((unique, 0x1000003c, 1)) goto (ram, 0x5df1c8, 1) |  | (ram, 0x5df1c8, 1), (unique, 0x1000003c, 1) | inferred |
| 51 | 0x5df174 | (unique, 0x1000003c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000003c, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x5df184 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2108, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2108, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5df184 | if ((unique, 0x31600, 1)) goto (ram, 0x5df1a0, 1) |  | (ram, 0x5df1a0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x5df188 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5df188 | if ((unique, 0x31500, 1)) goto (ram, 0x5df1b0, 1) |  | (ram, 0x5df1b0, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x5df18c | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 57 | 0x5df190 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 58 | 0x5df194 | if ((register, 0x108, 1)) goto (ram, 0x5df1c8, 1) |  | (ram, 0x5df1c8, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5df198 | (register, 0x4000, 4) = copy((const, 0x22, 4)) | (register, 0x4000, 4) | (const, 0x22, 4) | inferred |
| 60 | 0x5df19c | branch((ram, 0x5df1b4, 1)) |  | (ram, 0x5df1b4, 1) | inferred |
| 61 | 0x5df1a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 62 | 0x5df1a4 | if ((register, 0x108, 1)) goto (ram, 0x5df1c8, 1) |  | (ram, 0x5df1c8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5df1a8 | (register, 0x4000, 4) = copy((const, 0xa8, 4)) | (register, 0x4000, 4) | (const, 0xa8, 4) | inferred |
| 64 | 0x5df1ac | branch((ram, 0x5df1b4, 1)) |  | (ram, 0x5df1b4, 1) | inferred |
| 65 | 0x5df1b0 | (register, 0x4000, 4) = copy((const, 0x1f, 4)) | (register, 0x4000, 4) | (const, 0x1f, 4) | inferred |
| 66 | 0x5df1b4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 67 | 0x5df1c0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((register, 0x4000, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (register, 0x4000, 4), (const, 0x0, 8), (const,... | inferred |
| 68 | 0x5df1c0 | (ram, 0x9d2108, 8) = indirect((ram, 0x9d2108, 8), (const, 0x83, 4)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (const, 0x83, 4) | inferred |
| 69 | 0x5df1c0 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x83, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x83, 4) | inferred |
| 70 | 0x5df1c4 | if ((register, 0x4000, 1)) goto (ram, 0x5df1cc, 1) |  | (ram, 0x5df1cc, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x5df1c8 | (ram, 0x9d2108, 8) = phi((ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8), (ram, 0x9d2108, 8), (ram, 0x9d2108, 8) | inferred |
| 72 | 0x5df1c8 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 73 | 0x5df1cc | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 74 | 0x5df1cc | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 75 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 78 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 79 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 81 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 82 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 85 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 86 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 89 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 90 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 93 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 94 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x5df1d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x5df1d8 | (ram, 0x9d2108, 8) = copy((ram, 0x9d2108, 8)) | (ram, 0x9d2108, 8) | (ram, 0x9d2108, 8) | inferred |
| 97 | 0x5df1d8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 98 | 0x5df1d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5df100\n0x5df118"]
    BB1["Block 1\n0x5df1cc\n0x5df1d8"]
    BB2["Block 2\n0x5df11c\n0x5df128"]
    BB3["Block 3\n0x5df1cc\n0x5df1d8"]
    BB4["Block 4\n0x5df12c\n0x5df134"]
    BB5["Block 5\n0x5df138\n0x5df144"]
    BB6["Block 6\n0x5df148\n0x5df164"]
    BB7["Block 7\n0x5df168\n0x5df174"]
    BB8["Block 8\n0x5df178\n0x5df184"]
    BB9["Block 9\n0x5df1a0\n0x5df1a4"]
    BB10["Block 10\n0x5df1c8\n0x5df1d8"]
    BB11["Block 11\n0x5df1a8\n0x5df1ac"]
    BB12["Block 12\n0x5df188\n0x5df188"]
    BB13["Block 13\n0x5df1b0\n0x5df1b0"]
    BB14["Block 14\n0x5df18c\n0x5df194"]
    BB15["Block 15\n0x5df1c8\n0x5df1d8"]
    BB16["Block 16\n0x5df198\n0x5df19c"]
    BB17["Block 17\n0x5df1b4\n0x5df1c4"]
    BB18["Block 18\n0x5df1cc\n0x5df1d8"]
    BB19["Block 19\n0x5df1c8\n0x5df1d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df100 | 0x5df118 | 0 | 2 |
| 1 | 0x5df1cc | 0x5df1d8 | 1 | 0 |
| 2 | 0x5df11c | 0x5df128 | 1 | 2 |
| 3 | 0x5df1cc | 0x5df1d8 | 1 | 0 |
| 4 | 0x5df12c | 0x5df134 | 1 | 2 |
| 5 | 0x5df138 | 0x5df144 | 1 | 2 |
| 6 | 0x5df148 | 0x5df164 | 1 | 2 |
| 7 | 0x5df168 | 0x5df174 | 3 | 2 |
| 8 | 0x5df178 | 0x5df184 | 1 | 2 |
| 9 | 0x5df1a0 | 0x5df1a4 | 1 | 2 |
| 10 | 0x5df1c8 | 0x5df1d8 | 1 | 0 |
| 11 | 0x5df1a8 | 0x5df1ac | 1 | 1 |
| 12 | 0x5df188 | 0x5df188 | 1 | 2 |
| 13 | 0x5df1b0 | 0x5df1b0 | 1 | 1 |
| 14 | 0x5df18c | 0x5df194 | 1 | 2 |
| 15 | 0x5df1c8 | 0x5df1d8 | 1 | 0 |
| 16 | 0x5df198 | 0x5df19c | 1 | 1 |
| 17 | 0x5df1b4 | 0x5df1c4 | 3 | 2 |
| 18 | 0x5df1cc | 0x5df1d8 | 1 | 0 |
| 19 | 0x5df1c8 | 0x5df1d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5df100\n0x5df11b"]
    BB1["Block 1\n0x5df11c\n0x5df12b"]
    BB2["Block 2\n0x5df12c\n0x5df137"]
    BB3["Block 3\n0x5df138\n0x5df147"]
    BB4["Block 4\n0x5df148\n0x5df167"]
    BB5["Block 5\n0x5df168\n0x5df177"]
    BB6["Block 6\n0x5df178\n0x5df187"]
    BB7["Block 7\n0x5df188\n0x5df18b"]
    BB8["Block 8\n0x5df18c\n0x5df197"]
    BB9["Block 9\n0x5df198\n0x5df19f"]
    BB10["Block 10\n0x5df1a0\n0x5df1a7"]
    BB11["Block 11\n0x5df1a8\n0x5df1af"]
    BB12["Block 12\n0x5df1b0\n0x5df1b3"]
    BB13["Block 13\n0x5df1b4\n0x5df1c7"]
    BB14["Block 14\n0x5df1c8\n0x5df1cb"]
    BB15["Block 15\n0x5df1cc\n0x5df1db"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df100 | 0x5df11b | 7 |
| 1 | 0x5df11c | 0x5df12b | 4 |
| 2 | 0x5df12c | 0x5df137 | 3 |
| 3 | 0x5df138 | 0x5df147 | 4 |
| 4 | 0x5df148 | 0x5df167 | 8 |
| 5 | 0x5df168 | 0x5df177 | 4 |
| 6 | 0x5df178 | 0x5df187 | 4 |
| 7 | 0x5df188 | 0x5df18b | 1 |
| 8 | 0x5df18c | 0x5df197 | 3 |
| 9 | 0x5df198 | 0x5df19f | 2 |
| 10 | 0x5df1a0 | 0x5df1a7 | 2 |
| 11 | 0x5df1a8 | 0x5df1af | 2 |
| 12 | 0x5df1b0 | 0x5df1b3 | 1 |
| 13 | 0x5df1b4 | 0x5df1c7 | 5 |
| 14 | 0x5df1c8 | 0x5df1cb | 1 |
| 15 | 0x5df1cc | 0x5df1db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 8 | 17 |
| 0 | 18 |
| 4 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | nSprintType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ce70, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSprint["GetSprint"]
    GetSprint_caller["GetSprint"]
    GetSprint_caller --> GetSprint
    FindPlayerPed_callee["FindPlayerPed"]
    GetSprint -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetSprint -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetSprint -->|"call"| FindPlayerPed_callee
    IsTargetingActive_callee["IsTargetingActive"]
    GetSprint -->|"call"| IsTargetingActive_callee
    IsTouched_callee["IsTouched"]
    GetSprint -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSprint` | `CPad` | `0x321010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5df130` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5df13c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5df14c` | No | Yes | FindPlayerPed |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5df170` | No | Yes | IsTargetingActive |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5df1c0` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418b8` | — | — | DATA | No | Yes |
| `0x32101c` | CPad::GetSprint | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c80` | — | — | INDIRECTION | No | Yes |
| `0x8d1268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetSprint | CPad | WRITE | Yes | Yes |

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

