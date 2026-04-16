# Function: `Set`

> **Qualified Name:** `CColLine::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331980` |
| **Signature** | `void Set(CColLine * this, CVector * vecStart, CVector * vecEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CColLine` |
| **Class** | `CColLine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331980` .. `0x33198f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331980
 * Qualified namespace: CColLine
 * Class / struct (namespace): CColLine
 * Signature: void Set(CColLine * this, CVector * vecStart, CVector * vecEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x49c29c | CColLine
 * TYPE: CColLine * | CColLine
 * TYPE: CVector * | CVector
 */

void __thiscall CColLine::Set(CColLine *this,CVector *vecStart,CVector *vecEnd)

{
  Set(this,vecStart,vecEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33198c` | **CALL** | `` | `(ram, 0x49c29c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33198c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecStart | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecEnd | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColLine * | 1 |
| vecStart | CVector * | 1 |
| vecEnd | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331980 | — |
| stmt_0 | StmtNode | call | 0x33198c | 0 |
| expr_1 | ExprNode | None (ram, 0x49c29c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33198c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33198c | (ram, 0x49c29c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x49c29c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33198c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331980\n0x33198c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331980 | 0x33198c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331980\n0x33198f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331980 | 0x33198f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColLine * |
| parameter | vecStart | CVector * |
| parameter | vecEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c29c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTempColModels` | `0x65c464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColLine` | `0x49c29c` | `0x33198c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c6f8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c720` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c994` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c9b8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CColLine::Set | CColLine | DATA | Yes | Yes |

## Class Context: `CColLine`

```mermaid
classDiagram
    class CColLine {
        CVector m_vecStart
        uint32 m_pad
        CVector m_vecEnd
        uint32 m_pad2
        CColLine()
        Set()
        CColLine()
        Set()
    }
    note "No inheritance relations found"
```

