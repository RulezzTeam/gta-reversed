# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3232a0` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3232a0` .. `0x3232af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3232a0
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x711198 | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CTaskSimpleCarSetPedInAsDriver::ProcessPed(CTaskSimpleCarSetPedInAsDriver *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = ProcessPed(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3232ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x711198, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3232ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3232ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3232a0 | — |
| stmt_0 | StmtNode | call | 0x3232ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x711198, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3232ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3232ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3232ac | (register, 0x4000, 1) = (ram, 0x711198, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x711198, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3232ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3232ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3232a0\n0x3232ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3232a0 | 0x3232ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3232a0\n0x3232af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3232a0 | 0x3232af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x711198, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> ProcessPed
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> ProcessPed
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> ProcessPed
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> ProcessPed
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` | `0x3232ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a08c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b088` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70d8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136b4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
