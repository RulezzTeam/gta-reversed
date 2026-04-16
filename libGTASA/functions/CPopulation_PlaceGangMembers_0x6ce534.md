# Function: `PlaceGangMembers`

> **Qualified Name:** `CPopulation::PlaceGangMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce534` |
| **Signature** | `void PlaceGangMembers(ePedType eGangPedType, int iNoOfGangMembers, CVector * vCentrePos)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6ce534` .. `0x6ce56f` |

## Function Metadata

**Comment:**

Population.cpp:3685
DWARF DIE: e438b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce534
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void PlaceGangMembers(ePedType eGangPedType, int iNoOfGangMembers, CVector * vCentrePos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceGroup @ 0x329af0 | CPedGroupPlacer
 * TYPE: int | int
 * TYPE: ePedType | ePedType
 * TYPE: CVector * | CVector
 */

/* Population.cpp:3685
   DWARF DIE: e438b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::PlaceGangMembers(ePedType eGangPedType,int iNoOfGangMembers,CVector *vCentrePos)

{
  CPedGroupPlacer aCStack_18 [8];
  
                    /* Unresolved local var: CPedGroupPlacer groupPlacer@[???] */
  CPedGroupPlacer::PlaceGroup(aCStack_18,eGangPedType,iNoOfGangMembers,vCentrePos,5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ce560` | **CALL** | `` | `(ram, 0x329af0, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (reg...` | Direct function call |
| 2 | `0x6ce56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iNoOfGangMembers | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| eGangPedType | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| vCentrePos | (register, 0x4010, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iNoOfGangMembers | int | 1 |
| eGangPedType | ePedType | 1 |
| vCentrePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce534 | — |
| stmt_0 | StmtNode | assignment | 0x6ce54c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6ce560 | 1 |
| expr_3 | ExprNode | None (ram, 0x329af0, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x6ce56c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce54c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x6ce560 | (ram, 0x329af0, 8)((unique, 0x23700, 8), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x5, 4)) |  | (ram, 0x329af0, 8), (unique, 0x23700, 8), (register, 0x4000, 4), (r... | inferred |
| 2 | 0x6ce56c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce534\n0x6ce56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce534 | 0x6ce56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce534\n0x6ce56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce534 | 0x6ce56f | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iNoOfGangMembers | int |
| parameter | eGangPedType | ePedType |
| parameter | vCentrePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329af0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceGangMembers["PlaceGangMembers"]
    PlaceGroup_callee["PlaceGroup"]
    PlaceGangMembers -->|"call"| PlaceGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x329af0` | `0x6ce560` | No | Yes | PlaceGroup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e428` | — | — | INDIRECTION | No | Yes |
| `0x8e88e0` | — | — | DATA | No | Yes |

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

