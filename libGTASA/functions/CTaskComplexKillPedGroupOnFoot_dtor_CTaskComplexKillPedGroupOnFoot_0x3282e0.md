# Function: `~CTaskComplexKillPedGroupOnFoot`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3282e0` |
| **Signature** | `void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3282e0` .. `0x3282ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3282e0
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: void ~CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexKillPedGroupOnFoot @ 0x6ec660 | CTaskComplexKillPedGroupOnFoot
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot
          (CTaskComplexKillPedGroupOnFoot *this)

{
  ~CTaskComplexKillPedGroupOnFoot(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3282ec` | **CALL** | `` | `(ram, 0x6ec660, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3282ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3282e0 | — |
| stmt_0 | StmtNode | call | 0x3282ec | 0 |
| expr_1 | ExprNode | None (ram, 0x6ec660, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3282ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3282ec | (ram, 0x6ec660, 8)((register, 0x4000, 8)) |  | (ram, 0x6ec660, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3282ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282e0\n0x3282ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3282e0 | 0x3282ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282e0\n0x3282ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3282e0 | 0x3282ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ec660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillPedGroupOnFoot["~CTaskComplexKillPedGroupOnFoot"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexKillPedGroupOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexKillPedGroupOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexKillPedGroupOnFoot
    _CTaskComplexKillPedGroupOnFoot_callee["~CTaskComplexKillPedGroupOnFoot"]
    _CTaskComplexKillPedGroupOnFoot -->|"call"| _CTaskComplexKillPedGroupOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec660` | `0x3282ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x769ce8` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4cc` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a9f8` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
