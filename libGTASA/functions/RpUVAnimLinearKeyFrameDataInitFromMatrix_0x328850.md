# Function: `RpUVAnimLinearKeyFrameDataInitFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328850` |
| **Signature** | `RpUVAnimLinearKeyFrameData * RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData * data, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimLinearKeyFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328850` .. `0x32885f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328850
 * Signature: RpUVAnimLinearKeyFrameData * RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData * data, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpUVAnimLinearKeyFrameDataInitFromMatrix @ 0x35e534 | (global)
 * TYPE: RpUVAnimLinearKeyFrameData * | RpUVAnimLinearKeyFrameData
 * TYPE: RwMatrix * | RwMatrix
 */

RpUVAnimLinearKeyFrameData *
RpUVAnimLinearKeyFrameDataInitFromMatrix(RpUVAnimLinearKeyFrameData *data,RwMatrix *matrix)

{
  RpUVAnimLinearKeyFrameData *pRVar1;
  
  pRVar1 = RpUVAnimLinearKeyFrameDataInitFromMatrix(data,matrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32885c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35e534, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32885c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| matrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | RpUVAnimLinearKeyFrameData * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpUVAnimLinearKeyFrameData * | (register, 0x4000, 8) |
| data | RpUVAnimLinearKeyFrameData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328850 | — |
| stmt_0 | StmtNode | call | 0x32885c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35e534, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32885c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32885c | (register, 0x4000, 8) = (ram, 0x35e534, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35e534, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32885c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328850\n0x32885c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328850 | 0x32885c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328850\n0x32885f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328850 | 0x32885f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | RpUVAnimLinearKeyFrameData * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e534, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimLinearKeyFrameDataInitFromMatrix["RpUVAnimLinearKeyFrameDataInitFromMatrix"]
    RpUVAnimKeyFrameInit_caller["RpUVAnimKeyFrameInit"]
    RpUVAnimKeyFrameInit_caller --> RpUVAnimLinearKeyFrameDataInitFromMatrix
    RpUVAnimLinearKeyFrameDataInitFromMatrix_callee["RpUVAnimLinearKeyFrameDataInitFromMatrix"]
    RpUVAnimLinearKeyFrameDataInitFromMatrix -->|"call"| RpUVAnimLinearKeyFrameDataInitFromMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameInit` | `—` | `0x35fb28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpUVAnimLinearKeyFrameDataInitFromMatrix` | `—` | `0x35e534` | `0x32885c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35fb70` | RpUVAnimKeyFrameInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RpUVAnimLinearKeyFrameDataInitFromMatrix | — | DATA | Yes | Yes |
