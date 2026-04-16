# Function: `GetMoveStateString`

> **Qualified Name:** `CMoveStateStrings::GetMoveStateString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5808` |
| **Signature** | `char * GetMoveStateString(CMoveStateStrings * this, int iMoveState)` |
| **Return Type** | `char *` |
| **Namespace** | `CMoveStateStrings` |
| **Class** | `CMoveStateStrings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6a5808` .. `0x6a5877` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:33
DWARF DIE: d7d633
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetMoveStateString(CMoveStateStrings * this, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5808
 * Qualified namespace: CMoveStateStrings
 * Class / struct (namespace): CMoveStateStrings
 * Signature: char * GetMoveStateString(CMoveStateStrings * this, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CMoveStateStrings * | CMoveStateStrings
 */

/* PedDebugVisualiser.cpp:33
   DWARF DIE: d7d633
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetMoveStateString(CMoveStateStrings * this, int iMoveState) */

char * __thiscall CMoveStateStrings::GetMoveStateString(CMoveStateStrings *this,int iMoveState)

{
                    /* Unresolved local var: eMoveState moveState@[DW_OP_reg1(x1)] */
  switch(iMoveState) {
  default:
    return this->m_sMoveStateNone;
  case 1:
    return this->m_sMoveStateStill;
  case 2:
    return this->m_sMoveStateTurnL;
  case 3:
    return this->m_sMoveStateTurnR;
  case 4:
    return this->m_sMoveStateWalk;
  case 6:
    return this->m_sMoveStateRun;
  case 7:
    return this->m_sMoveStateSprint;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5824` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x6a5828` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 2 | `0x6a5828` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a582c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x6a5830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a5834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 6 | `0x6a5838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x6a583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a5840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 9 | `0x6a5844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x6a5848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a584c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 12 | `0x6a5850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6a5854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a5858` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 15 | `0x6a585c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x6a5860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a5864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x6a5868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x6a586c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a5870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x6a5874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| this | (register, 0x4000, 8) | ? | — | 131 | 137 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| this | CMoveStateStrings * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMoveStateStrings * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5808 | — |
| block_1 | BlockNode | B1 | 0x6a5860 | — |
| block_2 | BlockNode | B2 | 0x6a5854 | — |
| block_3 | BlockNode | B3 | 0x6a586c | — |
| block_4 | BlockNode | B4 | 0x6a5848 | — |
| block_5 | BlockNode | B5 | 0x6a583c | — |
| block_6 | BlockNode | B6 | 0x6a5830 | — |
| block_7 | BlockNode | B7 | 0x6a5828 | — |
| stmt_0 | StmtNode | branch | 0x6a5824 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6a5828 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5828 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6a582c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5830 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6a5834 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6a5838 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a583c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6a5840 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6a5844 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a5848 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6a584c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6a5850 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a5854 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a5858 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6a585c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a5860 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a5864 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6a5868 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a586c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6a5870 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6a5874 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5824 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x6a5828 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 2 | 0x6a5828 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a582c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6a5830 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6a5834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 6 | 0x6a5838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6a583c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6a5840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 9 | 0x6a5844 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6a5848 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6a584c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 12 | 0x6a5850 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6a5854 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x6a5858 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 15 | 0x6a585c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6a5860 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6a5864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x6a5868 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6a586c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6a5870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x6a5874 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5808\n0x6a5824"]
    BB1["Block 1\n0x6a5860\n0x6a5868"]
    BB2["Block 2\n0x6a5854\n0x6a585c"]
    BB3["Block 3\n0x6a586c\n0x6a5874"]
    BB4["Block 4\n0x6a5848\n0x6a5850"]
    BB5["Block 5\n0x6a583c\n0x6a5844"]
    BB6["Block 6\n0x6a5830\n0x6a5838"]
    BB7["Block 7\n0x6a5828\n0x6a582c"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5808 | 0x6a5824 | 0 | 7 |
| 1 | 0x6a5860 | 0x6a5868 | 1 | 0 |
| 2 | 0x6a5854 | 0x6a585c | 1 | 0 |
| 3 | 0x6a586c | 0x6a5874 | 1 | 0 |
| 4 | 0x6a5848 | 0x6a5850 | 1 | 0 |
| 5 | 0x6a583c | 0x6a5844 | 1 | 0 |
| 6 | 0x6a5830 | 0x6a5838 | 1 | 0 |
| 7 | 0x6a5828 | 0x6a582c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5808\n0x6a580f"]
    BB1["Block 1\n0x6a5810\n0x6a5823"]
    BB2["Block 2\n0x6a5824\n0x6a5827"]
    BB3["Block 3\n0x6a5828\n0x6a582f"]
    BB4["Block 4\n0x6a5830\n0x6a583b"]
    BB5["Block 5\n0x6a583c\n0x6a5847"]
    BB6["Block 6\n0x6a5848\n0x6a5853"]
    BB7["Block 7\n0x6a5854\n0x6a585f"]
    BB8["Block 8\n0x6a5860\n0x6a586b"]
    BB9["Block 9\n0x6a586c\n0x6a5877"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5808 | 0x6a580f | 2 |
| 1 | 0x6a5810 | 0x6a5823 | 5 |
| 2 | 0x6a5824 | 0x6a5827 | 1 |
| 3 | 0x6a5828 | 0x6a582f | 2 |
| 4 | 0x6a5830 | 0x6a583b | 3 |
| 5 | 0x6a583c | 0x6a5847 | 3 |
| 6 | 0x6a5848 | 0x6a5853 | 3 |
| 7 | 0x6a5854 | 0x6a585f | 3 |
| 8 | 0x6a5860 | 0x6a586b | 3 |
| 9 | 0x6a586c | 0x6a5877 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 1 | out_edges=7 |
| indirect_branch | 0 | 0x6a5824 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | this | CMoveStateStrings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1b8` | — | — | INDIRECTION | No | Yes |
| `0x8e3be8` | — | — | DATA | No | Yes |

## Class Context: `CMoveStateStrings`

```mermaid
classDiagram
    class CMoveStateStrings {
        char * m_sMoveStateNone
        char * m_sMoveStateStill
        char * m_sMoveStateTurnL
        char * m_sMoveStateTurnR
        char * m_sMoveStateWalk
        GetMoveStateString()
    }
    note "No inheritance relations found"
```

