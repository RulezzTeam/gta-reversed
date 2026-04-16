# Function: `SetRealMoveAnim`

> **Qualified Name:** `CPlayerPed::SetRealMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327430` |
| **Signature** | `void SetRealMoveAnim(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327430` .. `0x32743f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327430
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetRealMoveAnim(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRealMoveAnim @ 0x6c1170 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::SetRealMoveAnim(CPlayerPed *this)

{
  SetRealMoveAnim(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32743c` | **CALL** | `` | `(ram, 0x6c1170, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32743c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327430 | — |
| stmt_0 | StmtNode | call | 0x32743c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c1170, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32743c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32743c | (ram, 0x6c1170, 8)((register, 0x4000, 8)) |  | (ram, 0x6c1170, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32743c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327430\n0x32743c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327430 | 0x32743c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327430\n0x32743f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327430 | 0x32743f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c1170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRealMoveAnim["SetRealMoveAnim"]
    ProcessAnims_caller["ProcessAnims"]
    ProcessAnims_caller --> SetRealMoveAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetRealMoveAnim
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> SetRealMoveAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRealMoveAnim
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    SetRealMoveAnim -->|"call"| SetRealMoveAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` | `0x32743c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731e74` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74af60` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b54` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fedec` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPlayerPed::SetRealMoveAnim | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
