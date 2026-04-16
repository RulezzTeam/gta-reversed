# Function: `CopyParentMatrix`

> **Qualified Name:** `FxSystem_c::CopyParentMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ade0` |
| **Signature** | `void CopyParentMatrix(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ade0` .. `0x32adef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ade0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void CopyParentMatrix(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyParentMatrix @ 0x540268 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::CopyParentMatrix(FxSystem_c *this)

{
  CopyParentMatrix(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32adec` | **CALL** | `` | `(ram, 0x540268, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32adec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ade0 | — |
| stmt_0 | StmtNode | call | 0x32adec | 0 |
| expr_1 | ExprNode | None (ram, 0x540268, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32adec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32adec | (ram, 0x540268, 8)((register, 0x4000, 8)) |  | (ram, 0x540268, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32adec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ade0\n0x32adec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ade0 | 0x32adec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ade0\n0x32adef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ade0 | 0x32adef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540268, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CopyParentMatrix["CopyParentMatrix"]
    PreRender_caller["PreRender"]
    PreRender_caller --> CopyParentMatrix
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> CopyParentMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> CopyParentMatrix
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CopyParentMatrix
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> CopyParentMatrix
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> CopyParentMatrix
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> CopyParentMatrix
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> CopyParentMatrix
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> CopyParentMatrix
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CopyParentMatrix
    CopyParentMatrix_callee["CopyParentMatrix"]
    CopyParentMatrix -->|"call"| CopyParentMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `TriggerTankFire` | `Fx_c` | `0x5368a0` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `CreateFxSystem` | `CTaskSimpleSwim` | `0x7588ac` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyParentMatrix` | `FxSystem_c` | `0x540268` | `0x32adec` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b294` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536700` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53673c` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536964` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69881c` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c200` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c254` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75868c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7588f4` | CTaskSimpleSwim::CreateFxSystem | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d45c` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b6ec` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b748` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b7a4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b800` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e48` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | FxSystem_c::CopyParentMatrix | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

