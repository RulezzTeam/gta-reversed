# Function: `TakeRemoteControlOfCar`

> **Qualified Name:** `CRemote::TakeRemoteControlOfCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d900` |
| **Signature** | `void TakeRemoteControlOfCar(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d900` .. `0x31d90f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d900
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void TakeRemoteControlOfCar(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeRemoteControlOfCar @ 0x4ecbb0 | CRemote
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CRemote::TakeRemoteControlOfCar(CVehicle *pVehicle)

{
  TakeRemoteControlOfCar(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d90c` | **CALL** | `` | `(ram, 0x4ecbb0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d90c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d900 | — |
| stmt_0 | StmtNode | call | 0x31d90c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ecbb0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d90c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d90c | (ram, 0x4ecbb0, 8)((register, 0x4000, 8)) |  | (ram, 0x4ecbb0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d90c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d900\n0x31d90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d900 | 0x31d90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d900\n0x31d90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d900 | 0x31d90f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ecbb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeRemoteControlOfCar["TakeRemoteControlOfCar"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> TakeRemoteControlOfCar
    TakeRemoteControlOfCar_callee["TakeRemoteControlOfCar"]
    TakeRemoteControlOfCar -->|"call"| TakeRemoteControlOfCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeRemoteControlOfCar` | `CRemote` | `0x4ecbb0` | `0x31d90c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbaac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRemote::TakeRemoteControlOfCar | CRemote | DATA | Yes | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

