# Function: `ClearAnim`

> **Qualified Name:** `CTaskSimpleUseGun::ClearAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d5d0` |
| **Signature** | `void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d5d0` .. `0x32d5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d5d0
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void ClearAnim(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAnim @ 0x6dff74 | CTaskSimpleUseGun
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleUseGun::ClearAnim(CTaskSimpleUseGun *this,CPed *pPed)

{
  ClearAnim(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d5dc` | **CALL** | `` | `(ram, 0x6dff74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d5d0 | — |
| stmt_0 | StmtNode | call | 0x32d5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6dff74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d5dc | (ram, 0x6dff74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dff74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5d0\n0x32d5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d5d0 | 0x32d5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5d0\n0x32d5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d5d0 | 0x32d5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dff74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAnim["ClearAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ClearAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ClearAnim
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ClearAnim
    ClearTaskDuckSecondary_caller["ClearTaskDuckSecondary"]
    ClearTaskDuckSecondary_caller --> ClearAnim
    SetTaskDuckSecondary_caller["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller --> ClearAnim
    ClearAnim_callee["ClearAnim"]
    ClearAnim -->|"call"| ClearAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `MakeAbortable` | `CTaskSimpleDuck` | `0x760a4c` |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x6bcff8` |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x6bce70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x6dff74` | `0x32d5dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bcfcc` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efc40` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760c0c` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760eec` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd0f8` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | DATA | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
