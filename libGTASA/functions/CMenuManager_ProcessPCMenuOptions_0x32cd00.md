# Function: `ProcessPCMenuOptions`

> **Qualified Name:** `CMenuManager::ProcessPCMenuOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd00` |
| **Signature** | `bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8 EnterMenuOption)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd00` .. `0x32cd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd00
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 ProcessPCMenuOptions(CMenuManager * this, int8 LeftRight, bool8 EnterMenuOption)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPCMenuOptions @ 0x61b430 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 */

bool8 __thiscall
CMenuManager::ProcessPCMenuOptions(CMenuManager *this,int8 LeftRight,bool8 EnterMenuOption)

{
  bool8 bVar1;
  
  bVar1 = ProcessPCMenuOptions(this,LeftRight,EnterMenuOption);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x61b430, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32cd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32cd0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| EnterMenuOption | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| LeftRight | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| EnterMenuOption | typedef bool8 uchar | 1 |
| LeftRight | typedef int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd00 | — |
| stmt_0 | StmtNode | call | 0x32cd0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x61b430, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cd0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd0c | (register, 0x4000, 1) = (ram, 0x61b430, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x61b430, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32cd0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32cd0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd00\n0x32cd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd00 | 0x32cd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd00\n0x32cd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd00 | 0x32cd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | EnterMenuOption | typedef bool8 uchar |
| parameter | LeftRight | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61b430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPCMenuOptions["ProcessPCMenuOptions"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> ProcessPCMenuOptions
    ProcessPCMenuOptions_callee["ProcessPCMenuOptions"]
    ProcessPCMenuOptions -->|"call"| ProcessPCMenuOptions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` | `0x32cd0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6175d4` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMenuManager::ProcessPCMenuOptions | CMenuManager | DATA | Yes | Yes |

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

