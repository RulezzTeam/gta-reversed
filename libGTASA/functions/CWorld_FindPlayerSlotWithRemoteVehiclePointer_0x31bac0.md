# Function: `FindPlayerSlotWithRemoteVehiclePointer`

> **Qualified Name:** `CWorld::FindPlayerSlotWithRemoteVehiclePointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bac0` |
| **Signature** | `Int32 FindPlayerSlotWithRemoteVehiclePointer(void * pRemote)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bac0` .. `0x31bacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bac0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: Int32 FindPlayerSlotWithRemoteVehiclePointer(void * pRemote)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSlotWithRemoteVehiclePointer @ 0x611d58 | CWorld
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: void * | void
 */

Int32 CWorld::FindPlayerSlotWithRemoteVehiclePointer(void *pRemote)

{
  Int32 IVar1;
  
  IVar1 = FindPlayerSlotWithRemoteVehiclePointer(pRemote);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bacc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x611d58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bacc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31bacc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pRemote | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRemote | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bac0 | — |
| stmt_0 | StmtNode | call | 0x31bacc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x611d58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bacc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bacc | (register, 0x4000, 4) = (ram, 0x611d58, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x611d58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bacc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31bacc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bac0\n0x31bacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bac0 | 0x31bacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bac0\n0x31bacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bac0 | 0x31bacf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRemote | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611d58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSlotWithRemoteVehiclePointer["FindPlayerSlotWithRemoteVehiclePointer"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> FindPlayerSlotWithRemoteVehiclePointer
    FindPlayerSlotWithRemoteVehiclePointer_callee["FindPlayerSlotWithRemoteVehiclePointer"]
    FindPlayerSlotWithRemoteVehiclePointer -->|"call"| FindPlayerSlotWithRemoteVehiclePointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSlotWithRemoteVehiclePointer` | `CWorld` | `0x611d58` | `0x31bacc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x778cfc` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWorld::FindPlayerSlotWithRemoteVehiclePointer | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

