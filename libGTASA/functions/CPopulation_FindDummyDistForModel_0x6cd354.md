# Function: `FindDummyDistForModel`

> **Qualified Name:** `CPopulation::FindDummyDistForModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd354` |
| **Signature** | `float FindDummyDistForModel(Int32 ModelIndex)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6cd354` .. `0x6cd397` |

## Function Metadata

**Comment:**

Population.cpp:447
DWARF DIE: e40499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd354
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float FindDummyDistForModel(Int32 ModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:447
   DWARF DIE: e40499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CPopulation::FindDummyDistForModel(Int32 ModelIndex)

{
  if ((uint)MI_SAMSITE == ModelIndex) {
    return 750.0;
  }
  return *(float *)(&DAT_0085dba8 + (ulong)((uint)MI_SAMSITE2 == ModelIndex) * 4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x6cd360` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6cd364` | **CBRANCH** | `` | `(ram, 0x6cd374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6cd36c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6cd370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 5 | `0x6cd370` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 6 | `0x6cd370` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 7 | `0x6cd388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 8 | `0x6cd388` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6cd38c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6cd390` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x6cd390` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6cd390` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 13 | `0x6cd390` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cd390` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 15 | `0x6cd394` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 16 | `0x6cd394` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 17 | `0x6cd394` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelIndex | (register, 0x4000, 4) | ? | — | 10 | 44 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd354 | — |
| block_1 | BlockNode | B1 | 0x6cd374 | — |
| block_2 | BlockNode | B2 | 0x6cd368 | — |
| stmt_0 | StmtNode | assignment | 0x6cd360 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd360 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0x9862ac, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x6cd364 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cd374, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd36c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x443b8000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x6cd370 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cd370 | 5 |
| expr_11 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd370 | 6 |
| expr_13 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cd388 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd388 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd38c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cd390 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cd390 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_24 | StmtNode | load | 0x6cd390 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd390 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x85dba8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd390 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6cd394 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd394 | 16 |
| expr_33 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cd394 | 17 |
| expr_35 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd360 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x6cd360 | (register, 0x4040, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4040, 4) | (ram, 0x9862ac, 2) | inferred |
| 2 | 0x6cd364 | if ((register, 0x108, 1)) goto (ram, 0x6cd374, 1) |  | (ram, 0x6cd374, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6cd36c | (register, 0x5000, 4) = copy((const, 0x443b8000, 4)) | (register, 0x5000, 4) | (const, 0x443b8000, 4) | inferred |
| 4 | 0x6cd370 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x6cd370 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 6 | 0x6cd370 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 7 | 0x6cd388 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x6cd388 | (register, 0x4040, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4040, 4) | (ram, 0x9862ae, 2) | inferred |
| 9 | 0x6cd38c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 10 | 0x6cd390 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6cd390 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 12 | 0x6cd390 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 13 | 0x6cd390 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 14 | 0x6cd390 | (unique, 0x10000011, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000011, 8) | (unique, 0x1a5600, 8) | inferred |
| 15 | 0x6cd394 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x6cd394 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 17 | 0x6cd394 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd354\n0x6cd364"]
    BB1["Block 1\n0x6cd374\n0x6cd394"]
    BB2["Block 2\n0x6cd368\n0x6cd370"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd354 | 0x6cd364 | 0 | 2 |
| 1 | 0x6cd374 | 0x6cd394 | 1 | 0 |
| 2 | 0x6cd368 | 0x6cd370 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd354\n0x6cd367"]
    BB1["Block 1\n0x6cd368\n0x6cd373"]
    BB2["Block 2\n0x6cd374\n0x6cd397"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd354 | 0x6cd367 | 5 |
| 1 | 0x6cd368 | 0x6cd373 | 3 |
| 2 | 0x6cd374 | 0x6cd397 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3a0` | — | — | INDIRECTION | No | Yes |
| `0x8e8680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPopulation::FindDummyDistForModel | CPopulation | DATA | Yes | Yes |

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

