# Function: `BoneNodeManager_c`

> **Qualified Name:** `BoneNodeManager_c::BoneNodeManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2330` |
| **Signature** | `void BoneNodeManager_c(BoneNodeManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d2330` .. `0x6d237b` |

## Function Metadata

**Comment:**

BoneNode.cpp:705
DWARF DIE: e4b7bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BoneNodeManager_c(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2330
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void BoneNodeManager_c(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:705
   DWARF DIE: e4b7bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BoneNodeManager_c(BoneNodeManager_c * this) */

void __thiscall BoneNodeManager_c::BoneNodeManager_c(BoneNodeManager_c *this)

{
  BoneNodeManager_c *this_00;
  
  this_00 = this;
  do {
                    /* Begin: inline void BoneNode_c(BoneNode_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this_00);
    List_c::List_c(&this_00->m_boneNodes[0].m_childList);
    this_00 = (BoneNodeManager_c *)(this_00->m_boneNodes + 1);
  } while (this_00 != (BoneNodeManager_c *)&this->m_boneNodePool);
  List_c::List_c(&this->m_boneNodePool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2344` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2348` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x6d234c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000063, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d2350` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 4 | `0x6d2350` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 5 | `0x6d2354` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2358` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6d235c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d235c` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d235c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 11 | `0x6d2360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x1000007b, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6d2360` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x23a00, 8)` | Type cast without changing bit representation |
| 13 | `0x6d2364` | **CBRANCH** | `` | `(ram, 0x6d234c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d2368` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2378` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23a00, 8)` | Direct function call |
| 16 | `0x6d2378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 164 | 8 |
| this_00 | (unique, 0x23700, 8) | ? | — | 55 | 166 | 111 |
| this_00 | (unique, 0x10000063, 8) | ? | — | 133 | 164 | 31 |
| this_00 | (register, 0x40a0, 8) | ? | — | 133 | 165 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x6d234c | CAST@0x6d2350, PTRSUB@0x6d2354, PTRSUB@0x6d235c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2330 | — |
| block_1 | BlockNode | B1 | 0x6d234c | — |
| block_2 | BlockNode | B2 | 0x6d2368 | — |
| stmt_0 | StmtNode | assignment | 0x6d2344 | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2348 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d234c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000063, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d2350 | 3 |
| expr_7 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2350 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2354 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2354 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6d2358 | 7 |
| expr_15 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d235c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d235c | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d235c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000073, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2360 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2360 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x23a00, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6d2364 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d234c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2368 | 14 |
| expr_29 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6d2378 | 15 |
| expr_31 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23a00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6d2378 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2344 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2348 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d234c | (register, 0x40a0, 8) = phi((unique, 0x10000063, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x10000063, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6d2350 | (ram, 0x31d6b0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x1000006b, 8) | inferred |
| 4 | 0x6d2350 | (unique, 0x1000006b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000006b, 8) | (register, 0x40a0, 8) | inferred |
| 5 | 0x6d2354 | (unique, 0x1000002b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d2354 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x48, 8) | inferred |
| 7 | 0x6d2358 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6d235c | (unique, 0x1000003b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d235c | (unique, 0x10000073, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0xc0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x6d235c | (unique, 0x23700, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x23700, 8) | (unique, 0x10000073, 8) | inferred |
| 11 | 0x6d2360 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x1000007b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x1000007b, 8) | inferred |
| 12 | 0x6d2360 | (unique, 0x1000007b, 8) = cast((unique, 0x23a00, 8)) | (unique, 0x1000007b, 8) | (unique, 0x23a00, 8) | inferred |
| 13 | 0x6d2364 | if ((register, 0x108, 1)) goto (ram, 0x6d234c, 1) |  | (ram, 0x6d234c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6d2368 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 15 | 0x6d2378 | (ram, 0x3318b0, 8)((unique, 0x23a00, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23a00, 8) | inferred |
| 16 | 0x6d2378 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6d2330\n0x6d2348"]
    BB1["Block 1\n0x6d234c\n0x6d2364"]
    BB2["Block 2\n0x6d2368\n0x6d2378"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2330 | 0x6d2348 | 0 | 1 |
| 1 | 0x6d234c | 0x6d2364 | 2 | 2 |
| 2 | 0x6d2368 | 0x6d2378 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2330\n0x6d234b"]
    BB1["Block 1\n0x6d234c\n0x6d2367"]
    BB2["Block 2\n0x6d2368\n0x6d237b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2330 | 0x6d234b | 7 |
| 1 | 0x6d234c | 0x6d2367 | 7 |
| 2 | 0x6d2368 | 0x6d237b | 5 |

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
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BoneNodeManager_c["BoneNodeManager_c"]
    ListItem_c_callee["ListItem_c"]
    BoneNodeManager_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    BoneNodeManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    BoneNodeManager_c -->|"call"| List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2350` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6d2358` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6d2378` | No | Yes | List_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e608` | — | — | INDIRECTION | No | Yes |
| `0x8e9090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BoneNodeManager_c::BoneNodeManager_c | BoneNodeManager_c | WRITE | Yes | Yes |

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

