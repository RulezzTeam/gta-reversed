# Function: `RpAtomicGetWorldBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c580` |
| **Signature** | `RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic * atomic)` |
| **Return Type** | `RwSphere *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c580` .. `0x32c58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c580
 * Signature: RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicGetWorldBoundingSphere @ 0x3b9c80 | (global)
 * TYPE: RwSphere * | RwSphere
 * TYPE: RpAtomic * | RpAtomic
 */

RwSphere * RpAtomicGetWorldBoundingSphere(RpAtomic *atomic)

{
  RwSphere *pRVar1;
  
  pRVar1 = RpAtomicGetWorldBoundingSphere(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b9c80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwSphere * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c580 | — |
| stmt_0 | StmtNode | call | 0x32c58c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b9c80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c58c | (register, 0x4000, 8) = (ram, 0x3b9c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3b9c80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c58c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c580\n0x32c58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c580 | 0x32c58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c580\n0x32c58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c580 | 0x32c58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicGetWorldBoundingSphere["RpAtomicGetWorldBoundingSphere"]
    RwCameraForAllClumpsInFrustum_caller["RwCameraForAllClumpsInFrustum"]
    RwCameraForAllClumpsInFrustum_caller --> RpAtomicGetWorldBoundingSphere
    WorldAtomicSync_caller["WorldAtomicSync"]
    WorldAtomicSync_caller --> RpAtomicGetWorldBoundingSphere
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller["_rxOpenGLDefaultAllInOneAtomicLightingCB"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB_caller --> RpAtomicGetWorldBoundingSphere
    WorldSectorRender_caller["WorldSectorRender"]
    WorldSectorRender_caller --> RpAtomicGetWorldBoundingSphere
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    RpAtomicGetWorldBoundingSphere -->|"call"| RpAtomicGetWorldBoundingSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraForAllClumpsInFrustum` | `—` | `0x3c8300` |
| `WorldAtomicSync` | `—` | `0x3c8a5c` |
| `_rxOpenGLDefaultAllInOneAtomicLightingCB` | `—` | `0x3cbc2c` |
| `WorldSectorRender` | `—` | `0x3c6158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x3b9c80` | `0x32c58c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c61b4` | WorldSectorRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6230` | WorldSectorRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c83b4` | RwCameraForAllClumpsInFrustum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8434` | RwCameraForAllClumpsInFrustum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8b14` | WorldAtomicSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbcf0` | _rxOpenGLDefaultAllInOneAtomicLightingCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpAtomicGetWorldBoundingSphere | — | DATA | Yes | Yes |
