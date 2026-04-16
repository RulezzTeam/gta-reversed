# Function: `SetHelperText`

> **Qualified Name:** `CMenuManager::SetHelperText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323770` |
| **Signature** | `void SetHelperText(CMenuManager * this, int helper_type)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323770` .. `0x32377f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323770
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SetHelperText(CMenuManager * this, int helper_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelperText @ 0x61b410 | CMenuManager
 * TYPE: int | int
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::SetHelperText(CMenuManager *this,int helper_type)

{
  SetHelperText(this,helper_type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32377c` | **CALL** | `` | `(ram, 0x61b410, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32377c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| helper_type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| helper_type | int | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323770 | — |
| stmt_0 | StmtNode | call | 0x32377c | 0 |
| expr_1 | ExprNode | None (ram, 0x61b410, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32377c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32377c | (ram, 0x61b410, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x61b410, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32377c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323770\n0x32377c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323770 | 0x32377c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323770\n0x32377f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323770 | 0x32377f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | helper_type | int |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61b410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHelperText["SetHelperText"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetHelperText
    SetHelperText_callee["SetHelperText"]
    SetHelperText -->|"call"| SetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelperText` | `CMenuManager` | `0x61b410` | `0x32377c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615a10` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615a5c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615ab4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615b0c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMenuManager::SetHelperText | CMenuManager | DATA | Yes | Yes |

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

