# Function: `CTaskComplexGoToAttractor`

> **Qualified Name:** `CTaskComplexGoToAttractor::CTaskComplexGoToAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b4b0` |
| **Signature** | `void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this, CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int iSlot, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b4b0` .. `0x32b4bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b4b0
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this, CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int iSlot, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToAttractor @ 0x73b164 | CTaskComplexGoToAttractor
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
          (CTaskComplexGoToAttractor *this,CPedAttractor *pAttractor,CVector *vAttractPos,
          float fAttractHeading,float fAttractTime,int iSlot,int iMoveState)

{
  CTaskComplexGoToAttractor
            (this,pAttractor,vAttractPos,fAttractHeading,fAttractTime,iSlot,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b4bc` | **CALL** | `` | `(ram, 0x73b164, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAttractHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vAttractPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iSlot | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fAttractTime | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pAttractor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAttractHeading | float | 1 |
| vAttractPos | CVector * | 1 |
| iSlot | int | 1 |
| fAttractTime | float | 1 |
| this | CTaskComplexGoToAttractor * | 1 |
| iMoveState | int | 1 |
| pAttractor | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b4b0 | — |
| stmt_0 | StmtNode | call | 0x32b4bc | 0 |
| expr_1 | ExprNode | None (ram, 0x73b164, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b4bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b4bc | (ram, 0x73b164, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x73b164, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b4bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4b0\n0x32b4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b4b0 | 0x32b4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4b0\n0x32b4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b4b0 | 0x32b4bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAttractHeading | float |
| parameter | vAttractPos | CVector * |
| parameter | iSlot | int |
| parameter | fAttractTime | float |
| parameter | this | CTaskComplexGoToAttractor * |
| parameter | iMoveState | int |
| parameter | pAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b164, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToAttractor["CTaskComplexGoToAttractor"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> CTaskComplexGoToAttractor
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> CTaskComplexGoToAttractor
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> CTaskComplexGoToAttractor
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> CTaskComplexGoToAttractor
    CTaskComplexGoToAttractor_callee["CTaskComplexGoToAttractor"]
    CTaskComplexGoToAttractor -->|"call"| CTaskComplexGoToAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `BroadcastDeparture` | `CPedShelterAttractor` | `0x6a0bc0` |
| `BroadcastDeparture` | `CPedAttractor` | `0x6a0480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x73b164` | `0x32b4bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69ff4c` | CPedAttractor::RegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a02e0` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a05ac` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a06e4` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0d28` | CPedShelterAttractor::BroadcastDeparture | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexGoToAttractor::CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
