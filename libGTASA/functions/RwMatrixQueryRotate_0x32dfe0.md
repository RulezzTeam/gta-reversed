# Function: `RwMatrixQueryRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dfe0` |
| **Signature** | `RwMatrix * RwMatrixQueryRotate(RwMatrix * matrix, RwV3d * unitAxis, RwReal * angle, RwV3d * center)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dfe0` .. `0x32dfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dfe0
 * Signature: RwMatrix * RwMatrixQueryRotate(RwMatrix * matrix, RwV3d * unitAxis, RwReal * angle, RwV3d * center)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixQueryRotate @ 0x37ef00 | (global)
 * TYPE: RwReal * | RwReal
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * RwMatrixQueryRotate(RwMatrix *matrix,RwV3d *unitAxis,RwReal *angle,RwV3d *center)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixQueryRotate(matrix,unitAxis,angle,center);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37ef00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32dfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| angle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| center | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| unitAxis | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | RwReal * | 1 |
| center | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |
| unitAxis | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| matrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dfe0 | — |
| stmt_0 | StmtNode | call | 0x32dfec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37ef00, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dfec | (register, 0x4000, 8) = (ram, 0x37ef00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x37ef00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32dfec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dfe0\n0x32dfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dfe0 | 0x32dfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dfe0\n0x32dfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dfe0 | 0x32dfef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | RwReal * |
| parameter | center | RwV3d * |
| parameter | matrix | RwMatrix * |
| parameter | unitAxis | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37ef00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixQueryRotate["RwMatrixQueryRotate"]
    RtSlerpInitialize_caller["RtSlerpInitialize"]
    RtSlerpInitialize_caller --> RwMatrixQueryRotate
    RwMatrixQueryRotate_callee["RwMatrixQueryRotate"]
    RwMatrixQueryRotate -->|"call"| RwMatrixQueryRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtSlerpInitialize` | `—` | `0x3b7100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixQueryRotate` | `—` | `0x37ef00` | `0x32dfec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b71d0` | RtSlerpInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwMatrixQueryRotate | — | DATA | Yes | Yes |
