# Function: `ComputeOppositeDoorFlag`

> **Qualified Name:** `CCarEnterExit::ComputeOppositeDoorFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c200` |
| **Signature** | `int ComputeOppositeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c200` .. `0x32c20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c200
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeOppositeDoorFlag(CVehicle * vehicle, int iDoor, bool bSettingFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeOppositeDoorFlag @ 0x7188d8 | CCarEnterExit
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CCarEnterExit::ComputeOppositeDoorFlag(CVehicle *vehicle,int iDoor,bool bSettingFlags)

{
  int iVar1;
  
  iVar1 = ComputeOppositeDoorFlag(vehicle,iDoor,bSettingFlags);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c20c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7188d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32c20c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c20c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bSettingFlags | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| bSettingFlags | bool | 1 |
| iDoor | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c200 | — |
| stmt_0 | StmtNode | call | 0x32c20c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7188d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c20c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c20c | (register, 0x4000, 4) = (ram, 0x7188d8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x7188d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32c20c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c20c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c200\n0x32c20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c200 | 0x32c20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c200\n0x32c20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c200 | 0x32c20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | bSettingFlags | bool |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7188d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeOppositeDoorFlag["ComputeOppositeDoorFlag"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeOppositeDoorFlag
    ComputeOppositeDoorFlag_callee["ComputeOppositeDoorFlag"]
    ComputeOppositeDoorFlag -->|"call"| ComputeOppositeDoorFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarForcePedOut` | `0x7124f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeOppositeDoorFlag` | `CCarEnterExit` | `0x7188d8` | `0x32c20c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x712540` | CTaskSimpleCarForcePedOut::ProcessPed | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCarEnterExit::ComputeOppositeDoorFlag | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

