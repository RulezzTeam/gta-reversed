# Function: `CMenuManager`

> **Qualified Name:** `CMenuManager::CMenuManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321630` |
| **Signature** | `void CMenuManager(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321630` .. `0x32163f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321630
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void CMenuManager(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMenuManager @ 0x6132bc | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::CMenuManager(CMenuManager *this)

{
  CMenuManager(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32163c` | **CALL** | `` | `(ram, 0x6132bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32163c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321630 | — |
| stmt_0 | StmtNode | call | 0x32163c | 0 |
| expr_1 | ExprNode | None (ram, 0x6132bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32163c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32163c | (ram, 0x6132bc, 8)((register, 0x4000, 8)) |  | (ram, 0x6132bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32163c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321630\n0x32163c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321630 | 0x32163c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321630\n0x32163f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321630 | 0x32163f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6132bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMenuManager["CMenuManager"]
    _GLOBAL__sub_I_Frontend_cpp_caller["_GLOBAL__sub_I_Frontend.cpp"]
    _GLOBAL__sub_I_Frontend_cpp_caller --> CMenuManager
    CMenuManager_callee["CMenuManager"]
    CMenuManager -->|"call"| CMenuManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_Frontend.cpp` | `—` | `0x335d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMenuManager` | `CMenuManager` | `0x6132bc` | `0x32163c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x335d34` | _GLOBAL__sub_I_Frontend.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMenuManager::CMenuManager | CMenuManager | DATA | Yes | Yes |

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

