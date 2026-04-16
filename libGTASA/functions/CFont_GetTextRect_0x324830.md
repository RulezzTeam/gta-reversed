# Function: `GetTextRect`

> **Qualified Name:** `CFont::GetTextRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324830` |
| **Signature** | `void GetTextRect(CRect * pRect, float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324830` .. `0x32483f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324830
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void GetTextRect(CRect * pRect, float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTextRect @ 0x7ce060 | CFont
 * TYPE: CRect * | CRect
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

void CFont::GetTextRect(CRect *pRect,float x,float y,GxtChar *pCharacters)

{
  GetTextRect(pRect,x,y,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32483c` | **CALL** | `` | `(ram, 0x7ce060, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32483c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCharacters | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRect | CRect * | 1 |
| y | float | 1 |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324830 | — |
| stmt_0 | StmtNode | call | 0x32483c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ce060, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32483c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32483c | (ram, 0x7ce060, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8)) |  | (ram, 0x7ce060, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32483c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324830\n0x32483c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324830 | 0x32483c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324830\n0x32483f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324830 | 0x32483f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRect | CRect * |
| parameter | y | float |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTextRect["GetTextRect"]
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> GetTextRect
    GetTextRect_callee["GetTextRect"]
    GetTextRect -->|"call"| GetTextRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTextRect` | `CFont` | `0x7ce060` | `0x32483c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61806c` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFont::GetTextRect | CFont | DATA | Yes | Yes |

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

