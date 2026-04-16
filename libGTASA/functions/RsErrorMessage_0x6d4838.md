# Function: `RsErrorMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4838` |
| **Signature** | `void RsErrorMessage(RwChar * text)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d4838` .. `0x6d4883` |

## Function Metadata

**Comment:**

skeleton.cpp:221
DWARF DIE: e671a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4838
 * Signature: void RsErrorMessage(RwChar * text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xd9b348, 8) | (global)
 * CALLEE: psErrorMessage @ 0x32cb70 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: undefined4[2] | undefined4[2
 */

/* skeleton.cpp:221
   DWARF DIE: e671a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RsErrorMessage(RwChar *text)

{
  undefined4[2] local_18 [2];
  
                    /* Unresolved local var: RsKeyStatus ks@[???] */
                    /* Begin: inline RsEventStatus RsKeyboardEventHandler(RsEvent event, void *
                       param) */
  local_18[0] = 0x420;
  if (RsGlobal.keyboard.used != 0) {
    (*RsGlobal.keyboard.inputEventHandler)(rsKEYUP,local_18);
  }
  psErrorMessage(text);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4854` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d485c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6d485c` | **CBRANCH** | `` | `(ram, 0x6d4870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d4868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d486c` | **CALLIND** | `` | `(ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x6d486c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d486c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d486c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d4870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d4870` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d4870` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d4874` | **CALL** | `` | `(ram, 0x32cb70, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6d4874` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d4874` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4874` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6d4880` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 17 | `0x6d4880` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| text | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 22 | 101 | 79 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 99 | 101 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 100 | 101 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 100 | 100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| text | RwChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x6d4870 | INDIRECT@0x6d4874 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4838 | — |
| block_1 | BlockNode | B1 | 0x6d4860 | — |
| block_2 | BlockNode | B2 | 0x6d4870 | — |
| stmt_0 | StmtNode | assignment | 0x6d4854 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x420, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d485c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b344, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d485c | 2 |
| expr_5 | ExprNode | None (ram, 0x6d4870, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4868 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6d486c | 4 |
| expr_9 | ExprNode | None (ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d486c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d486c | 6 |
| expr_13 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d486c | 7 |
| expr_15 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4870 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4870 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4870 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6d4874 | 11 |
| expr_23 | ExprNode | None (ram, 0x32cb70, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4874 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4874 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4874 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6d4880 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4880 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4880 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4854 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x420, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x420, 4) | inferred |
| 1 | 0x6d485c | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b344, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b344, 4), (const, 0x0, 4) | inferred |
| 2 | 0x6d485c | if ((unique, 0x31500, 1)) goto (ram, 0x6d4870, 1) |  | (ram, 0x6d4870, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x6d4868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 4 | 0x6d486c | (ram, 0xd9b348, 8)((const, 0x1d, 4), (unique, 0x23700, 8)) |  | (ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8) | inferred |
| 5 | 0x6d486c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | inferred |
| 6 | 0x6d486c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x28, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x28, 4) | inferred |
| 7 | 0x6d486c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x28, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x28, 4) | inferred |
| 8 | 0x6d4870 | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x6d4870 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 10 | 0x6d4870 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 11 | 0x6d4874 | (ram, 0x32cb70, 8)((register, 0x4000, 8)) |  | (ram, 0x32cb70, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6d4874 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x6d4874 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x2b, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x6d4874 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x2b, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x2b, 4) | inferred |
| 15 | 0x6d4880 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6d4880 | (ram, 0xd9b344, 4) = copy((ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4) | inferred |
| 17 | 0x6d4880 | (ram, 0xd9b348, 8) = copy((ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4838\n0x6d485c"]
    BB1["Block 1\n0x6d4860\n0x6d486c"]
    BB2["Block 2\n0x6d4870\n0x6d4880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4838 | 0x6d485c | 0 | 2 |
| 1 | 0x6d4860 | 0x6d486c | 1 | 1 |
| 2 | 0x6d4870 | 0x6d4880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4838\n0x6d485f"]
    BB1["Block 1\n0x6d4860\n0x6d486f"]
    BB2["Block 2\n0x6d4870\n0x6d4883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4838 | 0x6d485f | 10 |
| 1 | 0x6d4860 | 0x6d486f | 4 |
| 2 | 0x6d4870 | 0x6d4883 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | text | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd9b348, 8) |
| call_arg | callee: (ram, 0x32cb70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RsErrorMessage["RsErrorMessage"]
    None_callee[""]
    RsErrorMessage --->|"indirect"| None_callee
    psErrorMessage_callee["psErrorMessage"]
    RsErrorMessage -->|"call"| psErrorMessage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d486c` | Yes | No |  |
| `psErrorMessage` | `—` | `0x32cb70` | `0x6d4874` | No | Yes | psErrorMessage |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e838` | — | — | INDIRECTION | No | Yes |
| `0x8e9980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RsErrorMessage | — | WRITE | Yes | Yes |
