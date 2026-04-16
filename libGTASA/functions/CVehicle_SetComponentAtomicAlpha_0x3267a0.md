# Function: `SetComponentAtomicAlpha`

> **Qualified Name:** `CVehicle::SetComponentAtomicAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3267a0` |
| **Signature** | `void SetComponentAtomicAlpha(RpAtomic * pAtomic, int32 nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3267a0` .. `0x3267af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3267a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentAtomicAlpha(RpAtomic * pAtomic, int32 nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetComponentAtomicAlpha @ 0x7adb28 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

void CVehicle::SetComponentAtomicAlpha(RpAtomic *pAtomic,int32 nAlpha)

{
  SetComponentAtomicAlpha(pAtomic,nAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3267ac` | **CALL** | `` | `(ram, 0x7adb28, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3267ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAlpha | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAlpha | typedef int32 sdword | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3267a0 | — |
| stmt_0 | StmtNode | call | 0x3267ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7adb28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3267ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3267ac | (ram, 0x7adb28, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7adb28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3267ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267a0\n0x3267ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3267a0 | 0x3267ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267a0\n0x3267af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3267a0 | 0x3267af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAlpha | typedef int32 sdword |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7adb28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentAtomicAlpha["SetComponentAtomicAlpha"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentAtomicAlpha
    Render_caller["Render"]
    Render_caller --> SetComponentAtomicAlpha
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentAtomicAlpha
    ResetGunFlashAlpha_caller["ResetGunFlashAlpha"]
    ResetGunFlashAlpha_caller --> SetComponentAtomicAlpha
    SetGunFlashAlpha_caller["SetGunFlashAlpha"]
    SetGunFlashAlpha_caller --> SetComponentAtomicAlpha
    Render_caller["Render"]
    Render_caller --> SetComponentAtomicAlpha
    SetClump_caller["SetClump"]
    SetClump_caller --> SetComponentAtomicAlpha
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    SetComponentAtomicAlpha -->|"call"| SetComponentAtomicAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `Render` | `CHeli` | `0x79545c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `ResetGunFlashAlpha` | `CPed` | `0x69be2c` |
| `SetGunFlashAlpha` | `CPed` | `0x69bd58` |
| `Render` | `CPed` | `0x69d3b8` |
| `SetClump` | `CWeaponModelInfo` | `0x560ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x7adb28` | `0x3267ac` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560bf4` | CWeaponModelInfo::SetClump | CWeaponModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bde4` | CPed::SetGunFlashAlpha | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d550` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d138` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d180` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d1cc` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d210` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7954e8` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795514` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795540` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79556c` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b0e4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b12c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b178` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b1bc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69be50` | CPed::ResetGunFlashAlpha | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::SetComponentAtomicAlpha | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
