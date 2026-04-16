# Function: `DrawHelpIcon`

> **Qualified Name:** `CTouchInterface::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c30` |
| **Signature** | `void DrawHelpIcon(char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c30` .. `0x320c3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c30
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DrawHelpIcon(char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawHelpIcon @ 0x4701f4 | CTouchInterface
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: int | int
 */

void CTouchInterface::DrawHelpIcon(char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  DrawHelpIcon(pszCharacters,fX,fY,fHeight,nAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c3c` | **CALL** | `` | `(ram, 0x4701f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x320c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nAlpha | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c30 | — |
| stmt_0 | StmtNode | call | 0x320c3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4701f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320c3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c3c | (ram, 0x4701f4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 4)) |  | (ram, 0x4701f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x320c3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c30\n0x320c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c30 | 0x320c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c30\n0x320c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c30 | 0x320c3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | fY | float |
| parameter | fX | float |
| parameter | nAlpha | int |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4701f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> DrawHelpIcon
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` | `0x320c3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cd058` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTouchInterface::DrawHelpIcon | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

