# Function: `ThisPedShouldBeKilledForFrenzy`

> **Qualified Name:** `CDarkel::ThisPedShouldBeKilledForFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9450` |
| **Signature** | `bool ThisPedShouldBeKilledForFrenzy(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4c9450` .. `0x4c94e3` |

## Function Metadata

**Comment:**

darkel.cpp:649
DWARF DIE: 538f70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9450
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool ThisPedShouldBeKilledForFrenzy(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:649
   DWARF DIE: 538f70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CDarkel::ThisPedShouldBeKilledForFrenzy(CPed *pPed)

{
  short sVar1;
  
  if ((Status == 4) || (Status == 1)) {
    if (ModelToKill != -1) {
      sVar1 = (pPed->super_CPhysical).super_CEntity.m_nModelIndex;
      if ((((ModelToKill != sVar1) && (ModelToKill2 != sVar1)) && (ModelToKill3 != sVar1)) &&
         (ModelToKill4 != sVar1)) {
        return false;
      }
    }
    if (1 < (uint)pPed->m_nPedType) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c945c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1 | `0x4c9460` | **CBRANCH** | `` | `(ram, 0x4c946c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c9464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3 | `0x4c9468` | **CBRANCH** | `` | `(ram, 0x4c94d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c9478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4c947c` | **CBRANCH** | `` | `(ram, 0x4c94c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c9480` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x4c9480` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c9480` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c9480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000039, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c9484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c9484` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4c9488` | **CBRANCH** | `` | `(ram, 0x4c94c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c9498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8128c, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4c949c` | **CBRANCH** | `` | `(ram, 0x4c94c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c94ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81290, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4c94ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4c94b0` | **CBRANCH** | `` | `(ram, 0x4c94c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c94c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81294, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4c94c4` | **CBRANCH** | `` | `(ram, 0x4c94d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c94c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4c94c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c94d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x10000051, 4)` | Unsigned integer less-than (<) |
| 23 | `0x4c94d0` | **CBRANCH** | `` | `(ram, 0x4c94dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c94d0` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 25 | `0x4c94d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x4c94d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c94d8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 28 | `0x4c94d8` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c94d8` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c94d8` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 31 | `0x4c94d8` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c94d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x4c94d8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 34 | `0x4c94d8` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c94d8` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c94d8` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c94d8` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 38 | `0x4c94d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x4c94e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x4c94e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x4c94e0` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 42 | `0x4c94e0` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c94e0` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 44 | `0x4c94e0` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 45 | `0x4c94e0` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 47 | 195 | 148 |
| pPed | (register, 0x4000, 8) | ? | — | 257 | 259 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9450 | — |
| block_1 | BlockNode | B1 | 0x4c9464 | — |
| block_2 | BlockNode | B2 | 0x4c946c | — |
| block_3 | BlockNode | B3 | 0x4c9480 | — |
| block_4 | BlockNode | B4 | 0x4c948c | — |
| block_5 | BlockNode | B5 | 0x4c94a0 | — |
| block_6 | BlockNode | B6 | 0x4c94b4 | — |
| block_7 | BlockNode | B7 | 0x4c94d4 | — |
| block_8 | BlockNode | B8 | 0x4c94c8 | — |
| block_9 | BlockNode | B9 | 0x4c94dc | — |
| block_10 | BlockNode | B10 | 0x4c94d4 | — |
| stmt_0 | StmtNode | assignment | 0x4c945c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4c9460 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c946c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9464 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9468 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c94d4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9478 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4c947c | 5 |
| expr_11 | ExprNode | None (ram, 0x4c94c8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4c9480 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9480 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9480 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9480 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000039, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9484 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9484 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4c9488 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c94c8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9498 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xa8128c, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4c949c | 14 |
| expr_29 | ExprNode | None (ram, 0x4c94c8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c94ac | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xa81290, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c94ac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x4c94b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c94c8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c94c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa81294, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4c94c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c94d4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4c94c8 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c94c8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c94d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x10000051, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4c94d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c94dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c94d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000051, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x4c94d8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c94d8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c94d8 | 27 |
| expr_55 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c94d8 | 28 |
| expr_57 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c94d8 | 29 |
| expr_59 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c94d8 | 30 |
| expr_61 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c94d8 | 31 |
| expr_63 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c94d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c94d8 | 33 |
| expr_67 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c94d8 | 34 |
| expr_69 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c94d8 | 35 |
| expr_71 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c94d8 | 36 |
| expr_73 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c94d8 | 37 |
| expr_75 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_76 | StmtNode | return | 0x4c94d8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4c94e0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c94e0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c94e0 | 41 |
| expr_83 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c94e0 | 42 |
| expr_85 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c94e0 | 43 |
| expr_87 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c94e0 | 44 |
| expr_89 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c94e0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c945c | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 1 | 0x4c9460 | if ((register, 0x108, 1)) goto (ram, 0x4c946c, 1) |  | (ram, 0x4c946c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c9464 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 3 | 0x4c9468 | if ((register, 0x108, 1)) goto (ram, 0x4c94d4, 1) |  | (ram, 0x4c94d4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c9478 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4c947c | if ((register, 0x108, 1)) goto (ram, 0x4c94c8, 1) |  | (ram, 0x4c94c8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c9480 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x4c9480 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4c9480 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4c9480 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000039, 8), (const, 0x32, 8) | inferred |
| 10 | 0x4c9484 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x4c9484 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x4c9488 | if ((register, 0x108, 1)) goto (ram, 0x4c94c8, 1) |  | (ram, 0x4c94c8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4c9498 | (register, 0x108, 1) = int_notequal((ram, 0xa8128c, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa8128c, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x4c949c | if ((register, 0x108, 1)) goto (ram, 0x4c94c8, 1) |  | (ram, 0x4c94c8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c94ac | (register, 0x108, 1) = int_notequal((ram, 0xa81290, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81290, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x4c94ac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x4c94b0 | if ((register, 0x108, 1)) goto (ram, 0x4c94c8, 1) |  | (ram, 0x4c94c8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c94c0 | (register, 0x108, 1) = int_notequal((ram, 0xa81294, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81294, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x4c94c4 | if ((register, 0x108, 1)) goto (ram, 0x4c94d4, 1) |  | (ram, 0x4c94d4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c94c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4c94c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 22 | 0x4c94d0 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x10000051, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x10000051, 4) | inferred |
| 23 | 0x4c94d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c94dc, 1) |  | (ram, 0x4c94dc, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x4c94d0 | (unique, 0x10000051, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000051, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x4c94d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x4c94d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4c94d8 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 28 | 0x4c94d8 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 29 | 0x4c94d8 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 30 | 0x4c94d8 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 31 | 0x4c94d8 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 32 | 0x4c94d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x4c94d8 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 34 | 0x4c94d8 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 35 | 0x4c94d8 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 36 | 0x4c94d8 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 37 | 0x4c94d8 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 38 | 0x4c94d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x4c94e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x4c94e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x4c94e0 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 42 | 0x4c94e0 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 43 | 0x4c94e0 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 44 | 0x4c94e0 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 45 | 0x4c94e0 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9450\n0x4c9460"]
    BB1["Block 1\n0x4c9464\n0x4c9468"]
    BB2["Block 2\n0x4c946c\n0x4c947c"]
    BB3["Block 3\n0x4c9480\n0x4c9488"]
    BB4["Block 4\n0x4c948c\n0x4c949c"]
    BB5["Block 5\n0x4c94a0\n0x4c94b0"]
    BB6["Block 6\n0x4c94b4\n0x4c94c4"]
    BB7["Block 7\n0x4c94d4\n0x4c94d8"]
    BB8["Block 8\n0x4c94c8\n0x4c94d0"]
    BB9["Block 9\n0x4c94dc\n0x4c94e0"]
    BB10["Block 10\n0x4c94d4\n0x4c94d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9450 | 0x4c9460 | 0 | 2 |
| 1 | 0x4c9464 | 0x4c9468 | 1 | 2 |
| 2 | 0x4c946c | 0x4c947c | 2 | 2 |
| 3 | 0x4c9480 | 0x4c9488 | 1 | 2 |
| 4 | 0x4c948c | 0x4c949c | 1 | 2 |
| 5 | 0x4c94a0 | 0x4c94b0 | 1 | 2 |
| 6 | 0x4c94b4 | 0x4c94c4 | 1 | 2 |
| 7 | 0x4c94d4 | 0x4c94d8 | 1 | 0 |
| 8 | 0x4c94c8 | 0x4c94d0 | 5 | 2 |
| 9 | 0x4c94dc | 0x4c94e0 | 1 | 0 |
| 10 | 0x4c94d4 | 0x4c94d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9450\n0x4c9463"]
    BB1["Block 1\n0x4c9464\n0x4c946b"]
    BB2["Block 2\n0x4c946c\n0x4c947f"]
    BB3["Block 3\n0x4c9480\n0x4c948b"]
    BB4["Block 4\n0x4c948c\n0x4c949f"]
    BB5["Block 5\n0x4c94a0\n0x4c94b3"]
    BB6["Block 6\n0x4c94b4\n0x4c94c7"]
    BB7["Block 7\n0x4c94c8\n0x4c94d3"]
    BB8["Block 8\n0x4c94d4\n0x4c94db"]
    BB9["Block 9\n0x4c94dc\n0x4c94e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9450 | 0x4c9463 | 5 |
| 1 | 0x4c9464 | 0x4c946b | 2 |
| 2 | 0x4c946c | 0x4c947f | 5 |
| 3 | 0x4c9480 | 0x4c948b | 3 |
| 4 | 0x4c948c | 0x4c949f | 5 |
| 5 | 0x4c94a0 | 0x4c94b3 | 5 |
| 6 | 0x4c94b4 | 0x4c94c7 | 5 |
| 7 | 0x4c94c8 | 0x4c94d3 | 3 |
| 8 | 0x4c94d4 | 0x4c94db | 2 |
| 9 | 0x4c94dc | 0x4c94e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisPedShouldBeKilledForFrenzy["ThisPedShouldBeKilledForFrenzy"]
    ThisPedShouldBeKilledForFrenzy_caller["ThisPedShouldBeKilledForFrenzy"]
    ThisPedShouldBeKilledForFrenzy_caller --> ThisPedShouldBeKilledForFrenzy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ThisPedShouldBeKilledForFrenzy` | `CDarkel` | `0x32b550` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b58` | — | — | DATA | No | Yes |
| `0x32b55c` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b48` | — | — | INDIRECTION | No | Yes |
| `0x8b4b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

