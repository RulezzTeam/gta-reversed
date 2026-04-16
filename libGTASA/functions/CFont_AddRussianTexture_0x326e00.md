# Function: `AddRussianTexture`

> **Qualified Name:** `CFont::AddRussianTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e00` |
| **Signature** | `void AddRussianTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e00` .. `0x326e0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e00
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddRussianTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRussianTexture @ 0x7cbe5c | CFont
 */

void CFont::AddRussianTexture(void)

{
  AddRussianTexture();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e0c` | **CALL** | `` | `(ram, 0x7cbe5c, 8)` | Direct function call |
| 1 | `0x326e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e00 | — |
| stmt_0 | StmtNode | call | 0x326e0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbe5c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e0c | (ram, 0x7cbe5c, 8)() |  | (ram, 0x7cbe5c, 8) | inferred |
| 1 | 0x326e0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e00\n0x326e0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e00 | 0x326e0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e00\n0x326e0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e00 | 0x326e0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbe5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRussianTexture["AddRussianTexture"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> AddRussianTexture
    Initialise_caller["Initialise"]
    Initialise_caller --> AddRussianTexture
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> AddRussianTexture
    AddRussianTexture_callee["AddRussianTexture"]
    AddRussianTexture -->|"call"| AddRussianTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` |
| `Initialise` | `CFont` | `0x65bfec` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRussianTexture` | `CFont` | `0x7cbe5c` | `0x326e0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c034` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c64` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614050` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFont::AddRussianTexture | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

