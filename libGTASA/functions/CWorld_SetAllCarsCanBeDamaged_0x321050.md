# Function: `SetAllCarsCanBeDamaged`

> **Qualified Name:** `CWorld::SetAllCarsCanBeDamaged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321050` |
| **Signature** | `void SetAllCarsCanBeDamaged(bool DmgeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321050` .. `0x32105f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321050
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetAllCarsCanBeDamaged(bool DmgeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAllCarsCanBeDamaged @ 0x611680 | CWorld
 * TYPE: bool | bool
 */

void CWorld::SetAllCarsCanBeDamaged(bool DmgeFlag)

{
  SetAllCarsCanBeDamaged(DmgeFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32105c` | **CALL** | `` | `(ram, 0x611680, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32105c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DmgeFlag | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DmgeFlag | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321050 | — |
| stmt_0 | StmtNode | call | 0x32105c | 0 |
| expr_1 | ExprNode | None (ram, 0x611680, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32105c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32105c | (ram, 0x611680, 8)((register, 0x4000, 1)) |  | (ram, 0x611680, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32105c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321050\n0x32105c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321050 | 0x32105c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321050\n0x32105f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321050 | 0x32105f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DmgeFlag | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611680, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAllCarsCanBeDamaged["SetAllCarsCanBeDamaged"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> SetAllCarsCanBeDamaged
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> SetAllCarsCanBeDamaged
    SetAllCarsCanBeDamaged_callee["SetAllCarsCanBeDamaged"]
    SetAllCarsCanBeDamaged -->|"call"| SetAllCarsCanBeDamaged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAllCarsCanBeDamaged` | `CWorld` | `0x611680` | `0x32105c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f09f8` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0b08` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a96c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b700` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWorld::SetAllCarsCanBeDamaged | CWorld | DATA | Yes | Yes |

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

