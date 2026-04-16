# Function: `PrintStringFromBottom`

> **Qualified Name:** `CFont::PrintStringFromBottom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ebf0` |
| **Signature** | `void PrintStringFromBottom(float x, float Bottomy, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ebf0` .. `0x31ebff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ebf0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void PrintStringFromBottom(float x, float Bottomy, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PrintStringFromBottom @ 0x7cde14 | CFont
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 */

void CFont::PrintStringFromBottom(float x,float Bottomy,GxtChar *pCharacters)

{
  PrintStringFromBottom(x,Bottomy,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ebfc` | **CALL** | `` | `(ram, 0x7cde14, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31ebfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Bottomy | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Bottomy | float | 1 |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ebf0 | — |
| stmt_0 | StmtNode | call | 0x31ebfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cde14, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ebfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ebfc | (ram, 0x7cde14, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x7cde14, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31ebfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebf0\n0x31ebfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ebf0 | 0x31ebfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebf0\n0x31ebff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ebf0 | 0x31ebff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Bottomy | float |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cde14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintStringFromBottom["PrintStringFromBottom"]
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> PrintStringFromBottom
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> PrintStringFromBottom
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> PrintStringFromBottom
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> PrintStringFromBottom
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> PrintStringFromBottom
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    PrintStringFromBottom -->|"call"| PrintStringFromBottom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PrintStringFromBottom` | `CFont` | `0x7cde14` | `0x31ebfc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a984` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6142a0` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ed20` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee70` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f6d0` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CFont::PrintStringFromBottom | CFont | DATA | Yes | Yes |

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

