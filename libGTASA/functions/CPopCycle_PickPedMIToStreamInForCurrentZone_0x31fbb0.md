# Function: `PickPedMIToStreamInForCurrentZone`

> **Qualified Name:** `CPopCycle::PickPedMIToStreamInForCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fbb0` |
| **Signature** | `Int32 PickPedMIToStreamInForCurrentZone(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fbb0` .. `0x31fbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fbb0
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 PickPedMIToStreamInForCurrentZone(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickPedMIToStreamInForCurrentZone @ 0x6cae78 | CPopCycle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CPopCycle::PickPedMIToStreamInForCurrentZone(void)

{
  Int32 IVar1;
  
  IVar1 = PickPedMIToStreamInForCurrentZone();
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fbbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cae78, 8)` | Direct function call |
| 1 | `0x31fbbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fbb0 | — |
| stmt_0 | StmtNode | call | 0x31fbbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6cae78, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fbbc | (register, 0x4000, 4) = (ram, 0x6cae78, 8)() | (register, 0x4000, 4) | (ram, 0x6cae78, 8) | inferred |
| 1 | 0x31fbbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbb0\n0x31fbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fbb0 | 0x31fbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fbb0\n0x31fbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fbb0 | 0x31fbbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cae78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickPedMIToStreamInForCurrentZone["PickPedMIToStreamInForCurrentZone"]
    StreamZoneModels_caller["StreamZoneModels"]
    StreamZoneModels_caller --> PickPedMIToStreamInForCurrentZone
    PickPedMIToStreamInForCurrentZone_callee["PickPedMIToStreamInForCurrentZone"]
    PickPedMIToStreamInForCurrentZone -->|"call"| PickPedMIToStreamInForCurrentZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamZoneModels` | `CStreaming` | `0x4938e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickPedMIToStreamInForCurrentZone` | `CPopCycle` | `0x6cae78` | `0x31fbbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493ba8` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493ec4` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | DATA | Yes | Yes |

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

