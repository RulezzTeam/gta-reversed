# Function: `RpUVAnimParamKeyFrameMulRecip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e7a8` |
| **Signature** | `void RpUVAnimParamKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x35e7a8` .. `0x35e7ab` |

## Function Metadata

**Comment:**

param.cpp:215
DWARF DIE: 981b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e7a8
 * Signature: void RpUVAnimParamKeyFrameMulRecip(void * pVoidFrame, void * pVoidStart)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* param.cpp:215
   DWARF DIE: 981b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpUVAnimParamKeyFrameMulRecip(void *pVoidFrame,void *pVoidStart)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e7a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidFrame | (register, 0x4000, 8) | ? | — | — | — | — |
| pVoidStart | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidFrame | void * | 1 |
| pVoidStart | void * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e7a8 | — |
| stmt_0 | StmtNode | return | 0x35e7a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e7a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7a8\n0x35e7a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e7a8 | 0x35e7a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e7a8\n0x35e7ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e7a8 | 0x35e7ab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidFrame | void * |
| parameter | pVoidStart | void * |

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
| `0x9522d8` | — | — | DATA | No | Yes |
| `0x868100` | — | — | INDIRECTION | No | Yes |
| `0x88ce90` | — | — | DATA | No | Yes |
