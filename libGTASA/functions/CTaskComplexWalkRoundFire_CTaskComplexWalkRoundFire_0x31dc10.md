# Function: `CTaskComplexWalkRoundFire`

> **Qualified Name:** `CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dc10` |
| **Signature** | `void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dc10` .. `0x31dc1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dc10
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWalkRoundFire @ 0x71ffc8 | CTaskComplexWalkRoundFire
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: float | float
 */

void __thiscall
CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire
          (CTaskComplexWalkRoundFire *this,int iMoveState,CVector *vFirePos,float fFireRadius,
          CVector *vTarget)

{
  CTaskComplexWalkRoundFire(this,iMoveState,vFirePos,fFireRadius,vTarget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dc1c` | **CALL** | `` | `(ram, 0x71ffc8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31dc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vFirePos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fFireRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFirePos | CVector * | 1 |
| iMoveState | int | 1 |
| this | CTaskComplexWalkRoundFire * | 1 |
| vTarget | CVector * | 1 |
| fFireRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dc10 | — |
| stmt_0 | StmtNode | call | 0x31dc1c | 0 |
| expr_1 | ExprNode | None (ram, 0x71ffc8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31dc1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dc1c | (ram, 0x71ffc8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8)) |  | (ram, 0x71ffc8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31dc1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc10\n0x31dc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dc10 | 0x31dc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dc10\n0x31dc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dc10 | 0x31dc1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vFirePos | CVector * |
| parameter | iMoveState | int |
| parameter | this | CTaskComplexWalkRoundFire * |
| parameter | vTarget | CVector * |
| parameter | fFireRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71ffc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundFire["CTaskComplexWalkRoundFire"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexWalkRoundFire
    ComputePotentialWalkIntoFireResponse_caller["ComputePotentialWalkIntoFireResponse"]
    ComputePotentialWalkIntoFireResponse_caller --> CTaskComplexWalkRoundFire
    CTaskComplexWalkRoundFire_callee["CTaskComplexWalkRoundFire"]
    CTaskComplexWalkRoundFire -->|"call"| CTaskComplexWalkRoundFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWalkRoundFire` | `0x686c64` |
| `ComputePotentialWalkIntoFireResponse` | `CEventHandler` | `0x5596c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x71ffc8` | `0x31dc1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686d38` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559744` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
