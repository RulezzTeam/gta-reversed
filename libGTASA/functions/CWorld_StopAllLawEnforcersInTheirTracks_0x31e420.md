# Function: `StopAllLawEnforcersInTheirTracks`

> **Qualified Name:** `CWorld::StopAllLawEnforcersInTheirTracks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e420` |
| **Signature** | `void StopAllLawEnforcersInTheirTracks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e420` .. `0x31e42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e420
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void StopAllLawEnforcersInTheirTracks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopAllLawEnforcersInTheirTracks @ 0x611cb4 | CWorld
 */

void CWorld::StopAllLawEnforcersInTheirTracks(void)

{
  StopAllLawEnforcersInTheirTracks();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e42c` | **CALL** | `` | `(ram, 0x611cb4, 8)` | Direct function call |
| 1 | `0x31e42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e420 | — |
| stmt_0 | StmtNode | call | 0x31e42c | 0 |
| expr_1 | ExprNode | None (ram, 0x611cb4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e42c | (ram, 0x611cb4, 8)() |  | (ram, 0x611cb4, 8) | inferred |
| 1 | 0x31e42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e420\n0x31e42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e420 | 0x31e42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e420\n0x31e42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e420 | 0x31e42f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAllLawEnforcersInTheirTracks["StopAllLawEnforcersInTheirTracks"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> StopAllLawEnforcersInTheirTracks
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> StopAllLawEnforcersInTheirTracks
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> StopAllLawEnforcersInTheirTracks
    StopAllLawEnforcersInTheirTracks_callee["StopAllLawEnforcersInTheirTracks"]
    StopAllLawEnforcersInTheirTracks -->|"call"| StopAllLawEnforcersInTheirTracks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopAllLawEnforcersInTheirTracks` | `CWorld` | `0x611cb4` | `0x31e42c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f08b4` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f5d8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51501c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::StopAllLawEnforcersInTheirTracks | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

