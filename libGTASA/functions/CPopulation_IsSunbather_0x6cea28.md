# Function: `IsSunbather`

> **Qualified Name:** `CPopulation::IsSunbather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cea28` |
| **Signature** | `bool IsSunbather(Int32 iModelID)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6cea28` .. `0x6cea53` |

## Function Metadata

**Comment:**

Population.cpp:3619
DWARF DIE: e44357
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cea28
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool IsSunbather(Int32 iModelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:3619
   DWARF DIE: e44357
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopulation::IsSunbather(Int32 iModelID)

{
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (*(int *)(CModelInfo::ms_modelInfoPtrs[iModelID][1].m_modelName + 4) == 0x26) {
    return true;
  }
  return *(int *)(CModelInfo::ms_modelInfoPtrs[iModelID][1].m_modelName + 4) == 0x27;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cea30` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cea30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6cea30` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cea30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6cea34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 5 | `0x6cea34` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cea34` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cea34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6cea34` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 9 | `0x6cea38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 10 | `0x6cea3c` | **CBRANCH** | `` | `(ram, 0x6cea48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6cea44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x6cea44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x6cea48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 14 | `0x6cea50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6cea50` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iModelID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iModelID | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cea28 | — |
| block_1 | BlockNode | B1 | 0x6cea48 | — |
| block_2 | BlockNode | B2 | 0x6cea40 | — |
| stmt_0 | StmtNode | assignment | 0x6cea30 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6cea30 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cea30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cea30 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x6cea34 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cea34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cea34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cea34 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cea34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cea38 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6cea3c | 10 |
| expr_21 | ExprNode | None (ram, 0x6cea48, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6cea44 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cea44 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cea48 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6cea50 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cea50 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cea30 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6cea30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6cea30 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x6cea30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6cea34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 5 | 0x6cea34 | (unique, 0x10000019, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6cea34 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0xc, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0xc, 8) | inferred |
| 7 | 0x6cea34 | (unique, 0xc000, 8) = ptradd((unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6cea34 | (unique, 0x10000031, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000031, 8) | (unique, 0xc000, 8) | inferred |
| 9 | 0x6cea38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x26, 4) | inferred |
| 10 | 0x6cea3c | if ((register, 0x108, 1)) goto (ram, 0x6cea48, 1) |  | (ram, 0x6cea48, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6cea44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x6cea44 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x6cea48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x27, 4) | inferred |
| 14 | 0x6cea50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6cea50 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cea28\n0x6cea3c"]
    BB1["Block 1\n0x6cea48\n0x6cea50"]
    BB2["Block 2\n0x6cea40\n0x6cea44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cea28 | 0x6cea3c | 0 | 2 |
| 1 | 0x6cea48 | 0x6cea50 | 1 | 0 |
| 2 | 0x6cea40 | 0x6cea44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6cea28\n0x6cea3f"]
    BB1["Block 1\n0x6cea40\n0x6cea47"]
    BB2["Block 2\n0x6cea48\n0x6cea53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cea28 | 0x6cea3f | 6 |
| 1 | 0x6cea40 | 0x6cea47 | 2 |
| 2 | 0x6cea48 | 0x6cea53 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iModelID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSunbather["IsSunbather"]
    IsSunbather_caller["IsSunbather"]
    IsSunbather_caller --> IsSunbather
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSunbather` | `CPopulation` | `0x3254b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b08` | — | — | DATA | No | Yes |
| `0x3254bc` | CPopulation::IsSunbather | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e440` | — | — | INDIRECTION | No | Yes |
| `0x8e8958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPopulation::IsSunbather | CPopulation | DATA | Yes | Yes |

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

