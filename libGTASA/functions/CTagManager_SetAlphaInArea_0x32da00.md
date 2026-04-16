# Function: `SetAlphaInArea`

> **Qualified Name:** `CTagManager::SetAlphaInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da00` |
| **Signature** | `void SetAlphaInArea(CRect * area, uint8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da00` .. `0x32da0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da00
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void SetAlphaInArea(CRect * area, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAlphaInArea @ 0x531034 | CTagManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CRect * | CRect
 */

void CTagManager::SetAlphaInArea(CRect *area,uint8 alpha)

{
  SetAlphaInArea(area,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da0c` | **CALL** | `` | `(ram, 0x531034, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32da0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| area | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef uint8 uchar | 1 |
| area | CRect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da00 | — |
| stmt_0 | StmtNode | call | 0x32da0c | 0 |
| expr_1 | ExprNode | None (ram, 0x531034, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32da0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da0c | (ram, 0x531034, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x531034, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32da0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da00\n0x32da0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da00 | 0x32da0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da00\n0x32da0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da00 | 0x32da0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef uint8 uchar |
| parameter | area | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531034, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlphaInArea["SetAlphaInArea"]
    SetAlphaInArea_callee["SetAlphaInArea"]
    SetAlphaInArea -->|"call"| SetAlphaInArea_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAlphaInArea` | `CTagManager` | `0x531034` | `0x32da0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a844` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTagManager::SetAlphaInArea | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

