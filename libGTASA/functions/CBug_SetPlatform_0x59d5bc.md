# Function: `SetPlatform`

> **Qualified Name:** `CBug::SetPlatform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d5bc` |
| **Signature** | `void SetPlatform(CBug * this, uint val)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x59d5bc` .. `0x59d6cf` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:103
DWARF DIE: 943968
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPlatform(CBug * this, uint val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59d5bc
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void SetPlatform(CBug * this, uint val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CBug * | CBug
 */

/* BugstarInterface.cpp:103
   DWARF DIE: 943968
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPlatform(CBug * this, uint val) */

void __thiscall CBug::SetPlatform(CBug *this,uint val)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  undefined4 *__src;
  void *__s;
  uint uVar4;
  void *__src_00;
  char acStack_858 [2048];
  long local_58;
  
                    /* Unresolved local var: char[2048] value@[DW_OP_breg31(sp): +8] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sprintf(acStack_858,"%d",val);
  sVar3 = strlen(acStack_858);
                    /* Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = (int)sVar3 + 8;
  __src = operator_new__((long)(int)uVar1);
  *__src = 0xb;
  __src[1] = (int)sVar3;
  memcpy(__src + 2,acStack_858,sVar3 & 0xffffffff);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar4 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar4 + uVar1));
  memset(__s,0,(ulong)(uVar4 + uVar1));
  __src_00 = this->m_buff;
  memcpy(__s,__src_00,(ulong)uVar4);
  memcpy((void *)((long)__s + (ulong)uVar4),__src,(ulong)uVar1);
  if (__src_00 != (void *)0x0) {
    operator_delete__(__src_00);
    uVar4 = this->m_buff_size;
  }
  this->m_buff_size = uVar4 + uVar1;
  this->m_buff = __s;
  operator_delete__(__src);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d5d8` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x59d5dc` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x59d5dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x59d5dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 4 | `0x59d5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59d5fc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000085, 8), (r...` | Direct function call |
| 6 | `0x59d5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x59d5fc` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 8 | `0x59d600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59d604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x59d604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x59d60c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x59d60c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x59d60c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x59d610` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x59d610` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 16 | `0x59d614` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 17 | `0x59d618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x59d618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x59d624` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x59d628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59d630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xb, 4)` | Store value to memory address |
| 22 | `0x59d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 23 | `0x59d630` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x59d634` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 25 | `0x59d634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59d638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x59d638` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x59d638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59d63c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 30 | `0x59d63c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x59d644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 32 | `0x59d644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59d654` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 34 | `0x59d654` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59d658` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 36 | `0x59d658` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59d668` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 38 | `0x59d668` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59d66c` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (register, 0x40b8, 8)` | Integer addition |
| 40 | `0x59d66c` | **CAST** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x59d66c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 42 | `0x59d678` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 43 | `0x59d678` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x59d67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x59d67c` | **CBRANCH** | `` | `(ram, 0x59d68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x59d684` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40c0, 8)` | Direct function call |
| 47 | `0x59d684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59d688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x59d688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59d68c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Integer addition |
| 51 | `0x59d68c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x59d68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x59d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 54 | `0x59d694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x59d698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (register, 0x4000, 8)` | Store value to memory address |
| 56 | `0x59d698` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59d69c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x59d69c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x59d6a0` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x59d6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x59d6a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 62 | `0x59d6a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 63 | `0x59d6ac` | **CBRANCH** | `` | `(ram, 0x59d6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x59d6c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x59d6cc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 66 | `0x59d6cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 67 | `0x59d6cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 39 | 252 | 213 |
| local_58 | (register, 0x4048, 8) | ? | — | 40 | 450 | 410 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 450 | 451 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 451 | 452 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 452 | 453 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 453 | 454 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 454 | 455 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 455 | 456 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 456 | 457 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 457 | 461 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 458 | 461 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 459 | 461 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 177 | 460 | 283 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 460 | 460 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 77 | 597 | 520 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 111 | 447 | 336 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 153 | 447 | 294 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 158 | 447 | 289 |
| __s | (register, 0x4000, 8) | ? | — | 122 | 598 | 476 |
| __src | (register, 0x4000, 8) | ? | — | 84 | 590 | 506 |
| sVar3 | (register, 0x4000, 8) | ? | — | 72 | 431 | 359 |
| __src_00 | (register, 0x40c0, 8) | ? | — | 130 | 151 | 21 |
| this | (register, 0x4000, 8) | ? | — | 591 | 595 | 4 |
| val | (register, 0x4008, 4) | ? | — | 63 | 63 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBug * | 1 |
| val | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x59d68c | INDIRECT@0x59d69c |
| uVar4 | (register, 0x40b8, 4) | 0x59d68c | INT_ADD@0x59d68c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 67

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59d5bc | — |
| block_1 | BlockNode | B1 | 0x59d680 | — |
| block_2 | BlockNode | B2 | 0x59d68c | — |
| block_3 | BlockNode | B3 | 0x59d6cc | — |
| block_4 | BlockNode | B4 | 0x59d6b0 | — |
| stmt_0 | StmtNode | call | 0x59d5d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59d5dc | 1 |
| expr_3 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x59d5dc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59d5dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59d5f0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59d5fc | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000085, 8), (regi... | — | — |
| stmt_12 | StmtNode | assignment | 0x59d5fc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59d5fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000085, 8) (const, 0x8646a4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59d600 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59d604 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59d604 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59d60c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59d60c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59d60c | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59d610 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59d610 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59d614 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_34 | StmtNode | call | 0x59d618 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59d618 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59d624 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59d628 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x59d630 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xb, 4) | — | — |
| stmt_44 | StmtNode | store | 0x59d630 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59d630 | 23 |
| expr_47 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | call | 0x59d634 | 24 |
| expr_49 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_50 | StmtNode | assignment | 0x59d634 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | — | — |
| stmt_52 | StmtNode | load | 0x59d638 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59d638 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59d638 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59d63c | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x59d63c | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x59d644 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59d644 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | call | 0x59d654 | 33 |
| expr_67 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x59d654 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | — | — |
| stmt_70 | StmtNode | load | 0x59d658 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59d658 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x59d668 | 37 |
| expr_75 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_76 | StmtNode | assignment | 0x59d668 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59d66c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59d66c | 40 |
| expr_81 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59d66c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_84 | StmtNode | call | 0x59d678 | 42 |
| expr_85 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x59d678 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59d67c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x59d67c | 45 |
| expr_91 | ExprNode | None (ram, 0x59d68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x59d684 | 46 |
| expr_93 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59d684 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | load | 0x59d688 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59d688 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59d68c | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59d68c | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59d68c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | store | 0x59d694 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x59d694 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x59d698 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59d698 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x59d69c | 57 |
| expr_115 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59d69c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x59d6a0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x59d6a0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59d6a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59d6a8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x59d6ac | 63 |
| expr_127 | ExprNode | None (ram, 0x59d6cc, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | return | 0x59d6c8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x59d6cc | 65 |
| expr_131 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_132 | StmtNode | return | 0x59d6cc | 66 |
| expr_133 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59d6cc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59d5d8 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x59d5dc | (unique, 0x100000dd, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000dd, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x59d5dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x59d5dc | (unique, 0xc200, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8) | inferred |
| 4 | 0x59d5f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 5 | 0x59d5fc | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000085, 8), (register, 0x4008, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000085, 8), ... | inferred |
| 6 | 0x59d5fc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x3f, 4) | inferred |
| 7 | 0x59d5fc | (unique, 0x10000085, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000085, 8) | (const, 0x8646a4, 8) | inferred |
| 8 | 0x59d600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 9 | 0x59d604 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x59d604 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x48, 4) | inferred |
| 11 | 0x59d60c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | exact |
| 12 | 0x59d60c | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 13 | 0x59d60c | (register, 0x40b0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x59d610 | (register, 0x4000, 8) = int_sext((unique, 0x100000e5, 4)) | (register, 0x4000, 8) | (unique, 0x100000e5, 4) | inferred |
| 15 | 0x59d610 | (unique, 0x100000e5, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000e5, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x59d614 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 17 | 0x59d618 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x59d618 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | inferred |
| 19 | 0x59d624 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 20 | 0x59d628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 21 | 0x59d630 | *((register, 0x4000, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xb, 4) | exact |
| 22 | 0x59d630 | *((unique, 0x73e00, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4) | exact |
| 23 | 0x59d630 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x59d634 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 25 | 0x59d634 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | inferred |
| 26 | 0x59d638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x59d638 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x59d638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x59d63c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 30 | 0x59d63c | (register, 0x40c0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c0, 8) | (unique, 0x23d00, 4) | inferred |
| 31 | 0x59d644 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 32 | 0x59d644 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | inferred |
| 33 | 0x59d654 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 34 | 0x59d654 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | inferred |
| 35 | 0x59d658 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 36 | 0x59d658 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x59d668 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 38 | 0x59d668 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | inferred |
| 39 | 0x59d66c | (unique, 0x100000f1, 8) = (unique, 0x100000e9, 8) + (register, 0x40b8, 8) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (register, 0x40b8, 8) | exact |
| 40 | 0x59d66c | (unique, 0x100000e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x59d66c | (unique, 0x24100, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f1, 8) | inferred |
| 42 | 0x59d678 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 43 | 0x59d678 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 44 | 0x59d67c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x59d67c | if ((unique, 0x31600, 1)) goto (ram, 0x59d68c, 1) |  | (ram, 0x59d68c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x59d684 | (ram, 0x31de60, 8)((register, 0x40c0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40c0, 8) | inferred |
| 47 | 0x59d684 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | inferred |
| 48 | 0x59d688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x59d688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x59d68c | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | exact |
| 51 | 0x59d68c | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x59d68c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 53 | 0x59d694 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 54 | 0x59d694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x59d698 | *((unique, 0x100000d5, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (register, 0x4000, 8) | exact |
| 56 | 0x59d698 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x59d69c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x59d69c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 59 | 0x59d6a0 | (unique, 0x100000f9, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000f9, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 60 | 0x59d6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x59d6a0 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 62 | 0x59d6a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 63 | 0x59d6ac | if ((register, 0x108, 1)) goto (ram, 0x59d6cc, 1) |  | (ram, 0x59d6cc, 1), (register, 0x108, 1) | inferred |
| 64 | 0x59d6c8 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x59d6cc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 66 | 0x59d6cc | return  |  | (const, 0x1, 4) | inferred |
| 67 | 0x59d6cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59d5bc\n0x59d67c"]
    BB1["Block 1\n0x59d680\n0x59d688"]
    BB2["Block 2\n0x59d68c\n0x59d6ac"]
    BB3["Block 3\n0x59d6cc\n0x59d6cc"]
    BB4["Block 4\n0x59d6b0\n0x59d6c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d5bc | 0x59d67c | 0 | 2 |
| 1 | 0x59d680 | 0x59d688 | 1 | 1 |
| 2 | 0x59d68c | 0x59d6ac | 2 | 2 |
| 3 | 0x59d6cc | 0x59d6cc | 1 | 0 |
| 4 | 0x59d6b0 | 0x59d6c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59d5bc\n0x59d5fb"]
    BB1["Block 1\n0x59d5fc\n0x59d67f"]
    BB2["Block 2\n0x59d680\n0x59d68b"]
    BB3["Block 3\n0x59d68c\n0x59d6af"]
    BB4["Block 4\n0x59d6b0\n0x59d6cb"]
    BB5["Block 5\n0x59d6cc\n0x59d6cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59d5bc | 0x59d5fb | 16 |
| 1 | 0x59d5fc | 0x59d67f | 33 |
| 2 | 0x59d680 | 0x59d68b | 3 |
| 3 | 0x59d68c | 0x59d6af | 9 |
| 4 | 0x59d6b0 | 0x59d6cb | 7 |
| 5 | 0x59d6cc | 0x59d6cf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBug * |
| parameter | val | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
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
| global_write | addr: (unique, 0x100000d5, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlatform["SetPlatform"]
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> SetPlatform
    None_callee[""]
    SetPlatform -->|"call"| None_callee
    sprintf_callee["sprintf"]
    SetPlatform -->|"call"| sprintf_callee
    strlen_callee["strlen"]
    SetPlatform -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    SetPlatform -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    SetPlatform -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    SetPlatform -->|"call"| operator_new___callee
    memset_callee["memset"]
    SetPlatform -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SetPlatform -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetPlatform -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    SetPlatform -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    SetPlatform -->|"call"| operator_delete___callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetPlatform -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x59d5d8` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x59d5fc` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59d604` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d618` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d634` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59d644` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59d654` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d668` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59d678` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d684` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59d69c` | No | Yes | operator.delete[] |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x59d6cc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8777f8` | — | — | INDIRECTION | No | Yes |
| `0x8cbd50` | — | — | DATA | No | Yes |
| `0x59de0c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBug::SetPlatform | CBug | WRITE | Yes | Yes |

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

