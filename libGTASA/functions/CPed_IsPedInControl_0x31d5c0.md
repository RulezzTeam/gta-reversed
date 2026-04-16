# Function: `IsPedInControl`

> **Qualified Name:** `CPed::IsPedInControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d5c0` |
| **Signature** | `bool IsPedInControl(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d5c0` .. `0x31d5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d5c0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPedInControl(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedInControl @ 0x697a0c | CPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPed::IsPedInControl(CPed *this)

{
  bool bVar1;
  
  bVar1 = IsPedInControl(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d5cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x697a0c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d5cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d5cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d5c0 | — |
| stmt_0 | StmtNode | call | 0x31d5cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x697a0c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d5cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d5cc | (register, 0x4000, 1) = (ram, 0x697a0c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x697a0c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d5cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d5cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5c0\n0x31d5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d5c0 | 0x31d5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5c0\n0x31d5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d5c0 | 0x31d5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x697a0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedInControl["IsPedInControl"]
    Update_caller["Update"]
    Update_caller --> IsPedInControl
    StartFire_caller["StartFire"]
    StartFire_caller --> IsPedInControl
    CanPlayerStartMission_caller["CanPlayerStartMission"]
    CanPlayerStartMission_caller --> IsPedInControl
    Update_caller["Update"]
    Update_caller --> IsPedInControl
    IsPedInControl_callee["IsPedInControl"]
    IsPedInControl -->|"call"| IsPedInControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CShotInfo` | `0x8004a8` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedInControl` | `CPed` | `0x697a0c` | `0x31d5cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3e10` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d493c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ff0` | CPlayerPed::CanPlayerStartMission | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8006b0` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::IsPedInControl | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
