# Function: `CheckDoorsFreeOfPeds`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c220` |
| **Signature** | `void CheckDoorsFreeOfPeds(CVehicle * vehicle, int iTargetDoor, bool * bQuit, bool * bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c220` .. `0x31c22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c220
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: void CheckDoorsFreeOfPeds(CVehicle * vehicle, int iTargetDoor, bool * bQuit, bool * bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckDoorsFreeOfPeds @ 0x7104d4 | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: bool * | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds
               (CVehicle *vehicle,int iTargetDoor,bool *bQuit,bool *bWait)

{
  CheckDoorsFreeOfPeds(vehicle,iTargetDoor,bQuit,bWait);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c22c` | **CALL** | `` | `(ram, 0x7104d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bQuit | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool * | 1 |
| vehicle | CVehicle * | 1 |
| bQuit | bool * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c220 | — |
| stmt_0 | StmtNode | call | 0x31c22c | 0 |
| expr_1 | ExprNode | None (ram, 0x7104d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c22c | (ram, 0x7104d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x7104d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c22c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c220\n0x31c22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c220 | 0x31c22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c220\n0x31c22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c220 | 0x31c22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool * |
| parameter | vehicle | CVehicle * |
| parameter | bQuit | bool * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7104d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckDoorsFreeOfPeds["CheckDoorsFreeOfPeds"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CheckDoorsFreeOfPeds
    CheckDoorsFreeOfPeds_callee["CheckDoorsFreeOfPeds"]
    CheckDoorsFreeOfPeds -->|"call"| CheckDoorsFreeOfPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckDoorsFreeOfPeds` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x7104d4` | `0x31c22c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x703380` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
