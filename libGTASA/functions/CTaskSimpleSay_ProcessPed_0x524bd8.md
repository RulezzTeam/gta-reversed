# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSay::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524bd8` |
| **Signature** | `bool ProcessPed(CTaskSimpleSay * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSay` |
| **Class** | `CTaskSimpleSay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x524bd8` .. `0x524c8f` |

## Function Metadata

**Comment:**

TaskSecondary.h:109
DWARF DIE: 70f91c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSay * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524bd8
 * Qualified namespace: CTaskSimpleSay
 * Class / struct (namespace): CTaskSimpleSay
 * Signature: bool ProcessPed(CTaskSimpleSay * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskSimpleSay * | CTaskSimpleSay
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.h:109
   DWARF DIE: 70f91c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSay * this, CPed * pPed) */

bool __thiscall CTaskSimpleSay::ProcessPed(CTaskSimpleSay *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  uint32 uVar3;
  bool bVar4;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_iSayDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iVar1;
  }
  CPed::Say(pPed,(UInt16)this->m_iSayID,0,1.0,'\0','\0','\0');
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
    bVar4 = false;
  }
  else {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar2 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar3;
      uVar2 = uVar3;
    }
    bVar4 = (this->m_timer).m_iDuration + uVar2 <= uVar3;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524bd8` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x524be8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x524be8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x524be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x524bec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x524bec` | **CBRANCH** | `` | `(ram, 0x524c0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x524bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x524bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x524c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x524c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x524c04` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x524c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x524c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000fa, 4)` | Store value to memory address |
| 13 | `0x524c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x524c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x524c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x524c08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x524c08` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x524c08` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x524c08` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x524c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x524c0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x524c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x524c2c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 24 | `0x524c2c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x524c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x524c2c` | **COPY** | `(unique, 0x100000fe, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 27 | `0x524c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x524c30` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x524c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x524c34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x524c34` | **CBRANCH** | `` | `(ram, 0x524c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x524c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x524c38` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x524c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x524c3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x524c3c` | **CBRANCH** | `` | `(ram, 0x524c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x524c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x524c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x524c4c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x524c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x524c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000fe, 4)` | Store value to memory address |
| 42 | `0x524c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x524c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x524c54` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x524c58` | **BRANCH** | `` | `(ram, 0x524c74, 1)` | Unconditional jump to target address |
| 46 | `0x524c58` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| 47 | `0x524c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x524c60` | **BRANCH** | `` | `(ram, 0x524c84, 1)` | Unconditional jump to target address |
| 49 | `0x524c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 50 | `0x524c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x524c68` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x524c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x524c74` | **MULTIEQUAL** | `(unique, 0x10000009, 4)` | `(unique, 0x10000102, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x524c74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x524c74` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x524c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x524c78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000009, 4)` | Integer addition |
| 58 | `0x524c80` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x100000fe, 4)` | Unsigned integer less-than-or-equal (<=) |
| 59 | `0x524c84` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x5200, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x524c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x524c8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x524c8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 63 | `0x524c8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| bVar4 | (unique, 0x5200, 1) | ? | — | 105 | 260 | 155 |
| bVar4 | (register, 0x4000, 1) | ? | — | 184 | 260 | 76 |
| bVar4 | (register, 0x4000, 1) | ? | — | 260 | 261 | 1 |
| uVar3 | (unique, 0x100000fa, 4) | ? | — | 38 | 301 | 263 |
| uVar3 | (unique, 0x100000fe, 4) | ? | — | 83 | 303 | 220 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 120 | 252 | 132 |
| uVar2 | (unique, 0x10000009, 4) | ? | — | 91 | 252 | 161 |
| uVar2 | (unique, 0x10000102, 4) | ? | — | 252 | 303 | 51 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 40 | 14 |
| this | (register, 0x4000, 8) | ? | — | 272 | 292 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSay * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | 0x524c84 | COPY@0x524c8c |
| uVar2 | (unique, 0x10000009, 4) | 0x524c74 | INT_ADD@0x524c78 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524bd8 | — |
| block_1 | BlockNode | B1 | 0x524bf0 | — |
| block_2 | BlockNode | B2 | 0x524c0c | — |
| block_3 | BlockNode | B3 | 0x524c5c | — |
| block_4 | BlockNode | B4 | 0x524c38 | — |
| block_5 | BlockNode | B5 | 0x524c64 | — |
| block_6 | BlockNode | B6 | 0x524c40 | — |
| block_7 | BlockNode | B7 | 0x524c74 | — |
| block_8 | BlockNode | B8 | 0x524c84 | — |
| stmt_0 | StmtNode | assignment | 0x524bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000fa, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x524be8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x524be8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x524be8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x524bec | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x524bec | 5 |
| expr_11 | ExprNode | None (ram, 0x524c0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x524bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x524bf8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x524c04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x524c04 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x524c04 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x524c04 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x524c08 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000fa, 4) | — | — |
| stmt_26 | StmtNode | store | 0x524c08 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x524c08 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x524c08 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x524c08 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x524c08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x524c08 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x524c08 | 19 |
| expr_39 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x524c0c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x524c0c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x524c0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | call | 0x524c2c | 23 |
| expr_47 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x524c2c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x524c2c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x524c2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000fe, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | load | 0x524c30 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x524c30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x524c30 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x524c34 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x524c34 | 31 |
| expr_63 | ExprNode | None (ram, 0x524c5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x524c38 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x524c38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x524c38 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8), (const, 0x9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x524c3c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x524c3c | 36 |
| expr_73 | ExprNode | None (ram, 0x524c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | store | 0x524c4c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x524c4c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x524c4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x524c4c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x9, 8) | — | — |
| stmt_82 | StmtNode | store | 0x524c54 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000fe, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x524c54 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x524c54 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x524c54 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x524c58 | 45 |
| expr_91 | ExprNode | None (ram, 0x524c74, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x524c58 | 46 |
| expr_93 | ExprNode | (unique, 0x10000102, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x524c5c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x524c60 | 48 |
| expr_97 | ExprNode | None (ram, 0x524c84, 1) | — | — |
| stmt_98 | StmtNode | load | 0x524c68 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x524c68 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x524c68 | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x524c74 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x524c74 | 53 |
| expr_107 | ExprNode | (unique, 0x10000009, 4) (unique, 0x10000102, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x524c74 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x524c74 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x524c74 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x524c78 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000009, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x524c80 | 58 |
| expr_117 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x524c84 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (unique, 0x5200, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x524c84 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | return | 0x524c8c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x524c8c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x524c8c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524bd8 | (unique, 0x100000fa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000fa, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x524be8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x524be8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x524be8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 4 | 0x524bec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x524bec | if ((unique, 0x31300, 1)) goto (ram, 0x524c0c, 1) |  | (ram, 0x524c0c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x524bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x524bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x524c04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 9 | 0x524c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 10 | 0x524c04 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x524c04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x524c08 | *((unique, 0x10000042, 8)) = (unique, 0x100000fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x100000fa, 4) | exact |
| 13 | 0x524c08 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x524c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 15 | 0x524c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 16 | 0x524c08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x524c08 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x524c08 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x524c08 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x524c0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x524c0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x524c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x524c2c | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 24 | 0x524c2c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x524c2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x524c2c | (unique, 0x100000fe, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000fe, 4) | (ram, 0xcdc558, 4) | inferred |
| 27 | 0x524c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x524c30 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x524c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 30 | 0x524c34 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x524c34 | if ((unique, 0x31500, 1)) goto (ram, 0x524c5c, 1) |  | (ram, 0x524c5c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x524c38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x524c38 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x524c38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8), (const, 0x9, 8) | inferred |
| 35 | 0x524c3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x524c3c | if ((unique, 0x31500, 1)) goto (ram, 0x524c64, 1) |  | (ram, 0x524c64, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x524c4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x524c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 39 | 0x524c4c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x524c4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x9, 8) | inferred |
| 41 | 0x524c54 | *((unique, 0x1000009a, 8)) = (unique, 0x100000fe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x100000fe, 4) | exact |
| 42 | 0x524c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 43 | 0x524c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x524c54 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x524c58 | branch((ram, 0x524c74, 1)) |  | (ram, 0x524c74, 1) | inferred |
| 46 | 0x524c58 | (unique, 0x10000102, 4) = copy((unique, 0x100000fe, 4)) | (unique, 0x10000102, 4) | (unique, 0x100000fe, 4) | inferred |
| 47 | 0x524c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x524c60 | branch((ram, 0x524c84, 1)) |  | (ram, 0x524c84, 1) | inferred |
| 49 | 0x524c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 50 | 0x524c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x524c68 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x524c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x524c74 | (unique, 0x10000009, 4) = phi((unique, 0x10000102, 4), (unique, 0x48f00, 4)) | (unique, 0x10000009, 4) | (unique, 0x10000102, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x524c74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x524c74 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x524c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x524c78 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000009, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000009, 4) | exact |
| 58 | 0x524c80 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100000fe, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x100000fe, 4) | inferred |
| 59 | 0x524c84 | (register, 0x4000, 1) = phi((unique, 0x5200, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x5200, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x524c84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 61 | 0x524c8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x524c8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x524c8c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x524bd8\n0x524bec"]
    BB1["Block 1\n0x524bf0\n0x524c08"]
    BB2["Block 2\n0x524c0c\n0x524c34"]
    BB3["Block 3\n0x524c5c\n0x524c60"]
    BB4["Block 4\n0x524c38\n0x524c3c"]
    BB5["Block 5\n0x524c64\n0x524c70"]
    BB6["Block 6\n0x524c40\n0x524c58"]
    BB7["Block 7\n0x524c74\n0x524c80"]
    BB8["Block 8\n0x524c84\n0x524c8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524bd8 | 0x524bec | 0 | 2 |
| 1 | 0x524bf0 | 0x524c08 | 1 | 1 |
| 2 | 0x524c0c | 0x524c34 | 2 | 2 |
| 3 | 0x524c5c | 0x524c60 | 1 | 1 |
| 4 | 0x524c38 | 0x524c3c | 1 | 2 |
| 5 | 0x524c64 | 0x524c70 | 1 | 1 |
| 6 | 0x524c40 | 0x524c58 | 1 | 1 |
| 7 | 0x524c74 | 0x524c80 | 2 | 1 |
| 8 | 0x524c84 | 0x524c8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x524bd8\n0x524bef"]
    BB1["Block 1\n0x524bf0\n0x524c0b"]
    BB2["Block 2\n0x524c0c\n0x524c37"]
    BB3["Block 3\n0x524c38\n0x524c3f"]
    BB4["Block 4\n0x524c40\n0x524c5b"]
    BB5["Block 5\n0x524c5c\n0x524c63"]
    BB6["Block 6\n0x524c64\n0x524c73"]
    BB7["Block 7\n0x524c74\n0x524c83"]
    BB8["Block 8\n0x524c84\n0x524c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524bd8 | 0x524bef | 6 |
| 1 | 0x524bf0 | 0x524c0b | 7 |
| 2 | 0x524c0c | 0x524c37 | 11 |
| 3 | 0x524c38 | 0x524c3f | 2 |
| 4 | 0x524c40 | 0x524c5b | 7 |
| 5 | 0x524c5c | 0x524c63 | 2 |
| 6 | 0x524c64 | 0x524c73 | 4 |
| 7 | 0x524c74 | 0x524c83 | 4 |
| 8 | 0x524c84 | 0x524c8f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x524c2c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ff0` | — | — | INDIRECTION | No | Yes |
| `0x8ba5d0` | — | — | DATA | No | Yes |
| `0x92c010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSay::ProcessPed | CTaskSimpleSay | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSay`

```mermaid
classDiagram
    class CTaskSimpleSay {
        CTaskSimple super_CTaskSimple
        int m_iSayID
        int m_iSayDuration
        CTaskTimer m_timer
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleSay()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bfb8`
