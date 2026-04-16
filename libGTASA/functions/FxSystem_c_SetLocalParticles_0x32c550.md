# Function: `SetLocalParticles`

> **Qualified Name:** `FxSystem_c::SetLocalParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c550` |
| **Signature** | `void SetLocalParticles(FxSystem_c * this, bool8 on)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c550` .. `0x32c55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c550
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetLocalParticles(FxSystem_c * this, bool8 on)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLocalParticles @ 0x5402c4 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall FxSystem_c::SetLocalParticles(FxSystem_c *this,bool8 on)

{
  SetLocalParticles(this,on);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c55c` | **CALL** | `` | `(ram, 0x5402c4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32c55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| on | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| on | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c550 | — |
| stmt_0 | StmtNode | call | 0x32c55c | 0 |
| expr_1 | ExprNode | None (ram, 0x5402c4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32c55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c55c | (ram, 0x5402c4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x5402c4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32c55c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c550\n0x32c55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c550 | 0x32c55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c550\n0x32c55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c550 | 0x32c55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | on | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5402c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLocalParticles["SetLocalParticles"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetLocalParticles
    PreRender_caller["PreRender"]
    PreRender_caller --> SetLocalParticles
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> SetLocalParticles
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> SetLocalParticles
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> SetLocalParticles
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> SetLocalParticles
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> SetLocalParticles
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetLocalParticles
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetLocalParticles
    SetLocalParticles_callee["SetLocalParticles"]
    SetLocalParticles -->|"call"| SetLocalParticles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLocalParticles` | `FxSystem_c` | `0x5402c4` | `0x32c55c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b28c` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698814` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c1f8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c24c` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758270` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f174` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f1f4` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7810dc` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d454` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b6e4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b740` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b79c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b7f8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c3dc` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FxSystem_c::SetLocalParticles | FxSystem_c | DATA | Yes | Yes |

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

