# Function: `LoadFontValues`

> **Qualified Name:** `CFont::LoadFontValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327bb0` |
| **Signature** | `void LoadFontValues(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327bb0` .. `0x327bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327bb0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void LoadFontValues(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFontValues @ 0x7cc540 | CFont
 */

void CFont::LoadFontValues(void)

{
  LoadFontValues();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327bbc` | **CALL** | `` | `(ram, 0x7cc540, 8)` | Direct function call |
| 1 | `0x327bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327bb0 | — |
| stmt_0 | StmtNode | call | 0x327bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cc540, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327bbc | (ram, 0x7cc540, 8)() |  | (ram, 0x7cc540, 8) | inferred |
| 1 | 0x327bbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bb0\n0x327bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327bb0 | 0x327bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bb0\n0x327bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327bb0 | 0x327bbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFontValues["LoadFontValues"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadFontValues
    LoadFontValues_callee["LoadFontValues"]
    LoadFontValues -->|"call"| LoadFontValues_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFontValues` | `CFont` | `0x7cc540` | `0x327bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c040` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFont::LoadFontValues | CFont | DATA | Yes | Yes |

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

