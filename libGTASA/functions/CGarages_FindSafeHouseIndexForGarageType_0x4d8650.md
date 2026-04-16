# Function: `FindSafeHouseIndexForGarageType`

> **Qualified Name:** `CGarages::FindSafeHouseIndexForGarageType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8650` |
| **Signature** | `Int32 FindSafeHouseIndexForGarageType(Int32 GarageType)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4d8650` .. `0x4d8673` |

## Function Metadata

**Comment:**

garages.cpp:5505
DWARF DIE: 5885d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8650
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int32 FindSafeHouseIndexForGarageType(Int32 GarageType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* garages.cpp:5505
   DWARF DIE: 5885d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CGarages::FindSafeHouseIndexForGarageType(Int32 GarageType)

{
  if (GarageType - 0x11U < 0x1d) {
    return *(Int32 *)(&DAT_00840910 + (long)(int)(GarageType - 0x11U) * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8650` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x11, 4)` | Integer subtraction |
| 1 | `0x4d8658` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 2 | `0x4d8658` | **CBRANCH** | `` | `(ram, 0x4d866c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d8664` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4d8664` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x4d8664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4d8664` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x4d8664` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x840910, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d8664` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x4d8664` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x4d8668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x4d8668` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 12 | `0x4d8670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x4d8670` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GarageType | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GarageType | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GarageType | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8650 | — |
| block_1 | BlockNode | B1 | 0x4d866c | — |
| block_2 | BlockNode | B2 | 0x4d865c | — |
| stmt_0 | StmtNode | assignment | 0x4d8650 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x11, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8658 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4d8658 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d866c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8664 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8664 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8664 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x4d8664 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d8664 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x840910, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8664 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d8664 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4d8668 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8668 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4d8670 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8670 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8650 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x11, 4) | exact |
| 1 | 0x4d8658 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x4d8658 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d866c, 1) |  | (ram, 0x4d866c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x4d8664 | (unique, 0xb700, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0xb700, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x4d8664 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4d8664 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x4d8664 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x4d8664 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x840910, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x840910, 8) | inferred |
| 8 | 0x4d8664 | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x4d8664 | (unique, 0x10000015, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000015, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x4d8668 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x4d8668 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x4d8670 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4d8670 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8650\n0x4d8658"]
    BB1["Block 1\n0x4d866c\n0x4d8670"]
    BB2["Block 2\n0x4d865c\n0x4d8668"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8650 | 0x4d8658 | 0 | 2 |
| 1 | 0x4d866c | 0x4d8670 | 1 | 0 |
| 2 | 0x4d865c | 0x4d8668 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8650\n0x4d865b"]
    BB1["Block 1\n0x4d865c\n0x4d866b"]
    BB2["Block 2\n0x4d866c\n0x4d8673"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8650 | 0x4d865b | 3 |
| 1 | 0x4d865c | 0x4d866b | 4 |
| 2 | 0x4d866c | 0x4d8673 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GarageType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fd0` | — | — | INDIRECTION | No | Yes |
| `0x8b5fe0` | — | — | DATA | No | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

