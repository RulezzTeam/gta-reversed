# Function: `AdditionalOptionInput`

> **Qualified Name:** `CMenuManager::AdditionalOptionInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323760` |
| **Signature** | `void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu, bool8 * pGoDownMenu)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323760` .. `0x32376f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323760
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu, bool8 * pGoDownMenu)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AdditionalOptionInput @ 0x617d00 | CMenuManager
 * TYPE: bool8 * | bool8
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall
CMenuManager::AdditionalOptionInput(CMenuManager *this,bool8 *pGoUpMenu,bool8 *pGoDownMenu)

{
  AdditionalOptionInput(this,pGoUpMenu,pGoDownMenu);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32376c` | **CALL** | `` | `(ram, 0x617d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32376c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGoDownMenu | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pGoUpMenu | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGoDownMenu | bool8 * | 1 |
| pGoUpMenu | bool8 * | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323760 | — |
| stmt_0 | StmtNode | call | 0x32376c | 0 |
| expr_1 | ExprNode | None (ram, 0x617d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32376c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32376c | (ram, 0x617d00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x617d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32376c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323760\n0x32376c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323760 | 0x32376c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323760\n0x32376f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323760 | 0x32376f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGoDownMenu | bool8 * |
| parameter | pGoUpMenu | bool8 * |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AdditionalOptionInput["AdditionalOptionInput"]
    UserInput_caller["UserInput"]
    UserInput_caller --> AdditionalOptionInput
    AdditionalOptionInput_callee["AdditionalOptionInput"]
    AdditionalOptionInput -->|"call"| AdditionalOptionInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AdditionalOptionInput` | `CMenuManager` | `0x617d00` | `0x32376c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6187f8` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMenuManager::AdditionalOptionInput | CMenuManager | DATA | Yes | Yes |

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

