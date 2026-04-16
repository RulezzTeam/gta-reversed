# Function: `SetPedAtomicVisibilityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5eb8` |
| **Signature** | `RwObject * SetPedAtomicVisibilityCB(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6a5eb8` .. `0x6a5ec7` |

## Function Metadata

**Comment:**

PedFight.cpp:206
DWARF DIE: d8a7c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5eb8
 * Signature: RwObject * SetPedAtomicVisibilityCB(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwObject * | RwObject
 * TYPE: void * | void
 */

/* PedFight.cpp:206
   DWARF DIE: d8a7c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwObject * SetPedAtomicVisibilityCB(RwObject *pObject,void *pData)

{
  if ((int)pData != 0) {
    return pObject;
  }
  pObject->flags = '\0';
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5eb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6a5eb8` | **CBRANCH** | `` | `(ram, 0x6a5ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a5eb8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6a5ebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x6a5ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6a5ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a5ec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 3 | 14 | 11 |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | RwObject * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5eb8 | — |
| block_1 | BlockNode | B1 | 0x6a5ec0 | — |
| block_2 | BlockNode | B2 | 0x6a5ebc | — |
| stmt_0 | StmtNode | assignment | 0x6a5eb8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6a5eb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a5ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5eb8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x6a5ebc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6a5ec0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5ec0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6a5ec4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5eb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6a5eb8 | if ((unique, 0x31500, 1)) goto (ram, 0x6a5ec0, 1) |  | (ram, 0x6a5ec0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6a5eb8 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 3 | 0x6a5ebc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6a5ec0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x6a5ec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 6 | 0x6a5ec4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eb8\n0x6a5eb8"]
    BB1["Block 1\n0x6a5ec0\n0x6a5ec4"]
    BB2["Block 2\n0x6a5ebc\n0x6a5ebc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5eb8 | 0x6a5eb8 | 0 | 2 |
| 1 | 0x6a5ec0 | 0x6a5ec4 | 1 | 0 |
| 2 | 0x6a5ebc | 0x6a5ebc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eb8\n0x6a5ebb"]
    BB1["Block 1\n0x6a5ebc\n0x6a5ebf"]
    BB2["Block 2\n0x6a5ec0\n0x6a5ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5eb8 | 0x6a5ebb | 1 |
| 1 | 0x6a5ebc | 0x6a5ebf | 1 |
| 2 | 0x6a5ec0 | 0x6a5ec7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | RwObject * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ec38` | — | — | DATA | No | Yes |
| `0x87d230` | — | — | INDIRECTION | No | Yes |
| `0x8e3d98` | — | — | DATA | No | Yes |
| `0x6a5edc` | RecurseFrameChildrenVisibilityCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6a5ec0` | SetPedAtomicVisibilityCB | SetPedAtomicVisibilityCB | — | CONDITIONAL_JUMP | No | Yes |
