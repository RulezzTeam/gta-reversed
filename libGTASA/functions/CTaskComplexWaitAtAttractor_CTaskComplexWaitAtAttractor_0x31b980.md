# Function: `CTaskComplexWaitAtAttractor`

> **Qualified Name:** `CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b980` |
| **Signature** | `void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this, CPedAttractor * pAttractor, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitAtAttractor` |
| **Class** | `CTaskComplexWaitAtAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b980` .. `0x31b98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b980
 * Qualified namespace: CTaskComplexWaitAtAttractor
 * Class / struct (namespace): CTaskComplexWaitAtAttractor
 * Signature: void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this, CPedAttractor * pAttractor, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWaitAtAttractor @ 0x6f4260 | CTaskComplexWaitAtAttractor
 * TYPE: CTaskComplexWaitAtAttractor * | CTaskComplexWaitAtAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor
          (CTaskComplexWaitAtAttractor *this,CPedAttractor *pAttractor,int iSlot)

{
  CTaskComplexWaitAtAttractor(this,pAttractor,iSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b98c` | **CALL** | `` | `(ram, 0x6f4260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iSlot | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitAtAttractor * | 1 |
| pAttractor | CPedAttractor * | 1 |
| iSlot | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b980 | — |
| stmt_0 | StmtNode | call | 0x31b98c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b98c | (ram, 0x6f4260, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x6f4260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b98c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b980\n0x31b98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b980 | 0x31b98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b980\n0x31b98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b980 | 0x31b98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitAtAttractor * |
| parameter | pAttractor | CPedAttractor * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4260, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitAtAttractor["CTaskComplexWaitAtAttractor"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> CTaskComplexWaitAtAttractor
    CTaskComplexWaitAtAttractor_callee["CTaskComplexWaitAtAttractor"]
    CTaskComplexWaitAtAttractor -->|"call"| CTaskComplexWaitAtAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x6f4260` | `0x31b98c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a03b8` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexWaitAtAttractor`

```mermaid
classDiagram
    class CTaskComplexWaitAtAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        int m_iSlot
        CTaskComplexWaitAtAttractor()
        CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934e58`
