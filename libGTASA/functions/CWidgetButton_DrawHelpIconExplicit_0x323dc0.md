# Function: `DrawHelpIconExplicit`

> **Qualified Name:** `CWidgetButton::DrawHelpIconExplicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323dc0` |
| **Signature** | `void DrawHelpIconExplicit(HIDMapping Mapping, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323dc0` .. `0x323dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323dc0
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void DrawHelpIconExplicit(HIDMapping Mapping, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawHelpIconExplicit @ 0x473a84 | CWidgetButton
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: int | int
 */

void CWidgetButton::DrawHelpIconExplicit
               (HIDMapping Mapping,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  DrawHelpIconExplicit(Mapping,pszCharacters,fX,fY,fHeight,nAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323dcc` | **CALL** | `` | `(ram, 0x473a84, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323dc0 | — |
| stmt_0 | StmtNode | call | 0x323dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x473a84, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323dcc | (ram, 0x473a84, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4)) |  | (ram, 0x473a84, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323dc0\n0x323dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323dc0 | 0x323dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323dc0\n0x323dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323dc0 | 0x323dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | fY | float |
| parameter | fX | float |
| parameter | nAlpha | int |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473a84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIconExplicit["DrawHelpIconExplicit"]
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIconExplicit
    DrawHelpIconExplicit_callee["DrawHelpIconExplicit"]
    DrawHelpIconExplicit -->|"call"| DrawHelpIconExplicit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` | `0x323dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x470ce0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | DATA | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
