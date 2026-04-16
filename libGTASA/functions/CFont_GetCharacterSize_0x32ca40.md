# Function: `GetCharacterSize`

> **Qualified Name:** `CFont::GetCharacterSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca40` |
| **Signature** | `float GetCharacterSize(GxtChar Character, bool fromRenderState)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca40` .. `0x32ca4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca40
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetCharacterSize(GxtChar Character, bool fromRenderState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCharacterSize @ 0x7cc080 | CFont
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

float CFont::GetCharacterSize(GxtChar Character,bool fromRenderState)

{
  float fVar1;
  
  fVar1 = GetCharacterSize(Character,fromRenderState);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cc080, 8), (register, 0x4000, 2), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32ca4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromRenderState | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| Character | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromRenderState | bool | 1 |
| Character | typedef GxtChar Char16 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca40 | — |
| stmt_0 | StmtNode | call | 0x32ca4c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7cc080, 8), (register, 0x4000, 2), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ca4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca4c | (register, 0x5000, 4) = (ram, 0x7cc080, 8)((register, 0x4000, 2), (register, 0x4008, 1)) | (register, 0x5000, 4) | (ram, 0x7cc080, 8), (register, 0x4000, 2), (register, 0x4008, 1) | inferred |
| 1 | 0x32ca4c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca40\n0x32ca4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca40 | 0x32ca4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca40\n0x32ca4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca40 | 0x32ca4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromRenderState | bool |
| parameter | Character | typedef GxtChar Char16 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCharacterSize["GetCharacterSize"]
    Draw_caller["Draw"]
    Draw_caller --> GetCharacterSize
    GetCharacterSize_callee["GetCharacterSize"]
    GetCharacterSize -->|"call"| GetCharacterSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetListText` | `0x47be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCharacterSize` | `CFont` | `0x7cc080` | `0x32ca4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47bffc` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFont::GetCharacterSize | CFont | DATA | Yes | Yes |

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

