# Function: `SetAlphaFade`

> **Qualified Name:** `CFont::SetAlphaFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b930` |
| **Signature** | `void SetAlphaFade(float Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b930` .. `0x32b93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b930
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetAlphaFade(float Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAlphaFade @ 0x7cf0e0 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetAlphaFade(float Alpha)

{
  SetAlphaFade(Alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b93c` | **CALL** | `` | `(ram, 0x7cf0e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x32b93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Alpha | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Alpha | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b930 | — |
| stmt_0 | StmtNode | call | 0x32b93c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf0e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b93c | (ram, 0x7cf0e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x7cf0e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x32b93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b930\n0x32b93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b930 | 0x32b93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b930\n0x32b93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b930 | 0x32b93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Alpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlphaFade["SetAlphaFade"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> SetAlphaFade
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetAlphaFade
    Initialise_caller["Initialise"]
    Initialise_caller --> SetAlphaFade
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> SetAlphaFade
    SetAlphaFade_callee["SetAlphaFade"]
    SetAlphaFade -->|"call"| SetAlphaFade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAlphaFade` | `CFont` | `0x7cf0e0` | `0x32b93c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c100` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45682c` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7c6c` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140e0` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::SetAlphaFade | CFont | DATA | Yes | Yes |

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

