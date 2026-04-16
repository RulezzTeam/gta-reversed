# Function: `SetSlantRefPoint`

> **Qualified Name:** `CFont::SetSlantRefPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de40` |
| **Signature** | `void SetSlantRefPoint(float x, float y)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de40` .. `0x32de4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de40
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetSlantRefPoint(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSlantRefPoint @ 0x7cefd8 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetSlantRefPoint(float x,float y)

{
  SetSlantRefPoint(x,y);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de4c` | **CALL** | `` | `(ram, 0x7cefd8, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)` | Direct function call |
| 1 | `0x32de4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (VARIABLE, 0x10, 4) | ? | — | 11 | 11 | 0 |
| x | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de40 | — |
| stmt_0 | StmtNode | call | 0x32de4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cefd8, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32de4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de4c | (ram, 0x7cefd8, 8)((VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)) |  | (ram, 0x7cefd8, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4) | inferred |
| 1 | 0x32de4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de40\n0x32de4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de40 | 0x32de4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de40\n0x32de4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de40 | 0x32de4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cefd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSlantRefPoint["SetSlantRefPoint"]
    Initialise_caller["Initialise"]
    Initialise_caller --> SetSlantRefPoint
    SetSlantRefPoint_callee["SetSlantRefPoint"]
    SetSlantRefPoint -->|"call"| SetSlantRefPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSlantRefPoint` | `CFont` | `0x7cefd8` | `0x32de4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c060` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFont::SetSlantRefPoint | CFont | DATA | Yes | Yes |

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

