# Function: `ChooseBoatModel`

> **Qualified Name:** `CCarCtrl::ChooseBoatModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae148` |
| **Signature** | `int32 ChooseBoatModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4ae148` .. `0x4ae157` |

## Function Metadata

**Comment:**

carctrl.cpp:2381
DWARF DIE: 4ecb22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ae148
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: int32 ChooseBoatModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickLeastUsedModel @ 0x322280 | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* carctrl.cpp:2381
   DWARF DIE: 4ecb22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CCarCtrl::ChooseBoatModel(void)

{
  Int32 IVar1;
  
  IVar1 = CLoadedCarGroup::PickLeastUsedModel(&CPopulation::m_LoadedBoats,1);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ae154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322280, 8), (unique, 0x10000009, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x4ae154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x4ae154` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ae154` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 4 | 9 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ae148 | — |
| stmt_0 | StmtNode | call | 0x4ae154 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x322280, 8), (unique, 0x10000009, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x4ae154 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ae154 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ae154 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ae154 | (register, 0x4000, 4) = (ram, 0x322280, 8)((unique, 0x10000009, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x322280, 8), (unique, 0x10000009, 8), (const, 0x1, 4) | inferred |
| 1 | 0x4ae154 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x4ae154 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x4ae154 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae148\n0x4ae154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae148 | 0x4ae154 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae148\n0x4ae157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ae148 | 0x4ae157 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseBoatModel["ChooseBoatModel"]
    PickLeastUsedModel_callee["PickLeastUsedModel"]
    ChooseBoatModel -->|"call"| PickLeastUsedModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickLeastUsedModel` | `CLoadedCarGroup` | `0x322280` | `0x4ae154` | No | Yes | PickLeastUsedModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712a8` | — | — | INDIRECTION | No | Yes |
| `0x8b2498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCarCtrl::ChooseBoatModel | CCarCtrl | DATA | Yes | Yes |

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

