# Function: `SortEntries`

> **Qualified Name:** `ZIPFile::SortEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426124` |
| **Signature** | `void SortEntries(ZIPFile * this)` |
| **Return Type** | `void` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x426124` .. `0x4261b7` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:55
DWARF DIE: 24358d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SortEntries(ZIPFile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426124
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: void SortEntries(ZIPFile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ZIPFile * | ZIPFile
 */

/* LIBZipFile.cpp:55
   DWARF DIE: 24358d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SortEntries(ZIPFile * this) */

void __thiscall ZIPFile::SortEntries(ZIPFile *this)

{
  uint uVar1;
  int iVar2;
  char *__s1;
  ZipEntry *__base;
  char *__s2;
  char **ppcVar3;
  uint uVar4;
  
                    /* Unresolved local var: bool notSorted@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->entries).numEntries;
  if (1 < uVar1) {
    __base = (this->entries).dataPtr;
    uVar4 = 1;
    ppcVar3 = &__base[1].filename;
    __s1 = __base->filename;
    do {
                    /* Begin: inline int EntryCompare(void * e1, void * e2) */
      __s2 = *ppcVar3;
      iVar2 = strcasecmp(__s1,__s2);
      if (0 < iVar2) {
        qsort(__base,(ulong)uVar1,0x10,EntryCompare);
        return;
      }
      uVar4 = uVar4 + 1;
      ppcVar3 = ppcVar3 + 2;
      __s1 = __s2;
    } while (uVar4 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x426138` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x426138` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x426138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42613c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x426140` | **CBRANCH** | `` | `(ram, 0x42617c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x426144` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x426144` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x426144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x426148` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x42614c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x42614c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x426150` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x426150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x426150` | **COPY** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x426154` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 16 | `0x426154` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x426154` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x426154` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x42615c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 20 | `0x426164` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 21 | `0x426164` | **CBRANCH** | `` | `(ram, 0x426190, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x426168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x42616c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x426170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x426178` | **CBRANCH** | `` | `(ram, 0x426154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x426178` | **COPY** | `(unique, 0x10000077, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 27 | `0x42618c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4261b4` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x40a0, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 29 | `0x4261b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x4261b4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x426118, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __base | (register, 0x40a0, 8) | ? | — | 44 | 296 | 252 |
| __s1 | (unique, 0x1000006f, 8) | ? | — | 221 | 301 | 80 |
| __s1 | (unique, 0x10000077, 8) | ? | — | 221 | 302 | 81 |
| __s1 | (register, 0x4000, 8) | ? | — | 59 | 221 | 162 |
| iVar2 | (register, 0x4000, 4) | ? | — | 59 | 70 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 79 | 50 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 75 | 259 | 184 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 75 | 259 | 184 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 259 | 260 | 1 |
| ppcVar3 | (unique, 0x23700, 8) | ? | — | 244 | 297 | 53 |
| ppcVar3 | (unique, 0x23700, 8) | ? | — | 244 | 298 | 54 |
| ppcVar3 | (register, 0x40b0, 8) | ? | — | 56 | 298 | 242 |
| __s2 | (register, 0x40a8, 8) | ? | — | 56 | 302 | 246 |
| this | (register, 0x4000, 8) | ? | — | 291 | 293 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x4000, 8) | 0x426154 | CALL@0x42615c |
| uVar4 | (register, 0x40b8, 4) | 0x426154 | INT_ADD@0x426168 |
| ppcVar3 | (register, 0x40b0, 8) | 0x426154 | LOAD@0x426154, PTRADD@0x426170 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426124 | — |
| block_1 | BlockNode | B1 | 0x426144 | — |
| block_2 | BlockNode | B2 | 0x426154 | — |
| block_3 | BlockNode | B3 | 0x426190 | — |
| block_4 | BlockNode | B4 | 0x426168 | — |
| block_5 | BlockNode | B5 | 0x42617c | — |
| stmt_0 | StmtNode | load | 0x426138 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x426138 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x426138 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426138 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42613c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x426140 | 5 |
| expr_11 | ExprNode | None (ram, 0x42617c, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | load | 0x426144 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x426144 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x426144 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x426148 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | load | 0x42614c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42614c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x426150 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x426150 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x426150 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x426154 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x426154 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x426154 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x426154 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | call | 0x42615c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x426164 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x426164 | 21 |
| expr_43 | ExprNode | None (ram, 0x426190, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x426168 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42616c | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x426170 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x426178 | 25 |
| expr_51 | ExprNode | None (ram, 0x426154, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x426178 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x42618c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4261b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x327280, 8), (register, 0x40a0, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_58 | StmtNode | return | 0x4261b4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4261b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x426118, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x426138 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x426138 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x426138 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0x4, 8) | inferred |
| 4 | 0x42613c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x426140 | if ((register, 0x105, 1)) goto (ram, 0x42617c, 1) |  | (ram, 0x42617c, 1), (register, 0x105, 1) | inferred |
| 6 | 0x426144 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x426144 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x426144 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x426148 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x42614c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x42614c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x426150 | (unique, 0x10000047, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000047, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x426150 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 14 | 0x426150 | (unique, 0x1000006f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x426154 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 16 | 0x426154 | (register, 0x4000, 8) = phi((unique, 0x1000006f, 8), (unique, 0x10000077, 8)) | (register, 0x4000, 8) | (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | inferred |
| 17 | 0x426154 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x426154 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x42615c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 20 | 0x426164 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x426164 | if ((unique, 0x2200, 1)) goto (ram, 0x426190, 1) |  | (ram, 0x426190, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x426168 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 23 | 0x42616c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x426170 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x426178 | if ((register, 0x105, 1)) goto (ram, 0x426154, 1) |  | (ram, 0x426154, 1), (register, 0x105, 1) | inferred |
| 26 | 0x426178 | (unique, 0x10000077, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000077, 8) | (register, 0x40a8, 8) | inferred |
| 27 | 0x42618c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4261b4 | (ram, 0x327280, 8)((register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x10, 8), (unique, 0x10000017, 8)) |  | (ram, 0x327280, 8), (register, 0x40a0, 8), (register, 0x4098, 8), (... | inferred |
| 29 | 0x4261b4 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x4261b4 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x426118, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x426118, 8) | inferred |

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
    BB0["Block 0\n0x426124\n0x426140"]
    BB1["Block 1\n0x426144\n0x426150"]
    BB2["Block 2\n0x426154\n0x426164"]
    BB3["Block 3\n0x426190\n0x4261b4"]
    BB4["Block 4\n0x426168\n0x426178"]
    BB5["Block 5\n0x42617c\n0x42618c"]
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
| 0 | 0x426124 | 0x426140 | 0 | 2 |
| 1 | 0x426144 | 0x426150 | 1 | 1 |
| 2 | 0x426154 | 0x426164 | 2 | 2 |
| 3 | 0x426190 | 0x4261b4 | 1 | 0 |
| 4 | 0x426168 | 0x426178 | 1 | 2 |
| 5 | 0x42617c | 0x42618c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x426124\n0x426143"]
    BB1["Block 1\n0x426144\n0x426153"]
    BB2["Block 2\n0x426154\n0x426167"]
    BB3["Block 3\n0x426168\n0x42617b"]
    BB4["Block 4\n0x42617c\n0x42618f"]
    BB5["Block 5\n0x426190\n0x4261b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426124 | 0x426143 | 8 |
| 1 | 0x426144 | 0x426153 | 4 |
| 2 | 0x426154 | 0x426167 | 5 |
| 3 | 0x426168 | 0x42617b | 5 |
| 4 | 0x42617c | 0x42618f | 5 |
| 5 | 0x426190 | 0x4261b7 | 10 |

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
| parameter | this | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortEntries["SortEntries"]
    strcasecmp_callee["strcasecmp"]
    SortEntries -->|"call"| strcasecmp_callee
    qsort_callee["qsort"]
    SortEntries -->|"call"| qsort_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x42615c` | No | Yes | strcasecmp |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x4261b4` | No | Yes | qsort |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6c0` | — | — | INDIRECTION | No | Yes |
| `0x8a2c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ZIPFile::SortEntries | ZIPFile | WRITE | Yes | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
