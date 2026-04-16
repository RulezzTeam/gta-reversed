# Function: `DoSettingsBeforeStartingAGame`

> **Qualified Name:** `CMenuManager::DoSettingsBeforeStartingAGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617b34` |
| **Signature** | `void DoSettingsBeforeStartingAGame(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x617b34` .. `0x617b37` |

## Function Metadata

**Comment:**

Frontend.cpp:1972
DWARF DIE: aebc17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoSettingsBeforeStartingAGame(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617b34
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DoSettingsBeforeStartingAGame(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:1972
   DWARF DIE: aebc17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoSettingsBeforeStartingAGame(CMenuManager * this) */

void __thiscall CMenuManager::DoSettingsBeforeStartingAGame(CMenuManager *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617b34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617b34 | — |
| stmt_0 | StmtNode | return | 0x617b34 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617b34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x617b34\n0x617b34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617b34 | 0x617b34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x617b34\n0x617b37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617b34 | 0x617b37 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoSettingsBeforeStartingAGame["DoSettingsBeforeStartingAGame"]
    DoSettingsBeforeStartingAGame_caller["DoSettingsBeforeStartingAGame"]
    DoSettingsBeforeStartingAGame_caller --> DoSettingsBeforeStartingAGame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoSettingsBeforeStartingAGame` | `CMenuManager` | `0x31aab0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e608` | — | — | DATA | No | Yes |
| `0x31aabc` | CMenuManager::DoSettingsBeforeStartingAGame | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879fe8` | — | — | INDIRECTION | No | Yes |
| `0x8d6510` | — | — | DATA | No | Yes |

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

