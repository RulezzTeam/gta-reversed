# Function: `CheckSlotDataValid`

> **Qualified Name:** `CGenericGameStorage::CheckSlotDataValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325720` |
| **Signature** | `bool CheckSlotDataValid(int SlotNumber, bool DeleteRwObjects)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325720` .. `0x32572f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325720
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool CheckSlotDataValid(int SlotNumber, bool DeleteRwObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckSlotDataValid @ 0x6757d4 | CGenericGameStorage
 * TYPE: int | int
 * TYPE: bool | bool
 */

bool CGenericGameStorage::CheckSlotDataValid(int SlotNumber,bool DeleteRwObjects)

{
  bool bVar1;
  
  bVar1 = CheckSlotDataValid(SlotNumber,DeleteRwObjects);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32572c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6757d4, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32572c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32572c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| DeleteRwObjects | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |
| DeleteRwObjects | bool | 1 |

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
| block_0 | BlockNode | B0 | 0x325720 | — |
| stmt_0 | StmtNode | call | 0x32572c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6757d4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32572c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32572c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32572c | (register, 0x4000, 1) = (ram, 0x6757d4, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x6757d4, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32572c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32572c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325720\n0x32572c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325720 | 0x32572c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325720\n0x32572f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325720 | 0x32572f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |
| parameter | DeleteRwObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6757d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckSlotDataValid["CheckSlotDataValid"]
    Menu_LoadSlot_caller["Menu_LoadSlot"]
    Menu_LoadSlot_caller --> CheckSlotDataValid
    HasCPSave_caller["HasCPSave"]
    HasCPSave_caller --> CheckSlotDataValid
    Menu_RetryMission_caller["Menu_RetryMission"]
    Menu_RetryMission_caller --> CheckSlotDataValid
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> CheckSlotDataValid
    IsSaveGameForPause_caller["IsSaveGameForPause"]
    IsSaveGameForPause_caller --> CheckSlotDataValid
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> CheckSlotDataValid
    OnResume_caller["OnResume"]
    OnResume_caller --> CheckSlotDataValid
    Menu_Resume_caller["Menu_Resume"]
    Menu_Resume_caller --> CheckSlotDataValid
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    CheckSlotDataValid -->|"call"| CheckSlotDataValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSlot` | `—` | `0x468084` |
| `HasCPSave` | `MainMenuScreen` | `0x45a680` |
| `Menu_RetryMission` | `—` | `0x467ff4` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `IsSaveGameForPause` | `—` | `0x80a7b8` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `Menu_Resume` | `—` | `0x468400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x6757d4` | `0x32572c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a12c` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a720` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468024` | Menu_RetryMission | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468098` | Menu_LoadSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468420` | Menu_Resume | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616cac` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a7c0` | IsSaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b820` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

