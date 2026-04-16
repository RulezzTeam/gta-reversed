# Function: `Get`

> **Qualified Name:** `CPedGroupDefaultTaskAllocators::Get`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ac804` |
| **Signature** | `CPedGroupDefaultTaskAllocator * Get(int iType)` |
| **Return Type** | `CPedGroupDefaultTaskAllocator *` |
| **Namespace** | `CPedGroupDefaultTaskAllocators` |
| **Class** | `CPedGroupDefaultTaskAllocators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6ac804` .. `0x6ac823` |

## Function Metadata

**Comment:**

PedGroup.cpp:722
DWARF DIE: db0705
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ac804
 * Qualified namespace: CPedGroupDefaultTaskAllocators
 * Class / struct (namespace): CPedGroupDefaultTaskAllocators
 * Signature: CPedGroupDefaultTaskAllocator * Get(int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* PedGroup.cpp:722
   DWARF DIE: db0705
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPedGroupDefaultTaskAllocator * CPedGroupDefaultTaskAllocators::Get(int iType)

{
                    /* Unresolved local var: CPedGroupDefaultTaskAllocator * p@[???] */
  if ((uint)iType < 6) {
    return (CPedGroupDefaultTaskAllocator *)(&PTR_ms_followAnyMeansAllocator_009327f0)[iType];
  }
  return (CPedGroupDefaultTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ac808` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000015, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1 | `0x6ac808` | **CBRANCH** | `` | `(ram, 0x6ac81c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ac808` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x6ac814` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6ac814` | **LOAD** | `(unique, 0x10000019, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6ac814` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x9327f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ac814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ac814` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 8 | `0x6ac818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x6ac81c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6ac820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4000, 4) | ? | — | 21 | 42 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ac804 | — |
| block_1 | BlockNode | B1 | 0x6ac81c | — |
| block_2 | BlockNode | B2 | 0x6ac80c | — |
| stmt_0 | StmtNode | assignment | 0x6ac808 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000015, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6ac808 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ac81c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ac808 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ac814 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6ac814 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ac814 | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x9327f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ac814 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x6ac814 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6ac818 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ac81c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6ac820 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ac808 | (unique, 0x1d00, 1) = int_less((unique, 0x10000015, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000015, 4), (const, 0x6, 4) | inferred |
| 1 | 0x6ac808 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ac81c, 1) |  | (ram, 0x6ac81c, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x6ac808 | (unique, 0x10000015, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000015, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x6ac814 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x6ac814 | (unique, 0x10000019, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000019, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6ac814 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x9327f0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x9327f0, 8) | inferred |
| 6 | 0x6ac814 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6ac814 | (register, 0x4000, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8) | inferred |
| 8 | 0x6ac818 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6ac81c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6ac820 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac804\n0x6ac808"]
    BB1["Block 1\n0x6ac81c\n0x6ac820"]
    BB2["Block 2\n0x6ac80c\n0x6ac818"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ac804 | 0x6ac808 | 0 | 2 |
| 1 | 0x6ac81c | 0x6ac820 | 1 | 0 |
| 2 | 0x6ac80c | 0x6ac818 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac804\n0x6ac80b"]
    BB1["Block 1\n0x6ac80c\n0x6ac81b"]
    BB2["Block 2\n0x6ac81c\n0x6ac823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ac804 | 0x6ac80b | 2 |
| 1 | 0x6ac80c | 0x6ac81b | 4 |
| 2 | 0x6ac81c | 0x6ac823 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |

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
| `0x87d4a0` | — | — | INDIRECTION | No | Yes |
| `0x8e4830` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupDefaultTaskAllocators`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocators {
        undefined ?
        Get()
    }
    note "No inheritance relations found"
```

