# Function: `MessageScreen`

> **Qualified Name:** `CMenuManager::MessageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f5a0` |
| **Signature** | `void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen, bool bLoadingScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f5a0` .. `0x32f5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f5a0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void MessageScreen(CMenuManager * this, char * pMsg, bool bClearScreen, bool bLoadingScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MessageScreen @ 0x6163d8 | CMenuManager
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall
CMenuManager::MessageScreen(CMenuManager *this,char *pMsg,bool bClearScreen,bool bLoadingScreen)

{
  MessageScreen(this,pMsg,bClearScreen,bLoadingScreen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f5ac` | **CALL** | `` | `(ram, 0x6163d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bLoadingScreen | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bClearScreen | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg | char * | 1 |
| bLoadingScreen | bool | 1 |
| bClearScreen | bool | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f5a0 | — |
| stmt_0 | StmtNode | call | 0x32f5ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6163d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f5ac | (ram, 0x6163d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x6163d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f5ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f5a0\n0x32f5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f5a0 | 0x32f5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f5a0\n0x32f5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f5a0 | 0x32f5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg | char * |
| parameter | bLoadingScreen | bool |
| parameter | bClearScreen | bool |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6163d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MessageScreen["MessageScreen"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> MessageScreen
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> MessageScreen
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> MessageScreen
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> MessageScreen
    MessageScreen_callee["MessageScreen"]
    MessageScreen -->|"call"| MessageScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MessageScreen` | `CMenuManager` | `0x6163d8` | `0x32f5ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ce70` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6090` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d622c` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be68` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMenuManager::MessageScreen | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

