# Function: `AddEFIGSFont`

> **Qualified Name:** `CFont::AddEFIGSFont`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a0c0` |
| **Signature** | `void AddEFIGSFont(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a0c0` .. `0x32a0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a0c0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddEFIGSFont(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEFIGSFont @ 0x7cbdec | CFont
 */

void CFont::AddEFIGSFont(void)

{
  AddEFIGSFont();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a0cc` | **CALL** | `` | `(ram, 0x7cbdec, 8)` | Direct function call |
| 1 | `0x32a0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a0c0 | — |
| stmt_0 | StmtNode | call | 0x32a0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbdec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a0cc | (ram, 0x7cbdec, 8)() |  | (ram, 0x7cbdec, 8) | inferred |
| 1 | 0x32a0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0c0\n0x32a0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a0c0 | 0x32a0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0c0\n0x32a0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a0c0 | 0x32a0cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbdec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEFIGSFont["AddEFIGSFont"]
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> AddEFIGSFont
    Initialise_caller["Initialise"]
    Initialise_caller --> AddEFIGSFont
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> AddEFIGSFont
    AddEFIGSFont_callee["AddEFIGSFont"]
    AddEFIGSFont -->|"call"| AddEFIGSFont_callee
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
| `AddEFIGSFont` | `CFont` | `0x7cbdec` | `0x32a0cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c03c` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c28` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61406c` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::AddEFIGSFont | CFont | DATA | Yes | Yes |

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

