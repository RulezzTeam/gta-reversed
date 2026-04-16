# Function: `DealWithZoneChange`

> **Qualified Name:** `CPopulation::DealWithZoneChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0748` |
| **Signature** | `void DealWithZoneChange(eLevelName OldLevel, eLevelName NewLevel, bool bAtStart)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d0748` .. `0x6d074b` |

## Function Metadata

**Comment:**

Population.cpp:3530
DWARF DIE: e4678c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0748
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void DealWithZoneChange(eLevelName OldLevel, eLevelName NewLevel, bool bAtStart)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eLevelName | eLevelName
 * TYPE: bool | bool
 */

/* Population.cpp:3530
   DWARF DIE: e4678c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopulation::DealWithZoneChange(eLevelName OldLevel,eLevelName NewLevel,bool bAtStart)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLevel | (register, 0x4008, 4) | ? | — | — | — | — |
| OldLevel | (register, 0x4000, 4) | ? | — | — | — | — |
| bAtStart | (register, 0x4010, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLevel | eLevelName | 1 |
| OldLevel | eLevelName | 1 |
| bAtStart | bool | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0748 | — |
| stmt_0 | StmtNode | return | 0x6d0748 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0748 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0748\n0x6d0748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0748 | 0x6d0748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0748\n0x6d074b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0748 | 0x6d074b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLevel | eLevelName |
| parameter | OldLevel | eLevelName |
| parameter | bAtStart | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e4d8` | — | — | INDIRECTION | No | Yes |
| `0x8e8bd0` | — | — | DATA | No | Yes |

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

