# Function: `GetGroupControlBack`

> **Qualified Name:** `CPad::GetGroupControlBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323980` |
| **Signature** | `bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool bCheckAlt)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323980` .. `0x32398f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323980
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetGroupControlBack(CPad * this, bool bCheckWidget, bool bCheckAlt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroupControlBack @ 0x5e0110 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::GetGroupControlBack(CPad *this,bool bCheckWidget,bool bCheckAlt)

{
  bool bVar1;
  
  bVar1 = GetGroupControlBack(this,bCheckWidget,bCheckAlt);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32398c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e0110, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32398c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32398c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckAlt | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckAlt | bool | 1 |
| this | CPad * | 1 |
| bCheckWidget | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323980 | — |
| stmt_0 | StmtNode | call | 0x32398c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e0110, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32398c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32398c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32398c | (register, 0x4000, 1) = (ram, 0x5e0110, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x5e0110, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32398c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32398c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323980\n0x32398c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323980 | 0x32398c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323980\n0x32398f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323980 | 0x32398f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckAlt | bool |
| parameter | this | CPad * |
| parameter | bCheckWidget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroupControlBack["GetGroupControlBack"]
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> GetGroupControlBack
    GetGroupControlBack_callee["GetGroupControlBack"]
    GetGroupControlBack -->|"call"| GetGroupControlBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroupControlBack` | `CPad` | `0x5e0110` | `0x32398c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3ef0` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f7c` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPad::GetGroupControlBack | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

