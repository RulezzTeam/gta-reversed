# Function: `GetEventPriority`

> **Qualified Name:** `CEventStuckInAir::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a9ec` |
| **Signature** | `int GetEventPriority(CEventStuckInAir * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x54a9ec` .. `0x54aa43` |

## Function Metadata

**Comment:**

Events.cpp:6530
DWARF DIE: 7bd8cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetEventPriority(CEventStuckInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a9ec
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: int GetEventPriority(CEventStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentEventType @ 0x328800 | CEventHandler
 * TYPE: int | int
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6530
   DWARF DIE: 7bd8cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetEventPriority(CEventStuckInAir * this) */

int __thiscall CEventStuckInAir::GetEventPriority(CEventStuckInAir *this)

{
  int iVar1;
  
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
  if (((this->m_pPed == (CPed *)0x0) ||
      (iVar1 = CEventHandler::GetCurrentEventType(&this->m_pPed->m_pPedIntelligence->m_eventHandler)
      , iVar1 == 0x5d)) || ((this->m_pPed->m_pPedIntelligence->m_eventGroup).m_iNoOfEvents < 2)) {
    iVar1 = 0x3f;
  }
  else {
    iVar1 = 0x4b;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54a9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54aa00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x54aa00` | **CBRANCH** | `` | `(ram, 0x54aa34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54aa04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54aa04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54aa08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54aa0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x54aa10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 9 | `0x54aa14` | **CBRANCH** | `` | `(ram, 0x54aa34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54aa18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x54aa18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54aa1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x54aa1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54aa20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x54aa20` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54aa20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54aa28` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 18 | `0x54aa28` | **CBRANCH** | `` | `(ram, 0x54aa34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54aa2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 20 | `0x54aa30` | **BRANCH** | `` | `(ram, 0x54aa38, 1)` | Unconditional jump to target address |
| 21 | `0x54aa34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 22 | `0x54aa38` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54aa40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x54aa40` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 132 | 153 | 21 |
| iVar1 | (register, 0x4000, 4) | ? | — | 153 | 154 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 152 | 153 | 1 |
| this | (register, 0x4000, 8) | ? | — | 164 | 167 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventStuckInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x54aa38 | COPY@0x54aa40 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a9ec | — |
| block_1 | BlockNode | B1 | 0x54aa04 | — |
| block_2 | BlockNode | B2 | 0x54aa18 | — |
| block_3 | BlockNode | B3 | 0x54aa34 | — |
| block_4 | BlockNode | B4 | 0x54aa2c | — |
| block_5 | BlockNode | B5 | 0x54aa38 | — |
| stmt_0 | StmtNode | load | 0x54a9fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a9fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54aa00 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54aa00 | 3 |
| expr_7 | ExprNode | None (ram, 0x54aa34, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54aa04 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54aa04 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54aa08 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x54aa0c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54aa10 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x54aa14 | 9 |
| expr_19 | ExprNode | None (ram, 0x54aa34, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54aa18 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54aa18 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54aa1c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54aa1c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54aa20 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54aa20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54aa20 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54aa28 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x54aa28 | 18 |
| expr_37 | ExprNode | None (ram, 0x54aa34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54aa2c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x54aa30 | 20 |
| expr_41 | ExprNode | None (ram, 0x54aa38, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x54aa34 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x54aa38 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x54aa40 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x54aa40 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a9fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54a9fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x54aa00 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54aa00 | if ((unique, 0x31600, 1)) goto (ram, 0x54aa34, 1) |  | (ram, 0x54aa34, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54aa04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54aa04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x54aa08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x54aa0c | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x54aa10 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 9 | 0x54aa14 | if ((register, 0x108, 1)) goto (ram, 0x54aa34, 1) |  | (ram, 0x54aa34, 1), (register, 0x108, 1) | inferred |
| 10 | 0x54aa18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x54aa18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x54aa1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x54aa1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x54aa20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x54aa20 | (unique, 0x10000039, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 16 | 0x54aa20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 17 | 0x54aa28 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x54aa28 | if ((unique, 0x2b00, 1)) goto (ram, 0x54aa34, 1) |  | (ram, 0x54aa34, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x54aa2c | (register, 0x4000, 4) = copy((const, 0x4b, 4)) | (register, 0x4000, 4) | (const, 0x4b, 4) | inferred |
| 20 | 0x54aa30 | branch((ram, 0x54aa38, 1)) |  | (ram, 0x54aa38, 1) | inferred |
| 21 | 0x54aa34 | (register, 0x4000, 4) = copy((const, 0x3f, 4)) | (register, 0x4000, 4) | (const, 0x3f, 4) | inferred |
| 22 | 0x54aa38 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x54aa40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x54aa40 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54a9ec\n0x54aa00"]
    BB1["Block 1\n0x54aa04\n0x54aa14"]
    BB2["Block 2\n0x54aa18\n0x54aa28"]
    BB3["Block 3\n0x54aa34\n0x54aa34"]
    BB4["Block 4\n0x54aa2c\n0x54aa30"]
    BB5["Block 5\n0x54aa38\n0x54aa40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a9ec | 0x54aa00 | 0 | 2 |
| 1 | 0x54aa04 | 0x54aa14 | 1 | 2 |
| 2 | 0x54aa18 | 0x54aa28 | 1 | 2 |
| 3 | 0x54aa34 | 0x54aa34 | 3 | 1 |
| 4 | 0x54aa2c | 0x54aa30 | 1 | 1 |
| 5 | 0x54aa38 | 0x54aa40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54a9ec\n0x54aa03"]
    BB1["Block 1\n0x54aa04\n0x54aa17"]
    BB2["Block 2\n0x54aa18\n0x54aa2b"]
    BB3["Block 3\n0x54aa2c\n0x54aa33"]
    BB4["Block 4\n0x54aa34\n0x54aa37"]
    BB5["Block 5\n0x54aa38\n0x54aa43"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a9ec | 0x54aa03 | 6 |
| 1 | 0x54aa04 | 0x54aa17 | 5 |
| 2 | 0x54aa18 | 0x54aa2b | 5 |
| 3 | 0x54aa2c | 0x54aa33 | 2 |
| 4 | 0x54aa34 | 0x54aa37 | 1 |
| 5 | 0x54aa38 | 0x54aa43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventPriority["GetEventPriority"]
    GetCurrentEventType_callee["GetCurrentEventType"]
    GetEventPriority -->|"call"| GetCurrentEventType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x54aa0c` | No | Yes | GetCurrentEventType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8747d0` | — | — | INDIRECTION | No | Yes |
| `0x8c0408` | — | — | DATA | No | Yes |
| `0x92e1a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventStuckInAir::GetEventPriority | CEventStuckInAir | WRITE | Yes | Yes |

## Class Context: `CEventStuckInAir`

```mermaid
classDiagram
    class CEventStuckInAir {
        CEvent super_CEvent
        CPed * m_pPed
        ~CEventStuckInAir()
        CEventStuckInAir()
        CEventStuckInAir()
        virtual ~CEventStuckInAir()
        virtual ~CEventStuckInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e180`
