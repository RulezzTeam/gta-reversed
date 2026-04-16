# Function: `PopulateInterior`

> **Qualified Name:** `CPopulation::PopulateInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a30` |
| **Signature** | `void PopulateInterior(Int32 NumPeds, CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a30` .. `0x331a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a30
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void PopulateInterior(Int32 NumPeds, CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PopulateInterior @ 0x6d0a70 | CPopulation
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CPopulation::PopulateInterior(Int32 NumPeds,CVector Coors)

{
  PopulateInterior(NumPeds,Coors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a3c` | **CALL** | `` | `(ram, 0x6d0a70, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x331a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| NumPeds | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| NumPeds | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a30 | — |
| stmt_0 | StmtNode | call | 0x331a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d0a70, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x331a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a3c | (ram, 0x6d0a70, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x6d0a70, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x331a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a30\n0x331a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a30 | 0x331a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a30\n0x331a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a30 | 0x331a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | NumPeds | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0a70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopulateInterior["PopulateInterior"]
    GenerateAmbientPeds_caller["GenerateAmbientPeds"]
    GenerateAmbientPeds_caller --> PopulateInterior
    PopulateInterior_callee["PopulateInterior"]
    PopulateInterior -->|"call"| PopulateInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateAmbientPeds` | `CEntryExit` | `0x4cc58c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` | `0x331a3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc68c` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPopulation::PopulateInterior | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

