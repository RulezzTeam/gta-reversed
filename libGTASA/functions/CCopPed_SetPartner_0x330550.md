# Function: `SetPartner`

> **Qualified Name:** `CCopPed::SetPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330550` |
| **Signature** | `void SetPartner(CCopPed * this, CCopPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330550` .. `0x33055f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330550
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void SetPartner(CCopPed * this, CCopPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPartner @ 0x6945f8 | CCopPed
 * TYPE: CCopPed * | CCopPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCopPed::SetPartner(CCopPed *this,CCopPed *pPed)

{
  SetPartner(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33055c` | **CALL** | `` | `(ram, 0x6945f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33055c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |
| pPed | CCopPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330550 | — |
| stmt_0 | StmtNode | call | 0x33055c | 0 |
| expr_1 | ExprNode | None (ram, 0x6945f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33055c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33055c | (ram, 0x6945f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6945f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33055c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330550\n0x33055c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330550 | 0x33055c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330550\n0x33055f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330550 | 0x33055f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |
| parameter | pPed | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6945f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPartner["SetPartner"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPartner
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetPartner
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetPartner
    SetPartner_callee["SetPartner"]
    SetPartner -->|"call"| SetPartner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPartner` | `CCopPed` | `0x6945f8` | `0x33055c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75ae14` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b248` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b9dc` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c018` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCopPed::SetPartner | CCopPed | DATA | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
