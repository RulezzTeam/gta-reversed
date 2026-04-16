# Function: `ChoosePolicePedOccupation`

> **Qualified Name:** `CPopulation::ChoosePolicePedOccupation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce408` |
| **Signature** | `int32 ChoosePolicePedOccupation(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ce408` .. `0x6ce40f` |

## Function Metadata

**Comment:**

Population.cpp:2184
DWARF DIE: e43780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce408
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChoosePolicePedOccupation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Population.cpp:2184
   DWARF DIE: e43780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CPopulation::ChoosePolicePedOccupation(void)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce40c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ce40c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce408 | — |
| stmt_0 | StmtNode | return | 0x6ce40c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ce40c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce40c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ce40c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce408\n0x6ce40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce408 | 0x6ce40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce408\n0x6ce40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce408 | 0x6ce40f | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChoosePolicePedOccupation["ChoosePolicePedOccupation"]
    ChoosePolicePedOccupation_caller["ChoosePolicePedOccupation"]
    ChoosePolicePedOccupation_caller --> ChoosePolicePedOccupation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChoosePolicePedOccupation` | `CPopulation` | `0x32e350` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948258` | — | — | DATA | No | Yes |
| `0x32e35c` | CPopulation::ChoosePolicePedOccupation | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e418` | — | — | INDIRECTION | No | Yes |
| `0x8e88a0` | — | — | DATA | No | Yes |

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

