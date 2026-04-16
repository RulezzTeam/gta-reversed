# Function: `FindSequenceElement`

> **Qualified Name:** `CCarCtrl::FindSequenceElement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f4d0` |
| **Signature** | `Int32 FindSequenceElement(Int32 Element)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f4d0` .. `0x32f4df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f4d0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: Int32 FindSequenceElement(Int32 Element)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindSequenceElement @ 0x4aaf7c | CCarCtrl
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CCarCtrl::FindSequenceElement(Int32 Element)

{
  Int32 IVar1;
  
  IVar1 = FindSequenceElement(Element);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f4dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4aaf7c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32f4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f4dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| Element | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Element | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |
| Element | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f4d0 | — |
| stmt_0 | StmtNode | call | 0x32f4dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4aaf7c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f4dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f4dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f4dc | (register, 0x4000, 4) = (ram, 0x4aaf7c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x4aaf7c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32f4dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f4dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4d0\n0x32f4dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f4d0 | 0x32f4dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4d0\n0x32f4df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f4d0 | 0x32f4df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Element | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aaf7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSequenceElement["FindSequenceElement"]
    PickZoneToAttack_caller["PickZoneToAttack"]
    PickZoneToAttack_caller --> FindSequenceElement
    ChooseGangPedModel_caller["ChooseGangPedModel"]
    ChooseGangPedModel_caller --> FindSequenceElement
    FindSequenceElement_callee["FindSequenceElement"]
    FindSequenceElement -->|"call"| FindSequenceElement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickZoneToAttack` | `CGangWars` | `0x4d0770` |
| `ChooseGangPedModel` | `CGangs` | `0x694be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindSequenceElement` | `CCarCtrl` | `0x4aaf7c` | `0x32f4dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d07d4` | CGangWars::PickZoneToAttack | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694cbc` | CGangs::ChooseGangPedModel | CGangs | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarCtrl::FindSequenceElement | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

