# Function: `AtomicDefaultRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ce0` |
| **Signature** | `RpAtomic * AtomicDefaultRenderCallBack(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ce0` .. `0x326cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ce0
 * Signature: RpAtomic * AtomicDefaultRenderCallBack(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x3b9b08 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * AtomicDefaultRenderCallBack(RpAtomic *atomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = AtomicDefaultRenderCallBack(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b9b08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ce0 | — |
| stmt_0 | StmtNode | call | 0x326cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b9b08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326cec | (register, 0x4000, 8) = (ram, 0x3b9b08, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3b9b08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ce0\n0x326cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ce0 | 0x326cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ce0\n0x326cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ce0 | 0x326cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9b08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicDefaultRenderCallBack["AtomicDefaultRenderCallBack"]
    RenderFadingClumpCB_caller["RenderFadingClumpCB"]
    RenderFadingClumpCB_caller --> AtomicDefaultRenderCallBack
    RenderAtomicWithAlpha_caller["RenderAtomicWithAlpha"]
    RenderAtomicWithAlpha_caller --> AtomicDefaultRenderCallBack
    RenderWeaponCB_caller["RenderWeaponCB"]
    RenderWeaponCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailAlphaCB_caller["RenderVehicleHiDetailAlphaCB"]
    RenderVehicleHiDetailAlphaCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailCB_BigVehicle_caller["RenderVehicleHiDetailCB_BigVehicle"]
    RenderVehicleHiDetailCB_BigVehicle_caller --> AtomicDefaultRenderCallBack
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> AtomicDefaultRenderCallBack
    RenderVehicleReallyLowDetailCB_caller["RenderVehicleReallyLowDetailCB"]
    RenderVehicleReallyLowDetailCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleLoDetailCB_Boat_caller["RenderVehicleLoDetailCB_Boat"]
    RenderVehicleLoDetailCB_Boat_caller --> AtomicDefaultRenderCallBack
    RenderVehicleReallyLowDetailCB_BigVehicle_caller["RenderVehicleReallyLowDetailCB_BigVehicle"]
    RenderVehicleReallyLowDetailCB_BigVehicle_caller --> AtomicDefaultRenderCallBack
    RenderPedCB_caller["RenderPedCB"]
    RenderPedCB_caller --> AtomicDefaultRenderCallBack
    RenderHeliRotorAlphaCB_caller["RenderHeliRotorAlphaCB"]
    RenderHeliRotorAlphaCB_caller --> AtomicDefaultRenderCallBack
    RenderPlayerCB_caller["RenderPlayerCB"]
    RenderPlayerCB_caller --> AtomicDefaultRenderCallBack
    ShCamStdClumpRenderCB_caller["ShCamStdClumpRenderCB"]
    ShCamStdClumpRenderCB_caller --> AtomicDefaultRenderCallBack
    RenderTrainHiDetailCB_caller["RenderTrainHiDetailCB"]
    RenderTrainHiDetailCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailAlphaCB_Boat_caller["RenderVehicleHiDetailAlphaCB_Boat"]
    RenderVehicleHiDetailAlphaCB_Boat_caller --> AtomicDefaultRenderCallBack
    RenderTrainHiDetailAlphaCB_caller["RenderTrainHiDetailAlphaCB"]
    RenderTrainHiDetailAlphaCB_caller --> AtomicDefaultRenderCallBack
    RenderObjNormalAtomic_caller["RenderObjNormalAtomic"]
    RenderObjNormalAtomic_caller --> AtomicDefaultRenderCallBack
    RenderAtomicWithAlphaCB_caller["RenderAtomicWithAlphaCB"]
    RenderAtomicWithAlphaCB_caller --> AtomicDefaultRenderCallBack
    RenderWheelAtomicCB_caller["RenderWheelAtomicCB"]
    RenderWheelAtomicCB_caller --> AtomicDefaultRenderCallBack
    RenderHeliTailRotorAlphaCB_caller["RenderHeliTailRotorAlphaCB"]
    RenderHeliTailRotorAlphaCB_caller --> AtomicDefaultRenderCallBack
    Update_caller["Update"]
    Update_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailCB_caller["RenderVehicleHiDetailCB"]
    RenderVehicleHiDetailCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailCB_Boat_caller["RenderVehicleHiDetailCB_Boat"]
    RenderVehicleHiDetailCB_Boat_caller --> AtomicDefaultRenderCallBack
    ShCamStdClumpRenderVehicleCB_caller["ShCamStdClumpRenderVehicleCB"]
    ShCamStdClumpRenderVehicleCB_caller --> AtomicDefaultRenderCallBack
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller["RenderVehicleHiDetailAlphaCB_BigVehicle"]
    RenderVehicleHiDetailAlphaCB_BigVehicle_caller --> AtomicDefaultRenderCallBack
    RenderFadingAtomic_caller["RenderFadingAtomic"]
    RenderFadingAtomic_caller --> AtomicDefaultRenderCallBack
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    AtomicDefaultRenderCallBack -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingClumpCB` | `CVisibilityPlugins` | `0x7fb488` |
| `RenderAtomicWithAlpha` | `CVisibilityPlugins` | `0x7f9f84` |
| `RenderWeaponCB` | `CVisibilityPlugins` | `0x7fb4f4` |
| `RenderVehicleHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fa4d0` |
| `RenderVehicleHiDetailCB_BigVehicle` | `CVisibilityPlugins` | `0x7fad7c` |
| `RenderEntity` | `CVisibilityPlugins` | `0x7fbcb4` |
| `RenderVehicleReallyLowDetailCB` | `CVisibilityPlugins` | `0x7fa1e8` |
| `RenderVehicleLoDetailCB_Boat` | `CVisibilityPlugins` | `0x7fb07c` |
| `RenderVehicleReallyLowDetailCB_BigVehicle` | `CVisibilityPlugins` | `0x7fad34` |
| `RenderPedCB` | `CVisibilityPlugins` | `0x7fb3cc` |
| `RenderHeliRotorAlphaCB` | `CVisibilityPlugins` | `0x7fa768` |
| `RenderPlayerCB` | `CVisibilityPlugins` | `0x7fb384` |
| `ShCamStdClumpRenderCB` | `—` | `0x7db6b0` |
| `RenderTrainHiDetailCB` | `CVisibilityPlugins` | `0x7fa9fc` |
| `RenderVehicleHiDetailAlphaCB_Boat` | `CVisibilityPlugins` | `0x7fb1a4` |
| `RenderTrainHiDetailAlphaCB` | `CVisibilityPlugins` | `0x7fab20` |
| `RenderObjNormalAtomic` | `CVisibilityPlugins` | `0x7f9ec4` |
| `RenderAtomicWithAlphaCB` | `CVisibilityPlugins` | `0x7fa134` |
| `RenderWheelAtomicCB` | `CVisibilityPlugins` | `0x7f9ea0` |
| `RenderHeliTailRotorAlphaCB` | `CVisibilityPlugins` | `0x7fa8a8` |
| `Update` | `CShadowCamera` | `0x7dba20` |
| `RenderVehicleHiDetailCB` | `CVisibilityPlugins` | `0x7fa3ac` |
| `RenderVehicleHiDetailCB_Boat` | `CVisibilityPlugins` | `0x7fb124` |
| `ShCamStdClumpRenderVehicleCB` | `—` | `0x7db66c` |
| `RenderVehicleHiDetailAlphaCB_BigVehicle` | `CVisibilityPlugins` | `0x7fae80` |
| `RenderFadingAtomic` | `CVisibilityPlugins` | `0x7fa0b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x3b9b08` | `0x326cec` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db69c` | ShCamStdClumpRenderVehicleCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db6d4` | ShCamStdClumpRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dba98` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9eb0` | CVisibilityPlugins::RenderWheelAtomicCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9f6c` | CVisibilityPlugins::RenderObjNormalAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9fac` | CVisibilityPlugins::RenderAtomicWithAlpha | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa0fc` | CVisibilityPlugins::RenderFadingAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa168` | CVisibilityPlugins::RenderAtomicWithAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa258` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa278` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa4b4` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa6b0` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa890` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fa9e4` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fab04` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fad18` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fad68` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fae68` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb060` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb0ec` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb10c` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb190` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb2b0` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb3b8` | CVisibilityPlugins::RenderPlayerCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb450` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb470` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb4bc` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb4dc` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb578` | CVisibilityPlugins::RenderWeaponCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbb48` | CVisibilityPlugins::RenderAtomic | CVisibilityPlugins | UNCONDITIONAL_JUMP | No | Yes |
| `0x7fbe8c` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | AtomicDefaultRenderCallBack | — | DATA | Yes | Yes |
