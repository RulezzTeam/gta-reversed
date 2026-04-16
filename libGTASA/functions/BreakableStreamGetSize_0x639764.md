# Function: `BreakableStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639764` |
| **Signature** | `RwInt32 BreakableStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x639764` .. `0x639787` |

## Function Metadata

**Comment:**

BreakObject.cpp:524
DWARF DIE: b901cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x639764
 * Signature: RwInt32 BreakableStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* BreakObject.cpp:524
   DWARF DIE: b901cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 BreakableStreamGetSize(void *pData,RwInt32 offset,RwInt32 size)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: BreakInfo_t * pInfo@[???]
                       Unresolved local var: BreakInfo_t * * ppInfo@[???] */
  RVar1 = 4;
  if (*(long *)((long)pData + (long)g_BreakablePlugin) != 0) {
    RVar1 = 0x60;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639770` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x639774` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x639774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x639774` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x639774` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x639778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x639780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x639780` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| 8 | `0x639780` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x639780` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x639784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x639784` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 12 | `0x639784` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| pData | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 33 | 34 | 1 |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 27 | 33 | 6 |
| RVar1 | (register, 0x4040, 4) | ? | — | 33 | 37 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | 0x639780 | COPY@0x639784 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x639764 | — |
| block_1 | BlockNode | B1 | 0x639780 | — |
| block_2 | BlockNode | B2 | 0x639780 | — |
| stmt_0 | StmtNode | assignment | 0x639770 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x639774 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x639774 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639774 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639774 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x639778 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x639780 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x639780 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (const, 0x60, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x639780 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x639780 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | return | 0x639784 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x639784 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x639784 | 12 |
| expr_25 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639770 | (register, 0x4040, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x4040, 8) | (ram, 0xd326f0, 4) | inferred |
| 1 | 0x639774 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (register, 0x4040, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8) | exact |
| 2 | 0x639774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x639774 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x639774 | (unique, 0xe300, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x639778 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x639780 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x639780 | (unique, 0x3b200, 4) = copy((const, 0x60, 4)) | (unique, 0x3b200, 4) | (const, 0x60, 4) | inferred |
| 8 | 0x639780 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 9 | 0x639780 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 10 | 0x639784 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x639784 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 12 | 0x639784 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x639764\n0x639780"]
    BB1["Block 1\n0x639780\n0x639780"]
    BB2["Block 2\n0x639780\n0x639784"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639764 | 0x639780 | 0 | 2 |
| 1 | 0x639780 | 0x639780 | 1 | 1 |
| 2 | 0x639780 | 0x639784 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x639764\n0x639787"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x639764 | 0x639787 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e858` | — | — | DATA | No | Yes |
| `0x87abf8` | — | — | INDIRECTION | No | Yes |
| `0x8d99b8` | — | — | DATA | No | Yes |
| `0x639800` | BreakablePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | BreakableStreamGetSize | — | DATA | Yes | Yes |
