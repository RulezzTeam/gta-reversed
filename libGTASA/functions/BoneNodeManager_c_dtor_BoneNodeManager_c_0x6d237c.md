# Function: `~BoneNodeManager_c`

> **Qualified Name:** `BoneNodeManager_c::~BoneNodeManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d237c` |
| **Signature** | `void ~BoneNodeManager_c(BoneNodeManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d237c` .. `0x6d23c7` |

## Function Metadata

**Comment:**

BoneNode.cpp:713
DWARF DIE: e4b818
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~BoneNodeManager_c(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d237c
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void ~BoneNodeManager_c(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 * TYPE: long | long
 */

/* BoneNode.cpp:713
   DWARF DIE: e4b818
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~BoneNodeManager_c(BoneNodeManager_c * this) */

void __thiscall BoneNodeManager_c::~BoneNodeManager_c(BoneNodeManager_c *this)

{
  long lVar1;
  
  List_c::~List_c(&this->m_boneNodePool);
  lVar1 = 0x6000;
  do {
                    /* Begin: inline void ~BoneNode_c(BoneNode_c * this) */
    List_c::~List_c((List_c *)((long)this->m_boneNodes + lVar1 + -0x78));
    ListItem_c::~ListItem_c((ListItem_c *)((long)this + lVar1 + -0xc0));
    lVar1 = lVar1 + -0xc0;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2390` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2394` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23a00, 8)` | Direct function call |
| 2 | `0x6d2398` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x6000, 8)` | Direct copy/assignment of a value |
| 3 | `0x6d239c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d23a0` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff88, 8)` | Integer addition |
| 5 | `0x6d23a0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d23a0` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (unique, 0x1000003b, 8)` | Integer addition |
| 7 | `0x6d23a0` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 8 | `0x6d23a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 9 | `0x6d23a4` | **CALL** | `` | `(ram, 0x322310, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6d23a8` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000043, 8)` | Integer addition |
| 11 | `0x6d23a8` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff40, 8)` | Integer addition |
| 12 | `0x6d23a8` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6d23a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 14 | `0x6d23ac` | **CALL** | `` | `(ram, 0x3281d0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6d23b0` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff40, 8)` | Integer addition |
| 16 | `0x6d23b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6d23b4` | **CBRANCH** | `` | `(ram, 0x6d239c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d23c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 128 | 135 | 7 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 49 | 130 | 81 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 35 | 102 | 67 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 49 | 102 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x6d239c | INT_ADD@0x6d23a0, INT_ADD@0x6d23a8, INT_ADD@0x6d23b0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d237c | — |
| block_1 | BlockNode | B1 | 0x6d239c | — |
| block_2 | BlockNode | B2 | 0x6d23b8 | — |
| stmt_0 | StmtNode | assignment | 0x6d2390 | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2394 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23a00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2398 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x6000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d239c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d23a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d23a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d23a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d23a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d23a0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d23a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x322310, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d23a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d23a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d23a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d23a8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000073, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6d23ac | 14 |
| expr_29 | ExprNode | None (ram, 0x3281d0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d23b0 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d23b4 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d23b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d239c, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | return | 0x6d23c4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2390 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2394 | (ram, 0x322310, 8)((unique, 0x23a00, 8)) |  | (ram, 0x322310, 8), (unique, 0x23a00, 8) | inferred |
| 2 | 0x6d2398 | (register, 0x40a0, 8) = copy((const, 0x6000, 8)) | (register, 0x40a0, 8) | (const, 0x6000, 8) | inferred |
| 3 | 0x6d239c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x6d23a0 | (unique, 0x1000003b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff88, 8) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff88, 8) | exact |
| 5 | 0x6d23a0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d23a0 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (unique, 0x1000003b, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (unique, 0x1000003b, 8) | exact |
| 7 | 0x6d23a0 | (unique, 0x1000005b, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8) | inferred |
| 8 | 0x6d23a0 | (register, 0x4000, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8) | inferred |
| 9 | 0x6d23a4 | (ram, 0x322310, 8)((register, 0x4000, 8)) |  | (ram, 0x322310, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6d23a8 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (unique, 0x10000043, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (unique, 0x10000043, 8) | exact |
| 11 | 0x6d23a8 | (unique, 0x10000043, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff40, 8) | (unique, 0x10000043, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff40, 8) | exact |
| 12 | 0x6d23a8 | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6d23a8 | (register, 0x4000, 8) = cast((unique, 0x10000073, 8)) | (register, 0x4000, 8) | (unique, 0x10000073, 8) | inferred |
| 14 | 0x6d23ac | (ram, 0x3281d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3281d0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6d23b0 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff40, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff40, 8) | exact |
| 16 | 0x6d23b4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d23b4 | if ((unique, 0x31400, 1)) goto (ram, 0x6d239c, 1) |  | (ram, 0x6d239c, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x6d23c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d237c\n0x6d2398"]
    BB1["Block 1\n0x6d239c\n0x6d23b4"]
    BB2["Block 2\n0x6d23b8\n0x6d23c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d237c | 0x6d2398 | 0 | 1 |
| 1 | 0x6d239c | 0x6d23b4 | 2 | 2 |
| 2 | 0x6d23b8 | 0x6d23c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d237c\n0x6d239b"]
    BB1["Block 1\n0x6d239c\n0x6d23b7"]
    BB2["Block 2\n0x6d23b8\n0x6d23c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d237c | 0x6d239b | 8 |
| 1 | 0x6d239c | 0x6d23b7 | 7 |
| 2 | 0x6d23b8 | 0x6d23c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _BoneNodeManager_c["~BoneNodeManager_c"]
    _List_c_callee["~List_c"]
    _BoneNodeManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _BoneNodeManager_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _BoneNodeManager_c -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x6d2394` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x6d23a4` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d23ac` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fd00` | — | — | DATA | No | Yes |
| `0x87e610` | — | — | INDIRECTION | No | Yes |
| `0x8e90b0` | — | — | DATA | No | Yes |
| `0x33742c` | _GLOBAL__sub_I_BoneNode.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BoneNodeManager_c::~BoneNodeManager_c | BoneNodeManager_c | WRITE | Yes | Yes |

## Class Context: `BoneNodeManager_c`

```mermaid
classDiagram
    class BoneNodeManager_c {
        BoneNode_c[128] m_boneNodes
        List_c m_boneNodePool
        Init()
        Exit()
        GetBoneNode()
        Reset()
        ReturnBoneNode()
    }
    note "No inheritance relations found"
```

