# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderStandard::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73971c` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderStandard * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x73971c` .. `0x7397db` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4420
DWARF DIE: fc5641
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderStandard * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73971c
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: void ScanForStuff(CTaskComplexWanderStandard * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookForGangMembers @ 0x7397dc | CTaskComplexWanderStandard
 * CALLEE: LookForChatPartners @ 0x7399ec | CTaskComplexWanderStandard
 * CALLEE: LookForSexyCars @ 0x739e68 | CTaskComplexWanderStandard
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4420
   DWARF DIE: fc5641
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderStandard * this, CPed * pPed) */

void __thiscall
CTaskComplexWanderStandard::ScanForStuff(CTaskComplexWanderStandard *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool bVar3;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if (this->field_0x3c == '\0') {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = CTimer::m_snTimeInMilliseconds;
    *(undefined4 *)&this->field_0x38 = 0x32;
    this->field_0x3c = 1;
  }
  if ((uint)this->m_iMinNextScanTime <= uVar2) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if (this->field_0x3d == '\0') {
      uVar1 = *(uint32 *)&(this->super_CTaskComplexWander).field_0x34;
    }
    else {
      *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
      this->field_0x3d = 0;
      uVar1 = uVar2;
    }
    if (*(int *)&this->field_0x38 + uVar1 <= uVar2) {
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
      *(undefined4 *)&this->field_0x38 = 0x32;
      this->field_0x3c = 1;
      bVar3 = LookForGangMembers(this,pPed);
      if ((!bVar3) && (bVar3 = LookForChatPartners(this,pPed), !bVar3)) {
        LookForSexyCars(this,pPed);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73971c` | **COPY** | `(unique, 0x100000cf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x739730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x739730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739740` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x739740` | **CBRANCH** | `` | `(ram, 0x739754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 6 | `0x73974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x32, 4)` | Store value to memory address |
| 7 | `0x73974c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73974c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x73974c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73974c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73974c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73974c` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 13 | `0x73974c` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 14 | `0x739750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x739750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x739750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x739754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x739754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x739754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739758` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100000e7, 4), (unique, 0x100000cf, 4)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x739758` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x73975c` | **CBRANCH** | `` | `(ram, 0x7397bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x739760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x739760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x739764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x739764` | **CBRANCH** | `` | `(ram, 0x739778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x73976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000cf, 4)` | Store value to memory address |
| 28 | `0x73976c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73976c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73976c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73976c` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x739770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x739770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x739770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x739774` | **BRANCH** | `` | `(ram, 0x73977c, 1)` | Unconditional jump to target address |
| 36 | `0x739774` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| 37 | `0x739778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 38 | `0x739778` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x739778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x739778` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x73977c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 42 | `0x73977c` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x100000d3, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x73977c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x73977c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73977c` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x739780` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000001b, 4)` | Integer addition |
| 47 | `0x739788` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000cf, 4)` | Unsigned integer less-than-or-equal (<=) |
| 48 | `0x739788` | **CBRANCH** | `` | `(ram, 0x7397bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73979c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cf, 4)` | Store value to memory address |
| 50 | `0x73979c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x32, 4)` | Store value to memory address |
| 51 | `0x73979c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x73979c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73979c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73979c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73979c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73979c` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 57 | `0x73979c` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 58 | `0x7397a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x7397a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7397a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7397a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7397dc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x7397a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7397a8` | **CBRANCH** | `` | `(ram, 0x7397bc, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7397a8` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 65 | `0x7397b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7399ec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x7397b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7397b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 68 | `0x7397b8` | **CBRANCH** | `` | `(ram, 0x7397c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7397bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7397c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x7397c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x7397d8` | **CALL** | `` | `(ram, 0x739e68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 73 | `0x7397d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x7397d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7397d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 106 | 360 | 254 |
| pPed | (register, 0x4008, 8) | ? | — | 106 | 151 | 45 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 154 | 302 | 148 |
| uVar1 | (unique, 0x1000001b, 4) | ? | — | 76 | 302 | 226 |
| uVar1 | (unique, 0x100000d3, 4) | ? | — | 302 | 366 | 64 |
| uVar2 | (unique, 0x100000cf, 4) | ? | — | 46 | 366 | 320 |
| bVar3 | (register, 0x4000, 1) | ? | — | 106 | 327 | 221 |
| bVar3 | (register, 0x4000, 1) | ? | — | 115 | 118 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderStandard * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000001b, 4) | 0x73977c | INT_ADD@0x739780 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73971c | — |
| block_1 | BlockNode | B1 | 0x739744 | — |
| block_2 | BlockNode | B2 | 0x739754 | — |
| block_3 | BlockNode | B3 | 0x739760 | — |
| block_4 | BlockNode | B4 | 0x739778 | — |
| block_5 | BlockNode | B5 | 0x739768 | — |
| block_6 | BlockNode | B6 | 0x73977c | — |
| block_7 | BlockNode | B7 | 0x73978c | — |
| block_8 | BlockNode | B8 | 0x7397ac | — |
| block_9 | BlockNode | B9 | 0x7397c8 | — |
| block_10 | BlockNode | B10 | 0x7397bc | — |
| stmt_0 | StmtNode | assignment | 0x73971c | 0 |
| expr_1 | ExprNode | (unique, 0x100000cf, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x739730 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739730 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x739740 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x739740 | 4 |
| expr_9 | ExprNode | None (ram, 0x739754, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | store | 0x73974c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | store | 0x73974c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x73974c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73974c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73974c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73974c | 10 |
| expr_21 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73974c | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002f, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73974c | 12 |
| expr_25 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73974c | 13 |
| expr_27 | ExprNode | (unique, 0x100000df, 8) (unique, 0x73e00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x739750 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x739750 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x739750 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x739754 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x739754 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x739754 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x739758 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x100000e7, 4), (unique, 0x100000cf, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x739758 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x73975c | 22 |
| expr_45 | ExprNode | None (ram, 0x7397bc, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | load | 0x739760 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x739760 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x739764 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x739764 | 26 |
| expr_53 | ExprNode | None (ram, 0x739778, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x73976c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000cf, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73976c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73976c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73976c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73976c | 31 |
| expr_63 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x739770 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x739770 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x739770 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x739774 | 35 |
| expr_71 | ExprNode | None (ram, 0x73977c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x739774 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x100000cf, 4) | — | — |
| stmt_74 | StmtNode | load | 0x739778 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x739778 | 38 |
| expr_77 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x739778 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x739778 | 40 |
| expr_81 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x73977c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73977c | 42 |
| expr_85 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x100000d3, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73977c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x73977c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73977c | 45 |
| expr_91 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x739780 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x739788 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100000cf, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x739788 | 48 |
| expr_97 | ExprNode | None (ram, 0x7397bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | store | 0x73979c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cf, 4) | — | — |
| stmt_100 | StmtNode | store | 0x73979c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x73979c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73979c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73979c | 53 |
| expr_107 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73979c | 54 |
| expr_109 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73979c | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008f, 8), (const, 0x34, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73979c | 56 |
| expr_113 | ExprNode | (unique, 0x10000103, 8) (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73979c | 57 |
| expr_115 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x73e00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7397a0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7397a0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7397a0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_122 | StmtNode | call | 0x7397a4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x7397dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x7397a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7397a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x7397bc, 1), (unique, 0x10000026, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7397a8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7397b4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x7399ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7397b4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7397b8 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x7397b8 | 68 |
| expr_137 | ExprNode | None (ram, 0x7397c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7397bc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_140 | StmtNode | return | 0x7397c4 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7397c4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7397d8 | 72 |
| expr_145 | ExprNode | None (ram, 0x739e68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | return | 0x7397d8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7397d8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7397d8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73971c | (unique, 0x100000cf, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000cf, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x739730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x739730 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x739740 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x739740 | if ((unique, 0x31300, 1)) goto (ram, 0x739754, 1) |  | (ram, 0x739754, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x73974c | *((unique, 0x100000d7, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (ram, 0xcdc558, 4) | exact |
| 6 | 0x73974c | *((unique, 0x100000df, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x32, 4) | exact |
| 7 | 0x73974c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 8 | 0x73974c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 9 | 0x73974c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73974c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x73974c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002f, 8), (const, 0x34, 8) | inferred |
| 12 | 0x73974c | (unique, 0x100000d7, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000d7, 8) | (unique, 0xef00, 8) | inferred |
| 13 | 0x73974c | (unique, 0x100000df, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100000df, 8) | (unique, 0x73e00, 8) | inferred |
| 14 | 0x739750 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x739750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x739750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 17 | 0x739754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x739754 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x739754 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x739758 | (register, 0x105, 1) = int_lessequal((unique, 0x100000e7, 4), (unique, 0x100000cf, 4)) | (register, 0x105, 1) | (unique, 0x100000e7, 4), (unique, 0x100000cf, 4) | inferred |
| 21 | 0x739758 | (unique, 0x100000e7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e7, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x73975c | if ((register, 0x105, 1)) goto (ram, 0x7397bc, 1) |  | (ram, 0x7397bc, 1), (register, 0x105, 1) | inferred |
| 23 | 0x739760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x739760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 25 | 0x739764 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x739764 | if ((unique, 0x31500, 1)) goto (ram, 0x739778, 1) |  | (ram, 0x739778, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x73976c | *((unique, 0x100000f3, 8)) = (unique, 0x100000cf, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000cf, 4) | exact |
| 28 | 0x73976c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 29 | 0x73976c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73976c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x34, 8) | inferred |
| 31 | 0x73976c | (unique, 0x100000f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x739770 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x739770 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 34 | 0x739770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 35 | 0x739774 | branch((ram, 0x73977c, 1)) |  | (ram, 0x73977c, 1) | inferred |
| 36 | 0x739774 | (unique, 0x100000d3, 4) = copy((unique, 0x100000cf, 4)) | (unique, 0x100000d3, 4) | (unique, 0x100000cf, 4) | inferred |
| 37 | 0x739778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 38 | 0x739778 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x739778 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x34, 8) | inferred |
| 40 | 0x739778 | (unique, 0x100000eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x73977c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 42 | 0x73977c | (unique, 0x1000001b, 4) = phi((unique, 0x100000d3, 4), (unique, 0x48f00, 4)) | (unique, 0x1000001b, 4) | (unique, 0x100000d3, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x73977c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x73977c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x73977c | (unique, 0x100000fb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x739780 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000001b, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | exact |
| 47 | 0x739788 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000cf, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100000cf, 4) | inferred |
| 48 | 0x739788 | if ((unique, 0x1d00, 1)) goto (ram, 0x7397bc, 1) |  | (ram, 0x7397bc, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x73979c | *((unique, 0x10000103, 8)) = (unique, 0x100000cf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000cf, 4) | exact |
| 50 | 0x73979c | *((unique, 0x1000010b, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x32, 4) | exact |
| 51 | 0x73979c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 52 | 0x73979c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 53 | 0x73979c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73979c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x73979c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008f, 8), (const, 0x34, 8) | inferred |
| 56 | 0x73979c | (unique, 0x10000103, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000103, 8) | (unique, 0xef00, 8) | inferred |
| 57 | 0x73979c | (unique, 0x1000010b, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000010b, 8) | (unique, 0x73e00, 8) | inferred |
| 58 | 0x7397a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 59 | 0x7397a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 60 | 0x7397a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 61 | 0x7397a4 | (register, 0x4000, 1) = (ram, 0x7397dc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7397dc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x7397a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 63 | 0x7397a8 | if ((unique, 0x10000026, 1)) goto (ram, 0x7397bc, 1) |  | (ram, 0x7397bc, 1), (unique, 0x10000026, 1) | inferred |
| 64 | 0x7397a8 | (unique, 0x10000026, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000026, 1) | (register, 0x4000, 1) | inferred |
| 65 | 0x7397b4 | (register, 0x4000, 1) = (ram, 0x7399ec, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7399ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x7397b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 67 | 0x7397b8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 68 | 0x7397b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7397c8, 1) |  | (ram, 0x7397c8, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x7397bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 70 | 0x7397c4 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x7397c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x7397d8 | (ram, 0x739e68, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x739e68, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x7397d8 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x7397d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 75 | 0x7397d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x73971c\n0x739740"]
    BB1["Block 1\n0x739744\n0x739750"]
    BB2["Block 2\n0x739754\n0x73975c"]
    BB3["Block 3\n0x739760\n0x739764"]
    BB4["Block 4\n0x739778\n0x739778"]
    BB5["Block 5\n0x739768\n0x739774"]
    BB6["Block 6\n0x73977c\n0x739788"]
    BB7["Block 7\n0x73978c\n0x7397a8"]
    BB8["Block 8\n0x7397ac\n0x7397b8"]
    BB9["Block 9\n0x7397c8\n0x7397d8"]
    BB10["Block 10\n0x7397bc\n0x7397c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73971c | 0x739740 | 0 | 2 |
| 1 | 0x739744 | 0x739750 | 1 | 1 |
| 2 | 0x739754 | 0x73975c | 2 | 2 |
| 3 | 0x739760 | 0x739764 | 1 | 2 |
| 4 | 0x739778 | 0x739778 | 1 | 1 |
| 5 | 0x739768 | 0x739774 | 1 | 1 |
| 6 | 0x73977c | 0x739788 | 2 | 2 |
| 7 | 0x73978c | 0x7397a8 | 1 | 2 |
| 8 | 0x7397ac | 0x7397b8 | 1 | 2 |
| 9 | 0x7397c8 | 0x7397d8 | 1 | 0 |
| 10 | 0x7397bc | 0x7397c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x73971c\n0x739743"]
    BB1["Block 1\n0x739744\n0x739753"]
    BB2["Block 2\n0x739754\n0x73975f"]
    BB3["Block 3\n0x739760\n0x739767"]
    BB4["Block 4\n0x739768\n0x739777"]
    BB5["Block 5\n0x739778\n0x73977b"]
    BB6["Block 6\n0x73977c\n0x73978b"]
    BB7["Block 7\n0x73978c\n0x7397ab"]
    BB8["Block 8\n0x7397ac\n0x7397bb"]
    BB9["Block 9\n0x7397bc\n0x7397c7"]
    BB10["Block 10\n0x7397c8\n0x7397db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73971c | 0x739743 | 10 |
| 1 | 0x739744 | 0x739753 | 4 |
| 2 | 0x739754 | 0x73975f | 3 |
| 3 | 0x739760 | 0x739767 | 2 |
| 4 | 0x739768 | 0x739777 | 4 |
| 5 | 0x739778 | 0x73977b | 1 |
| 6 | 0x73977c | 0x73978b | 4 |
| 7 | 0x73978c | 0x7397ab | 8 |
| 8 | 0x7397ac | 0x7397bb | 4 |
| 9 | 0x7397bc | 0x7397c7 | 3 |
| 10 | 0x7397c8 | 0x7397db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderStandard * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7397dc, 8) |
| call_arg | callee: (ram, 0x7399ec, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x739e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    LookForGangMembers_callee["LookForGangMembers"]
    ScanForStuff -->|"call"| LookForGangMembers_callee
    LookForChatPartners_callee["LookForChatPartners"]
    ScanForStuff -->|"call"| LookForChatPartners_callee
    LookForSexyCars_callee["LookForSexyCars"]
    ScanForStuff -->|"call"| LookForSexyCars_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` | `0x7397a4` | No | No |  |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` | `0x7397b4` | No | No |  |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` | `0x7397d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bf0` | — | — | INDIRECTION | No | Yes |
| `0x8fad18` | — | — | DATA | No | Yes |
| `0x939960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderStandard::ScanForStuff | CTaskComplexWanderStandard | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
