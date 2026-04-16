# Function: `NodeNameStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6741a8` |
| **Signature** | `RwInt32 NodeNameStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6741a8` .. `0x6741db` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:83
DWARF DIE: cba74d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6741a8
 * Signature: RwInt32 NodeNameStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* NodeNamePlugin.cpp:83
   DWARF DIE: cba74d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 NodeNameStreamGetSize(void *pData,RwInt32 offset,RwInt32 size)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: char * pExtData@[???] */
  RVar1 = 0;
  if ((long)pData + (long)gPluginOffset != 0) {
    RVar1 = (**(code **)((long)RwEngineInstance + 0x220))
                      ((long)pData + (long)gPluginOffset,offset,size);
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6741ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd885c0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6741b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x6741b0` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6741b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6741b4` | **CBRANCH** | `` | `(ram, 0x6741d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6741b4` | **COPY** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6741cc` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x220, 8)` | Integer addition |
| 7 | `0x6741cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6741cc` | **CAST** | `(unique, 0x1000001a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x6741cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 10 | `0x6741d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (...` | Indirect (virtual/computed) function call |
| 11 | `0x6741d0` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6741d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6741d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x6741d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 15 | `0x6741d8` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |
| 16 | `0x6741d8` | **MULTIEQUAL** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (ram, 0xd885c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6741d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 18 | `0x6741d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6741d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000000a, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| size | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| RVar1 | (unique, 0x1000000a, 4) | ? | — | 90 | 92 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 63 | 92 | 29 |
| RVar1 | (register, 0x4000, 4) | ? | — | 29 | 92 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x6741d8 | COPY@0x6741d8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6741a8 | — |
| block_1 | BlockNode | B1 | 0x6741b8 | — |
| block_2 | BlockNode | B2 | 0x6741d8 | — |
| stmt_0 | StmtNode | assignment | 0x6741ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd885c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6741b0 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000012, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6741b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6741b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6741b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6741d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6741b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6741cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x220, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6741cc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6741cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6741cc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6741d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x6741d0 | 11 |
| expr_23 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6741d0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6741d8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6741d8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6741d8 | 15 |
| expr_31 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6741d8 | 16 |
| expr_33 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6741d8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6741d8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6741d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000a, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6741ac | (register, 0x4040, 8) = int_sext((ram, 0xd885c0, 4)) | (register, 0x4040, 8) | (ram, 0xd885c0, 4) | inferred |
| 1 | 0x6741b0 | (unique, 0x24100, 8) = (unique, 0x10000012, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8) | exact |
| 2 | 0x6741b0 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6741b4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6741b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6741d8, 1) |  | (ram, 0x6741d8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6741b4 | (unique, 0x1000000a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000000a, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6741cc | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0x220, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x220, 8) | exact |
| 7 | 0x6741cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6741cc | (unique, 0x1000001a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001a, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x6741cc | (unique, 0xc200, 8) = cast((unique, 0x10000022, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8) | inferred |
| 10 | 0x6741d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4008, 4),... | inferred |
| 11 | 0x6741d0 | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x1d, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x1d, 4) | inferred |
| 12 | 0x6741d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 13 | 0x6741d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6741d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x6741d8 | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |
| 16 | 0x6741d8 | (ram, 0xd885c0, 4) = phi((ram, 0xd885c0, 4), (ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (ram, 0xd885c0, 4) | inferred |
| 17 | 0x6741d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x6741d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x6741d8 | (register, 0x4000, 4) = phi((unique, 0x1000000a, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000000a, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6741a8\n0x6741b4"]
    BB1["Block 1\n0x6741b8\n0x6741d4"]
    BB2["Block 2\n0x6741d8\n0x6741d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6741a8 | 0x6741b4 | 0 | 2 |
| 1 | 0x6741b8 | 0x6741d4 | 1 | 1 |
| 2 | 0x6741d8 | 0x6741d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6741a8\n0x6741b7"]
    BB1["Block 1\n0x6741b8\n0x6741d7"]
    BB2["Block 2\n0x6741d8\n0x6741db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6741a8 | 0x6741b7 | 4 |
| 1 | 0x6741b8 | 0x6741d7 | 8 |
| 2 | 0x6741d8 | 0x6741db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NodeNameStreamGetSize["NodeNameStreamGetSize"]
    None_callee[""]
    NodeNameStreamGetSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6741d0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be38` | — | — | INDIRECTION | No | Yes |
| `0x8dead8` | — | — | DATA | No | Yes |
| `0x6740b0` | NodeNamePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd88000` | — | NodeNameStreamGetSize | — | DATA | Yes | Yes |
