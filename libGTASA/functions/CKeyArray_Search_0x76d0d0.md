# Function: `Search`

> **Qualified Name:** `CKeyArray::Search`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d0d0` |
| **Signature** | `GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 * bFoundTheText)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CKeyArray` |
| **Class** | `CKeyArray` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x76d0d0` .. `0x76d18b` |

## Function Metadata

**Comment:**

text.cpp:208
DWARF DIE: 10b29ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 * bFoundTheText)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d0d0
 * Qualified namespace: CKeyArray
 * Class / struct (namespace): CKeyArray
 * Signature: GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 * bFoundTheText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: Bool8 * | Bool8
 * TYPE: uint | uint
 * TYPE: Char * | Char
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: CKeyArray * | CKeyArray
 */

/* text.cpp:208
   DWARF DIE: 10b29ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 *
   bFoundTheText) */

GxtChar * __thiscall CKeyArray::Search(CKeyArray *this,Char *pSearchKey,Bool8 *bFoundTheText)

{
  int iVar1;
  CKeyEntry *pCVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  uint32 uVar6;
  int iVar7;
  short sVar8;
  
                    /* Unresolved local var: UInt32 hash_key@[???]
                       Unresolved local var: CKeyEntry * pFound@[???] */
  uVar6 = CKeyGen::GetUppercaseKey((char *)pSearchKey);
  iVar7 = this->Count + 0xffff;
                    /* Begin: inline CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key,
                       CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex) */
  if (-1 < (short)iVar7) {
    sVar8 = 0;
    do {
      while( true ) {
        iVar1 = (int)sVar8 + (int)(short)iVar7;
        if (iVar1 < 0) {
          iVar1 = iVar1 + 1;
        }
        uVar3 = iVar1 >> 1 & 0xffff;
        uVar4 = this->pBuffer[uVar3].TextHashKey;
        if (uVar4 == uVar6) {
          pCVar2 = this->pBuffer + uVar3;
          if (pCVar2 != (CKeyEntry *)0x0) {
            *bFoundTheText = '\x01';
            return pCVar2->pData;
          }
          goto LAB_0076d178;
        }
        sVar5 = (short)(iVar1 >> 1);
        if (uVar4 < uVar6) break;
        iVar7 = (int)(short)(sVar5 + -1);
        if (iVar7 < sVar8) goto LAB_0076d178;
      }
      sVar8 = sVar5 + 1;
    } while (sVar8 <= (short)iVar7);
  }
LAB_0076d178:
  *bFoundTheText = '\0';
  return (GxtChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d0e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000061, 8)` | Direct function call |
| 1 | `0x76d0e8` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x76d0ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x76d0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76d0f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Integer addition |
| 5 | `0x76d0f8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x76d0fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 7 | `0x76d0fc` | **CBRANCH** | `` | `(ram, 0x76d178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x76d100` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 9 | `0x76d100` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76d104` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x76d108` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x76d108` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x76d108` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76d10c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x76d10c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer addition |
| 16 | `0x76d10c` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x76d10c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76d110` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x76d114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76d114` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x76d114` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76d118` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x76d11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x76d11c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x76d11c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x76d124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x76d124` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76d124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76d128` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 30 | `0x76d128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 31 | `0x76d12c` | **CBRANCH** | `` | `(ram, 0x76d160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76d130` | **CBRANCH** | `` | `(ram, 0x76d148, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x76d130` | **SUBPIECE** | `(unique, 0x1000001d, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x76d134` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000001d, 2), (const, 0xffff, 2)` | Integer addition |
| 35 | `0x76d138` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000069, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x76d138` | **CAST** | `(unique, 0x10000069, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 37 | `0x76d140` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 38 | `0x76d140` | **CBRANCH** | `` | `(ram, 0x76d10c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x76d148` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000001d, 2), (const, 0x1, 2)` | Integer addition |
| 40 | `0x76d158` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x7c800, 2), (unique, 0x9d00, 2)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x76d158` | **CBRANCH** | `` | `(ram, 0x76d108, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x76d160` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x76d164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x76d164` | **CBRANCH** | `` | `(ram, 0x76d178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x76d16c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x76d170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 47 | `0x76d170` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76d17c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x76d180` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x76d180` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x76d188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x76d188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar8 | (unique, 0x7c800, 2) | ? | — | 154 | 494 | 340 |
| sVar8 | (register, 0x4058, 2) | ? | — | 50 | 494 | 444 |
| sVar8 | (register, 0x4058, 2) | ? | — | 494 | 496 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 23 | 100 | 77 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 33 | 464 | 431 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 116 | 465 | 349 |
| iVar7 | (register, 0x4048, 4) | ? | — | 464 | 465 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 220 | 465 | 245 |
| bFoundTheText | (register, 0x4010, 8) | ? | — | 135 | 189 | 54 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 94 | 100 | 6 |
| pSearchKey | (register, 0x4008, 8) | ? | — | 517 | 517 | 0 |
| sVar5 | (unique, 0x1000001d, 2) | ? | — | 111 | 503 | 392 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 184 | 511 | 327 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 81 | 516 | 435 |
| iVar1 | (unique, 0x22400, 4) | ? | — | 59 | 292 | 233 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 79 | 292 | 213 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 77 | 292 | 215 |
| this | (register, 0x4000, 8) | ? | — | 505 | 506 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFoundTheText | Bool8 * | 1 |
| pSearchKey | Char * | 1 |
| this | CKeyArray * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CKeyArray * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar8 | (register, 0x4058, 2) | 0x76d108 | INT_SEXT@0x76d108 |
| iVar7 | (register, 0x4048, 4) | 0x76d108 | MULTIEQUAL@0x76d10c |
| iVar7 | (register, 0x4048, 4) | 0x76d10c | MULTIEQUAL@0x76d108, SUBPIECE@0x76d10c |
| iVar1 | (unique, 0x34700, 4) | 0x76d114 | INT_SRIGHT@0x76d118 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 46

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d0d0 | — |
| block_1 | BlockNode | B1 | 0x76d100 | — |
| block_2 | BlockNode | B2 | 0x76d108 | — |
| block_3 | BlockNode | B3 | 0x76d10c | — |
| block_4 | BlockNode | B4 | 0x76d114 | — |
| block_5 | BlockNode | B5 | 0x76d114 | — |
| block_6 | BlockNode | B6 | 0x76d160 | — |
| block_7 | BlockNode | B7 | 0x76d168 | — |
| block_8 | BlockNode | B8 | 0x76d130 | — |
| block_9 | BlockNode | B9 | 0x76d148 | — |
| block_10 | BlockNode | B10 | 0x76d134 | — |
| block_11 | BlockNode | B11 | 0x76d178 | — |
| stmt_0 | StmtNode | call | 0x76d0e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d0e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x76d0ec | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d0ec | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d0f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d0f8 | 5 |
| expr_11 | ExprNode | (unique, 0x7c800, 2) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d0fc | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x76d0fc | 7 |
| expr_15 | ExprNode | None (ram, 0x76d178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x76d100 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d100 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d104 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d108 | 11 |
| expr_23 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4058, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d108 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d108 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x7c800, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d10c | 14 |
| expr_29 | ExprNode | (unique, 0x9f00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d10c | 15 |
| expr_31 | ExprNode | (unique, 0x22400, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d10c | 16 |
| expr_33 | ExprNode | (unique, 0x9d00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76d10c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d110 | 18 |
| expr_37 | ExprNode | (register, 0x107, 1) (unique, 0x22400, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x76d114 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x76d114 | 20 |
| expr_41 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d114 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d118 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d11c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d11c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76d11c | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | load | 0x76d124 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d124 | 27 |
| expr_55 | ExprNode | (unique, 0x10000040, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x76d124 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76d128 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d128 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x76d12c | 31 |
| expr_63 | ExprNode | None (ram, 0x76d160, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x76d130 | 32 |
| expr_65 | ExprNode | None (ram, 0x76d148, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x76d130 | 33 |
| expr_67 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76d134 | 34 |
| expr_69 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000001d, 2), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d138 | 35 |
| expr_71 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000069, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d138 | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 2) (unique, 0x7c800, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x76d140 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x76d140 | 38 |
| expr_77 | ExprNode | None (ram, 0x76d10c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76d148 | 39 |
| expr_79 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000001d, 2), (const, 0x1, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d158 | 40 |
| expr_81 | ExprNode | (unique, 0x2200, 1) (unique, 0x7c800, 2), (unique, 0x9d00, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x76d158 | 41 |
| expr_83 | ExprNode | None (ram, 0x76d108, 1), (unique, 0x2200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x76d160 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x76d164 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x76d164 | 44 |
| expr_89 | ExprNode | None (ram, 0x76d178, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | store | 0x76d16c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x76d170 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76d170 | 47 |
| expr_95 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x76d17c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76d180 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76d180 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x76d188 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x76d188 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d0e8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000061, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000061, 8) | inferred |
| 1 | 0x76d0e8 | (unique, 0x10000061, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x76d0ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x76d0ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x76d0f4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xffff, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | exact |
| 5 | 0x76d0f8 | (unique, 0x7c800, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x76d0fc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 7 | 0x76d0fc | if ((unique, 0x30c00, 1)) goto (ram, 0x76d178, 1) |  | (ram, 0x76d178, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x76d100 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 9 | 0x76d100 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76d104 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x76d108 | (unique, 0x7cb00, 4) = int_sext((register, 0x4058, 2)) | (unique, 0x7cb00, 4) | (register, 0x4058, 2) | inferred |
| 12 | 0x76d108 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x76d108 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x7c800, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x7c800, 2) | inferred |
| 14 | 0x76d10c | (unique, 0x9f00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x9f00, 4) | (unique, 0x9d00, 2) | inferred |
| 15 | 0x76d10c | (unique, 0x22400, 4) = (unique, 0x7cb00, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 16 | 0x76d10c | (unique, 0x9d00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x9d00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 17 | 0x76d10c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 18 | 0x76d110 | (register, 0x107, 1) = int_sless((unique, 0x22400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x22400, 4), (const, 0x0, 4) | inferred |
| 19 | 0x76d114 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 20 | 0x76d114 | (unique, 0x34700, 4) = (unique, 0x22400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | exact |
| 21 | 0x76d114 | (unique, 0x34700, 4) = phi((unique, 0x22400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x76d118 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 23 | 0x76d11c | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x76d11c | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 25 | 0x76d11c | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 26 | 0x76d124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x76d124 | (unique, 0x10000040, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 28 | 0x76d124 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x76d128 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x76d128 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x76d12c | if ((register, 0x108, 1)) goto (ram, 0x76d160, 1) |  | (ram, 0x76d160, 1), (register, 0x108, 1) | inferred |
| 32 | 0x76d130 | if ((register, 0x105, 1)) goto (ram, 0x76d148, 1) |  | (ram, 0x76d148, 1), (register, 0x105, 1) | inferred |
| 33 | 0x76d130 | (unique, 0x1000001d, 2) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x1000001d, 2) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 34 | 0x76d134 | (unique, 0x7c800, 2) = (unique, 0x1000001d, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x1000001d, 2), (const, 0xffff, 2) | exact |
| 35 | 0x76d138 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000069, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000069, 2) | inferred |
| 36 | 0x76d138 | (unique, 0x10000069, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000069, 2) | (unique, 0x7c800, 2) | inferred |
| 37 | 0x76d140 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 38 | 0x76d140 | if ((unique, 0x2b00, 1)) goto (ram, 0x76d10c, 1) |  | (ram, 0x76d10c, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x76d148 | (unique, 0x7c800, 2) = (unique, 0x1000001d, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000001d, 2), (const, 0x1, 2) | exact |
| 40 | 0x76d158 | (unique, 0x2200, 1) = int_slessequal((unique, 0x7c800, 2), (unique, 0x9d00, 2)) | (unique, 0x2200, 1) | (unique, 0x7c800, 2), (unique, 0x9d00, 2) | inferred |
| 41 | 0x76d158 | if ((unique, 0x2200, 1)) goto (ram, 0x76d108, 1) |  | (ram, 0x76d108, 1), (unique, 0x2200, 1) | inferred |
| 42 | 0x76d160 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 43 | 0x76d164 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 44 | 0x76d164 | if ((unique, 0x31600, 1)) goto (ram, 0x76d178, 1) |  | (ram, 0x76d178, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x76d16c | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 46 | 0x76d170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 47 | 0x76d170 | (unique, 0x10000058, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76d17c | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 49 | 0x76d180 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x76d180 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x76d188 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x76d188 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x76d0d0\n0x76d0fc"]
    BB1["Block 1\n0x76d100\n0x76d104"]
    BB2["Block 2\n0x76d108\n0x76d108"]
    BB3["Block 3\n0x76d10c\n0x76d114"]
    BB4["Block 4\n0x76d114\n0x76d114"]
    BB5["Block 5\n0x76d114\n0x76d12c"]
    BB6["Block 6\n0x76d160\n0x76d164"]
    BB7["Block 7\n0x76d168\n0x76d188"]
    BB8["Block 8\n0x76d130\n0x76d130"]
    BB9["Block 9\n0x76d148\n0x76d158"]
    BB10["Block 10\n0x76d134\n0x76d140"]
    BB11["Block 11\n0x76d178\n0x76d188"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d0d0 | 0x76d0fc | 0 | 2 |
| 1 | 0x76d100 | 0x76d104 | 1 | 1 |
| 2 | 0x76d108 | 0x76d108 | 2 | 1 |
| 3 | 0x76d10c | 0x76d114 | 2 | 2 |
| 4 | 0x76d114 | 0x76d114 | 1 | 1 |
| 5 | 0x76d114 | 0x76d12c | 2 | 2 |
| 6 | 0x76d160 | 0x76d164 | 1 | 2 |
| 7 | 0x76d168 | 0x76d188 | 1 | 0 |
| 8 | 0x76d130 | 0x76d130 | 1 | 2 |
| 9 | 0x76d148 | 0x76d158 | 1 | 2 |
| 10 | 0x76d134 | 0x76d140 | 1 | 2 |
| 11 | 0x76d178 | 0x76d188 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x76d0d0\n0x76d0ff"]
    BB1["Block 1\n0x76d100\n0x76d107"]
    BB2["Block 2\n0x76d108\n0x76d10b"]
    BB3["Block 3\n0x76d10c\n0x76d12f"]
    BB4["Block 4\n0x76d130\n0x76d133"]
    BB5["Block 5\n0x76d134\n0x76d143"]
    BB6["Block 6\n0x76d144\n0x76d147"]
    BB7["Block 7\n0x76d148\n0x76d15b"]
    BB8["Block 8\n0x76d15c\n0x76d15f"]
    BB9["Block 9\n0x76d160\n0x76d167"]
    BB10["Block 10\n0x76d168\n0x76d177"]
    BB11["Block 11\n0x76d178\n0x76d17f"]
    BB12["Block 12\n0x76d180\n0x76d18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d0d0 | 0x76d0ff | 12 |
| 1 | 0x76d100 | 0x76d107 | 2 |
| 2 | 0x76d108 | 0x76d10b | 1 |
| 3 | 0x76d10c | 0x76d12f | 9 |
| 4 | 0x76d130 | 0x76d133 | 1 |
| 5 | 0x76d134 | 0x76d143 | 4 |
| 6 | 0x76d144 | 0x76d147 | 1 |
| 7 | 0x76d148 | 0x76d15b | 5 |
| 8 | 0x76d15c | 0x76d15f | 1 |
| 9 | 0x76d160 | 0x76d167 | 2 |
| 10 | 0x76d168 | 0x76d177 | 4 |
| 11 | 0x76d178 | 0x76d17f | 2 |
| 12 | 0x76d180 | 0x76d18b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFoundTheText | Bool8 * |
| parameter | pSearchKey | Char * |
| parameter | this | CKeyArray * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Search["Search"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    Search -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x76d0e8` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847d0` | — | — | INDIRECTION | No | Yes |
| `0x902330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CKeyArray::Search | CKeyArray | WRITE | Yes | Yes |

## Class Context: `CKeyArray`

```mermaid
classDiagram
    class CKeyArray {
        CKeyEntry * pBuffer
        UInt32 Count
        Load()
        Unload()
        Update()
        Search()
        BinarySearch()
    }
    note "No inheritance relations found"
```

