# Function: `SetConstTime`

> **Qualified Name:** `FxSystem_c::SetConstTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b990` |
| **Signature** | `void SetConstTime(FxSystem_c * this, bool8 on, float time)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b990` .. `0x32b99f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b990
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetConstTime(FxSystem_c * this, bool8 on, float time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetConstTime @ 0x53f6d8 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

void __thiscall FxSystem_c::SetConstTime(FxSystem_c *this,bool8 on,float time)

{
  SetConstTime(this,on,time);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b99c` | **CALL** | `` | `(ram, 0x53f6d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32b99c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| time | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| on | typedef bool8 uchar | 1 |
| time | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b990 | — |
| stmt_0 | StmtNode | call | 0x32b99c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f6d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b99c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b99c | (ram, 0x53f6d8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x53f6d8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32b99c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b990\n0x32b99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b990 | 0x32b99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b990\n0x32b99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b990 | 0x32b99f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | on | typedef bool8 uchar |
| parameter | time | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f6d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetConstTime["SetConstTime"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetConstTime
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> SetConstTime
    PreRender_caller["PreRender"]
    PreRender_caller --> SetConstTime
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> SetConstTime
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> SetConstTime
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> SetConstTime
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> SetConstTime
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> SetConstTime
    SetConstTime_callee["SetConstTime"]
    SetConstTime -->|"call"| SetConstTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x7ae24c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetConstTime` | `FxSystem_c` | `0x53f6d8` | `0x32b99c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d4178` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c3ac` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c3c0` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f0c0` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f19c` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781044` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4e4` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b864` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8d0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b938` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b99c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae344` | CVehicle::AddDamagedVehicleParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e6c` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | FxSystem_c::SetConstTime | FxSystem_c | DATA | Yes | Yes |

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

