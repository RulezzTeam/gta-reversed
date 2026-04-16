# Function: `RwCameraFrustumTestSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331780` |
| **Signature** | `RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera * camera, RwSphere * sphere)` |
| **Return Type** | `RwFrustumTestResult` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331780` .. `0x33178f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331780
 * Signature: RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera * camera, RwSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraFrustumTestSphere @ 0x36d0dc | (global)
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwSphere * | RwSphere
 */

RwFrustumTestResult RwCameraFrustumTestSphere(RwCamera *camera,RwSphere *sphere)

{
  RwFrustumTestResult RVar1;
  
  RVar1 = RwCameraFrustumTestSphere(camera,sphere);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33178c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36d0dc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33178c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33178c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| sphere | RwSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RwFrustumTestResult | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331780 | — |
| stmt_0 | StmtNode | call | 0x33178c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36d0dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33178c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33178c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33178c | (register, 0x4000, 4) = (ram, 0x36d0dc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x36d0dc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33178c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33178c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331780\n0x33178c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331780 | 0x33178c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331780\n0x33178f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331780 | 0x33178f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | sphere | RwSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d0dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraFrustumTestSphere["RwCameraFrustumTestSphere"]
    RwCameraForAllClumpsInFrustum_caller["RwCameraForAllClumpsInFrustum"]
    RwCameraForAllClumpsInFrustum_caller --> RwCameraFrustumTestSphere
    VehicleVisibilityCB_caller["VehicleVisibilityCB"]
    VehicleVisibilityCB_caller --> RwCameraFrustumTestSphere
    FrustumSphereCB_caller["FrustumSphereCB"]
    FrustumSphereCB_caller --> RwCameraFrustumTestSphere
    VehicleVisibilityCB_BigVehicle_caller["VehicleVisibilityCB_BigVehicle"]
    VehicleVisibilityCB_BigVehicle_caller --> RwCameraFrustumTestSphere
    IsAtomicVisible_caller["IsAtomicVisible"]
    IsAtomicVisible_caller --> RwCameraFrustumTestSphere
    WorldSectorRender_caller["WorldSectorRender"]
    WorldSectorRender_caller --> RwCameraFrustumTestSphere
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    RwCameraFrustumTestSphere -->|"call"| RwCameraFrustumTestSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraForAllClumpsInFrustum` | `—` | `0x3c8300` |
| `VehicleVisibilityCB` | `CVisibilityPlugins` | `0x7fb7f0` |
| `FrustumSphereCB` | `CVisibilityPlugins` | `0x7fb784` |
| `VehicleVisibilityCB_BigVehicle` | `CVisibilityPlugins` | `0x7fb8c0` |
| `IsAtomicVisible` | `CVisibilityPlugins` | `0x7fb6ec` |
| `WorldSectorRender` | `—` | `0x3c6158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraFrustumTestSphere` | `—` | `0x36d0dc` | `0x33178c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c61c8` | WorldSectorRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6244` | WorldSectorRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c83c0` | RwCameraForAllClumpsInFrustum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8440` | RwCameraForAllClumpsInFrustum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb740` | CVisibilityPlugins::IsAtomicVisible | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb7d8` | CVisibilityPlugins::FrustumSphereCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb8a4` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb914` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwCameraFrustumTestSphere | — | DATA | Yes | Yes |
