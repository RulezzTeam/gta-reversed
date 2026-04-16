# Function: `BeginField`

> **Qualified Name:** `CBug::BeginField`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d8f8` |
| **Signature** | `void BeginField(CBug * this, char * name, char * dtype)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x59d8f8` .. `0x59da37` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:137
DWARF DIE: 943b99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BeginField(CBug * this, char * name, char * dtype)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d8f8
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void BeginField(CBug * this, char * name, char * dtype)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CBug * | CBug
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

/* BugstarInterface.cpp:137
   DWARF DIE: 943b99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BeginField(CBug * this, char * name, char * dtype) */

void __thiscall CBug::BeginField(CBug *this,char *name,char *dtype)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  size_t sVar4;
  int *__src;
  undefined4 *__src_00;
  void *__s;
  uint uVar5;
  int iVar6;
  void *__src_01;
  
                    /* Unresolved local var: int offset@[???]
                       Unresolved local var: int type_len@[???]
                       Unresolved local var: int name_len@[???]
                       Unresolved local var: int size@[???]
                       Unresolved local var: char * tmp@[???] */
  sVar3 = strlen(name);
  sVar4 = strlen(dtype);
  uVar2 = sVar3 + sVar4 + 8;
  iVar6 = (int)uVar2;
  __src = operator_new__((long)iVar6);
  *__src = (int)sVar3;
  memcpy(__src + 1,name,(long)(int)sVar3);
  *(int *)((long)__src + ((long)((sVar3 << 0x20) + 0x400000000) >> 0x20)) = (int)sVar4;
  memcpy((void *)((long)__src + ((long)((sVar3 << 0x20) + 0x800000000) >> 0x20)),dtype,
         (long)(int)sVar4);
                    /* Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = iVar6 + 8;
  __src_00 = operator_new__((long)(int)uVar1);
  *__src_00 = 0x11;
  __src_00[1] = iVar6;
  memcpy(__src_00 + 2,__src,uVar2 & 0xffffffff);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar5 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar5 + uVar1));
  memset(__s,0,(ulong)(uVar5 + uVar1));
  __src_01 = this->m_buff;
  memcpy(__s,__src_01,(ulong)uVar5);
  memcpy((void *)((long)__s + (ulong)uVar5),__src_00,(ulong)uVar1);
  if (__src_01 != (void *)0x0) {
    operator_delete__(__src_01);
    uVar5 = this->m_buff_size;
  }
  this->m_buff_size = uVar5 + uVar1;
  this->m_buff = __s;
  operator_delete__(__src_00);
  operator_delete__(__src);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x59d92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 2 | `0x59d934` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 3 | `0x59d938` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x59d93c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x59d93c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x59d940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x59d948` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x59d94c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x59d94c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x59d954` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 11 | `0x59d958` | **INT_LEFT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 12 | `0x59d95c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 13 | `0x59d968` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (const, 0x400000000, 8)` | Integer addition |
| 14 | `0x59d96c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (const, 0x800000000, 8)` | Integer addition |
| 15 | `0x59d970` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100000bf, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 16 | `0x59d970` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 17 | `0x59d974` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x59d974` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (unique, 0x8c00, 8)` | Integer addition |
| 19 | `0x59d974` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 20 | `0x59d974` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x59d974` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 22 | `0x59d978` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x59d978` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x59d980` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (register, 0x4040, 8)` | Integer addition |
| 25 | `0x59d980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 26 | `0x59d980` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x59d980` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 28 | `0x59d984` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 29 | `0x59d988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x59d988` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x59d98c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100000ef, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x59d98c` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 33 | `0x59d990` | **INT_AND** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 34 | `0x59d994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x59d9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x59d9ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x11, 4)` | Store value to memory address |
| 37 | `0x59d9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 38 | `0x59d9ac` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x59d9b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 40 | `0x59d9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x59d9b4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x59d9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59d9b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 44 | `0x59d9b8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x59d9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c8, 8)` | Direct function call |
| 46 | `0x59d9d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 47 | `0x59d9d4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 48 | `0x59d9d4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59d9e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (re...` | Direct function call |
| 50 | `0x59d9e8` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (register, 0x40c0, 8)` | Integer addition |
| 51 | `0x59d9e8` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x59d9e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 53 | `0x59d9f4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 54 | `0x59d9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x59d9f8` | **CBRANCH** | `` | `(ram, 0x59da08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x59da00` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c8, 8)` | Direct function call |
| 57 | `0x59da04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x59da04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59da08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | Integer addition |
| 60 | `0x59da08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x59da10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 62 | `0x59da10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59da14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x59da14` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59da18` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x59da34` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x59da34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 577 | 581 | 4 |
| name | (register, 0x4008, 8) | ? | — | 42 | 79 | 37 |
| dtype | (register, 0x4010, 8) | ? | — | 46 | 116 | 70 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 120 | 588 | 468 |
| sVar3 | (register, 0x4000, 8) | ? | — | 42 | 400 | 358 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 58 | 411 | 353 |
| __src | (register, 0x4000, 8) | ? | — | 64 | 586 | 522 |
| sVar4 | (register, 0x4000, 8) | ? | — | 46 | 402 | 356 |
| __s | (register, 0x4000, 8) | ? | — | 159 | 589 | 430 |
| __src_00 | (register, 0x4000, 8) | ? | — | 127 | 576 | 449 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 62 | 411 | 349 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 148 | 421 | 273 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 190 | 421 | 231 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 195 | 421 | 226 |
| __src_01 | (register, 0x40c8, 8) | ? | — | 167 | 188 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBug * | 1 |
| name | char * | 1 |
| dtype | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40c0, 4) | 0x59da08 | INT_ADD@0x59da08 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 58

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d8f8 | — |
| block_1 | BlockNode | B1 | 0x59d9fc | — |
| block_2 | BlockNode | B2 | 0x59da08 | — |
| stmt_0 | StmtNode | call | 0x59d920 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59d92c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59d934 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d938 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d93c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x59d93c | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x59d940 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59d948 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59d94c | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59d94c | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x59d954 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59d958 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | call | 0x59d95c | 12 |
| expr_25 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_26 | StmtNode | assignment | 0x59d968 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (const, 0x400000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59d96c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (const, 0x800000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59d970 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x100000bf, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59d970 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59d974 | 17 |
| expr_35 | ExprNode | (unique, 0x8c00, 8) (unique, 0x100000c7, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59d974 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (unique, 0x8c00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59d974 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59d974 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59d974 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59d978 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59d978 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x59d980 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x59d980 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59d980 | 26 |
| expr_53 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59d980 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_56 | StmtNode | call | 0x59d984 | 28 |
| expr_57 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x59d988 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x59d988 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59d98c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ef, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59d98c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59d990 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (const, 0xffffffff, 8) | — | — |
| stmt_68 | StmtNode | call | 0x59d994 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59d9a0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x59d9ac | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x11, 4) | — | — |
| stmt_74 | StmtNode | store | 0x59d9ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59d9ac | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | call | 0x59d9b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_80 | StmtNode | load | 0x59d9b4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59d9b4 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59d9b4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59d9b8 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59d9b8 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_90 | StmtNode | call | 0x59d9c0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x59d9d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_94 | StmtNode | load | 0x59d9d4 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59d9d4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x59d9e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (regis... | — | — |
| stmt_100 | StmtNode | assignment | 0x59d9e8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (register, 0x40c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59d9e8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59d9e8 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_106 | StmtNode | call | 0x59d9f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x59d9f8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x59d9f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x59da08, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x59da00 | 56 |
| expr_113 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x59da04 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59da04 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59da08 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x59da08 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x59da10 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59da10 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x59da14 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59da14 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x59da18 | 65 |
| expr_131 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x59da34 | 66 |
| expr_133 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x59da34 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d920 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x59d92c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 2 | 0x59d934 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 3 | 0x59d938 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 4 | 0x59d93c | (register, 0x4000, 8) = int_sext((register, 0x40c8, 4)) | (register, 0x4000, 8) | (register, 0x40c8, 4) | inferred |
| 5 | 0x59d93c | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 6 | 0x59d940 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x59d948 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x59d94c | (register, 0x4010, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4010, 8) | (register, 0x40b8, 4) | inferred |
| 9 | 0x59d94c | (register, 0x40b8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x59d954 | *((register, 0x4000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 4) | exact |
| 11 | 0x59d958 | (register, 0x40d0, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x59d95c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 13 | 0x59d968 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (const, 0x400000000, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (const, 0x400000000, 8) | exact |
| 14 | 0x59d96c | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (const, 0x800000000, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (const, 0x800000000, 8) | exact |
| 15 | 0x59d970 | (register, 0x4040, 8) = int_sright((unique, 0x100000bf, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100000bf, 8), (const, 0x20, 8) | inferred |
| 16 | 0x59d970 | (unique, 0x100000bf, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000bf, 8) | (unique, 0x24100, 8) | inferred |
| 17 | 0x59d974 | (unique, 0x8c00, 8) = int_sright((unique, 0x100000c7, 8), (const, 0x20, 4)) | (unique, 0x8c00, 8) | (unique, 0x100000c7, 8), (const, 0x20, 4) | inferred |
| 18 | 0x59d974 | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (unique, 0x8c00, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (unique, 0x8c00, 8) | exact |
| 19 | 0x59d974 | (unique, 0x100000c7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000c7, 8) | (unique, 0x24100, 8) | inferred |
| 20 | 0x59d974 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x59d974 | (unique, 0x24100, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d7, 8) | inferred |
| 22 | 0x59d978 | (register, 0x4010, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4010, 8) | (register, 0x40c0, 4) | inferred |
| 23 | 0x59d978 | (register, 0x40c0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x59d980 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (register, 0x4040, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (register, 0x4040, 8) | exact |
| 25 | 0x59d980 | *((unique, 0xe300, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40c0, 4) | exact |
| 26 | 0x59d980 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x59d980 | (unique, 0xe300, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8) | inferred |
| 28 | 0x59d984 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4010, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (r... | inferred |
| 29 | 0x59d988 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x8, 4) | exact |
| 30 | 0x59d988 | (register, 0x40a8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a8, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x59d98c | (register, 0x4000, 8) = int_sext((unique, 0x100000ef, 4)) | (register, 0x4000, 8) | (unique, 0x100000ef, 4) | inferred |
| 32 | 0x59d98c | (unique, 0x100000ef, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000ef, 4) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x59d990 | (register, 0x40b8, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (const, 0xffffffff, 8) | inferred |
| 34 | 0x59d994 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x59d9a0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x59d9ac | *((register, 0x4000, 8)) = (const, 0x11, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x11, 4) | exact |
| 37 | 0x59d9ac | *((unique, 0x73e00, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c8, 4) | exact |
| 38 | 0x59d9ac | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 39 | 0x59d9b0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 40 | 0x59d9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x59d9b4 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x59d9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x59d9b8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 44 | 0x59d9b8 | (register, 0x40c8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c8, 8) | (unique, 0x23d00, 4) | inferred |
| 45 | 0x59d9c0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c8, 8) | inferred |
| 46 | 0x59d9d0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 47 | 0x59d9d4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 48 | 0x59d9d4 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x59d9e4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c8, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (... | inferred |
| 50 | 0x59d9e8 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (register, 0x40c0, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (register, 0x40c0, 8) | exact |
| 51 | 0x59d9e8 | (unique, 0x100000f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x59d9e8 | (unique, 0x24100, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fb, 8) | inferred |
| 53 | 0x59d9f4 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 54 | 0x59d9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x59d9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x59da08, 1) |  | (ram, 0x59da08, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x59da00 | (ram, 0x31de60, 8)((register, 0x40c8, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c8, 8) | inferred |
| 57 | 0x59da04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x59da04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x59da08 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | exact |
| 60 | 0x59da08 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x59da10 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 62 | 0x59da10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x59da14 | *((unique, 0x100000b7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x4000, 8) | exact |
| 64 | 0x59da14 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59da18 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x59da34 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x59da34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d8f8\n0x59d9f8"]
    BB1["Block 1\n0x59d9fc\n0x59da04"]
    BB2["Block 2\n0x59da08\n0x59da34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d8f8 | 0x59d9f8 | 0 | 2 |
| 1 | 0x59d9fc | 0x59da04 | 1 | 1 |
| 2 | 0x59da08 | 0x59da34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59d8f8\n0x59d9fb"]
    BB1["Block 1\n0x59d9fc\n0x59da07"]
    BB2["Block 2\n0x59da08\n0x59da37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d8f8 | 0x59d9fb | 65 |
| 1 | 0x59d9fc | 0x59da07 | 3 |
| 2 | 0x59da08 | 0x59da37 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBug * |
| parameter | name | char * |
| parameter | dtype | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeginField["BeginField"]
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> BeginField
    strlen_callee["strlen"]
    BeginField -->|"call"| strlen_callee
    strlen_callee["strlen"]
    BeginField -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    BeginField -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    BeginField -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    BeginField -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    BeginField -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    BeginField -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    BeginField -->|"call"| operator_new___callee
    memset_callee["memset"]
    BeginField -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    BeginField -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    BeginField -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    BeginField -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    BeginField -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    BeginField -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59d920` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59d92c` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d940` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d95c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d984` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d994` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d9b0` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d9c0` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d9d0` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d9e4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d9f4` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59da00` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59da18` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59da34` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877810` | — | — | INDIRECTION | No | Yes |
| `0x8cbde0` | — | — | DATA | No | Yes |
| `0x59dec8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dfdc` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e0f0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e1f0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e2f0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBug::BeginField | CBug | WRITE | Yes | Yes |

## Class Context: `CBug`

```mermaid
classDiagram
    class CBug {
        void * m_buff
        uint m_buff_size
        AppendData()
        SetField()
        ClearBugBuffer()
        GetMessage()
        GetMessageSize()
    }
    note "No inheritance relations found"
```

