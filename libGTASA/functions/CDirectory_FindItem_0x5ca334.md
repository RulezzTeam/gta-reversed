# Function: `FindItem`

> **Qualified Name:** `CDirectory::FindItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca334` |
| **Signature** | `bool FindItem(CDirectory * this, char * pFilename, uint32 * posn, uint32 * size)` |
| **Return Type** | `bool` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5ca334` .. `0x5ca3c7` |

## Function Metadata

**Comment:**

Directory.cpp:155
DWARF DIE: 9a37f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindItem(CDirectory * this, char * pFilename, uint32 * posn, uint32 * size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca334
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: bool FindItem(CDirectory * this, char * pFilename, uint32 * posn, uint32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 * TYPE: char * | char
 * TYPE: uint32 * | uint32
 * TYPE: int | int
 * TYPE: long | long
 */

/* Directory.cpp:155
   DWARF DIE: 9a37f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindItem(CDirectory * this, char * pFilename, uint32 * posn,
   uint32 * size) */

bool __thiscall CDirectory::FindItem(CDirectory *this,char *pFilename,uint32 *posn,uint32 *size)

{
  int iVar1;
  int iVar2;
  char *__s1;
  long lVar3;
  
                    /* Unresolved local var: DirectoryInfo * pDirInfo@[???] */
                    /* Begin: inline DirectoryInfo * FindItem(CDirectory * this, char * pFilename)
                       Unresolved local var: int32 i@[???] */
  iVar1 = this->m_number;
  if (0 < iVar1) {
    lVar3 = 0;
    __s1 = this->m_pDirInfo->name;
    do {
      iVar2 = strcasecmp(__s1,pFilename);
      if (iVar2 == 0) {
        if (__s1 == &DAT_00000008) {
          return false;
        }
        *size = (uint)*(ushort *)(__s1 + -4);
        *posn = ((DirectoryInfo *)(__s1 + -8))->posn;
        return true;
      }
      lVar3 = lVar3 + 1;
      __s1 = __s1 + 0x20;
    } while (lVar3 < iVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca348` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ca348` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5ca348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca35c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x5ca35c` | **CBRANCH** | `` | `(ram, 0x5ca3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ca360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 6 | `0x5ca360` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ca364` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5ca368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ca36c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5ca36c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5ca374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x5ca378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x5ca378` | **CBRANCH** | `` | `(ram, 0x5ca390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5ca37c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x5ca384` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5ca388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 17 | `0x5ca388` | **CBRANCH** | `` | `(ram, 0x5ca36c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5ca390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x1000001e, 8)` | Integer equality comparison (==) |
| 19 | `0x5ca390` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ca394` | **CBRANCH** | `` | `(ram, 0x5ca3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5ca398` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5ca398` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 23 | `0x5ca398` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x5ca3a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 25 | `0x5ca3a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5ca3a4` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5ca3a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 28 | `0x5ca3a4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ca3a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 30 | `0x5ca3a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 31 | `0x5ca3c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5ca3c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x5ca3c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5ca3c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x5ca3c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x5ca3c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 293 | 294 | 1 |
| pFilename | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| size | (register, 0x4018, 8) | ? | — | 136 | 136 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 141 | 141 | 0 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 32 | 47 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 62 | 63 | 1 |
| __s1 | (unique, 0x23700, 8) | ? | — | 235 | 296 | 61 |
| __s1 | (unique, 0x23700, 8) | ? | — | 84 | 235 | 151 |
| __s1 | (register, 0x40a8, 8) | ? | — | 62 | 235 | 173 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 68 | 241 | 173 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 68 | 241 | 173 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 51 | 241 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| pFilename | char * | 1 |
| size | uint32 * | 1 |
| posn | uint32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x40a8, 8) | 0x5ca36c | CALL@0x5ca374, INT_EQUAL@0x5ca390, PTRADD@0x5ca398, PTRADD@0x5ca3a4, PTRADD@0x5ca384 |
| lVar3 | (register, 0x40c0, 8) | 0x5ca36c | INT_ADD@0x5ca37c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca334 | — |
| block_1 | BlockNode | B1 | 0x5ca360 | — |
| block_2 | BlockNode | B2 | 0x5ca36c | — |
| block_3 | BlockNode | B3 | 0x5ca390 | — |
| block_4 | BlockNode | B4 | 0x5ca398 | — |
| block_5 | BlockNode | B5 | 0x5ca3b0 | — |
| block_6 | BlockNode | B6 | 0x5ca37c | — |
| block_7 | BlockNode | B7 | 0x5ca3b0 | — |
| stmt_0 | StmtNode | load | 0x5ca348 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca348 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca348 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca35c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5ca35c | 4 |
| expr_9 | ExprNode | None (ram, 0x5ca3b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ca360 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca360 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca364 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca368 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca36c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca36c | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5ca374 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca378 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5ca378 | 13 |
| expr_27 | ExprNode | None (ram, 0x5ca390, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca37c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca384 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca388 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5ca388 | 17 |
| expr_35 | ExprNode | None (ram, 0x5ca36c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca390 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca390 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5ca394 | 20 |
| expr_41 | ExprNode | None (ram, 0x5ca3b0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca398 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_44 | StmtNode | load | 0x5ca398 | 22 |
| expr_45 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca398 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5ca3a0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca3a0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca3a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_54 | StmtNode | load | 0x5ca3a4 | 27 |
| expr_55 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca3a4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ca3a4 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000050, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5ca3a8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49100, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5ca3c4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca3c4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ca3c4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | return | 0x5ca3c4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca3c4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x5ca3c4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca348 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ca348 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x5ca348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x5ca35c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x5ca35c | if ((unique, 0x2400, 1)) goto (ram, 0x5ca3b0, 1) |  | (ram, 0x5ca3b0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5ca360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 6 | 0x5ca360 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ca364 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5ca368 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5ca36c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5ca36c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5ca374 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5ca378 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5ca378 | if ((unique, 0x31500, 1)) goto (ram, 0x5ca390, 1) |  | (ram, 0x5ca390, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5ca37c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 15 | 0x5ca384 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5ca388 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 17 | 0x5ca388 | if ((unique, 0x2400, 1)) goto (ram, 0x5ca36c, 1) |  | (ram, 0x5ca36c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x5ca390 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (unique, 0x1000001e, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x1000001e, 8) | inferred |
| 19 | 0x5ca390 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5ca394 | if ((register, 0x108, 1)) goto (ram, 0x5ca3b0, 1) |  | (ram, 0x5ca3b0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5ca398 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5ca398 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 23 | 0x5ca398 | (unique, 0x10000048, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000048, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x5ca3a0 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 25 | 0x5ca3a0 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 26 | 0x5ca3a4 | (unique, 0x10000050, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5ca3a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 28 | 0x5ca3a4 | (unique, 0x1000003f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5ca3a4 | (unique, 0xcb00, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000050, 8) | inferred |
| 30 | 0x5ca3a8 | *((register, 0x4010, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49100, 4) | exact |
| 31 | 0x5ca3c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5ca3c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x5ca3c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5ca3c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x5ca3c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x5ca3c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca334\n0x5ca35c"]
    BB1["Block 1\n0x5ca360\n0x5ca368"]
    BB2["Block 2\n0x5ca36c\n0x5ca378"]
    BB3["Block 3\n0x5ca390\n0x5ca394"]
    BB4["Block 4\n0x5ca398\n0x5ca3c4"]
    BB5["Block 5\n0x5ca3b0\n0x5ca3c4"]
    BB6["Block 6\n0x5ca37c\n0x5ca388"]
    BB7["Block 7\n0x5ca3b0\n0x5ca3c4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca334 | 0x5ca35c | 0 | 2 |
| 1 | 0x5ca360 | 0x5ca368 | 1 | 1 |
| 2 | 0x5ca36c | 0x5ca378 | 2 | 2 |
| 3 | 0x5ca390 | 0x5ca394 | 1 | 2 |
| 4 | 0x5ca398 | 0x5ca3c4 | 1 | 0 |
| 5 | 0x5ca3b0 | 0x5ca3c4 | 1 | 0 |
| 6 | 0x5ca37c | 0x5ca388 | 1 | 2 |
| 7 | 0x5ca3b0 | 0x5ca3c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca334\n0x5ca35f"]
    BB1["Block 1\n0x5ca360\n0x5ca36b"]
    BB2["Block 2\n0x5ca36c\n0x5ca37b"]
    BB3["Block 3\n0x5ca37c\n0x5ca38b"]
    BB4["Block 4\n0x5ca38c\n0x5ca38f"]
    BB5["Block 5\n0x5ca390\n0x5ca397"]
    BB6["Block 6\n0x5ca398\n0x5ca3af"]
    BB7["Block 7\n0x5ca3b0\n0x5ca3b3"]
    BB8["Block 8\n0x5ca3b4\n0x5ca3c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca334 | 0x5ca35f | 11 |
| 1 | 0x5ca360 | 0x5ca36b | 3 |
| 2 | 0x5ca36c | 0x5ca37b | 4 |
| 3 | 0x5ca37c | 0x5ca38b | 4 |
| 4 | 0x5ca38c | 0x5ca38f | 1 |
| 5 | 0x5ca390 | 0x5ca397 | 2 |
| 6 | 0x5ca398 | 0x5ca3af | 6 |
| 7 | 0x5ca3b0 | 0x5ca3b3 | 1 |
| 8 | 0x5ca3b4 | 0x5ca3c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |
| parameter | pFilename | char * |
| parameter | size | uint32 * |
| parameter | posn | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindItem["FindItem"]
    FindItem_caller["FindItem"]
    FindItem_caller --> FindItem
    strcasecmp_callee["strcasecmp"]
    FindItem -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindItem` | `CDirectory` | `0x3231d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5ca374` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942998` | — | — | DATA | No | Yes |
| `0x3231dc` | CDirectory::FindItem | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x878218` | — | — | INDIRECTION | No | Yes |
| `0x8ce8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDirectory::FindItem | CDirectory | WRITE | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

