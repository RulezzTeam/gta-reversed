# Function: `LoadSettings`

> **Qualified Name:** `CMenuManager::LoadSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ad78` |
| **Signature** | `void LoadSettings(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x61ad78` .. `0x61ad7b` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1540
DWARF DIE: af7bda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LoadSettings(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ad78
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void LoadSettings(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_LoadSettings @ 0x467da0 | (global)
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1540
   DWARF DIE: af7bda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LoadSettings(CMenuManager * this) */

void __thiscall CMenuManager::LoadSettings(CMenuManager *this)

{
  Menu_LoadSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304cc` | **CALL** | `` | `(ram, 0x467da0, 8)` | Direct function call |
| 1 | `0x3304cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3304c0 | — |
| stmt_0 | StmtNode | call | 0x3304cc | 0 |
| expr_1 | ExprNode | None (ram, 0x467da0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3304cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304cc | (ram, 0x467da0, 8)() |  | (ram, 0x467da0, 8) | inferred |
| 1 | 0x3304cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304c0\n0x61ad78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304c0 | 0x61ad78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61ad78\n0x61ad7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ad78 | 0x61ad7b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467da0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSettings["LoadSettings"]
    Menu_LoadSettings_callee["Menu_LoadSettings"]
    LoadSettings -->|"call"| Menu_LoadSettings_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` | `0x3304cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a0a8` | — | — | INDIRECTION | No | Yes |
| `0x8d68c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3304c0` | Menu_LoadSettings | CMenuManager::LoadSettings | CMenuManager | UNCONDITIONAL_JUMP | No | Yes |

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

