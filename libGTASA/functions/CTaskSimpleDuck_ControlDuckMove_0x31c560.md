# Function: `ControlDuckMove`

> **Qualified Name:** `CTaskSimpleDuck::ControlDuckMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c560` |
| **Signature** | `bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c560` .. `0x31c56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c560
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlDuckMove @ 0x761358 | CTaskSimpleDuck
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

bool __thiscall CTaskSimpleDuck::ControlDuckMove(CTaskSimpleDuck *this,CVector2D vecMove)

{
  bool bVar1;
  
  bVar1 = ControlDuckMove(this,vecMove);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c56c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x761358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 8)` | Direct function call |
| 1 | `0x31c56c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c56c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 26 | 15 |
| vecMove | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| vecMove | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c560 | — |
| stmt_0 | StmtNode | call | 0x31c56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x761358, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c56c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c56c | (register, 0x4000, 1) = (ram, 0x761358, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x761358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 8) | inferred |
| 1 | 0x31c56c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c56c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c560\n0x31c56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c560 | 0x31c56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c560\n0x31c56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c560 | 0x31c56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | vecMove | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x761358, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlDuckMove["ControlDuckMove"]
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> ControlDuckMove
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlDuckMove
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> ControlDuckMove
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ControlDuckMove
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ControlDuckMove
    ControlDuckMove_callee["ControlDuckMove"]
    ControlDuckMove -->|"call"| ControlDuckMove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x761358` | `0x31c56c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7c74` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7cfc` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef738` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef7b0` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731da0` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755730` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75595c` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b408` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleDuck::ControlDuckMove | CTaskSimpleDuck | DATA | Yes | Yes |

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
