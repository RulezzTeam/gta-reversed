# Function: `ForceStopMove`

> **Qualified Name:** `CTaskSimpleDuck::ForceStopMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266f0` |
| **Signature** | `void ForceStopMove(CTaskSimpleDuck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266f0` .. `0x3266ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266f0
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void ForceStopMove(CTaskSimpleDuck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceStopMove @ 0x761404 | CTaskSimpleDuck
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

void __thiscall CTaskSimpleDuck::ForceStopMove(CTaskSimpleDuck *this)

{
  ForceStopMove(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266fc` | **CALL** | `` | `(ram, 0x761404, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3266fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3266f0 | — |
| stmt_0 | StmtNode | call | 0x3266fc | 0 |
| expr_1 | ExprNode | None (ram, 0x761404, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3266fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266fc | (ram, 0x761404, 8)((register, 0x4000, 8)) |  | (ram, 0x761404, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3266fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266f0\n0x3266fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266f0 | 0x3266fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266f0\n0x3266ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266f0 | 0x3266ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x761404, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceStopMove["ForceStopMove"]
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> ForceStopMove
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ForceStopMove
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ForceStopMove
    ForceStopMove_callee["ForceStopMove"]
    ForceStopMove -->|"call"| ForceStopMove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `MakeAbortable` | `CTaskSimpleGunControl` | `0x6e037c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceStopMove` | `CTaskSimpleDuck` | `0x761404` | `0x3266fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df780` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e045c` | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0c5c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleDuck::ForceStopMove | CTaskSimpleDuck | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
