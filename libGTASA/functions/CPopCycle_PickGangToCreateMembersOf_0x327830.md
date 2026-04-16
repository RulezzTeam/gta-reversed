# Function: `PickGangToCreateMembersOf`

> **Qualified Name:** `CPopCycle::PickGangToCreateMembersOf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327830` |
| **Signature** | `ePedType PickGangToCreateMembersOf(void)` |
| **Return Type** | `ePedType` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327830` .. `0x32783f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327830
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: ePedType PickGangToCreateMembersOf(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickGangToCreateMembersOf @ 0x6ca528 | CPopCycle
 * TYPE: ePedType | ePedType
 */

ePedType CPopCycle::PickGangToCreateMembersOf(void)

{
  ePedType eVar1;
  
  eVar1 = PickGangToCreateMembersOf();
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32783c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ca528, 8)` | Direct function call |
| 1 | `0x32783c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | ePedType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327830 | — |
| stmt_0 | StmtNode | call | 0x32783c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6ca528, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32783c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32783c | (register, 0x4000, 4) = (ram, 0x6ca528, 8)() | (register, 0x4000, 4) | (ram, 0x6ca528, 8) | inferred |
| 1 | 0x32783c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327830\n0x32783c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327830 | 0x32783c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327830\n0x32783f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327830 | 0x32783f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ca528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickGangToCreateMembersOf["PickGangToCreateMembersOf"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> PickGangToCreateMembersOf
    PickGangToCreateMembersOf_callee["PickGangToCreateMembersOf"]
    PickGangToCreateMembersOf -->|"call"| PickGangToCreateMembersOf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickGangToCreateMembersOf` | `CPopCycle` | `0x6ca528` | `0x32783c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6315cc` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPopCycle::PickGangToCreateMembersOf | CPopCycle | DATA | Yes | Yes |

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

