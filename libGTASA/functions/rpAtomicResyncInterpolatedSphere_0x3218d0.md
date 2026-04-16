# Function: `_rpAtomicResyncInterpolatedSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3218d0` |
| **Signature** | `void _rpAtomicResyncInterpolatedSphere(RpAtomic * atomic)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3218d0` .. `0x3218df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3218d0
 * Signature: void _rpAtomicResyncInterpolatedSphere(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3b9b60 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

void _rpAtomicResyncInterpolatedSphere(RpAtomic *atomic)

{
  _rpAtomicResyncInterpolatedSphere(atomic);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3218dc` | **CALL** | `` | `(ram, 0x3b9b60, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3218dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3218d0 | — |
| stmt_0 | StmtNode | call | 0x3218dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3b9b60, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3218dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3218dc | (ram, 0x3b9b60, 8)((register, 0x4000, 8)) |  | (ram, 0x3b9b60, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3218dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218d0\n0x3218dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3218d0 | 0x3218dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218d0\n0x3218df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3218d0 | 0x3218df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9b60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpAtomicResyncInterpolatedSphere["_rpAtomicResyncInterpolatedSphere"]
    cbsCalcMeanBSphereCenterCB_caller["cbsCalcMeanBSphereCenterCB"]
    cbsCalcMeanBSphereCenterCB_caller --> _rpAtomicResyncInterpolatedSphere
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> _rpAtomicResyncInterpolatedSphere
    FindHeadRadiusCB_caller["FindHeadRadiusCB"]
    FindHeadRadiusCB_caller --> _rpAtomicResyncInterpolatedSphere
    CalculateBoundingSphereRadiusCB_caller["CalculateBoundingSphereRadiusCB"]
    CalculateBoundingSphereRadiusCB_caller --> _rpAtomicResyncInterpolatedSphere
    IsAtomicVisible_caller["IsAtomicVisible"]
    IsAtomicVisible_caller --> _rpAtomicResyncInterpolatedSphere
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> _rpAtomicResyncInterpolatedSphere
    cbsCalcMeanBSphereRadiusCB_caller["cbsCalcMeanBSphereRadiusCB"]
    cbsCalcMeanBSphereRadiusCB_caller --> _rpAtomicResyncInterpolatedSphere
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    _rpAtomicResyncInterpolatedSphere -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cbsCalcMeanBSphereCenterCB` | `—` | `0x7f5328` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `FindHeadRadiusCB` | `—` | `0x55d894` |
| `CalculateBoundingSphereRadiusCB` | `—` | `0x6500d8` |
| `IsAtomicVisible` | `CVisibilityPlugins` | `0x7fb6ec` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |
| `cbsCalcMeanBSphereRadiusCB` | `—` | `0x7f53ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3b9b60` | `0x3218dc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d8b4` | FindHeadRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650104` | CalculateBoundingSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650118` | CalculateBoundingSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794c84` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc4e0` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5360` | cbsCalcMeanBSphereCenterCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f538c` | cbsCalcMeanBSphereCenterCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5418` | cbsCalcMeanBSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5438` | cbsCalcMeanBSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5454` | cbsCalcMeanBSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb70c` | CVisibilityPlugins::IsAtomicVisible | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rpAtomicResyncInterpolatedSphere | — | DATA | Yes | Yes |
