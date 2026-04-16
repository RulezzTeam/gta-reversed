# Function: `MakeSureSlotInObjectPoolIsEmpty`

> **Qualified Name:** `CPools::MakeSureSlotInObjectPoolIsEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3f0` |
| **Signature** | `void MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3f0` .. `0x31a3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3f0
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeSureSlotInObjectPoolIsEmpty @ 0x5f24ac | CPools
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CPools::MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)

{
  MakeSureSlotInObjectPoolIsEmpty(Slot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3fc` | **CALL** | `` | `(ram, 0x5f24ac, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31a3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3f0 | — |
| stmt_0 | StmtNode | call | 0x31a3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f24ac, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3fc | (ram, 0x5f24ac, 8)((register, 0x4000, 4)) |  | (ram, 0x5f24ac, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31a3fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3f0\n0x31a3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3f0 | 0x31a3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3f0\n0x31a3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3f0 | 0x31a3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f24ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeSureSlotInObjectPoolIsEmpty["MakeSureSlotInObjectPoolIsEmpty"]
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> MakeSureSlotInObjectPoolIsEmpty
    MakeSureSlotInObjectPoolIsEmpty_callee["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| MakeSureSlotInObjectPoolIsEmpty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` | `0x31a3fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e4754` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

