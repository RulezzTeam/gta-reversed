# Function: `CEventInWater`

> **Qualified Name:** `CEventInWater::CEventInWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3311c0` |
| **Signature** | `void CEventInWater(CEventInWater * this, float fBuoyancyFraction)` |
| **Return Type** | `void` |
| **Namespace** | `CEventInWater` |
| **Class** | `CEventInWater` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3311c0` .. `0x3311cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3311c0
 * Qualified namespace: CEventInWater
 * Class / struct (namespace): CEventInWater
 * Signature: void CEventInWater(CEventInWater * this, float fBuoyancyFraction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventInWater @ 0x54a6dc | CEventInWater
 * TYPE: float | float
 * TYPE: CEventInWater * | CEventInWater
 */

void __thiscall CEventInWater::CEventInWater(CEventInWater *this,float fBuoyancyFraction)

{
  CEventInWater(this,fBuoyancyFraction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3311cc` | **CALL** | `` | `(ram, 0x54a6dc, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3311cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBuoyancyFraction | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBuoyancyFraction | float | 1 |
| this | CEventInWater * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3311c0 | — |
| stmt_0 | StmtNode | call | 0x3311cc | 0 |
| expr_1 | ExprNode | None (ram, 0x54a6dc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3311cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3311cc | (ram, 0x54a6dc, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x54a6dc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3311cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3311c0\n0x3311cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3311c0 | 0x3311cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3311c0\n0x3311cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3311c0 | 0x3311cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBuoyancyFraction | float |
| parameter | this | CEventInWater * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54a6dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventInWater["CEventInWater"]
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> CEventInWater
    CEventInWater_callee["CEventInWater"]
    CEventInWater -->|"call"| CEventInWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventInWater` | `CEventInWater` | `0x54a6dc` | `0x3311cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6984b0` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698588` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventInWater::CEventInWater | CEventInWater | DATA | Yes | Yes |

## Class Context: `CEventInWater`

```mermaid
classDiagram
    class CEventInWater {
        CEvent super_CEvent
        float m_fBuoyancyFraction
        CEventInWater()
        CEventInWater()
        virtual ~CEventInWater()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e0e8`
