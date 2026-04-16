# Function: `ControlFight`

> **Qualified Name:** `CTaskSimpleFight::ControlFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6db9a0` |
| **Signature** | `bool ControlFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int8 nCommand)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6db9a0` .. `0x6dba17` |

## Function Metadata

**Comment:**

TaskAttack.cpp:499
DWARF DIE: ea5878
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ControlFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int8 nCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6db9a0
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: bool ControlFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int8 nCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* TaskAttack.cpp:499
   DWARF DIE: ea5878
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ControlFight(CTaskSimpleFight * this, CEntity * pTargetEntity,
   int8 nCommand) */

bool __thiscall
CTaskSimpleFight::ControlFight(CTaskSimpleFight *this,CEntity *pTargetEntity,int8 nCommand)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
  ppAddress = &this->m_pTargetEntity;
  this_00 = *ppAddress;
  this->m_bIsInControl = true;
  if (this_00 != pTargetEntity) {
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
    }
    *ppAddress = pTargetEntity;
    if (pTargetEntity != (CEntity *)0x0) {
      CEntity::RegisterReference(pTargetEntity,ppAddress);
    }
  }
  if (this->m_nNextCommand < nCommand) {
    this->m_nNextCommand = nCommand;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6db9b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1 | `0x6db9b8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6db9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6db9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x6db9cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6db9d0` | **CBRANCH** | `` | `(ram, 0x6db9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6db9d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6db9d4` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6db9dc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 9 | `0x6db9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x6db9e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6db9e4` | **CBRANCH** | `` | `(ram, 0x6db9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6db9f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8)` | Direct function call |
| 13 | `0x6db9f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x6db9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6db9fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (register, 0x4010, 1)` | Signed integer less-than (<) |
| 16 | `0x6db9fc` | **CBRANCH** | `` | `(ram, 0x6dba04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6dba00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 18 | `0x6dba00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dba14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x6dba14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nCommand | (register, 0x4010, 1) | ? | — | 74 | 78 | 4 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 36 | 57 | 21 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 28 | 218 | 190 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 49 | 21 |
| this | (register, 0x4000, 8) | ? | — | 218 | 221 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nCommand | typedef int8 char | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6db9a0 | — |
| block_1 | BlockNode | B1 | 0x6db9d4 | — |
| block_2 | BlockNode | B2 | 0x6db9d8 | — |
| block_3 | BlockNode | B3 | 0x6db9e0 | — |
| block_4 | BlockNode | B4 | 0x6db9e8 | — |
| block_5 | BlockNode | B5 | 0x6db9f4 | — |
| block_6 | BlockNode | B6 | 0x6dba00 | — |
| block_7 | BlockNode | B7 | 0x6dba04 | — |
| stmt_0 | StmtNode | load | 0x6db9b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6db9b8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6db9c8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6db9cc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6db9cc | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6db9d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6db9f4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6db9d4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6db9d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6db9e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6db9dc | 8 |
| expr_17 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6db9e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6db9e4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6db9e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6db9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6db9f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6db9f4 | 13 |
| expr_27 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6db9f4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6db9fc | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (unique, 0x4ab00, 1), (register, 0x4010, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6db9fc | 16 |
| expr_33 | ExprNode | None (ram, 0x6dba04, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6dba00 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dba00 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6dba14 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dba14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6db9b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 1 | 0x6db9b8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6db9c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6db9cc | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 4 | 0x6db9cc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 5 | 0x6db9d0 | if ((register, 0x108, 1)) goto (ram, 0x6db9f4, 1) |  | (ram, 0x6db9f4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6db9d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6db9d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6db9e0, 1) |  | (ram, 0x6db9e0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6db9dc | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 9 | 0x6db9e0 | *((register, 0x40b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x6db9e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6db9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6db9f4, 1) |  | (ram, 0x6db9f4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6db9f0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x6db9f4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x6db9f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 15 | 0x6db9fc | (unique, 0x2200, 1) = int_sless((unique, 0x4ab00, 1), (register, 0x4010, 1)) | (unique, 0x2200, 1) | (unique, 0x4ab00, 1), (register, 0x4010, 1) | inferred |
| 16 | 0x6db9fc | if ((unique, 0x2200, 1)) goto (ram, 0x6dba04, 1) |  | (ram, 0x6dba04, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x6dba00 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 18 | 0x6dba00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 19 | 0x6dba14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x6dba14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6db9a0\n0x6db9d0"]
    BB1["Block 1\n0x6db9d4\n0x6db9d4"]
    BB2["Block 2\n0x6db9d8\n0x6db9dc"]
    BB3["Block 3\n0x6db9e0\n0x6db9e4"]
    BB4["Block 4\n0x6db9e8\n0x6db9f0"]
    BB5["Block 5\n0x6db9f4\n0x6db9fc"]
    BB6["Block 6\n0x6dba00\n0x6dba00"]
    BB7["Block 7\n0x6dba04\n0x6dba14"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6db9a0 | 0x6db9d0 | 0 | 2 |
| 1 | 0x6db9d4 | 0x6db9d4 | 1 | 2 |
| 2 | 0x6db9d8 | 0x6db9dc | 1 | 1 |
| 3 | 0x6db9e0 | 0x6db9e4 | 2 | 2 |
| 4 | 0x6db9e8 | 0x6db9f0 | 1 | 1 |
| 5 | 0x6db9f4 | 0x6db9fc | 3 | 2 |
| 6 | 0x6dba00 | 0x6dba00 | 1 | 1 |
| 7 | 0x6dba04 | 0x6dba14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6db9a0\n0x6db9d3"]
    BB1["Block 1\n0x6db9d4\n0x6db9d7"]
    BB2["Block 2\n0x6db9d8\n0x6db9df"]
    BB3["Block 3\n0x6db9e0\n0x6db9e7"]
    BB4["Block 4\n0x6db9e8\n0x6db9f3"]
    BB5["Block 5\n0x6db9f4\n0x6db9ff"]
    BB6["Block 6\n0x6dba00\n0x6dba03"]
    BB7["Block 7\n0x6dba04\n0x6dba17"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6db9a0 | 0x6db9d3 | 13 |
| 1 | 0x6db9d4 | 0x6db9d7 | 1 |
| 2 | 0x6db9d8 | 0x6db9df | 2 |
| 3 | 0x6db9e0 | 0x6db9e7 | 2 |
| 4 | 0x6db9e8 | 0x6db9f3 | 3 |
| 5 | 0x6db9f4 | 0x6db9ff | 3 |
| 6 | 0x6dba00 | 0x6dba03 | 1 |
| 7 | 0x6dba04 | 0x6dba17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nCommand | typedef int8 char |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlFight["ControlFight"]
    ControlFight_caller["ControlFight"]
    ControlFight_caller --> ControlFight
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlFight -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ControlFight -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlFight` | `CTaskSimpleFight` | `0x325890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6db9dc` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6db9f0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cf8` | — | — | DATA | No | Yes |
| `0x32589c` | CTaskSimpleFight::ControlFight | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ec88` | — | — | INDIRECTION | No | Yes |
| `0x8eab58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFight::ControlFight | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
