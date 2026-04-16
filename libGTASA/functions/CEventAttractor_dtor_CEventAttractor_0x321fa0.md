# Function: `~CEventAttractor`

> **Qualified Name:** `CEventAttractor::~CEventAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321fa0` |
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
| **Body Range** | `0x321fa0` .. `0x321faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321fa0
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
| 0 | `0x321fac` | **CALL** | `` | `(ram, 0x547b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321fa0 | — |
| stmt_0 | StmtNode | call | 0x321fac | 0 |
| expr_1 | ExprNode | None (ram, 0x547b50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321fac | (ram, 0x547b50, 8)((register, 0x4000, 8)) |  | (ram, 0x547b50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321fac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fa0\n0x321fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321fa0 | 0x321fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fa0\n0x321faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321fa0 | 0x321faf | 4 |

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
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> _CEventAttractor
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> _CEventAttractor
    _CEventAttractor_callee["~CEventAttractor"]
    _CEventAttractor -->|"call"| _CEventAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAttractor` | `CEventAttractor` | `0x547b50` | `0x321fac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b6bb8` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0f28` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506408` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventAttractor::~CEventAttractor | CEventAttractor | DATA | Yes | Yes |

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
