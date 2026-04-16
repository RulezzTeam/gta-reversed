# Function: `GetHorn`

> **Qualified Name:** `CPad::GetHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328220` |
| **Signature** | `bool GetHorn(CPad * this, bool bEnableTouch)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328220` .. `0x32822f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328220
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetHorn(CPad * this, bool bEnableTouch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHorn @ 0x5dd29c | CPad
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

bool __thiscall CPad::GetHorn(CPad *this,bool bEnableTouch)

{
  bool bVar1;
  
  bVar1 = GetHorn(this,bEnableTouch);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32822c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dd29c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32822c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32822c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| bEnableTouch | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bEnableTouch | bool | 1 |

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
| block_0 | BlockNode | B0 | 0x328220 | — |
| stmt_0 | StmtNode | call | 0x32822c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dd29c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32822c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32822c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32822c | (register, 0x4000, 1) = (ram, 0x5dd29c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x5dd29c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32822c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32822c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328220\n0x32822c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328220 | 0x32822c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328220\n0x32822f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328220 | 0x32822f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bEnableTouch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd29c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHorn["GetHorn"]
    ProcessSirenAndHorn_caller["ProcessSirenAndHorn"]
    ProcessSirenAndHorn_caller --> GetHorn
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> GetHorn
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetHorn
    GetHorn_callee["GetHorn"]
    GetHorn -->|"call"| GetHorn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSirenAndHorn` | `CVehicle` | `0x7b4104` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHorn` | `CPad` | `0x5dd29c` | `0x32822c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7948ac` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4194` | CVehicle::ProcessSirenAndHorn | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6c00` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPad::GetHorn | CPad | DATA | Yes | Yes |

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

