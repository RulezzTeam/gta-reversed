# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderCriminal::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73aaa4` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderCriminal * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCriminal` |
| **Class** | `CTaskComplexWanderCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x73aaa4` .. `0x73ab9f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5118
DWARF DIE: fc7ea3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73aaa4
 * Qualified namespace: CTaskComplexWanderCriminal
 * Class / struct (namespace): CTaskComplexWanderCriminal
 * Signature: void ScanForStuff(CTaskComplexWanderCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookForCarsToSteal @ 0x73aba0 | CTaskComplexWanderCriminal
 * TYPE: uint | uint
 * TYPE: CTaskComplexWanderCriminal * | CTaskComplexWanderCriminal
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CTaskComplexWanderCriminal": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5118
   DWARF DIE: fc7ea3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderCriminal * this, CPed * pPed) */

void __thiscall
CTaskComplexWanderCriminal::ScanForStuff(CTaskComplexWanderCriminal *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  uint uVar3;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if (this->field_0x3c == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    this->field_0x3c = 1;
    *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
    *(undefined4 *)&this->field_0x38 = 0x32;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    this->m_iMinNextStealCarScanTime =
         uVar2 + (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 30000.0);
    if (this->field_0x3c == '\0') {
      return;
    }
  }
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->field_0x3d == '\0') {
    uVar1 = *(uint32 *)&(this->super_CTaskComplexWander).field_0x34;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->field_0x3d = 0;
    *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
    uVar1 = uVar2;
  }
  if (*(int *)&this->field_0x38 + uVar1 <= uVar2) {
    uVar3 = this->m_iMinNextStealCarScanTime;
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
    *(undefined4 *)&this->field_0x38 = 0x32;
    this->field_0x3c = 1;
    if (uVar3 <= uVar2) {
      LookForCarsToSteal(this,pPed);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73aaa4` | **COPY** | `(unique, 0x100000d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x73aab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73aab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73aac0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x73aac0` | **CBRANCH** | `` | `(ram, 0x73ab18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73aad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x73aad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x73aad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 9 | `0x73aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x32, 4)` | Store value to memory address |
| 10 | `0x73aadc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x73aadc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73aadc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73aadc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73aadc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73aadc` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x73aadc` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 17 | `0x73aae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x73aae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73aaf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 20 | `0x73aaf8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 21 | `0x73aafc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 22 | `0x73ab00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x73ab00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73ab04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x46ea6000, 4)` | Floating-point multiplication |
| 25 | `0x73ab08` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 26 | `0x73ab0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000d4, 4), (register, 0x4048, 4)` | Integer addition |
| 27 | `0x73ab10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 28 | `0x73ab10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73ab10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ab14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x73ab14` | **CBRANCH** | `` | `(ram, 0x73ab78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x73ab18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x73ab18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x73ab18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73ab18` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x73ab1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x73ab1c` | **CBRANCH** | `` | `(ram, 0x73ab3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x73ab2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x73ab2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x73ab2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73ab34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000d8, 4)` | Store value to memory address |
| 42 | `0x73ab34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x73ab34` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73ab34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73ab34` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x73ab38` | **BRANCH** | `` | `(ram, 0x73ab4c, 1)` | Unconditional jump to target address |
| 47 | `0x73ab38` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4)` | Direct copy/assignment of a value |
| 48 | `0x73ab40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 49 | `0x73ab40` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ab40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ab40` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 52 | `0x73ab4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 53 | `0x73ab4c` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x100000dc, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x73ab4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x73ab4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73ab4c` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 57 | `0x73ab50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000012, 4)` | Integer addition |
| 58 | `0x73ab58` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 59 | `0x73ab58` | **CBRANCH** | `` | `(ram, 0x73ab78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x73ab5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x73ab5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73ab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000d8, 4)` | Store value to memory address |
| 63 | `0x73ab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x32, 4)` | Store value to memory address |
| 64 | `0x73ab64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73ab64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73ab64` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73ab64` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73ab64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73ab64` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 70 | `0x73ab64` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 71 | `0x73ab6c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x100000d8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 72 | `0x73ab70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 73 | `0x73ab70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73ab70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73ab74` | **CBRANCH** | `` | `(ram, 0x73ab88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x73ab78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x73ab84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x73ab84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x73ab84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 80 | `0x73ab84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x73ab9c` | **CALL** | `` | `(ram, 0x73aba0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x73ab9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x73ab9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73ab9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 137 | 147 | 10 |
| uVar3 | (register, 0x4000, 4) | ? | — | 47 | 62 | 15 |
| this | (register, 0x4000, 8) | ? | — | 194 | 497 | 303 |
| pPed | (register, 0x4008, 8) | ? | — | 194 | 194 | 0 |
| uVar2 | (unique, 0x100000d4, 4) | ? | — | 43 | 502 | 459 |
| uVar2 | (unique, 0x100000d8, 4) | ? | — | 112 | 504 | 392 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 198 | 431 | 233 |
| uVar1 | (unique, 0x10000012, 4) | ? | — | 120 | 431 | 311 |
| uVar1 | (unique, 0x100000dc, 4) | ? | — | 431 | 504 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCriminal * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000012, 4) | 0x73ab4c | INT_ADD@0x73ab50 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73aaa4 | — |
| block_1 | BlockNode | B1 | 0x73aac4 | — |
| block_2 | BlockNode | B2 | 0x73ab78 | — |
| block_3 | BlockNode | B3 | 0x73ab18 | — |
| block_4 | BlockNode | B4 | 0x73ab3c | — |
| block_5 | BlockNode | B5 | 0x73ab20 | — |
| block_6 | BlockNode | B6 | 0x73ab4c | — |
| block_7 | BlockNode | B7 | 0x73ab5c | — |
| block_8 | BlockNode | B8 | 0x73ab88 | — |
| block_9 | BlockNode | B9 | 0x73ab78 | — |
| stmt_0 | StmtNode | assignment | 0x73aaa4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x73aab8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73aab8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73aac0 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73aac0 | 4 |
| expr_9 | ExprNode | None (ram, 0x73ab18, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | store | 0x73aad8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x73aad8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x73aad8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x73aadc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_18 | StmtNode | store | 0x73aadc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73aadc | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73aadc | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73aadc | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73aadc | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73aadc | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002c, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73aadc | 15 |
| expr_31 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73aadc | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x73e00, 8) | — | — |
| stmt_34 | StmtNode | call | 0x73aae0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73aae0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x73aaf4 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73aaf8 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73aafc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x73ab00 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ab00 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ab04 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x46ea6000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73ab08 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73ab0c | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000d4, 4), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | store | 0x73ab10 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ab10 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ab10 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ab14 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x73ab14 | 31 |
| expr_63 | ExprNode | None (ram, 0x73ab78, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x73ab18 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ab18 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ab18 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ab18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ab1c | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x73ab1c | 37 |
| expr_75 | ExprNode | None (ram, 0x73ab3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x73ab2c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ab2c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x73ab2c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_82 | StmtNode | store | 0x73ab34 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000d8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ab34 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ab34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73ab34 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ab34 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x73ab38 | 46 |
| expr_93 | ExprNode | None (ram, 0x73ab4c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x73ab38 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x100000d8, 4) | — | — |
| stmt_96 | StmtNode | load | 0x73ab40 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ab40 | 49 |
| expr_99 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ab40 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73ab40 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x73ab4c | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ab4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000012, 4) (unique, 0x100000dc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ab4c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ab4c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ab4c | 56 |
| expr_113 | ExprNode | (unique, 0x10000100, 8) (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ab50 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000012, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ab58 | 58 |
| expr_117 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100000d8, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x73ab58 | 59 |
| expr_119 | ExprNode | None (ram, 0x73ab78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x73ab5c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73ab5c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | store | 0x73ab64 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000d8, 4) | — | — |
| stmt_126 | StmtNode | store | 0x73ab64 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x32, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ab64 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73ab64 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73ab64 | 66 |
| expr_133 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73ab64 | 67 |
| expr_135 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ab64 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000094, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73ab64 | 69 |
| expr_139 | ExprNode | (unique, 0x10000108, 8) (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ab64 | 70 |
| expr_141 | ExprNode | (unique, 0x10000110, 8) (unique, 0x73e00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ab6c | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x100000d8, 4) | — | — |
| stmt_144 | StmtNode | store | 0x73ab70 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x73ab70 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x73ab70 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x73ab74 | 75 |
| expr_151 | ExprNode | None (ram, 0x73ab88, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x73ab78 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | return | 0x73ab84 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73ab84 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ab84 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | return | 0x73ab84 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x73ab9c | 81 |
| expr_163 | ExprNode | None (ram, 0x73aba0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | return | 0x73ab9c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73ab9c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73ab9c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73aaa4 | (unique, 0x100000d4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000d4, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x73aab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73aab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x73aac0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73aac0 | if ((unique, 0x31300, 1)) goto (ram, 0x73ab18, 1) |  | (ram, 0x73ab18, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x73aad8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x73aad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 7 | 0x73aad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 8 | 0x73aadc | *((unique, 0x100000e0, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4) | exact |
| 9 | 0x73aadc | *((unique, 0x100000e8, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x32, 4) | exact |
| 10 | 0x73aadc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x73aadc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x73aadc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73aadc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x73aadc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002c, 8), (const, 0x34, 8) | inferred |
| 15 | 0x73aadc | (unique, 0x100000e0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000e0, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x73aadc | (unique, 0x100000e8, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100000e8, 8) | (unique, 0x73e00, 8) | inferred |
| 17 | 0x73aae0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x73aae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x73aaf4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 20 | 0x73aaf8 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 21 | 0x73aafc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 22 | 0x73ab00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x73ab00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x73ab04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x46ea6000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x46ea6000, 4) | inferred |
| 25 | 0x73ab08 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x73ab0c | (unique, 0x23d00, 4) = (unique, 0x100000d4, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x100000d4, 4), (register, 0x4048, 4) | exact |
| 27 | 0x73ab10 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 28 | 0x73ab10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 29 | 0x73ab10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x73ab14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x73ab14 | if ((unique, 0x31500, 1)) goto (ram, 0x73ab78, 1) |  | (ram, 0x73ab78, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x73ab18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x73ab18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x73ab18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 35 | 0x73ab18 | (unique, 0x100000d8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000d8, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x73ab1c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x73ab1c | if ((unique, 0x31500, 1)) goto (ram, 0x73ab3c, 1) |  | (ram, 0x73ab3c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x73ab2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x73ab2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 40 | 0x73ab2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 41 | 0x73ab34 | *((unique, 0x100000f8, 8)) = (unique, 0x100000d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000d8, 4) | exact |
| 42 | 0x73ab34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 43 | 0x73ab34 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73ab34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x34, 8) | inferred |
| 45 | 0x73ab34 | (unique, 0x100000f8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x73ab38 | branch((ram, 0x73ab4c, 1)) |  | (ram, 0x73ab4c, 1) | inferred |
| 47 | 0x73ab38 | (unique, 0x100000dc, 4) = copy((unique, 0x100000d8, 4)) | (unique, 0x100000dc, 4) | (unique, 0x100000d8, 4) | inferred |
| 48 | 0x73ab40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 49 | 0x73ab40 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73ab40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x34, 8) | inferred |
| 51 | 0x73ab40 | (unique, 0x100000f0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc000, 8) | inferred |
| 52 | 0x73ab4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 53 | 0x73ab4c | (unique, 0x10000012, 4) = phi((unique, 0x100000dc, 4), (unique, 0x48f00, 4)) | (unique, 0x10000012, 4) | (unique, 0x100000dc, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x73ab4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x73ab4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x73ab4c | (unique, 0x10000100, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000100, 8) | (unique, 0xc000, 8) | inferred |
| 57 | 0x73ab50 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000012, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000012, 4) | exact |
| 58 | 0x73ab58 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000d8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100000d8, 4) | inferred |
| 59 | 0x73ab58 | if ((unique, 0x1d00, 1)) goto (ram, 0x73ab78, 1) |  | (ram, 0x73ab78, 1), (unique, 0x1d00, 1) | inferred |
| 60 | 0x73ab5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x73ab5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 62 | 0x73ab64 | *((unique, 0x10000108, 8)) = (unique, 0x100000d8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000d8, 4) | exact |
| 63 | 0x73ab64 | *((unique, 0x10000110, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x32, 4) | exact |
| 64 | 0x73ab64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 65 | 0x73ab64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 66 | 0x73ab64 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73ab64 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x73ab64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8), (const, 0x34, 8) | inferred |
| 69 | 0x73ab64 | (unique, 0x10000108, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000108, 8) | (unique, 0xef00, 8) | inferred |
| 70 | 0x73ab64 | (unique, 0x10000110, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000110, 8) | (unique, 0x73e00, 8) | inferred |
| 71 | 0x73ab6c | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x100000d8, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x100000d8, 4) | inferred |
| 72 | 0x73ab70 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 73 | 0x73ab70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 74 | 0x73ab70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 75 | 0x73ab74 | if ((register, 0x105, 1)) goto (ram, 0x73ab88, 1) |  | (ram, 0x73ab88, 1), (register, 0x105, 1) | inferred |
| 76 | 0x73ab78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x73ab84 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x73ab84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x73ab84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 80 | 0x73ab84 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x73ab9c | (ram, 0x73aba0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x73aba0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x73ab9c | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x73ab9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 84 | 0x73ab9c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73aaa4\n0x73aac0"]
    BB1["Block 1\n0x73aac4\n0x73ab14"]
    BB2["Block 2\n0x73ab78\n0x73ab84"]
    BB3["Block 3\n0x73ab18\n0x73ab1c"]
    BB4["Block 4\n0x73ab3c\n0x73ab48"]
    BB5["Block 5\n0x73ab20\n0x73ab38"]
    BB6["Block 6\n0x73ab4c\n0x73ab58"]
    BB7["Block 7\n0x73ab5c\n0x73ab74"]
    BB8["Block 8\n0x73ab88\n0x73ab9c"]
    BB9["Block 9\n0x73ab78\n0x73ab84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73aaa4 | 0x73aac0 | 0 | 2 |
| 1 | 0x73aac4 | 0x73ab14 | 1 | 2 |
| 2 | 0x73ab78 | 0x73ab84 | 1 | 0 |
| 3 | 0x73ab18 | 0x73ab1c | 2 | 2 |
| 4 | 0x73ab3c | 0x73ab48 | 1 | 1 |
| 5 | 0x73ab20 | 0x73ab38 | 1 | 1 |
| 6 | 0x73ab4c | 0x73ab58 | 2 | 2 |
| 7 | 0x73ab5c | 0x73ab74 | 1 | 2 |
| 8 | 0x73ab88 | 0x73ab9c | 1 | 0 |
| 9 | 0x73ab78 | 0x73ab84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73aaa4\n0x73aac3"]
    BB1["Block 1\n0x73aac4\n0x73ab17"]
    BB2["Block 2\n0x73ab18\n0x73ab1f"]
    BB3["Block 3\n0x73ab20\n0x73ab3b"]
    BB4["Block 4\n0x73ab3c\n0x73ab4b"]
    BB5["Block 5\n0x73ab4c\n0x73ab5b"]
    BB6["Block 6\n0x73ab5c\n0x73ab77"]
    BB7["Block 7\n0x73ab78\n0x73ab87"]
    BB8["Block 8\n0x73ab88\n0x73ab9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73aaa4 | 0x73aac3 | 8 |
| 1 | 0x73aac4 | 0x73ab17 | 21 |
| 2 | 0x73ab18 | 0x73ab1f | 2 |
| 3 | 0x73ab20 | 0x73ab3b | 7 |
| 4 | 0x73ab3c | 0x73ab4b | 4 |
| 5 | 0x73ab4c | 0x73ab5b | 4 |
| 6 | 0x73ab5c | 0x73ab77 | 7 |
| 7 | 0x73ab78 | 0x73ab87 | 4 |
| 8 | 0x73ab88 | 0x73ab9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCriminal * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x73aba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    LookForCarsToSteal_callee["LookForCarsToSteal"]
    ScanForStuff -->|"call"| LookForCarsToSteal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73aae0` | No | Yes | rand |
| `LookForCarsToSteal` | `CTaskComplexWanderCriminal` | `0x73aba0` | `0x73ab9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c70` | — | — | INDIRECTION | No | Yes |
| `0x8faf58` | — | — | DATA | No | Yes |
| `0x939a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCriminal::ScanForStuff | CTaskComplexWanderCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCriminal`

```mermaid
classDiagram
    class CTaskComplexWanderCriminal {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextStealCarScanTime
        undefined ?
        undefined ?
        virtual ScanForStuff()
        LookForCarsToSteal()
        virtual ~CTaskComplexWanderCriminal()
        virtual Clone()
        virtual GetWanderType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939a10`
