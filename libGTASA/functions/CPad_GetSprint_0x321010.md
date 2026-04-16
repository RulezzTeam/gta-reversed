# Function: `GetSprint`

> **Qualified Name:** `CPad::GetSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321010` |
| **Signature** | `bool GetSprint(CPad * this, int nSprintType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321010` .. `0x32101f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321010
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetSprint(CPad * this, int nSprintType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSprint @ 0x5df100 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: int | int
 */

bool __thiscall CPad::GetSprint(CPad *this,int nSprintType)

{
  bool bVar1;
  
  bVar1 = GetSprint(this,nSprintType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32101c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5df100, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32101c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32101c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nSprintType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| nSprintType | int | 1 |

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
| block_0 | BlockNode | B0 | 0x321010 | — |
| stmt_0 | StmtNode | call | 0x32101c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5df100, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32101c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32101c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32101c | (register, 0x4000, 1) = (ram, 0x5df100, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x5df100, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32101c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32101c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321010\n0x32101c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321010 | 0x32101c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321010\n0x32101f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321010 | 0x32101f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | nSprintType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSprint["GetSprint"]
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetSprint
    ControlButtonSprint_caller["ControlButtonSprint"]
    ControlButtonSprint_caller --> GetSprint
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetSprint
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetSprint
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetSprint
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetSprint
    GetSprint_callee["GetSprint"]
    GetSprint -->|"call"| GetSprint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `ControlButtonSprint` | `CPlayerPed` | `0x6c86b8` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSprint` | `CPad` | `0x5df100` | `0x32101c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c88ec` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746094` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754658` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755040` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755088` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755204` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755214` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755694` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7557b8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b3c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ca8` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::GetSprint | CPad | DATA | Yes | Yes |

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

