# Function: `~CEventAttractor`

> **Qualified Name:** `CEventAttractor::~CEventAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b500` |
| **Signature** | `void ~CEventAttractor(CEventAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b500` .. `0x31b50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b500
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: void ~CEventAttractor(CEventAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventAttractor @ 0x547b50 | CEventAttractor
 * TYPE: CEventAttractor * | CEventAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall CEventAttractor::~CEventAttractor(CEventAttractor *this)

{
  ~CEventAttractor(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b50c` | **CALL** | `` | `(ram, 0x547b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b500 | — |
| stmt_0 | StmtNode | call | 0x31b50c | 0 |
| expr_1 | ExprNode | None (ram, 0x547b50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b50c | (ram, 0x547b50, 8)((register, 0x4000, 8)) |  | (ram, 0x547b50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b500\n0x31b50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b500 | 0x31b50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b500\n0x31b50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b500 | 0x31b50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547b50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventAttractor["~CEventAttractor"]
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> _CEventAttractor
    _CEventScriptedAttractor_caller["~CEventScriptedAttractor"]
    _CEventScriptedAttractor_caller --> _CEventAttractor
    _CEventAttractor_callee["~CEventAttractor"]
    _CEventAttractor -->|"call"| _CEventAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |
| `~CEventScriptedAttractor` | `CEventScriptedAttractor` | `0x6bf7fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAttractor` | `CEventAttractor` | `0x547b50` | `0x31b50c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf80c` | CEventScriptedAttractor::~CEventScriptedAttractor | CEventScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6b78` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventAttractor::~CEventAttractor | CEventAttractor | DATA | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
