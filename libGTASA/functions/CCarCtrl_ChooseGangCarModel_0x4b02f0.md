# Function: `ChooseGangCarModel`

> **Qualified Name:** `CCarCtrl::ChooseGangCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b02f0` |
| **Signature** | `int32 ChooseGangCarModel(int32 gang)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4b02f0` .. `0x4b02f3` |

## Function Metadata

**Comment:**

carctrl.cpp:2468
DWARF DIE: 4f1389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b02f0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: int32 ChooseGangCarModel(int32 gang)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickGangCar @ 0x6d0f50 | CPopulation
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* carctrl.cpp:2468
   DWARF DIE: 4f1389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CCarCtrl::ChooseGangCarModel(int32 gang)

{
  Int32 IVar1;
  
  IVar1 = CPopulation::PickGangCar(gang);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ebec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d0f50, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32ebec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ebec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 12 | 23 | 11 |
| gang | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gang | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |
| gang | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ebe0 | — |
| stmt_0 | StmtNode | call | 0x32ebec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d0f50, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32ebec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ebec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ebec | (register, 0x4000, 4) = (ram, 0x6d0f50, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x6d0f50, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32ebec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ebec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ebe0\n0x4b02f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ebe0 | 0x4b02f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b02f0\n0x4b02f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b02f0 | 0x4b02f3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gang | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0f50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseGangCarModel["ChooseGangCarModel"]
    PickGangCar_callee["PickGangCar"]
    ChooseGangCarModel -->|"call"| PickGangCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickGangCar` | `CPopulation` | `0x6d0f50` | `0x32ebec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871300` | — | — | INDIRECTION | No | Yes |
| `0x8b2680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32ebe0` | CPopulation::PickGangCar | CCarCtrl::ChooseGangCarModel | CCarCtrl | UNCONDITIONAL_JUMP | No | Yes |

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

