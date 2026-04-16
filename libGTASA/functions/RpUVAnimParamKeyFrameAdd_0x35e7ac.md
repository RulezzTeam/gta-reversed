# Function: `RpUVAnimParamKeyFrameAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e7ac` |
| **Signature** | `void RpUVAnimParamKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x35e7ac` .. `0x35e7af` |

## Function Metadata

**Comment:**

param.cpp:277
DWARF DIE: 981ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e7ac
 * Signature: void RpUVAnimParamKeyFrameAdd(void * pVoidOut, void * pVoidIn1, void * pVoidIn2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* param.cpp:277
   DWARF DIE: 981ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimParamKeyFrameAdd(void *pVoidOut,void *pVoidIn1,void *pVoidIn2)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidOut | (register, 0x4000, 8) | ? | — | — | — | — |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | — | — | — |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidOut | void * | 1 |
| pVoidIn1 | void * | 1 |
| pVoidIn2 | void * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e7ac | — |
| stmt_0 | StmtNode | return | 0x35e7ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e7ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7ac\n0x35e7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e7ac | 0x35e7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7ac\n0x35e7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e7ac | 0x35e7af | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidOut | void * |
| parameter | pVoidIn1 | void * |
| parameter | pVoidIn2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9522d0` | — | — | DATA | No | Yes |
| `0x868108` | — | — | INDIRECTION | No | Yes |
| `0x88cea8` | — | — | DATA | No | Yes |
