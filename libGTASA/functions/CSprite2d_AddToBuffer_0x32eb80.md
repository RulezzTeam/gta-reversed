# Function: `AddToBuffer`

> **Qualified Name:** `CSprite2d::AddToBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb80` |
| **Signature** | `void AddToBuffer(CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb80` .. `0x32eb8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb80
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void AddToBuffer(CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddToBuffer @ 0x7ecf5c | CSprite2d
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 * TYPE: float | float
 */

void CSprite2d::AddToBuffer
               (CRect *Rectangle,CRGBA *rgba,float tu1,float tv1,float tu2,float tv2,float tu3,
               float tv3,float tu4,float tv4)

{
  AddToBuffer(Rectangle,rgba,tu1,tv1,tu2,tv2,tu3,tv3,tu4,tv4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb8c` | **CALL** | `` | `(ram, 0x7ecf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32eb8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Rectangle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tv1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| tv2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| tu2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| tv3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| tu3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| tu4 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| tv1 | float | 1 |
| tu1 | float | 1 |
| tv2 | float | 1 |
| tu2 | float | 1 |
| tv3 | float | 1 |
| tu3 | float | 1 |
| tv4 | float | 1 |
| tu4 | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb80 | — |
| stmt_0 | StmtNode | call | 0x32eb8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eb8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb8c | (ram, 0x7ecf5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x7ecf5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32eb8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb80\n0x32eb8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb80 | 0x32eb8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb80\n0x32eb8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb80 | 0x32eb8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | tv1 | float |
| parameter | tu1 | float |
| parameter | tv2 | float |
| parameter | tu2 | float |
| parameter | tv3 | float |
| parameter | tu3 | float |
| parameter | tv4 | float |
| parameter | tu4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecf5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToBuffer["AddToBuffer"]
    PrintChar_caller["PrintChar"]
    PrintChar_caller --> AddToBuffer
    AddToBuffer_callee["AddToBuffer"]
    AddToBuffer -->|"call"| AddToBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrintChar` | `CFont` | `0x7cc8fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddToBuffer` | `CSprite2d` | `0x7ecf5c` | `0x32eb8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ccdc0` | CFont::PrintChar | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CSprite2d::AddToBuffer | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

