# Function: `GetSecondObjectCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5138` |
| **Signature** | `RwObject * GetSecondObjectCallback(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f5138` .. `0x7f514f` |

## Function Metadata

**Comment:**

handy.cpp:230
DWARF DIE: 12cc593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5138
 * Signature: RwObject * GetSecondObjectCallback(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RwObject * | RwObject
 * TYPE: void * | void
 */

/* handy.cpp:230
   DWARF DIE: 12cc593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwObject * GetSecondObjectCallback(RwObject *pObject,void *pData)

{
  long lVar1;
  
  lVar1 = *(long *)pData;
  *(RwObject **)pData = pObject;
  if (lVar1 != 0) {
    pObject = (RwObject *)0x0;
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x7f5138` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x7f513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x7f513c` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f5140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7f5144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f5144` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f5144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f5148` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x7f514c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 1 | 9 | 8 |
| pObject | (unique, 0x3b500, 8) | ? | — | 18 | 21 | 3 |
| pObject | (unique, 0x3b500, 8) | ? | — | 16 | 21 | 5 |
| pObject | (register, 0x4000, 8) | ? | — | 3 | 21 | 18 |
| pData | (register, 0x4008, 8) | ? | — | 24 | 25 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | RwObject * | 3 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pObject | (unique, 0x3b500, 8) | 0x7f5144 | COPY@0x7f5148 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5138 | — |
| block_1 | BlockNode | B1 | 0x7f5144 | — |
| block_2 | BlockNode | B2 | 0x7f5144 | — |
| stmt_0 | StmtNode | load | 0x7f5138 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5138 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7f513c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f513c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5140 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7f5144 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5144 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5144 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5148 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7f514c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x7f5138 | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x7f513c | *((unique, 0x10000011, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 8) | exact |
| 3 | 0x7f513c | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7f5140 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f5144 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7f5144 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7f5144 | (unique, 0x3b500, 8) = phi((register, 0x4000, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 8 | 0x7f5148 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x7f514c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5138\n0x7f5144"]
    BB1["Block 1\n0x7f5144\n0x7f5144"]
    BB2["Block 2\n0x7f5144\n0x7f514c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5138 | 0x7f5144 | 0 | 2 |
| 1 | 0x7f5144 | 0x7f5144 | 1 | 1 |
| 2 | 0x7f5144 | 0x7f514c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5138\n0x7f514f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5138 | 0x7f514f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | RwObject * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cae0` | — | — | DATA | No | Yes |
| `0x8871b0` | — | — | INDIRECTION | No | Yes |
| `0x90dcc0` | — | — | DATA | No | Yes |
| `0x7f5164` | GetSecondObject | — | PARAM | No | Yes |
