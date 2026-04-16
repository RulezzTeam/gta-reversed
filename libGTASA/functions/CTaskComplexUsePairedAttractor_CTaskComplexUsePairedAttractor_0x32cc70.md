# Function: `CTaskComplexUsePairedAttractor`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc70` |
| **Signature** | `void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this, CPedAttractor * pPedAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc70` .. `0x32cc7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc70
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this, CPedAttractor * pPedAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUsePairedAttractor @ 0x6f5948 | CTaskComplexUsePairedAttractor
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor
          (CTaskComplexUsePairedAttractor *this,CPedAttractor *pPedAttractor)

{
  CTaskComplexUsePairedAttractor(this,pPedAttractor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc7c` | **CALL** | `` | `(ram, 0x6f5948, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cc7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPedAttractor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| pPedAttractor | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc70 | — |
| stmt_0 | StmtNode | call | 0x32cc7c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f5948, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc7c | (ram, 0x6f5948, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f5948, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32cc7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc70\n0x32cc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc70 | 0x32cc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc70\n0x32cc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc70 | 0x32cc7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | pPedAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUsePairedAttractor["CTaskComplexUsePairedAttractor"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> CTaskComplexUsePairedAttractor
    CTaskComplexUsePairedAttractor_callee["CTaskComplexUsePairedAttractor"]
    CTaskComplexUsePairedAttractor -->|"call"| CTaskComplexUsePairedAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x6f5948` | `0x32cc7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0344` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
