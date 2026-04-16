# Function: `ClearSpecialLanguages`

> **Qualified Name:** `CFont::ClearSpecialLanguages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d260` |
| **Signature** | `void ClearSpecialLanguages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d260` .. `0x31d26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d260
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void ClearSpecialLanguages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSpecialLanguages @ 0x7cbc70 | CFont
 */

void CFont::ClearSpecialLanguages(void)

{
  ClearSpecialLanguages();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d26c` | **CALL** | `` | `(ram, 0x7cbc70, 8)` | Direct function call |
| 1 | `0x31d26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d260 | — |
| stmt_0 | StmtNode | call | 0x31d26c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbc70, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d26c | (ram, 0x7cbc70, 8)() |  | (ram, 0x7cbc70, 8) | inferred |
| 1 | 0x31d26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d260\n0x31d26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d260 | 0x31d26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d260\n0x31d26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d260 | 0x31d26f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbc70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpecialLanguages["ClearSpecialLanguages"]
    Initialise_caller["Initialise"]
    Initialise_caller --> ClearSpecialLanguages
    ClearSpecialLanguages_callee["ClearSpecialLanguages"]
    ClearSpecialLanguages -->|"call"| ClearSpecialLanguages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSpecialLanguages` | `CFont` | `0x7cbc70` | `0x31d26c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bffc` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFont::ClearSpecialLanguages | CFont | DATA | Yes | Yes |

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

