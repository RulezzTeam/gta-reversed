# Function: `PickARandomGroupOfOtherPeds`

> **Qualified Name:** `CPopCycle::PickARandomGroupOfOtherPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325c10` |
| **Signature** | `Int32 PickARandomGroupOfOtherPeds(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325c10` .. `0x325c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325c10
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 PickARandomGroupOfOtherPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickARandomGroupOfOtherPeds @ 0x6cb30c | CPopCycle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CPopCycle::PickARandomGroupOfOtherPeds(void)

{
  Int32 IVar1;
  
  IVar1 = PickARandomGroupOfOtherPeds();
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cb30c, 8)` | Direct function call |
| 1 | `0x325c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325c10 | — |
| stmt_0 | StmtNode | call | 0x325c1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6cb30c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325c1c | (register, 0x4000, 4) = (ram, 0x6cb30c, 8)() | (register, 0x4000, 4) | (ram, 0x6cb30c, 8) | inferred |
| 1 | 0x325c1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c10\n0x325c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325c10 | 0x325c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c10\n0x325c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325c10 | 0x325c1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cb30c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickARandomGroupOfOtherPeds["PickARandomGroupOfOtherPeds"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> PickARandomGroupOfOtherPeds
    StreamOneNewCar_caller["StreamOneNewCar"]
    StreamOneNewCar_caller --> PickARandomGroupOfOtherPeds
    LoadZoneVehicle_caller["LoadZoneVehicle"]
    LoadZoneVehicle_caller --> PickARandomGroupOfOtherPeds
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    PickARandomGroupOfOtherPeds -->|"call"| PickARandomGroupOfOtherPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` |
| `LoadZoneVehicle` | `CStreaming` | `0x49732c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x6cb30c` | `0x325c1c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b61c` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49713c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497164` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49718c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971b4` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971dc` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49734c` | CStreaming::LoadZoneVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPopCycle::PickARandomGroupOfOtherPeds | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

