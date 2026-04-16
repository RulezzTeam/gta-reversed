# Function: `FindItem`

> **Qualified Name:** `CDirectory::FindItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca3c8` |
| **Signature** | `bool FindItem(CDirectory * this, uint32 key, uint32 * posn, uint32 * size)` |
| **Return Type** | `bool` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x5ca3c8` .. `0x5ca467` |

## Function Metadata

**Comment:**

Directory.cpp:172
DWARF DIE: 9a3876
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindItem(CDirectory * this, uint32 key, uint32 * posn, uint32 * size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca3c8
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: bool FindItem(CDirectory * this, uint32 key, uint32 * posn, uint32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CDirectory * | CDirectory
 * TYPE: long | long
 * TYPE: uint32 * | uint32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Directory.cpp:172
   DWARF DIE: 9a3876
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindItem(CDirectory * this, uint32 key, uint32 * posn, uint32 *
   size) */

bool __thiscall CDirectory::FindItem(CDirectory *this,uint32 key,uint32 *posn,uint32 *size)

{
  uint32 uVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: int32 i@[???] */
  if (0 < this->m_number) {
    lVar2 = 0;
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint32 key2@[???] */
      uVar1 = CKeyGen::GetUppercaseKey(this->m_pDirInfo->name + lVar2);
      if (uVar1 == key) {
        *size = (uint)*(ushort *)(this->m_pDirInfo->name + lVar2 + -4);
        *posn = *(uint32 *)(this->m_pDirInfo->name + lVar2 + -8);
        return true;
      }
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x20;
    } while (lVar3 < this->m_number);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ca3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ca3f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x5ca3f4` | **CBRANCH** | `` | `(ram, 0x5ca42c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ca3f8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5ca3fc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5ca400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 7 | `0x5ca400` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5ca400` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ca400` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ca408` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ca408` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000052, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5ca40c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x5ca410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x5ca414` | **CBRANCH** | `` | `(ram, 0x5ca434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5ca418` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5ca418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5ca418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ca41c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x5ca420` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 20 | `0x5ca428` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x5ca428` | **CBRANCH** | `` | `(ram, 0x5ca400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5ca434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 23 | `0x5ca434` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ca440` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 25 | `0x5ca440` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 26 | `0x5ca440` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ca440` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000072, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5ca440` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x5ca444` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 30 | `0x5ca444` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5ca448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 32 | `0x5ca448` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ca44c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 34 | `0x5ca44c` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 35 | `0x5ca44c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ca44c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008a, 8), (unique, 0x10000082, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5ca44c` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 38 | `0x5ca450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 39 | `0x5ca464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5ca464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x5ca464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x5ca464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 337 | 341 | 4 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 279 | 186 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 93 | 350 | 257 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 50 | 279 | 229 |
| posn | (register, 0x4010, 8) | ? | — | 162 | 162 | 0 |
| key | (register, 0x4008, 4) | ? | — | 74 | 74 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 86 | 282 | 196 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 86 | 282 | 196 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 51 | 282 | 231 |
| size | (register, 0x4018, 8) | ? | — | 152 | 152 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 74 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| posn | uint32 * | 1 |
| key | typedef uint32 dword | 1 |
| size | uint32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b8, 8) | 0x5ca400 | PTRADD@0x5ca408, INT_ADD@0x5ca440, INT_ADD@0x5ca44c, INT_ADD@0x5ca420 |
| lVar3 | (register, 0x40c0, 8) | 0x5ca400 | INT_ADD@0x5ca41c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca3c8 | — |
| block_1 | BlockNode | B1 | 0x5ca3f8 | — |
| block_2 | BlockNode | B2 | 0x5ca400 | — |
| block_3 | BlockNode | B3 | 0x5ca434 | — |
| block_4 | BlockNode | B4 | 0x5ca418 | — |
| block_5 | BlockNode | B5 | 0x5ca42c | — |
| stmt_0 | StmtNode | load | 0x5ca3e0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca3e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca3f4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5ca3f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ca42c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca3f8 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca3fc | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5ca400 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca400 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca400 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca408 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca408 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000052, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_24 | StmtNode | call | 0x5ca40c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca410 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5ca414 | 14 |
| expr_29 | ExprNode | None (ram, 0x5ca434, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5ca418 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca418 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca418 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca41c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca420 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca428 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5ca428 | 21 |
| expr_43 | ExprNode | None (ram, 0x5ca400, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5ca434 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca434 | 23 |
| expr_47 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5ca440 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca440 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca440 | 26 |
| expr_53 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca440 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000072, 8), (unique, 0x1000006a, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca440 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5ca444 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ca444 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | load | 0x5ca448 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca448 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5ca44c | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ca44c | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca44c | 35 |
| expr_71 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ca44c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008a, 8), (unique, 0x10000082, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x5ca44c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5ca450 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | return | 0x5ca464 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ca464 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ca464 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x5ca464 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ca3e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5ca3f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x5ca3f4 | if ((unique, 0x2400, 1)) goto (ram, 0x5ca42c, 1) |  | (ram, 0x5ca42c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x5ca3f8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5ca3fc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5ca400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 7 | 0x5ca400 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x5ca400 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5ca400 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ca408 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5ca408 | (unique, 0x23700, 8) = ptradd((unique, 0x10000052, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000052, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x5ca40c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x5ca410 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x5ca414 | if ((register, 0x108, 1)) goto (ram, 0x5ca434, 1) |  | (ram, 0x5ca434, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5ca418 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5ca418 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x5ca418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5ca41c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 19 | 0x5ca420 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 20 | 0x5ca428 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x5ca428 | if ((unique, 0x2400, 1)) goto (ram, 0x5ca400, 1) |  | (ram, 0x5ca400, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x5ca434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 23 | 0x5ca434 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5ca440 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 25 | 0x5ca440 | (unique, 0x1000006a, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000006a, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 26 | 0x5ca440 | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5ca440 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000072, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000072, 8), (unique, 0x1000006a, 8), (const, 0x1, 8) | inferred |
| 28 | 0x5ca440 | (unique, 0x1000009a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x5ca444 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 30 | 0x5ca444 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 31 | 0x5ca448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 32 | 0x5ca448 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5ca44c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 34 | 0x5ca44c | (unique, 0x10000082, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000082, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 35 | 0x5ca44c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5ca44c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008a, 8), (unique, 0x10000082, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008a, 8), (unique, 0x10000082, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5ca44c | (unique, 0x100000a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a2, 8) | (unique, 0xe300, 8) | inferred |
| 38 | 0x5ca450 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 39 | 0x5ca464 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5ca464 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x5ca464 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x5ca464 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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
    BB0["Block 0\n0x5ca3c8\n0x5ca3f4"]
    BB1["Block 1\n0x5ca3f8\n0x5ca3fc"]
    BB2["Block 2\n0x5ca400\n0x5ca414"]
    BB3["Block 3\n0x5ca434\n0x5ca464"]
    BB4["Block 4\n0x5ca418\n0x5ca428"]
    BB5["Block 5\n0x5ca42c\n0x5ca464"]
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
| 0 | 0x5ca3c8 | 0x5ca3f4 | 0 | 2 |
| 1 | 0x5ca3f8 | 0x5ca3fc | 1 | 1 |
| 2 | 0x5ca400 | 0x5ca414 | 2 | 2 |
| 3 | 0x5ca434 | 0x5ca464 | 1 | 0 |
| 4 | 0x5ca418 | 0x5ca428 | 1 | 2 |
| 5 | 0x5ca42c | 0x5ca464 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca3c8\n0x5ca3f7"]
    BB1["Block 1\n0x5ca3f8\n0x5ca3ff"]
    BB2["Block 2\n0x5ca400\n0x5ca417"]
    BB3["Block 3\n0x5ca418\n0x5ca42b"]
    BB4["Block 4\n0x5ca42c\n0x5ca433"]
    BB5["Block 5\n0x5ca434\n0x5ca453"]
    BB6["Block 6\n0x5ca454\n0x5ca467"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca3c8 | 0x5ca3f7 | 12 |
| 1 | 0x5ca3f8 | 0x5ca3ff | 2 |
| 2 | 0x5ca400 | 0x5ca417 | 6 |
| 3 | 0x5ca418 | 0x5ca42b | 5 |
| 4 | 0x5ca42c | 0x5ca433 | 2 |
| 5 | 0x5ca434 | 0x5ca453 | 8 |
| 6 | 0x5ca454 | 0x5ca467 | 5 |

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
| parameter | this | CDirectory * |
| parameter | posn | uint32 * |
| parameter | key | typedef uint32 dword |
| parameter | size | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindItem["FindItem"]
    FindItem_caller["FindItem"]
    FindItem_caller --> FindItem
    GetUppercaseKey_callee["GetUppercaseKey"]
    FindItem -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindItem` | `CDirectory` | `0x3260f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5ca40c` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944128` | — | — | DATA | No | Yes |
| `0x3260fc` | CDirectory::FindItem | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x878220` | — | — | INDIRECTION | No | Yes |
| `0x8ce900` | — | — | DATA | No | Yes |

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

