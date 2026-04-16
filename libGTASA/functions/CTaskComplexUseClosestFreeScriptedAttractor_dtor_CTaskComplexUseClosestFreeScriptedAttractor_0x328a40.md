# Function: `~CTaskComplexUseClosestFreeScriptedAttractor`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a40` |
| **Signature** | `void ~CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a40` .. `0x328a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a40
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: void ~CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexUseClosestFreeScriptedAttractor @ 0x6f8100 | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

void __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor
          (CTaskComplexUseClosestFreeScriptedAttractor *this)

{
  ~CTaskComplexUseClosestFreeScriptedAttractor(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a4c` | **CALL** | `` | `(ram, 0x6f8100, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a40 | — |
| stmt_0 | StmtNode | call | 0x328a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8100, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a4c | (ram, 0x6f8100, 8)((register, 0x4000, 8)) |  | (ram, 0x6f8100, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a40\n0x328a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a40 | 0x328a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a40\n0x328a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a40 | 0x328a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseClosestFreeScriptedAttractor["~CTaskComplexUseClosestFreeScriptedAttractor"]
    _CTaskComplexUseClosestFreeScriptedAttractorRun_caller["~CTaskComplexUseClosestFreeScriptedAttractorRun"]
    _CTaskComplexUseClosestFreeScriptedAttractorRun_caller --> _CTaskComplexUseClosestFreeScriptedAttractor
    _CTaskComplexUseClosestFreeScriptedAttractorSprint_caller["~CTaskComplexUseClosestFreeScriptedAttractorSprint"]
    _CTaskComplexUseClosestFreeScriptedAttractorSprint_caller --> _CTaskComplexUseClosestFreeScriptedAttractor
    _CTaskComplexUseClosestFreeScriptedAttractor_callee["~CTaskComplexUseClosestFreeScriptedAttractor"]
    _CTaskComplexUseClosestFreeScriptedAttractor -->|"call"| _CTaskComplexUseClosestFreeScriptedAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexUseClosestFreeScriptedAttractorRun` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a5c0` |
| `~CTaskComplexUseClosestFreeScriptedAttractorSprint` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a6dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8100` | `0x328a4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a5d0` | CTaskComplexUseClosestFreeScriptedAttractorRun::~CTaskComplexUseClosestFreeScriptedAttractorRun | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6ec` | CTaskComplexUseClosestFreeScriptedAttractorSprint::~CTaskComplexUseClosestFreeScriptedAttractorSprint | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
