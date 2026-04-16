# Function: `RwMatrixOrthoNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b370` |
| **Signature** | `RwMatrix * RwMatrixOrthoNormalize(RwMatrix * dst, RwMatrix * src)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b370` .. `0x31b37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b370
 * Signature: RwMatrix * RwMatrixOrthoNormalize(RwMatrix * dst, RwMatrix * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixOrthoNormalize @ 0x37e280 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RwMatrixOrthoNormalize(RwMatrix *dst,RwMatrix *src)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixOrthoNormalize(dst,src);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e280, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b37c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| dst | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | RwMatrix * | 1 |
| src | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| dst | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b370 | — |
| stmt_0 | StmtNode | call | 0x31b37c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b37c | (register, 0x4000, 8) = (ram, 0x37e280, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37e280, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b37c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b370\n0x31b37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b370 | 0x31b37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b370\n0x31b37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b370 | 0x31b37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | RwMatrix * |
| parameter | src | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixOrthoNormalize["RwMatrixOrthoNormalize"]
    RwMatrixStreamWrite_caller["RwMatrixStreamWrite"]
    RwMatrixStreamWrite_caller --> RwMatrixOrthoNormalize
    RwFrameOrthoNormalize_caller["RwFrameOrthoNormalize"]
    RwFrameOrthoNormalize_caller --> RwMatrixOrthoNormalize
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwMatrixOrthoNormalize
    RwMatrixOrthoNormalize_callee["RwMatrixOrthoNormalize"]
    RwMatrixOrthoNormalize -->|"call"| RwMatrixOrthoNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `RwFrameOrthoNormalize` | `—` | `0x37032c` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixOrthoNormalize` | `—` | `0x37e280` | `0x31b37c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x370344` | RwFrameOrthoNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ce0c` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d190` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwMatrixOrthoNormalize | — | DATA | Yes | Yes |
