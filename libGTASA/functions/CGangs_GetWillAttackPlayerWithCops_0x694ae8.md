# Function: `GetWillAttackPlayerWithCops`

> **Qualified Name:** `CGangs::GetWillAttackPlayerWithCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694ae8` |
| **Signature** | `bool GetWillAttackPlayerWithCops(ePedType pedType)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x694ae8` .. `0x694b13` |

## Function Metadata

**Comment:**

Gangs.cpp:44
DWARF DIE: d2ed44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694ae8
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: bool GetWillAttackPlayerWithCops(ePedType pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ePedType | ePedType
 */

/* Gangs.cpp:44
   DWARF DIE: d2ed44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangs::GetWillAttackPlayerWithCops(ePedType pedType)

{
  if (9 < pedType - PEDTYPE_GANG1) {
    return false;
  }
  return GangAttackWithCops[(int)(pedType - PEDTYPE_GANG1)] != false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694ae8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 1 | `0x694af0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x694af0` | **CBRANCH** | `` | `(ram, 0x694afc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x694af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x694af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x694b04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000015, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x694b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x694b04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x694b04` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xd887e4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x694b04` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 10 | `0x694b08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x694b10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x694b10` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pedType | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedType | ePedType | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694ae8 | — |
| block_1 | BlockNode | B1 | 0x694afc | — |
| block_2 | BlockNode | B2 | 0x694af4 | — |
| stmt_0 | StmtNode | assignment | 0x694ae8 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x694af0 | 1 |
| expr_3 | ExprNode | (unique, 0x2000, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x694af0 | 2 |
| expr_5 | ExprNode | None (ram, 0x694afc, 1), (unique, 0x2000, 1) | — | — |
| stmt_6 | StmtNode | return | 0x694af8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x694af8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x694b04 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000015, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x694b04 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_14 | StmtNode | load | 0x694b04 | 7 |
| expr_15 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694b04 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xd887e4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694b04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 4) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x694b08 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x694b10 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x694b10 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694ae8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x694af0 | (unique, 0x2000, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x694af0 | if ((unique, 0x2000, 1)) goto (ram, 0x694afc, 1) |  | (ram, 0x694afc, 1), (unique, 0x2000, 1) | inferred |
| 3 | 0x694af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x694af8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x694b04 | (unique, 0xb700, 8) = int_sext((unique, 0x10000015, 4)) | (unique, 0xb700, 8) | (unique, 0x10000015, 4) | inferred |
| 6 | 0x694b04 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 7 | 0x694b04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x694b04 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xd887e4, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xd887e4, 8) | inferred |
| 9 | 0x694b04 | (unique, 0x10000015, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000015, 4) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x694b08 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 11 | 0x694b10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x694b10 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x694ae8\n0x694af0"]
    BB1["Block 1\n0x694afc\n0x694b10"]
    BB2["Block 2\n0x694af4\n0x694af8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694ae8 | 0x694af0 | 0 | 2 |
| 1 | 0x694afc | 0x694b10 | 1 | 0 |
| 2 | 0x694af4 | 0x694af8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x694ae8\n0x694af3"]
    BB1["Block 1\n0x694af4\n0x694afb"]
    BB2["Block 2\n0x694afc\n0x694b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694ae8 | 0x694af3 | 3 |
| 1 | 0x694af4 | 0x694afb | 2 |
| 2 | 0x694afc | 0x694b13 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedType | ePedType |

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
| `0x87ca48` | — | — | INDIRECTION | No | Yes |
| `0x8e1e10` | — | — | DATA | No | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

