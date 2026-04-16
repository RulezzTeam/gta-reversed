# Function: `RpUVAnimParamKeyFrameDataInitFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aae0` |
| **Signature** | `RpUVAnimParamKeyFrameData * RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData * data, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimParamKeyFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aae0` .. `0x32aaef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aae0
 * Signature: RpUVAnimParamKeyFrameData * RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData * data, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpUVAnimParamKeyFrameDataInitFromMatrix @ 0x35e7b0 | (global)
 * TYPE: RpUVAnimParamKeyFrameData * | RpUVAnimParamKeyFrameData
 * TYPE: RwMatrix * | RwMatrix
 */

RpUVAnimParamKeyFrameData *
RpUVAnimParamKeyFrameDataInitFromMatrix(RpUVAnimParamKeyFrameData *data,RwMatrix *matrix)

{
  RpUVAnimParamKeyFrameData *pRVar1;
  
  pRVar1 = RpUVAnimParamKeyFrameDataInitFromMatrix(data,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aaec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32aaec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| matrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | RpUVAnimParamKeyFrameData * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | RpUVAnimParamKeyFrameData * | (register, 0x4000, 8) |
| pRVar1 | RpUVAnimParamKeyFrameData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aae0 | — |
| stmt_0 | StmtNode | call | 0x32aaec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35e7b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32aaec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aaec | (register, 0x4000, 8) = (ram, 0x35e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32aaec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aae0\n0x32aaec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aae0 | 0x32aaec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aae0\n0x32aaef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aae0 | 0x32aaef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | RpUVAnimParamKeyFrameData * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e7b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimParamKeyFrameDataInitFromMatrix["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimKeyFrameInit_caller["RpUVAnimKeyFrameInit"]
    RpUVAnimKeyFrameInit_caller --> RpUVAnimParamKeyFrameDataInitFromMatrix
    RpUVAnimParamKeyFrameDataInitFromMatrix_callee["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimParamKeyFrameDataInitFromMatrix -->|"call"| RpUVAnimParamKeyFrameDataInitFromMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameInit` | `—` | `0x35fb28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x35e7b0` | `0x32aaec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35fb9c` | RpUVAnimKeyFrameInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpUVAnimParamKeyFrameDataInitFromMatrix | — | DATA | Yes | Yes |
