# Function: `PopulateSlotInfo`

> **Qualified Name:** `C_PcSave::PopulateSlotInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321bc0` |
| **Signature** | `void PopulateSlotInfo(C_PcSave * this)` |
| **Return Type** | `void` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321bc0` .. `0x321bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321bc0
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: void PopulateSlotInfo(C_PcSave * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PopulateSlotInfo @ 0x6d44e8 | C_PcSave
 * TYPE: C_PcSave * | C_PcSave
 */

void __thiscall C_PcSave::PopulateSlotInfo(C_PcSave *this)

{
  PopulateSlotInfo(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321bcc` | **CALL** | `` | `(ram, 0x6d44e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C_PcSave * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321bc0 | — |
| stmt_0 | StmtNode | call | 0x321bcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d44e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321bcc | (ram, 0x6d44e8, 8)((register, 0x4000, 8)) |  | (ram, 0x6d44e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321bcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bc0\n0x321bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321bc0 | 0x321bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bc0\n0x321bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321bc0 | 0x321bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d44e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopulateSlotInfo["PopulateSlotInfo"]
    Initialise_caller["Initialise"]
    Initialise_caller --> PopulateSlotInfo
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> PopulateSlotInfo
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> PopulateSlotInfo
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> PopulateSlotInfo
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> PopulateSlotInfo
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    PopulateSlotInfo -->|"call"| PopulateSlotInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `SaveGameForPause` | `—` | `0x80a61c` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` | `0x321bcc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613980` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f18` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616c3c` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d54` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a75c` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44221c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442350` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | C_PcSave::PopulateSlotInfo | C_PcSave | DATA | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

