# Function: `IsFullyOpen`

> **Qualified Name:** `CDoor::IsFullyOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc40` |
| **Signature** | `bool IsFullyOpen(CDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc40` .. `0x31cc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc40
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool IsFullyOpen(CDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFullyOpen @ 0x7917ec | CDoor
 * TYPE: CDoor * | CDoor
 * TYPE: bool | bool
 */

bool __thiscall CDoor::IsFullyOpen(CDoor *this)

{
  bool bVar1;
  
  bVar1 = IsFullyOpen(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7917ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cc4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc40 | — |
| stmt_0 | StmtNode | call | 0x31cc4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7917ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cc4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc4c | (register, 0x4000, 1) = (ram, 0x7917ec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7917ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cc4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cc4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc40\n0x31cc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc40 | 0x31cc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc40\n0x31cc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc40 | 0x31cc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7917ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFullyOpen["IsFullyOpen"]
    IsDoorFullyOpen_caller["IsDoorFullyOpen"]
    IsDoorFullyOpen_caller --> IsFullyOpen
    IsFullyOpen_callee["IsFullyOpen"]
    IsFullyOpen -->|"call"| IsFullyOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDoorFullyOpen` | `CAutomobile` | `0x770e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFullyOpen` | `CDoor` | `0x7917ec` | `0x31cc4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x770e60` | CAutomobile::IsDoorFullyOpen | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CDoor::IsFullyOpen | CDoor | DATA | Yes | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

