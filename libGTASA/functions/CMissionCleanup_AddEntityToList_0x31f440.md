# Function: `AddEntityToList`

> **Qualified Name:** `CMissionCleanup::AddEntityToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f440` |
| **Signature** | `void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f440` .. `0x31f44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f440
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEntityToList @ 0x4efaac | CMissionCleanup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void __thiscall CMissionCleanup::AddEntityToList(CMissionCleanup *this,Int32 Id,UInt8 Type)

{
  AddEntityToList(this,Id,Type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f44c` | **CALL** | `` | `(ram, 0x4efaac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Id | typedef Int32 sdword | 1 |
| this | CMissionCleanup * | 1 |
| Type | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f440 | — |
| stmt_0 | StmtNode | call | 0x31f44c | 0 |
| expr_1 | ExprNode | None (ram, 0x4efaac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f44c | (ram, 0x4efaac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x4efaac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f440\n0x31f44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f440 | 0x31f44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f440\n0x31f44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f440 | 0x31f44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Id | typedef Int32 sdword |
| parameter | this | CMissionCleanup * |
| parameter | Type | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efaac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEntityToList["AddEntityToList"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddEntityToList
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> AddEntityToList
    Load_caller["Load"]
    Load_caller --> AddEntityToList
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> AddEntityToList
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> AddEntityToList
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddEntityToList
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> AddEntityToList
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> AddEntityToList
    FUN_00522008_caller["FUN_00522008"]
    FUN_00522008_caller --> AddEntityToList
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> AddEntityToList
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> AddEntityToList
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> AddEntityToList
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> AddEntityToList
    FUN_0052aa18_caller["FUN_0052aa18"]
    FUN_0052aa18_caller --> AddEntityToList
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> AddEntityToList
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> AddEntityToList
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddEntityToList
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> AddEntityToList
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> AddEntityToList
    AddEntityToList_callee["AddEntityToList"]
    AddEntityToList -->|"call"| AddEntityToList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `FUN_00522008` | `—` | `0x522008` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `FUN_0052aa18` | `—` | `0x52aa18` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEntityToList` | `CMissionCleanup` | `0x4efaac` | `0x31f44c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522354` | FUN_00522008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc48` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afd78` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a16c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c478` | CDecisionMakerTypes::Load | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ddb4` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f3a4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511338` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510a2c` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521d40` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523560` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522694` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc2e0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbed0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f3e0` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514528` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512240` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5137dc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527f18` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501c20` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509cb4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528b3c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52aa74` | FUN_0052aa18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506548` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50658c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMissionCleanup::AddEntityToList | CMissionCleanup | DATA | Yes | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

