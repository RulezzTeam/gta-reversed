# Function: `CTaskComplexUseAttractor`

> **Qualified Name:** `CTaskComplexUseAttractor::CTaskComplexUseAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff10` |
| **Signature** | `void CTaskComplexUseAttractor(CTaskComplexUseAttractor * this, CPedAttractor * pAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseAttractor` |
| **Class** | `CTaskComplexUseAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff10` .. `0x32ff1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff10
 * Qualified namespace: CTaskComplexUseAttractor
 * Class / struct (namespace): CTaskComplexUseAttractor
 * Signature: void CTaskComplexUseAttractor(CTaskComplexUseAttractor * this, CPedAttractor * pAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseAttractor @ 0x6f4338 | CTaskComplexUseAttractor
 * TYPE: CTaskComplexUseAttractor * | CTaskComplexUseAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexUseAttractor::CTaskComplexUseAttractor
          (CTaskComplexUseAttractor *this,CPedAttractor *pAttractor)

{
  CTaskComplexUseAttractor(this,pAttractor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff1c` | **CALL** | `` | `(ram, 0x6f4338, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ff1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAttractor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseAttractor * | 1 |
| pAttractor | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ff10 | — |
| stmt_0 | StmtNode | call | 0x32ff1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4338, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ff1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff1c | (ram, 0x6f4338, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f4338, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ff1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff10\n0x32ff1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff10 | 0x32ff1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff10\n0x32ff1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff10 | 0x32ff1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseAttractor * |
| parameter | pAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4338, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseAttractor["CTaskComplexUseAttractor"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> CTaskComplexUseAttractor
    CTaskComplexUseAttractor_callee["CTaskComplexUseAttractor"]
    CTaskComplexUseAttractor -->|"call"| CTaskComplexUseAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseAttractor` | `CTaskComplexUseAttractor` | `0x6f4338` | `0x32ff1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a03a4` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexUseAttractor::CTaskComplexUseAttractor | CTaskComplexUseAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseAttractor`

```mermaid
classDiagram
    class CTaskComplexUseAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CTaskComplexUseAttractor()
        CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934ed0`
