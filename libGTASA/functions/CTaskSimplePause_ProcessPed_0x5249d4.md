# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimplePause::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5249d4` |
| **Signature** | `bool ProcessPed(CTaskSimplePause * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePause` |
| **Class** | `CTaskSimplePause` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5249d4` .. `0x524a47` |

## Function Metadata

**Comment:**

TaskBasic.h:160
DWARF DIE: 70f6b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimplePause * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5249d4
 * Qualified namespace: CTaskSimplePause
 * Class / struct (namespace): CTaskSimplePause
 * Signature: bool ProcessPed(CTaskSimplePause * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimplePause * | CTaskSimplePause
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:160
   DWARF DIE: 70f6b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimplePause * this, CPed * pPed) */

bool __thiscall CTaskSimplePause::ProcessPed(CTaskSimplePause *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  uint8 uVar3;
  uint32 uVar4;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_iPauseTime;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar4;
    (this->m_timer).m_iDuration = iVar1;
    uVar3 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar3 = (this->m_timer).m_bIsStopped;
  }
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (uVar3 == '\0') {
    uVar2 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar4;
    uVar2 = uVar4;
  }
  return (this->m_timer).m_iDuration + uVar2 <= uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5249d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5249d4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5249d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5249d4` | **COPY** | `(unique, 0x100000ea, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x5249d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5249d8` | **CBRANCH** | `` | `(ram, 0x524a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5249dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5249dc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5249dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5249f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5249f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5249f0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5249f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5249f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000ee, 4)` | Store value to memory address |
