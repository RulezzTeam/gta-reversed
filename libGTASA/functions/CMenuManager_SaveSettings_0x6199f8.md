# Function: `SaveSettings`

> **Qualified Name:** `CMenuManager::SaveSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6199f8` |
| **Signature** | `void SaveSettings(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6199f8` .. `0x6199fb` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1527
DWARF DIE: af784e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SaveSettings(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6199f8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SaveSettings(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_SaveSettings @ 0x467cc4 | (global)
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1527
   DWARF DIE: af784e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SaveSettings(CMenuManager * this) */

void __thiscall CMenuManager::SaveSettings(CMenuManager *this)

{
  Menu_SaveSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f37c` | **CALL** | `` | `(ram, 0x467cc4, 8)` | Direct function call |
| 1 | `0x32f37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f370 | — |
| stmt_0 | StmtNode | call | 0x32f37c | 0 |
| expr_1 | ExprNode | None (ram, 0x467cc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f37c | (ram, 0x467cc4, 8)() |  | (ram, 0x467cc4, 8) | inferred |
| 1 | 0x32f37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f370\n0x6199f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f370 | 0x6199f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6199f8\n0x6199fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6199f8 | 0x6199fb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467cc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveSettings["SaveSettings"]
    SaveSettings_caller["SaveSettings"]
    SaveSettings_caller --> SaveSettings
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    SaveSettings -->|"call"| Menu_SaveSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveSettings` | `CMenuManager` | `0x31a390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_SaveSettings` | `—` | `0x467cc4` | `0x32f37c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e278` | — | — | DATA | No | Yes |
| `0x31a39c` | CMenuManager::SaveSettings | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a068` | — | — | INDIRECTION | No | Yes |
| `0x8d6790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32f370` | Menu_SaveSettings | CMenuManager::SaveSettings | CMenuManager | UNCONDITIONAL_JUMP | No | Yes |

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

