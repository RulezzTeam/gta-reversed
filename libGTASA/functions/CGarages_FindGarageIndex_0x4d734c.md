# Function: `FindGarageIndex`

> **Qualified Name:** `CGarages::FindGarageIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d734c` |
| **Signature** | `Int16 FindGarageIndex(char * pName)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4d734c` .. `0x4d73c3` |

## Function Metadata

**Comment:**

garages.cpp:699
DWARF DIE: 5842d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d734c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int16 FindGarageIndex(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: char * | char
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:699
   DWARF DIE: 5842d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CGarages::FindGarageIndex(char *pName)

{
  UInt32 UVar1;
  int iVar2;
  short sVar3;
  
                    /* Unresolved local var: Int16 C@[???] */
  UVar1 = NumGarages;
  if (NumGarages != 0) {
    sVar3 = 0;
    do {
      iVar2 = strcasecmp(pName,aGarages[sVar3].Name);
      if (iVar2 == 0) {
        return sVar3;
      }
      sVar3 = sVar3 + 1;
    } while ((uint)(int)sVar3 < UVar1);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d734c` | **COPY** | `(unique, 0x10000036, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d7370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4d7370` | **CBRANCH** | `` | `(ram, 0x4d73a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d737c` | **COPY** | `(register, 0x4098, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x4d7384` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4d7384` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(register, 0x4098, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4d7384` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d738c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d738c` | **PTRADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4d738c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000026, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d7394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x4d7394` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d7398` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4d7398` | **CBRANCH** | `` | `(ram, 0x4d73ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4d739c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4098, 2), (const, 0x1, 2)` | Integer addition |
| 15 | `0x4d73a0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4d73a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000003a, 4), (unique, 0x10000036, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4d73a4` | **CBRANCH** | `` | `(ram, 0x4d7384, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d73a4` | **CAST** | `(unique, 0x1000003a, 4)` | `(unique, 0x9f00, 4)` | Type cast without changing bit representation |
| 19 | `0x4d73a8` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d73ac` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d73c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 22 | `0x4d73c0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 23 | `0x4d73c0` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 24 | `0x4d73c0` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4098, 2)` | Direct copy/assignment of a value |
| 25 | `0x4d73c0` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 26 | `0x4d73c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x10000036, 4) | ? | — | 80 | 290 | 210 |
| pName | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |
| sVar3 | (unique, 0x22f00, 2) | ? | — | 67 | 273 | 206 |
| sVar3 | (register, 0x4098, 2) | ? | — | 44 | 282 | 238 |
| sVar3 | (register, 0x4098, 2) | ? | — | 270 | 274 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar3 | (register, 0x4098, 2) | 0x4d7384 | INT_SEXT@0x4d7384, COPY@0x4d73c0, INT_ADD@0x4d739c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d734c | — |
| block_1 | BlockNode | B1 | 0x4d7374 | — |
| block_2 | BlockNode | B2 | 0x4d7384 | — |
| block_3 | BlockNode | B3 | 0x4d73ac | — |
| block_4 | BlockNode | B4 | 0x4d739c | — |
| block_5 | BlockNode | B5 | 0x4d73a8 | — |
| stmt_0 | StmtNode | assignment | 0x4d734c | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 4) (ram, 0xa85560, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7370 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa85560, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4d7370 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d73a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d737c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7384 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d7384 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 2) (register, 0x4098, 2), (unique, 0x22f00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7384 | 6 |
| expr_13 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d738c | 7 |
| expr_15 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d738c | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4d738c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000026, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4d7394 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7394 | 11 |
| expr_23 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7398 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4d7398 | 13 |
| expr_27 | ExprNode | None (ram, 0x4d73ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d739c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 2) (register, 0x4098, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d73a0 | 15 |
| expr_31 | ExprNode | (unique, 0x9f00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d73a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000003a, 4), (unique, 0x10000036, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4d73a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d7384, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d73a4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x9f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d73a8 | 19 |
| expr_39 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d73ac | 20 |
| expr_41 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_42 | StmtNode | return | 0x4d73c0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d73c0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d73c0 | 23 |
| expr_47 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d73c0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (register, 0x4098, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d73c0 | 25 |
| expr_51 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_52 | StmtNode | return | 0x4d73c0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d734c | (unique, 0x10000036, 4) = copy((ram, 0xa85560, 4)) | (unique, 0x10000036, 4) | (ram, 0xa85560, 4) | inferred |
| 1 | 0x4d7370 | (unique, 0x31500, 1) = int_notequal((ram, 0xa85560, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa85560, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4d7370 | if ((unique, 0x31500, 1)) goto (ram, 0x4d73a8, 1) |  | (ram, 0x4d73a8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4d737c | (register, 0x4098, 2) = copy((const, 0x0, 2)) | (register, 0x4098, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x4d7384 | (register, 0x4040, 8) = int_sext((register, 0x4098, 2)) | (register, 0x4040, 8) | (register, 0x4098, 2) | inferred |
| 5 | 0x4d7384 | (register, 0x4098, 2) = phi((register, 0x4098, 2), (unique, 0x22f00, 2)) | (register, 0x4098, 2) | (register, 0x4098, 2), (unique, 0x22f00, 2) | inferred |
| 6 | 0x4d7384 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 7 | 0x4d738c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 8 | 0x4d738c | (unique, 0x10000026, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 9 | 0x4d738c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x10000026, 8), (const, 0x48, 8) | inferred |
| 10 | 0x4d7394 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4d7394 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x38, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x38, 4) | inferred |
| 12 | 0x4d7398 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4d7398 | if ((unique, 0x31500, 1)) goto (ram, 0x4d73ac, 1) |  | (ram, 0x4d73ac, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4d739c | (unique, 0x22f00, 2) = (register, 0x4098, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4098, 2), (const, 0x1, 2) | exact |
| 15 | 0x4d73a0 | (unique, 0x9f00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x9f00, 4) | (unique, 0x22f00, 2) | inferred |
| 16 | 0x4d73a4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000003a, 4), (unique, 0x10000036, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000003a, 4), (unique, 0x10000036, 4) | inferred |
| 17 | 0x4d73a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d7384, 1) |  | (ram, 0x4d7384, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x4d73a4 | (unique, 0x1000003a, 4) = cast((unique, 0x9f00, 4)) | (unique, 0x1000003a, 4) | (unique, 0x9f00, 4) | inferred |
| 19 | 0x4d73a8 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 20 | 0x4d73ac | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 21 | 0x4d73c0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 22 | 0x4d73c0 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 23 | 0x4d73c0 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 24 | 0x4d73c0 | (register, 0x4000, 2) = copy((register, 0x4098, 2)) | (register, 0x4000, 2) | (register, 0x4098, 2) | inferred |
| 25 | 0x4d73c0 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 26 | 0x4d73c0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d734c\n0x4d7370"]
    BB1["Block 1\n0x4d7374\n0x4d7380"]
    BB2["Block 2\n0x4d7384\n0x4d7398"]
    BB3["Block 3\n0x4d73ac\n0x4d73c0"]
    BB4["Block 4\n0x4d739c\n0x4d73a4"]
    BB5["Block 5\n0x4d73a8\n0x4d73c0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d734c | 0x4d7370 | 0 | 2 |
| 1 | 0x4d7374 | 0x4d7380 | 1 | 1 |
| 2 | 0x4d7384 | 0x4d7398 | 2 | 2 |
| 3 | 0x4d73ac | 0x4d73c0 | 1 | 0 |
| 4 | 0x4d739c | 0x4d73a4 | 1 | 2 |
| 5 | 0x4d73a8 | 0x4d73c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4d734c\n0x4d7373"]
    BB1["Block 1\n0x4d7374\n0x4d7383"]
    BB2["Block 2\n0x4d7384\n0x4d739b"]
    BB3["Block 3\n0x4d739c\n0x4d73a7"]
    BB4["Block 4\n0x4d73a8\n0x4d73ab"]
    BB5["Block 5\n0x4d73ac\n0x4d73c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d734c | 0x4d7373 | 10 |
| 1 | 0x4d7374 | 0x4d7383 | 4 |
| 2 | 0x4d7384 | 0x4d739b | 6 |
| 3 | 0x4d739c | 0x4d73a7 | 3 |
| 4 | 0x4d73a8 | 0x4d73ab | 1 |
| 5 | 0x4d73ac | 0x4d73c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindGarageIndex["FindGarageIndex"]
    FindGarageIndex_caller["FindGarageIndex"]
    FindGarageIndex_caller --> FindGarageIndex
    strcasecmp_callee["strcasecmp"]
    FindGarageIndex -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindGarageIndex` | `CGarages` | `0x330140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d7394` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949150` | — | — | DATA | No | Yes |
| `0x33014c` | CGarages::FindGarageIndex | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871f40` | — | — | INDIRECTION | No | Yes |
| `0x8b5d50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGarages::FindGarageIndex | CGarages | WRITE | Yes | Yes |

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

