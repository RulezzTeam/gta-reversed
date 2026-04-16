# Function: `GetStringWidth`

> **Qualified Name:** `CFont::GetStringWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32acd0` |
| **Signature** | `float GetStringWidth(GxtChar * pCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues, bool8 isAscii)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32acd0` .. `0x32acdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32acd0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetStringWidth(GxtChar * pCharacters, bool8 bIncludeSpaces, bool8 bUsingWithScriptValues, bool8 isAscii)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStringWidth @ 0x7cee60 | CFont
 * TYPE: GxtChar * | GxtChar
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

float CFont::GetStringWidth
                (GxtChar *pCharacters,bool8 bIncludeSpaces,bool8 bUsingWithScriptValues,
                bool8 isAscii)

{
  float fVar1;
  
  fVar1 = GetStringWidth(pCharacters,bIncludeSpaces,bUsingWithScriptValues,isAscii);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32acdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cee60, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32acdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| bUsingWithScriptValues | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bIncludeSpaces | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| isAscii | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCharacters | GxtChar * | 1 |
| bUsingWithScriptValues | typedef bool8 uchar | 1 |
| bIncludeSpaces | typedef bool8 uchar | 1 |
| isAscii | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32acd0 | — |
| stmt_0 | StmtNode | call | 0x32acdc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7cee60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32acdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32acdc | (register, 0x5000, 4) = (ram, 0x7cee60, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x5000, 4) | (ram, 0x7cee60, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32acdc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acd0\n0x32acdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32acd0 | 0x32acdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acd0\n0x32acdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32acd0 | 0x32acdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCharacters | GxtChar * |
| parameter | bUsingWithScriptValues | typedef bool8 uchar |
| parameter | bIncludeSpaces | typedef bool8 uchar |
| parameter | isAscii | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cee60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStringWidth["GetStringWidth"]
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> GetStringWidth
    GetStringWidth_callee["GetStringWidth"]
    GetStringWidth -->|"call"| GetStringWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStringWidth` | `CFont` | `0x7cee60` | `0x32acdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a690` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::GetStringWidth | CFont | DATA | Yes | Yes |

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