| 14 | `0x5249f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5249f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5249f8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5249fc` | **BRANCH** | `` | `(ram, 0x524a34, 1)` | Unconditional jump to target address |
| 18 | `0x5249fc` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4)` | Direct copy/assignment of a value |
| 19 | `0x524a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x524a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x524a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x524a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x524a14` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x524a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x524a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000ea, 4)` | Store value to memory address |
| 26 | `0x524a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x524a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x524a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x524a18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x524a18` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x524a18` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x524a18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x524a1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x524a1c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x524a1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x524a20` | **INT_EQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x524a20` | **CBRANCH** | `` | `(ram, 0x5249e4, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 38 | `0x524a20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x524a20` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x524a20` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x524a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 42 | `0x524a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x524a28` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x524a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x524a34` | **MULTIEQUAL** | `(unique, 0x10000000, 4)` | `(unique, 0x100000f2, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x524a34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x524a34` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x524a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x524a38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000000, 4)` | Integer addition |
| 50 | `0x524a40` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000ee, 4)` | Unsigned integer less-than-or-equal (<=) |
| 51 | `0x524a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x524a44` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5200, 1)` | Direct copy/assignment of a value |
| 53 | `0x524a44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 194 | 19 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 61 | 75 | 14 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 160 | 110 |
| uVar2 | (unique, 0x10000000, 4) | ? | — | 30 | 160 | 130 |
| uVar2 | (unique, 0x100000f2, 4) | ? | — | 160 | 205 | 45 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 79 | 174 | 95 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 77 | 174 | 97 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 6 | 174 | 168 |
| uVar4 | (unique, 0x100000ea, 4) | ? | — | 73 | 203 | 130 |
| uVar4 | (unique, 0x100000ee, 4) | ? | — | 22 | 205 | 183 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePause * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000000, 4) | 0x524a34 | INT_ADD@0x524a38 |
| uVar3 | (unique, 0x4a100, 1) | 0x524a20 | INT_EQUAL@0x524a20 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5249d4 | — |
| block_1 | BlockNode | B1 | 0x524a00 | — |
| block_2 | BlockNode | B2 | 0x5249dc | — |
| block_3 | BlockNode | B3 | 0x524a20 | — |
| block_4 | BlockNode | B4 | 0x524a24 | — |
| block_5 | BlockNode | B5 | 0x5249e4 | — |
| block_6 | BlockNode | B6 | 0x524a34 | — |
| stmt_0 | StmtNode | load | 0x5249d4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5249d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5249d4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5249d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ea, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5249d8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5249d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x524a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5249dc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5249dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5249dc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5249f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5249f0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5249f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5249f0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5249f8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000ee, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5249f8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5249f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5249f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5249fc | 17 |
| expr_35 | ExprNode | None (ram, 0x524a34, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5249fc | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x100000ee, 4) | — | — |
| stmt_38 | StmtNode | load | 0x524a08 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x524a08 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x524a14 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x524a14 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x524a14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x524a14 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x524a18 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000ea, 4) | — | — |
| stmt_52 | StmtNode | store | 0x524a18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x524a18 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x524a18 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x524a18 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x524a18 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x524a18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x524a18 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x524a1c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x524a1c | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x524a1c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x524a20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x524a20 | 37 |
| expr_75 | ExprNode | None (ram, 0x5249e4, 1), (unique, 0x10000009, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x524a20 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x524a20 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x524a20 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | load | 0x524a28 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x524a28 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x524a28 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x524a34 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x524a34 | 45 |
| expr_91 | ExprNode | (unique, 0x10000000, 4) (unique, 0x100000f2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x524a34 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x524a34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x524a34 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x524a38 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x524a40 | 50 |
| expr_101 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x100000ee, 4) | — | — |
| stmt_102 | StmtNode | return | 0x524a44 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x524a44 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (unique, 0x5200, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x524a44 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5249d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5249d4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5249d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5249d4 | (unique, 0x100000ea, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000ea, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x5249d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5249d8 | if ((unique, 0x31500, 1)) goto (ram, 0x524a00, 1) |  | (ram, 0x524a00, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5249dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5249dc | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5249dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x9, 8) | inferred |
| 9 | 0x5249f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x5249f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 11 | 0x5249f0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5249f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x9, 8) | inferred |
| 13 | 0x5249f8 | *((unique, 0x10000042, 8)) = (unique, 0x100000ee, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000ee, 4) | exact |
| 14 | 0x5249f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 15 | 0x5249f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5249f8 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5249fc | branch((ram, 0x524a34, 1)) |  | (ram, 0x524a34, 1) | inferred |
| 18 | 0x5249fc | (unique, 0x100000f2, 4) = copy((unique, 0x100000ee, 4)) | (unique, 0x100000f2, 4) | (unique, 0x100000ee, 4) | inferred |
| 19 | 0x524a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x524a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x524a14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x524a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 23 | 0x524a14 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x524a14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 25 | 0x524a18 | *((unique, 0x1000006a, 8)) = (unique, 0x100000ea, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x100000ea, 4) | exact |
| 26 | 0x524a18 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x524a18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 28 | 0x524a18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x524a18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x524a18 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x524a18 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x524a18 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 33 | 0x524a1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x524a1c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x524a1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x9, 8) | inferred |
| 36 | 0x524a20 | (unique, 0x10000009, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x524a20 | if ((unique, 0x10000009, 1)) goto (ram, 0x5249e4, 1) |  | (ram, 0x5249e4, 1), (unique, 0x10000009, 1) | inferred |
| 38 | 0x524a20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x524a20 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x524a20 | (unique, 0x100000ee, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000ee, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x524a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 42 | 0x524a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x524a28 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x524a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x524a34 | (unique, 0x10000000, 4) = phi((unique, 0x100000f2, 4), (unique, 0x48f00, 4)) | (unique, 0x10000000, 4) | (unique, 0x100000f2, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x524a34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x524a34 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x524a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 49 | 0x524a38 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000000, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000000, 4) | exact |
| 50 | 0x524a40 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000ee, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x100000ee, 4) | inferred |
| 51 | 0x524a44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x524a44 | (register, 0x4000, 1) = copy((unique, 0x5200, 1)) | (register, 0x4000, 1) | (unique, 0x5200, 1) | inferred |
| 53 | 0x524a44 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5249d4\n0x5249d8"]
    BB1["Block 1\n0x524a00\n0x524a20"]
    BB2["Block 2\n0x5249dc\n0x5249e0"]
    BB3["Block 3\n0x524a20\n0x524a20"]
    BB4["Block 4\n0x524a24\n0x524a30"]
    BB5["Block 5\n0x5249e4\n0x5249fc"]
    BB6["Block 6\n0x524a34\n0x524a44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5249d4 | 0x5249d8 | 0 | 2 |
| 1 | 0x524a00 | 0x524a20 | 1 | 1 |
| 2 | 0x5249dc | 0x5249e0 | 1 | 1 |
| 3 | 0x524a20 | 0x524a20 | 2 | 2 |
| 4 | 0x524a24 | 0x524a30 | 1 | 1 |
| 5 | 0x5249e4 | 0x5249fc | 1 | 1 |
| 6 | 0x524a34 | 0x524a44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5249d4\n0x5249db"]
    BB1["Block 1\n0x5249dc\n0x5249e3"]
    BB2["Block 2\n0x5249e4\n0x5249ff"]
    BB3["Block 3\n0x524a00\n0x524a23"]
    BB4["Block 4\n0x524a24\n0x524a33"]
    BB5["Block 5\n0x524a34\n0x524a47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5249d4 | 0x5249db | 2 |
| 1 | 0x5249dc | 0x5249e3 | 2 |
| 2 | 0x5249e4 | 0x5249ff | 7 |
| 3 | 0x524a00 | 0x524a23 | 9 |
| 4 | 0x524a24 | 0x524a33 | 4 |
| 5 | 0x524a34 | 0x524a47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePause * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872fc0` | — | — | INDIRECTION | No | Yes |
| `0x8ba520` | — | — | DATA | No | Yes |
| `0x92bfa8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePause`

```mermaid
classDiagram
    class CTaskSimplePause {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int m_iPauseTime
        virtual ~CTaskSimplePause()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bf50`
