# Function: `AddItem`

> **Qualified Name:** `CDirectory::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca134` |
| **Signature** | `void AddItem(CDirectory * this, DirectoryInfo * dirInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5ca134` .. `0x5ca173` |

## Function Metadata

**Comment:**

Directory.cpp:50
DWARF DIE: 9a3252
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddItem(CDirectory * this, DirectoryInfo * dirInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca134
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void AddItem(CDirectory * this, DirectoryInfo * dirInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: puts @ 0x32d8d0 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:50
   DWARF DIE: 9a3252
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddItem(CDirectory * this, DirectoryInfo * dirInfo) */

void __thiscall CDirectory::AddItem(CDirectory *this,DirectoryInfo *dirInfo)

{
  DirectoryInfo *pDVar1;
  int iVar2;
  uint32 uVar3;
  uint16 uVar4;
  uint16 uVar5;
  undefined8 uVar6;
  
  iVar2 = this->m_number;
  if (iVar2 < this->m_size) {
    this->m_number = iVar2 + 1;
    uVar6 = *(undefined8 *)(dirInfo->name + 8);
    pDVar1 = this->m_pDirInfo + iVar2;
    *(undefined8 *)(pDVar1->name + 0x10) = *(undefined8 *)(dirInfo->name + 0x10);
    *(undefined8 *)(pDVar1->name + 8) = uVar6;
    uVar3 = dirInfo->posn;
    uVar4 = dirInfo->size;
    uVar5 = dirInfo->realSize;
    *(undefined8 *)pDVar1->name = *(undefined8 *)dirInfo->name;
    pDVar1->posn = uVar3;
    pDVar1->size = uVar4;
    pDVar1->realSize = uVar5;
    return;
  }
  puts("Too many objects without modelinfo structures");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca134` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5ca134` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x5ca134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca134` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca138` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5ca140` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 6 | `0x5ca140` | **CBRANCH** | `` | `(ram, 0x5ca168, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5ca144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x5ca148` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 9 | `0x5ca148` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ca14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 11 | `0x5ca14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca150` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 13 | `0x5ca150` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 14 | `0x5ca150` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ca150` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5ca150` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ca150` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000066, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5ca150` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 19 | `0x5ca150` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 20 | `0x5ca154` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5ca158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 22 | `0x5ca158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 8)` | Store value to memory address |
| 23 | `0x5ca158` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ca158` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5ca158` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ca158` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x100000ae, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5ca158` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 28 | `0x5ca158` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 29 | `0x5ca15c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 30 | `0x5ca15c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ca15c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ca15c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ca15c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ca15c` | **LOAD** | `(unique, 0x100000de, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 35 | `0x5ca15c` | **LOAD** | `(unique, 0x100000e2, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 36 | `0x5ca15c` | **LOAD** | `(unique, 0x100000e4, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 37 | `0x5ca15c` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 38 | `0x5ca160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x5ca160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000de, 4)` | Store value to memory address |
| 40 | `0x5ca160` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ca160` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ca160` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ca160` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ca160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100000e2, 2)` | Store value to memory address |
| 45 | `0x5ca160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e4, 2)` | Store value to memory address |
| 46 | `0x5ca160` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 47 | `0x5ca164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x5ca170` | **CALL** | `` | `(ram, 0x32d8d0, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 49 | `0x5ca170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x5ca170` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x84ff30, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x5000, 8) | ? | — | 67 | 73 | 6 |
| uVar4 | (unique, 0x100000e2, 2) | ? | — | 140 | 145 | 5 |
| uVar5 | (unique, 0x100000e4, 2) | ? | — | 141 | 146 | 5 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 4 | 23 | 19 |
| uVar3 | (unique, 0x100000de, 4) | ? | — | 76 | 139 | 63 |
| dirInfo | (register, 0x4008, 8) | ? | — | 122 | 138 | 16 |
| this | (register, 0x4000, 8) | ? | — | 118 | 121 | 3 |
| pDVar1 | (unique, 0x24100, 8) | ? | — | 130 | 144 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirInfo | DirectoryInfo * | 1 |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca134 | — |
| block_1 | BlockNode | B1 | 0x5ca168 | — |
| block_2 | BlockNode | B2 | 0x5ca144 | — |
| stmt_0 | StmtNode | load | 0x5ca134 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5ca134 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca134 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca134 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca138 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca140 | 5 |
| expr_11 | ExprNode | (unique, 0x2200, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5ca140 | 6 |
| expr_13 | ExprNode | None (ram, 0x5ca168, 1), (unique, 0x2200, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca144 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5ca148 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca148 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5ca14c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca14c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5ca150 | 12 |
| expr_25 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5ca150 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca150 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca150 | 15 |
| expr_31 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000056, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca150 | 16 |
| expr_33 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca150 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000066, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca150 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000009, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca150 | 19 |
| expr_39 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc400, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca154 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | store | 0x5ca158 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5ca158 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca158 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca158 | 24 |
| expr_49 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000009e, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca158 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca158 | 26 |
| expr_53 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100000ae, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca158 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000019, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca158 | 28 |
| expr_57 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc400, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5ca15c | 29 |
| expr_59 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ca15c | 30 |
| expr_61 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ca15c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ca15c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ca15c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5ca15c | 34 |
| expr_69 | ExprNode | (unique, 0x100000de, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5ca15c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 2) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5ca15c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 2) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ca15c | 37 |
| expr_75 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000011, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5ca160 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5ca160 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000de, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ca160 | 40 |
| expr_81 | ExprNode | (unique, 0x10000021, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ca160 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ca160 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ca160 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x24100, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5ca160 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100000e2, 2) | — | — |
| stmt_90 | StmtNode | store | 0x5ca160 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e4, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ca160 | 46 |
| expr_93 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000021, 8) | — | — |
| stmt_94 | StmtNode | return | 0x5ca164 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5ca170 | 48 |
| expr_97 | ExprNode | None (ram, 0x32d8d0, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5ca170 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ca170 | 50 |
| expr_101 | ExprNode | (unique, 0x1000002e, 8) (const, 0x84ff30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca134 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5ca134 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x5ca134 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5ca134 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x5ca138 | (register, 0x4040, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4040, 8) | (unique, 0x48000, 4) | inferred |
| 5 | 0x5ca140 | (unique, 0x2200, 1) = int_sless((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x2200, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 6 | 0x5ca140 | if ((unique, 0x2200, 1)) goto (ram, 0x5ca168, 1) |  | (ram, 0x5ca168, 1), (unique, 0x2200, 1) | inferred |
| 7 | 0x5ca144 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 8 | 0x5ca148 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 9 | 0x5ca148 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ca14c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 11 | 0x5ca14c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x5ca150 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 13 | 0x5ca150 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 14 | 0x5ca150 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5ca150 | (unique, 0xc400, 8) = ptradd((unique, 0x10000056, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000056, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5ca150 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5ca150 | (unique, 0x10000009, 8) = ptradd((unique, 0x10000066, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000066, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5ca150 | (unique, 0x100000fe, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000009, 8) | inferred |
| 19 | 0x5ca150 | (unique, 0x10000106, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000106, 8) | (unique, 0xc400, 8) | inferred |
| 20 | 0x5ca154 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5ca158 | *((unique, 0x1000010e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5008, 8) | exact |
| 22 | 0x5ca158 | *((unique, 0x10000116, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x5000, 8) | exact |
| 23 | 0x5ca158 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5ca158 | (unique, 0xc400, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5ca158 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x100000ae, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5ca158 | (unique, 0x10000019, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000019, 8) | (unique, 0x100000ae, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5ca158 | (unique, 0x1000010e, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000019, 8) | inferred |
| 28 | 0x5ca158 | (unique, 0x10000116, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000116, 8) | (unique, 0xc400, 8) | inferred |
| 29 | 0x5ca15c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 30 | 0x5ca15c | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5ca15c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5ca15c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5ca15c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 34 | 0x5ca15c | (unique, 0x100000de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000de, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 35 | 0x5ca15c | (unique, 0x100000e2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e2, 2) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 36 | 0x5ca15c | (unique, 0x100000e4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e4, 2) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 37 | 0x5ca15c | (unique, 0x1000011e, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000011, 8) | inferred |
| 38 | 0x5ca160 | *((unique, 0x10000126, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (register, 0x5008, 8) | exact |
| 39 | 0x5ca160 | *((unique, 0x100000e6, 8)) = (unique, 0x100000de, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000de, 4) | exact |
| 40 | 0x5ca160 | (unique, 0x10000021, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5ca160 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5ca160 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100000ee, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5ca160 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x6, 8)) | (unique, 0x100000f6, 8) | (unique, 0x24100, 8), (const, 0x6, 8) | inferred |
| 44 | 0x5ca160 | *((unique, 0x100000ee, 8)) = (unique, 0x100000e2, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x100000e2, 2) | exact |
| 45 | 0x5ca160 | *((unique, 0x100000f6, 8)) = (unique, 0x100000e4, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x100000e4, 2) | exact |
| 46 | 0x5ca160 | (unique, 0x10000126, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000021, 8) | inferred |
| 47 | 0x5ca164 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x5ca170 | (ram, 0x32d8d0, 8)((unique, 0x1000002e, 8)) |  | (ram, 0x32d8d0, 8), (unique, 0x1000002e, 8) | inferred |
| 49 | 0x5ca170 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x5ca170 | (unique, 0x1000002e, 8) = copy((const, 0x84ff30, 8)) | (unique, 0x1000002e, 8) | (const, 0x84ff30, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca134\n0x5ca140"]
    BB1["Block 1\n0x5ca168\n0x5ca170"]
    BB2["Block 2\n0x5ca144\n0x5ca164"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca134 | 0x5ca140 | 0 | 2 |
| 1 | 0x5ca168 | 0x5ca170 | 1 | 0 |
| 2 | 0x5ca144 | 0x5ca164 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca134\n0x5ca143"]
    BB1["Block 1\n0x5ca144\n0x5ca167"]
    BB2["Block 2\n0x5ca168\n0x5ca173"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca134 | 0x5ca143 | 4 |
| 1 | 0x5ca144 | 0x5ca167 | 9 |
| 2 | 0x5ca168 | 0x5ca173 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirInfo | DirectoryInfo * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d8d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    puts_callee["puts"]
    AddItem -->|"call"| puts_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `CDirectory` | `0x31f260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `puts` | `<EXTERNAL>` | `0x32d8d0` | `0x5ca170` | No | Yes | puts |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409e0` | — | — | DATA | No | Yes |
| `0x31f26c` | CDirectory::AddItem | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x8781f8` | — | — | INDIRECTION | No | Yes |
| `0x8ce850` | — | — | DATA | No | Yes |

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

