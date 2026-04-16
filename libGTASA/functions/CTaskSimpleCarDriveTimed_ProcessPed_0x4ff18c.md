# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarDriveTimed::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff18c` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarDriveTimed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarDriveTimed` |
| **Class** | `CTaskSimpleCarDriveTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4ff18c` .. `0x4ff207` |

## Function Metadata

**Comment:**

TaskCar.h:1398
DWARF DIE: 629d69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarDriveTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff18c
 * Qualified namespace: CTaskSimpleCarDriveTimed
 * Class / struct (namespace): CTaskSimpleCarDriveTimed
 * Signature: bool ProcessPed(CTaskSimpleCarDriveTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x3248b0 | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarDriveTimed * | CTaskSimpleCarDriveTimed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarDriveTimed": ignoring overlapping field "m_iTime" */
/* TaskCar.h:1398
   DWARF DIE: 629d69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarDriveTimed * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarDriveTimed::ProcessPed(CTaskSimpleCarDriveTimed *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  uint8 uVar3;
  uint32 uVar4;
  bool bVar5;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = *(int *)&(this->super_CTaskSimpleCarDrive).field_0x74;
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
  if ((this->m_timer).m_iDuration + uVar2 <= uVar4) {
    return true;
  }
  bVar5 = CTaskSimpleCarDrive::ProcessPed(&this->super_CTaskSimpleCarDrive,pPed);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff18c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4ff18c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ff18c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff18c` | **COPY** | `(unique, 0x10000105, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ff190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4ff190` | **CBRANCH** | `` | `(ram, 0x4ff1b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4ff194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4ff194` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ff1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x4ff1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ff1a8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ff1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ff1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 14 | `0x4ff1b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ff1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ff1b0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ff1b4` | **BRANCH** | `` | `(ram, 0x4ff1ec, 1)` | Unconditional jump to target address |
| 18 | `0x4ff1b4` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 19 | `0x4ff1c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 20 | `0x4ff1c0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ff1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ff1c0` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x4ff1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x4ff1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ff1cc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ff1cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ff1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000105, 4)` | Store value to memory address |
| 28 | `0x4ff1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x4ff1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ff1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ff1d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ff1d0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ff1d0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ff1d0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ff1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x4ff1d4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ff1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ff1d8` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x4ff1d8` | **CBRANCH** | `` | `(ram, 0x4ff19c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4ff1d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4ff1d8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4ff1d8` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x4ff1e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 44 | `0x4ff1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ff1e0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ff1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x4ff1ec` | **MULTIEQUAL** | `(unique, 0x10000009, 4)` | `(unique, 0x1000010d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4ff1ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ff1ec` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ff1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ff1f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000009, 4)` | Integer addition |
| 52 | `0x4ff1f8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000109, 4)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x4ff1f8` | **CBRANCH** | `` | `(ram, 0x4ff200, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4ff1fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3248b0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x4ff1fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x4ff1fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 57 | `0x4ff1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ff1fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x4ff1fc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ff204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x4ff204` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x4ff204` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 78 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| this | (register, 0x4000, 8) | ? | — | 202 | 236 | 34 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 82 | 200 | 118 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 80 | 200 | 120 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 6 | 200 | 194 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 53 | 184 | 131 |
| uVar2 | (unique, 0x10000009, 4) | ? | — | 30 | 184 | 154 |
| uVar2 | (unique, 0x1000010d, 4) | ? | — | 184 | 234 | 50 |
| bVar5 | (register, 0x4000, 1) | ? | — | 46 | 138 | 92 |
| uVar4 | (unique, 0x10000105, 4) | ? | — | 76 | 232 | 156 |
| uVar4 | (unique, 0x10000109, 4) | ? | — | 22 | 234 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarDriveTimed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x4a100, 1) | 0x4ff1d8 | INT_EQUAL@0x4ff1d8 |
| uVar2 | (unique, 0x10000009, 4) | 0x4ff1ec | INT_ADD@0x4ff1f0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff18c | — |
| block_1 | BlockNode | B1 | 0x4ff1b8 | — |
| block_2 | BlockNode | B2 | 0x4ff194 | — |
| block_3 | BlockNode | B3 | 0x4ff1d8 | — |
| block_4 | BlockNode | B4 | 0x4ff1dc | — |
| block_5 | BlockNode | B5 | 0x4ff19c | — |
| block_6 | BlockNode | B6 | 0x4ff1ec | — |
| block_7 | BlockNode | B7 | 0x4ff1fc | — |
| block_8 | BlockNode | B8 | 0x4ff200 | — |
| stmt_0 | StmtNode | load | 0x4ff18c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff18c | 1 |
| expr_3 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff18c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff18c | 3 |
| expr_7 | ExprNode | (unique, 0x10000105, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff190 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4ff190 | 5 |
| expr_11 | ExprNode | None (ram, 0x4ff1b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4ff194 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff194 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff194 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4ff1a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff1a8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff1a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff1a8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4ff1b0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000109, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff1b0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff1b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff1b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4ff1b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ff1ec, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ff1b4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000109, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4ff1c0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff1c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff1c0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x74, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff1c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4ff1cc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff1cc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff1cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff1cc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4ff1d0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000105, 4) | — | — |
| stmt_56 | StmtNode | store | 0x4ff1d0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff1d0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff1d0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff1d0 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ff1d0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff1d0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff1d0 | 34 |
| expr_69 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4ff1d4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff1d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff1d4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8), (const, 0x9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ff1d8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4ff1d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4ff19c, 1), (unique, 0x10000013, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff1d8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ff1d8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ff1d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | load | 0x4ff1e0 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ff1e0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ff1e0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4ff1ec | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ff1ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000009, 4) (unique, 0x1000010d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ff1ec | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ff1ec | 49 |
| expr_99 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ff1ec | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ff1f0 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000009, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ff1f8 | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000109, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4ff1f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4ff200, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4ff1fc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x3248b0, 8), (unique, 0x10000119, 8), (register,... | — | — |
| stmt_110 | StmtNode | return | 0x4ff1fc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ff1fc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ff1fc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ff1fc | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ff1fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | return | 0x4ff204 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ff204 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ff204 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff18c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4ff18c | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x4ff18c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ff18c | (unique, 0x10000105, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000105, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x4ff190 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4ff190 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff1b8, 1) |  | (ram, 0x4ff1b8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4ff194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4ff194 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 8 | 0x4ff194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x9, 8) | inferred |
| 9 | 0x4ff1a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x4ff1a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 11 | 0x4ff1a8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 12 | 0x4ff1a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x9, 8) | inferred |
| 13 | 0x4ff1b0 | *((unique, 0x1000004d, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000109, 4) | exact |
| 14 | 0x4ff1b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 15 | 0x4ff1b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 16 | 0x4ff1b0 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ff1b4 | branch((ram, 0x4ff1ec, 1)) |  | (ram, 0x4ff1ec, 1) | inferred |
| 18 | 0x4ff1b4 | (unique, 0x1000010d, 4) = copy((unique, 0x10000109, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000109, 4) | inferred |
| 19 | 0x4ff1c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 20 | 0x4ff1c0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ff1c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x74, 8) | inferred |
| 22 | 0x4ff1c0 | (unique, 0x10000111, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000111, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x4ff1cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x4ff1cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 25 | 0x4ff1cc | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 26 | 0x4ff1cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4ff1d0 | *((unique, 0x1000007d, 8)) = (unique, 0x10000105, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x10000105, 4) | exact |
| 28 | 0x4ff1d0 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x4ff1d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x4ff1d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x4ff1d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 32 | 0x4ff1d0 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4ff1d0 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 34 | 0x4ff1d0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4ff1d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x4ff1d4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 37 | 0x4ff1d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8), (const, 0x9, 8) | inferred |
| 38 | 0x4ff1d8 | (unique, 0x10000013, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x4ff1d8 | if ((unique, 0x10000013, 1)) goto (ram, 0x4ff19c, 1) |  | (ram, 0x4ff19c, 1), (unique, 0x10000013, 1) | inferred |
| 40 | 0x4ff1d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x4ff1d8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 42 | 0x4ff1d8 | (unique, 0x10000109, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000109, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x4ff1e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 44 | 0x4ff1e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 45 | 0x4ff1e0 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4ff1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x4ff1ec | (unique, 0x10000009, 4) = phi((unique, 0x1000010d, 4), (unique, 0x48f00, 4)) | (unique, 0x10000009, 4) | (unique, 0x1000010d, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x4ff1ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x4ff1ec | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 50 | 0x4ff1ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4ff1f0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000009, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000009, 4) | exact |
| 52 | 0x4ff1f8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000109, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000109, 4) | inferred |
| 53 | 0x4ff1f8 | if ((unique, 0x2000, 1)) goto (ram, 0x4ff200, 1) |  | (ram, 0x4ff200, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x4ff1fc | (register, 0x4000, 1) = (ram, 0x3248b0, 8)((unique, 0x10000119, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3248b0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x4ff1fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x4ff1fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x4ff1fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 58 | 0x4ff1fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x4ff1fc | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x4ff204 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x4ff204 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x4ff204 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff18c\n0x4ff190"]
    BB1["Block 1\n0x4ff1b8\n0x4ff1d8"]
    BB2["Block 2\n0x4ff194\n0x4ff198"]
    BB3["Block 3\n0x4ff1d8\n0x4ff1d8"]
    BB4["Block 4\n0x4ff1dc\n0x4ff1e8"]
    BB5["Block 5\n0x4ff19c\n0x4ff1b4"]
    BB6["Block 6\n0x4ff1ec\n0x4ff1f8"]
    BB7["Block 7\n0x4ff1fc\n0x4ff1fc"]
    BB8["Block 8\n0x4ff200\n0x4ff204"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff18c | 0x4ff190 | 0 | 2 |
| 1 | 0x4ff1b8 | 0x4ff1d8 | 1 | 1 |
| 2 | 0x4ff194 | 0x4ff198 | 1 | 1 |
| 3 | 0x4ff1d8 | 0x4ff1d8 | 2 | 2 |
| 4 | 0x4ff1dc | 0x4ff1e8 | 1 | 1 |
| 5 | 0x4ff19c | 0x4ff1b4 | 1 | 1 |
| 6 | 0x4ff1ec | 0x4ff1f8 | 2 | 2 |
| 7 | 0x4ff1fc | 0x4ff1fc | 1 | 0 |
| 8 | 0x4ff200 | 0x4ff204 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff18c\n0x4ff193"]
    BB1["Block 1\n0x4ff194\n0x4ff19b"]
    BB2["Block 2\n0x4ff19c\n0x4ff1b7"]
    BB3["Block 3\n0x4ff1b8\n0x4ff1db"]
    BB4["Block 4\n0x4ff1dc\n0x4ff1eb"]
    BB5["Block 5\n0x4ff1ec\n0x4ff1fb"]
    BB6["Block 6\n0x4ff1fc\n0x4ff1ff"]
    BB7["Block 7\n0x4ff200\n0x4ff207"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff18c | 0x4ff193 | 2 |
| 1 | 0x4ff194 | 0x4ff19b | 2 |
| 2 | 0x4ff19c | 0x4ff1b7 | 7 |
| 3 | 0x4ff1b8 | 0x4ff1db | 9 |
| 4 | 0x4ff1dc | 0x4ff1eb | 4 |
| 5 | 0x4ff1ec | 0x4ff1fb | 4 |
| 6 | 0x4ff1fc | 0x4ff1ff | 1 |
| 7 | 0x4ff200 | 0x4ff207 | 2 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarDriveTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3248b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x3248b0` | `0x4ff1fc` | No | Yes | ProcessPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c40` | — | — | INDIRECTION | No | Yes |
| `0x8b9398` | — | — | DATA | No | Yes |
| `0x92bea0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarDriveTimed`

```mermaid
classDiagram
    class CTaskSimpleCarDriveTimed {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleCarDriveTimed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92be48`
