# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitForPizza::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4cd8` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitForPizza * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitForPizza` |
| **Class** | `CTaskSimpleWaitForPizza` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f4cd8` .. `0x6f4d4b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3567
DWARF DIE: ede19c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitForPizza * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4cd8
 * Qualified namespace: CTaskSimpleWaitForPizza
 * Class / struct (namespace): CTaskSimpleWaitForPizza
 * Signature: bool ProcessPed(CTaskSimpleWaitForPizza * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskSimpleWaitForPizza * | CTaskSimpleWaitForPizza
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3567
   DWARF DIE: ede19c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitForPizza * this, CPed * pPed) */

bool __thiscall CTaskSimpleWaitForPizza::ProcessPed(CTaskSimpleWaitForPizza *this,CPed *pPed)

{
  uint32 uVar1;
  uint8 uVar2;
  uint32 uVar3;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 2000;
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (uVar2 == '\0') {
    uVar1 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar3;
    uVar1 = uVar3;
  }
  return (this->m_timer).m_iDuration + uVar1 <= uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f4cd8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f4cd8` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x6f4cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6f4cdc` | **CBRANCH** | `` | `(ram, 0x6f4d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f4ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6f4ce0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f4ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6f4cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f4cf4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f4cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000e6, 4)` | Store value to memory address |
| 14 | `0x6f4cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6f4cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f4cfc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f4d00` | **BRANCH** | `` | `(ram, 0x6f4d38, 1)` | Unconditional jump to target address |
| 18 | `0x6f4d00` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| 19 | `0x6f4d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x6f4d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f4d18` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f4d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000e2, 4)` | Store value to memory address |
| 24 | `0x6f4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 25 | `0x6f4d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6f4d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f4d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f4d1c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f4d1c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f4d1c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f4d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6f4d20` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f4d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f4d24` | **INT_EQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x6f4d24` | **CBRANCH** | `` | `(ram, 0x6f4ce8, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6f4d24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6f4d24` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6f4d24` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x6f4d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 40 | `0x6f4d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f4d2c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f4d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x6f4d38` | **MULTIEQUAL** | `(unique, 0x10000000, 4)` | `(unique, 0x100000ea, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f4d38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6f4d38` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f4d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f4d3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000000, 4)` | Integer addition |
| 48 | `0x6f4d44` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000e6, 4)` | Unsigned integer less-than-or-equal (<=) |
| 49 | `0x6f4d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x6f4d48` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5200, 1)` | Direct copy/assignment of a value |
| 51 | `0x6f4d48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar3 | (unique, 0x100000e2, 4) | ? | — | 71 | 197 | 126 |
| uVar3 | (unique, 0x100000e6, 4) | ? | — | 22 | 199 | 177 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 77 | 169 | 92 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 75 | 169 | 94 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 6 | 169 | 163 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 155 | 105 |
| uVar1 | (unique, 0x10000000, 4) | ? | — | 30 | 155 | 125 |
| uVar1 | (unique, 0x100000ea, 4) | ? | — | 155 | 199 | 44 |
| this | (register, 0x4000, 8) | ? | — | 170 | 188 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleWaitForPizza * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | 0x6f4d24 | INT_EQUAL@0x6f4d24 |
| uVar1 | (unique, 0x10000000, 4) | 0x6f4d38 | INT_ADD@0x6f4d3c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4cd8 | — |
| block_1 | BlockNode | B1 | 0x6f4d04 | — |
| block_2 | BlockNode | B2 | 0x6f4ce0 | — |
| block_3 | BlockNode | B3 | 0x6f4d24 | — |
| block_4 | BlockNode | B4 | 0x6f4d28 | — |
| block_5 | BlockNode | B5 | 0x6f4ce8 | — |
| block_6 | BlockNode | B6 | 0x6f4d38 | — |
| stmt_0 | StmtNode | load | 0x6f4cd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4cd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4cd8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4cd8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4cdc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6f4cdc | 5 |
| expr_11 | ExprNode | None (ram, 0x6f4d04, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6f4ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4ce0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4ce0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f4cf4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4cf4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4cf4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4cf4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f4cfc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000e6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4cfc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4cfc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4cfc | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f4d00 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f4d38, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4d00 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x100000e6, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f4d18 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f4d18 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f4d18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4d18 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f4d1c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000e2, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6f4d1c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4d1c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4d1c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4d1c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4d1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f4d1c | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f4d1c | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f4d20 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4d20 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4d20 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4d24 | 34 |
| expr_69 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6f4d24 | 35 |
| expr_71 | ExprNode | None (ram, 0x6f4ce8, 1), (unique, 0x10000009, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4d24 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4d24 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4d24 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6f4d2c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4d2c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f4d2c | 41 |
| expr_83 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6f4d38 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4d38 | 43 |
| expr_87 | ExprNode | (unique, 0x10000000, 4) (unique, 0x100000ea, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f4d38 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f4d38 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f4d38 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f4d3c | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f4d44 | 48 |
| expr_97 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x100000e6, 4) | — | — |
| stmt_98 | StmtNode | return | 0x6f4d48 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f4d48 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (unique, 0x5200, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f4d48 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f4cd8 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f4cd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6f4cd8 | (unique, 0x100000e2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000e2, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x6f4cdc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6f4cdc | if ((unique, 0x31500, 1)) goto (ram, 0x6f4d04, 1) |  | (ram, 0x6f4d04, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6f4ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6f4ce0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6f4ce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6f4cf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x6f4cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 11 | 0x6f4cf4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f4cf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x9, 8) | inferred |
| 13 | 0x6f4cfc | *((unique, 0x10000042, 8)) = (unique, 0x100000e6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000e6, 4) | exact |
| 14 | 0x6f4cfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 15 | 0x6f4cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6f4cfc | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f4d00 | branch((ram, 0x6f4d38, 1)) |  | (ram, 0x6f4d38, 1) | inferred |
| 18 | 0x6f4d00 | (unique, 0x100000ea, 4) = copy((unique, 0x100000e6, 4)) | (unique, 0x100000ea, 4) | (unique, 0x100000e6, 4) | inferred |
| 19 | 0x6f4d18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 20 | 0x6f4d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 21 | 0x6f4d18 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6f4d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6f4d1c | *((unique, 0x10000062, 8)) = (unique, 0x100000e2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x100000e2, 4) | exact |
| 24 | 0x6f4d1c | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 25 | 0x6f4d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 26 | 0x6f4d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 27 | 0x6f4d1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6f4d1c | (unique, 0x10000062, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f4d1c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6f4d1c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6f4d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6f4d20 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6f4d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x9, 8) | inferred |
| 34 | 0x6f4d24 | (unique, 0x10000009, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x6f4d24 | if ((unique, 0x10000009, 1)) goto (ram, 0x6f4ce8, 1) |  | (ram, 0x6f4ce8, 1), (unique, 0x10000009, 1) | inferred |
| 36 | 0x6f4d24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x6f4d24 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 38 | 0x6f4d24 | (unique, 0x100000e6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000e6, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x6f4d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 40 | 0x6f4d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6f4d2c | (unique, 0x10000092, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f4d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x6f4d38 | (unique, 0x10000000, 4) = phi((unique, 0x100000ea, 4), (unique, 0x48f00, 4)) | (unique, 0x10000000, 4) | (unique, 0x100000ea, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x6f4d38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x6f4d38 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6f4d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6f4d3c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000000, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000000, 4) | exact |
| 48 | 0x6f4d44 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000e6, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x100000e6, 4) | inferred |
| 49 | 0x6f4d48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x6f4d48 | (register, 0x4000, 1) = copy((unique, 0x5200, 1)) | (register, 0x4000, 1) | (unique, 0x5200, 1) | inferred |
| 51 | 0x6f4d48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4cd8\n0x6f4cdc"]
    BB1["Block 1\n0x6f4d04\n0x6f4d24"]
    BB2["Block 2\n0x6f4ce0\n0x6f4ce4"]
    BB3["Block 3\n0x6f4d24\n0x6f4d24"]
    BB4["Block 4\n0x6f4d28\n0x6f4d34"]
    BB5["Block 5\n0x6f4ce8\n0x6f4d00"]
    BB6["Block 6\n0x6f4d38\n0x6f4d48"]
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
| 0 | 0x6f4cd8 | 0x6f4cdc | 0 | 2 |
| 1 | 0x6f4d04 | 0x6f4d24 | 1 | 1 |
| 2 | 0x6f4ce0 | 0x6f4ce4 | 1 | 1 |
| 3 | 0x6f4d24 | 0x6f4d24 | 2 | 2 |
| 4 | 0x6f4d28 | 0x6f4d34 | 1 | 1 |
| 5 | 0x6f4ce8 | 0x6f4d00 | 1 | 1 |
| 6 | 0x6f4d38 | 0x6f4d48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4cd8\n0x6f4cdf"]
    BB1["Block 1\n0x6f4ce0\n0x6f4ce7"]
    BB2["Block 2\n0x6f4ce8\n0x6f4d03"]
    BB3["Block 3\n0x6f4d04\n0x6f4d27"]
    BB4["Block 4\n0x6f4d28\n0x6f4d37"]
    BB5["Block 5\n0x6f4d38\n0x6f4d4b"]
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
| 0 | 0x6f4cd8 | 0x6f4cdf | 2 |
| 1 | 0x6f4ce0 | 0x6f4ce7 | 2 |
| 2 | 0x6f4ce8 | 0x6f4d03 | 7 |
| 3 | 0x6f4d04 | 0x6f4d27 | 9 |
| 4 | 0x6f4d28 | 0x6f4d37 | 4 |
| 5 | 0x6f4d38 | 0x6f4d4b | 5 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleWaitForPizza * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87faa0` | — | — | INDIRECTION | No | Yes |
| `0x8ee588` | — | — | DATA | No | Yes |
| `0x9350f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitForPizza`

```mermaid
classDiagram
    class CTaskSimpleWaitForPizza {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        CTaskSimpleWaitForPizza()
        CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9350a0`
