# Function: `GetEntityThatThisPedIsHolding`

> **Qualified Name:** `CPed::GetEntityThatThisPedIsHolding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323580` |
| **Signature** | `CEntity * GetEntityThatThisPedIsHolding(CPed * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323580` .. `0x32358f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323580
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * GetEntityThatThisPedIsHolding(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x69ed54 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall CPed::GetEntityThatThisPedIsHolding(CPed *this)

{
  CEntity *pCVar1;
  
  pCVar1 = GetEntityThatThisPedIsHolding(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32358c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x69ed54, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32358c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPed * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323580 | — |
| stmt_0 | StmtNode | call | 0x32358c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x69ed54, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32358c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32358c | (register, 0x4000, 8) = (ram, 0x69ed54, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x69ed54, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32358c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323580\n0x32358c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323580 | 0x32358c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323580\n0x32358f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323580 | 0x32358f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69ed54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEntityThatThisPedIsHolding["GetEntityThatThisPedIsHolding"]
    ProcessStealableObjects_caller["ProcessStealableObjects"]
    ProcessStealableObjects_caller --> GetEntityThatThisPedIsHolding
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetEntityThatThisPedIsHolding
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetEntityThatThisPedIsHolding
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetEntityThatThisPedIsHolding
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetEntityThatThisPedIsHolding
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> GetEntityThatThisPedIsHolding
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetEntityThatThisPedIsHolding
    Unfurnish_caller["Unfurnish"]
    Unfurnish_caller --> GetEntityThatThisPedIsHolding
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    GetEntityThatThisPedIsHolding -->|"call"| GetEntityThatThisPedIsHolding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessStealableObjects` | `CEntryExit` | `0x4ccc68` |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `FUN_00705028` | `—` | `0x705028` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `Unfurnish` | `Interior_c` | `0x62c5fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x69ed54` | `0x32358c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7053fc` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca64c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccc78` | CEntryExit::ProcessStealableObjects | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c684` | Interior_c::Unfurnish | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8650` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728cd0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728ff4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aa98` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ac14` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f4ac` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::GetEntityThatThisPedIsHolding | CPed | DATA | Yes | Yes |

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
