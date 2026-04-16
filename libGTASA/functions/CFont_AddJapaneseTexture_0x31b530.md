# Function: `AddJapaneseTexture`

> **Qualified Name:** `CFont::AddJapaneseTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b530` |
| **Signature** | `void AddJapaneseTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b530` .. `0x31b53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b530
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddJapaneseTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddJapaneseTexture @ 0x7cbca4 | CFont
 */

void CFont::AddJapaneseTexture(void)

{
  AddJapaneseTexture();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b53c` | **CALL** | `` | `(ram, 0x7cbca4, 8)` | Direct function call |
| 1 | `0x31b53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b530 | — |
| stmt_0 | StmtNode | call | 0x31b53c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbca4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b53c | (ram, 0x7cbca4, 8)() |  | (ram, 0x7cbca4, 8) | inferred |
| 1 | 0x31b53c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b530\n0x31b53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b530 | 0x31b53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b530\n0x31b53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b530 | 0x31b53f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbca4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddJapaneseTexture["AddJapaneseTexture"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> AddJapaneseTexture
    Initialise_caller["Initialise"]
    Initialise_caller --> AddJapaneseTexture
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> AddJapaneseTexture
    AddJapaneseTexture_callee["AddJapaneseTexture"]
    AddJapaneseTexture -->|"call"| AddJapaneseTexture_callee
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
| `AddJapaneseTexture` | `CFont` | `0x7cbca4` | `0x31b53c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c02c` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c5c` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614058` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CFont::AddJapaneseTexture | CFont | DATA | Yes | Yes |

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

