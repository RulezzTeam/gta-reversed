# Function: `SaveSlot`

> **Qualified Name:** `C_PcSave::SaveSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca50` |
| **Signature** | `Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca50` .. `0x32ca5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca50
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveSlot @ 0x6d4338 | C_PcSave
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 */

Int8 __thiscall C_PcSave::SaveSlot(C_PcSave *this,int8 SlotNum,bool QuickSave)

{
  Int8 IVar1;
  
  IVar1 = SaveSlot(this,SlotNum,QuickSave);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d4338, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32ca5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ca5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| SlotNum | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| QuickSave | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C_PcSave * | 1 |
| SlotNum | typedef int8 char | 1 |
| QuickSave | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca50 | — |
| stmt_0 | StmtNode | call | 0x32ca5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d4338, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ca5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ca5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca5c | (register, 0x4000, 1) = (ram, 0x6d4338, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x6d4338, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32ca5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ca5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca50\n0x32ca5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca50 | 0x32ca5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca50\n0x32ca5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca50 | 0x32ca5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C_PcSave * |
| parameter | SlotNum | typedef int8 char |
| parameter | QuickSave | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4338, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveSlot["SaveSlot"]
    Save_caller["Save"]
    Save_caller --> SaveSlot
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> SaveSlot
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> SaveSlot
    SaveSlot_callee["SaveSlot"]
    SaveSlot -->|"call"| SaveSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `SaveGameForPause` | `—` | `0x80a61c` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x6d4338` | `0x32ca5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467130` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d48` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a730` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | C_PcSave::SaveSlot | C_PcSave | DATA | Yes | Yes |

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

