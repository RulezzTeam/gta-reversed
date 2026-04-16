# Function: `RegisterKill`

> **Qualified Name:** `CEventHandler::RegisterKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320770` |
| **Signature** | `void RegisterKill(CPed * pPed, CEntity * pInflictor, eWeaponType eWeaponUsed, bool bHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320770` .. `0x32077f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320770
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void RegisterKill(CPed * pPed, CEntity * pInflictor, eWeaponType eWeaponUsed, bool bHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterKill @ 0x55a298 | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CEventHandler::RegisterKill
               (CPed *pPed,CEntity *pInflictor,eWeaponType eWeaponUsed,bool bHeadShot)

{
  RegisterKill(pPed,pInflictor,eWeaponUsed,bHeadShot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32077c` | **CALL** | `` | `(ram, 0x55a298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32077c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eWeaponUsed | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pInflictor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bHeadShot | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| eWeaponUsed | eWeaponType | 1 |
| pInflictor | CEntity * | 1 |
| bHeadShot | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320770 | — |
| stmt_0 | StmtNode | call | 0x32077c | 0 |
| expr_1 | ExprNode | None (ram, 0x55a298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32077c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32077c | (ram, 0x55a298, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x55a298, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32077c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320770\n0x32077c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320770 | 0x32077c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320770\n0x32077f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320770 | 0x32077f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | eWeaponUsed | eWeaponType |
| parameter | pInflictor | CEntity * |
| parameter | bHeadShot | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55a298, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKill["RegisterKill"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RegisterKill
    RegisterKill_callee["RegisterKill"]
    RegisterKill -->|"call"| RegisterKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexOnFire` | `0x6f6570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterKill` | `CEventHandler` | `0x55a298` | `0x32077c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6724` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventHandler::RegisterKill | CEventHandler | DATA | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

