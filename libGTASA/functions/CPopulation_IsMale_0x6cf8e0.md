# Function: `IsMale`

> **Qualified Name:** `CPopulation::IsMale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf8e0` |
| **Signature** | `bool IsMale(Int32 iOccupation)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6cf8e0` .. `0x6cf8fb` |

## Function Metadata

**Comment:**

Population.cpp:2655
DWARF DIE: e45551
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf8e0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool IsMale(Int32 iOccupation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:2655
   DWARF DIE: e45551
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopulation::IsMale(Int32 iOccupation)

{
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  return *(int *)CModelInfo::ms_modelInfoPtrs[iOccupation][1].m_modelName == 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf8e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cf8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6cf8e8` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cf8e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000004, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6cf8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 5 | `0x6cf8ec` | **PTRADD** | `(unique, 0x10000014, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cf8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000014, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cf8ec` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x6cf8f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x6cf8f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x6cf8f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iOccupation | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iOccupation | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf8e0 | — |
| stmt_0 | StmtNode | assignment | 0x6cf8e8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6cf8e8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cf8e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cf8e8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000004, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x6cf8ec | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cf8ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cf8ec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000014, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cf8ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cf8f0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | return | 0x6cf8f8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cf8f8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf8e8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6cf8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6cf8e8 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x6cf8e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000004, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000004, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6cf8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 5 | 0x6cf8ec | (unique, 0x10000014, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000014, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6cf8ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000014, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000014, 8), (const, 0xc, 8) | inferred |
| 7 | 0x6cf8ec | (unique, 0x10000024, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000024, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x6cf8f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x6cf8f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x6cf8f8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf8e0\n0x6cf8f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf8e0 | 0x6cf8f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf8e0\n0x6cf8fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf8e0 | 0x6cf8fb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iOccupation | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e488` | — | — | INDIRECTION | No | Yes |
| `0x8e8a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPopulation::IsMale | CPopulation | DATA | Yes | Yes |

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

