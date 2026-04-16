# Function: `GetAngleOpenRatio`

> **Qualified Name:** `CDoor::GetAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bec0` |
| **Signature** | `float GetAngleOpenRatio(CDoor * this)` |
| **Return Type** | `float` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bec0` .. `0x32becf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bec0
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: float GetAngleOpenRatio(CDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAngleOpenRatio @ 0x7917b8 | CDoor
 * TYPE: CDoor * | CDoor
 * TYPE: float | float
 */

float __thiscall CDoor::GetAngleOpenRatio(CDoor *this)

{
  float fVar1;
  
  fVar1 = GetAngleOpenRatio(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32becc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7917b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32becc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bec0 | — |
| stmt_0 | StmtNode | call | 0x32becc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7917b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32becc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32becc | (register, 0x5000, 4) = (ram, 0x7917b8, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x7917b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32becc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bec0\n0x32becc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bec0 | 0x32becc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bec0\n0x32becf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bec0 | 0x32becf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7917b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAngleOpenRatio["GetAngleOpenRatio"]
    GetDooorAngleOpenRatio_caller["GetDooorAngleOpenRatio"]
    GetDooorAngleOpenRatio_caller --> GetAngleOpenRatio
    GetDooorAngleOpenRatio_caller["GetDooorAngleOpenRatio"]
    GetDooorAngleOpenRatio_caller --> GetAngleOpenRatio
    GetAngleOpenRatio_callee["GetAngleOpenRatio"]
    GetAngleOpenRatio -->|"call"| GetAngleOpenRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDooorAngleOpenRatio` | `CTrain` | `0x7a2a90` |
| `GetDooorAngleOpenRatio` | `CAutomobile` | `0x770ddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAngleOpenRatio` | `CDoor` | `0x7917b8` | `0x32becc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x770de8` | CAutomobile::GetDooorAngleOpenRatio | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2a9c` | CTrain::GetDooorAngleOpenRatio | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CDoor::GetAngleOpenRatio | CDoor | DATA | Yes | Yes |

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

