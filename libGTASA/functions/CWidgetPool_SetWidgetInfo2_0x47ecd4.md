# Function: `SetWidgetInfo2`

> **Qualified Name:** `CWidgetPool::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ecd4` |
| **Signature** | `void SetWidgetInfo2(CWidgetPool * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPool` |
| **Class** | `CWidgetPool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x47ecd4` .. `0x47ed8b` |

## Function Metadata

**Comment:**

WidgetPool.cpp:141
DWARF DIE: 3a85ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetInfo2(CWidgetPool * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ecd4
 * Qualified namespace: CWidgetPool
 * Class / struct (namespace): CWidgetPool
 * Signature: void SetWidgetInfo2(CWidgetPool * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: CWidgetPool * | CWidgetPool
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 */

/* WARNING: Struct "CWidgetPool": ignoring overlapping field "m_DataCell" */
/* WidgetPool.cpp:141
   DWARF DIE: 3a85ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetInfo2(CWidgetPool * this, int nValue0, int nValue1, int
   nValue2, int nValue3, char * pszText0, char * pszText1) */

void __thiscall
CWidgetPool::SetWidgetInfo2
          (CWidgetPool *this,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
          char *pszText1)

{
  long lVar1;
  char acStack_168 [128];
  char acStack_e8 [128];
  ulonglong local_68;
  uint local_60;
  long local_58;
  
                    /* Unresolved local var: int nCell@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((uint)nValue0 < 2) {
                    /* Begin: inline void SDataCell(SDataCell * this, char * pszLabel, char *
                       pszText, int nIntegerValue0, int nIntegerValue1, int nColor) */
    if (pszText0 == (char *)0x0) {
      pszText0 = "";
    }
    strcpy(acStack_168,pszText0);
    if (pszText1 == (char *)0x0) {
      pszText1 = "";
    }
    strcpy(acStack_e8,pszText1);
    local_68 = 0;
    local_60 = 0;
    memcpy((void *)((long)&this->super_CWidget + (long)nValue0 * 0x10c + 0xa4),acStack_168,0x10c);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ecf0` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47ecf4` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47ecf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47ecf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 4 | `0x47ed0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ac, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x47ed0c` | **CBRANCH** | `` | `(ram, 0x47ed5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47ed0c` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x47ed14` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x47ed18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x47ed1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47ed1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x47ed1c` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 12 | `0x47ed1c` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x47ed20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47ed28` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x47ed28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47ed2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x47ed30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47ed34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47ed34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47ed34` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 21 | `0x47ed34` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x47ed38` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 23 | `0x47ed38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x47ed40` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x47ed40` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x10c, 8)` | Integer multiplication |
| 26 | `0x47ed44` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x6df00, 8), (const, 0xa4, 8)` | Integer addition |
| 27 | `0x47ed44` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47ed44` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x10000064, 8)` | Integer addition |
| 29 | `0x47ed44` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 30 | `0x47ed44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 31 | `0x47ed48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47ed50` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x47ed54` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x47ed58` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 35 | `0x47ed58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47ed5c` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 39 | `0x47ed5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x47ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x47ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x47ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x47ed5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 44 | `0x47ed64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 45 | `0x47ed68` | **CBRANCH** | `` | `(ram, 0x47ed88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x47ed84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x47ed88` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 48 | `0x47ed88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 49 | `0x47ed88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47ed88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47ed88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nValue1 | (register, 0x4010, 4) | ? | — | — | — | — |
| nValue0 | (register, 0x4008, 4) | ? | — | 120 | 409 | 289 |
| nValue3 | (register, 0x4020, 4) | ? | — | — | — | — |
| nValue2 | (register, 0x4018, 4) | ? | — | — | — | — |
| pszText1 | (unique, 0x3b500, 8) | ? | — | 118 | 223 | 105 |
| pszText1 | (unique, 0x10000084, 8) | ? | — | 223 | 404 | 181 |
| pszText1 | (unique, 0x1000008c, 8) | ? | — | 223 | 405 | 182 |
| pszText1 | (register, 0x4030, 8) | ? | — | 100 | 404 | 304 |
| pszText0 | (unique, 0x3b500, 8) | ? | — | 94 | 225 | 131 |
| pszText0 | (unique, 0x10000094, 8) | ? | — | 225 | 406 | 181 |
| pszText0 | (unique, 0x1000009c, 8) | ? | — | 225 | 407 | 182 |
| pszText0 | (register, 0x4028, 8) | ? | — | 69 | 406 | 337 |
| this | (register, 0x4000, 8) | ? | — | 401 | 401 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 338 | 338 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 141 | 336 | 195 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 336 | 338 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 337 | 338 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 337 | 337 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 343 | 343 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 144 | 341 | 197 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 341 | 343 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 342 | 343 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 342 | 342 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 348 | 312 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 344 | 345 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 345 | 346 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 346 | 348 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 155 | 348 | 193 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 347 | 347 | 0 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 35 | 213 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue1 | int | 1 |
| nValue0 | int | 1 |
| nValue3 | int | 1 |
| nValue2 | int | 1 |
| pszText1 | char * | 4 |
| pszText0 | char * | 4 |
| this | CWidgetPool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszText1 | (unique, 0x3b500, 8) | 0x47ed34 | CALL@0x47ed38 |
| pszText0 | (unique, 0x3b500, 8) | 0x47ed1c | CALL@0x47ed28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47ed5c | INDIRECT@0x47ed88 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x47ed5c | INDIRECT@0x47ed88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x47ed5c | INT_EQUAL@0x47ed64, INDIRECT@0x47ed88 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 51

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ecd4 | — |
| block_1 | BlockNode | B1 | 0x47ed10 | — |
| block_2 | BlockNode | B2 | 0x47ed1c | — |
| block_3 | BlockNode | B3 | 0x47ed1c | — |
| block_4 | BlockNode | B4 | 0x47ed34 | — |
| block_5 | BlockNode | B5 | 0x47ed34 | — |
| block_6 | BlockNode | B6 | 0x47ed5c | — |
| block_7 | BlockNode | B7 | 0x47ed88 | — |
| block_8 | BlockNode | B8 | 0x47ed6c | — |
| stmt_0 | StmtNode | call | 0x47ecf0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47ecf4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47ecf4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ecf4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ed0c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ac, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47ed0c | 5 |
| expr_11 | ExprNode | None (ram, 0x47ed5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47ed0c | 6 |
| expr_13 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47ed14 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ed18 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x47ed1c | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ed1c | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47ed1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47ed1c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47ed20 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_28 | StmtNode | call | 0x47ed28 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47ed28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x5e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47ed2c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47ed30 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x47ed34 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47ed34 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47ed34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4030, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47ed34 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x47ed38 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47ed38 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47ed40 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47ed40 | 25 |
| expr_51 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x10c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47ed44 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (unique, 0x6df00, 8), (const, 0xa4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47ed44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47ed44 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47ed44 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47ed44 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47ed48 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47ed50 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47ed54 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x47ed58 | 34 |
| expr_69 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x47ed58 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47ed58 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47ed58 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47ed5c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x47ed5c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47ed5c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x47ed5c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x47ed5c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x47ed5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47ed64 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x47ed68 | 45 |
| expr_91 | ExprNode | None (ram, 0x47ed88, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | return | 0x47ed84 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x47ed88 | 47 |
| expr_95 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_96 | StmtNode | return | 0x47ed88 | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47ed88 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47ed88 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47ed88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ecf0 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47ecf4 | (unique, 0x100000a4, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x47ecf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47ecf4 | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 4 | 0x47ed0c | (unique, 0x1d00, 1) = int_less((unique, 0x100000ac, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000ac, 4), (const, 0x2, 4) | inferred |
| 5 | 0x47ed0c | if ((unique, 0x1d00, 1)) goto (ram, 0x47ed5c, 1) |  | (ram, 0x47ed5c, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x47ed0c | (unique, 0x100000ac, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000ac, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x47ed14 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x47ed18 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47ed1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x47ed1c | (unique, 0x3b500, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 11 | 0x47ed1c | (unique, 0x10000094, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000094, 8) | (register, 0x4028, 8) | inferred |
| 12 | 0x47ed1c | (unique, 0x1000009c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x47ed20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 14 | 0x47ed28 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x47ed28 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x5e, 4) | inferred |
| 16 | 0x47ed2c | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 17 | 0x47ed30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 18 | 0x47ed34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x47ed34 | (unique, 0x3b500, 8) = phi((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 20 | 0x47ed34 | (unique, 0x10000084, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000084, 8) | (register, 0x4030, 8) | inferred |
| 21 | 0x47ed34 | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x47ed38 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x47ed38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | inferred |
| 24 | 0x47ed40 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x47ed40 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x10c, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x10c, 8) | inferred |
| 26 | 0x47ed44 | (unique, 0x10000064, 8) = (unique, 0x6df00, 8) + (const, 0xa4, 8) | (unique, 0x10000064, 8) | (unique, 0x6df00, 8), (const, 0xa4, 8) | exact |
| 27 | 0x47ed44 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47ed44 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (unique, 0x10000064, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (unique, 0x10000064, 8) | exact |
| 29 | 0x47ed44 | (unique, 0x100000b0, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000b0, 8) | (unique, 0x1000006c, 8) | inferred |
| 30 | 0x47ed44 | (unique, 0x23700, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8) | inferred |
| 31 | 0x47ed48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 32 | 0x47ed50 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x47ed54 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x47ed58 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 35 | 0x47ed58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | inferred |
| 36 | 0x47ed58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | inferred |
| 37 | 0x47ed58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 38 | 0x47ed5c | (unique, 0x100000c0, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000c0, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 39 | 0x47ed5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x47ed5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 41 | 0x47ed5c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 42 | 0x47ed5c | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 43 | 0x47ed5c | (unique, 0xc200, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8) | inferred |
| 44 | 0x47ed64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 45 | 0x47ed68 | if ((register, 0x108, 1)) goto (ram, 0x47ed88, 1) |  | (ram, 0x47ed88, 1), (register, 0x108, 1) | inferred |
| 46 | 0x47ed84 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x47ed88 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 48 | 0x47ed88 | return  |  | (const, 0x1, 4) | inferred |
| 49 | 0x47ed88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | inferred |
| 50 | 0x47ed88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4) | inferred |
| 51 | 0x47ed88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x47ecd4\n0x47ed0c"]
    BB1["Block 1\n0x47ed10\n0x47ed1c"]
    BB2["Block 2\n0x47ed1c\n0x47ed1c"]
    BB3["Block 3\n0x47ed1c\n0x47ed34"]
    BB4["Block 4\n0x47ed34\n0x47ed34"]
    BB5["Block 5\n0x47ed34\n0x47ed58"]
    BB6["Block 6\n0x47ed5c\n0x47ed68"]
    BB7["Block 7\n0x47ed88\n0x47ed88"]
    BB8["Block 8\n0x47ed6c\n0x47ed84"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ecd4 | 0x47ed0c | 0 | 2 |
| 1 | 0x47ed10 | 0x47ed1c | 1 | 2 |
| 2 | 0x47ed1c | 0x47ed1c | 1 | 1 |
| 3 | 0x47ed1c | 0x47ed34 | 2 | 2 |
| 4 | 0x47ed34 | 0x47ed34 | 1 | 1 |
| 5 | 0x47ed34 | 0x47ed58 | 2 | 1 |
| 6 | 0x47ed5c | 0x47ed68 | 2 | 2 |
| 7 | 0x47ed88 | 0x47ed88 | 1 | 0 |
| 8 | 0x47ed6c | 0x47ed84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47ecd4\n0x47ed0f"]
    BB1["Block 1\n0x47ed10\n0x47ed5b"]
    BB2["Block 2\n0x47ed5c\n0x47ed6b"]
    BB3["Block 3\n0x47ed6c\n0x47ed87"]
    BB4["Block 4\n0x47ed88\n0x47ed8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ecd4 | 0x47ed0f | 15 |
| 1 | 0x47ed10 | 0x47ed5b | 19 |
| 2 | 0x47ed5c | 0x47ed6b | 4 |
| 3 | 0x47ed6c | 0x47ed87 | 7 |
| 4 | 0x47ed88 | 0x47ed8b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue1 | int |
| parameter | nValue0 | int |
| parameter | nValue3 | int |
| parameter | nValue2 | int |
| parameter | pszText1 | char * |
| parameter | pszText0 | char * |
| parameter | this | CWidgetPool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo2["SetWidgetInfo2"]
    None_callee[""]
    SetWidgetInfo2 -->|"call"| None_callee
    strcpy_callee["strcpy"]
    SetWidgetInfo2 -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    SetWidgetInfo2 -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    SetWidgetInfo2 -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetWidgetInfo2 -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47ecf0` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47ed28` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47ed38` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47ed58` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47ed88` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb80` | — | — | INDIRECTION | No | Yes |
| `0x8ac498` | — | — | DATA | No | Yes |
| `0x929490` | — | — | DATA | No | Yes |

## Class Context: `CWidgetPool`

```mermaid
classDiagram
    class CWidgetPool {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPool()
        CWidgetPool()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929380`
