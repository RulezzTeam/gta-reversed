# Function: `LightForPeds`

> **Qualified Name:** `CTrafficLights::LightForPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b30` |
| **Signature** | `UInt8 LightForPeds(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b30` .. `0x330b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b30
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LightForPeds @ 0x532bfc | CTrafficLights
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

UInt8 CTrafficLights::LightForPeds(void)

{
  UInt8 UVar1;
  
  UVar1 = LightForPeds();
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x532bfc, 8)` | Direct function call |
| 1 | `0x330b3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330b30 | — |
| stmt_0 | StmtNode | call | 0x330b3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x532bfc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b3c | (register, 0x4000, 1) = (ram, 0x532bfc, 8)() | (register, 0x4000, 1) | (ram, 0x532bfc, 8) | inferred |
| 1 | 0x330b3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b30\n0x330b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b30 | 0x330b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b30\n0x330b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b30 | 0x330b3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532bfc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForPeds["LightForPeds"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LightForPeds
    LightForPeds_callee["LightForPeds"]
    LightForPeds -->|"call"| LightForPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexObserveTrafficLights` | `0x6f27b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LightForPeds` | `CTrafficLights` | `0x532bfc` | `0x330b3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f27c4` | CTaskComplexObserveTrafficLights::ControlSubTask | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTrafficLights::LightForPeds | CTrafficLights | DATA | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

