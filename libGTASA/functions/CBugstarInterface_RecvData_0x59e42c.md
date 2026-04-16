# Function: `RecvData`

> **Qualified Name:** `CBugstarInterface::RecvData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e42c` |
| **Signature** | `void RecvData(CBugstarInterface * this, void * * data, uint * size)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x59e42c` .. `0x59e4ef` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:335
DWARF DIE: 944758
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RecvData(CBugstarInterface * this, void * * data, uint * size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e42c
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void RecvData(CBugstarInterface * this, void * * data, uint * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: uint * | uint
 * TYPE: CBugstarInterface * | CBugstarInterface
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* BugstarInterface.cpp:335
   DWARF DIE: 944758
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RecvData(CBugstarInterface * this, void * * data, uint * size) */

void __thiscall CBugstarInterface::RecvData(CBugstarInterface *this,void **data,uint *size)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  uint local_34;
  
                    /* Unresolved local var: uint tmp_data@[???] */
  local_34 = 0;
  (*this->m_network->_vptr_CBugstarNetwork[5])(this->m_network,(ulong)this->m_socket,&local_34,4);
  uVar1 = local_34;
  uVar3 = (ulong)local_34;
  if (local_34 != 0) {
    pvVar2 = operator_new__(uVar3);
    *data = pvVar2;
    *size = uVar1;
    (*this->m_network->_vptr_CBugstarNetwork[5])(this->m_network,(ulong)this->m_socket,data,uVar3);
    (*this->m_network->_vptr_CBugstarNetwork[5])(this->m_network,(ulong)this->m_socket,&local_34,4);
    if (local_34 != 0) {
      if (*data != (void *)0x0) {
        operator_delete(*data);
      }
      *data = (void *)0x0;
      *size = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e444` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x59e448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x59e448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59e454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59e458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 5 | `0x59e458` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59e460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x59e460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x59e464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x59e464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59e464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59e46c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x59e46c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x59e46c` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 14 | `0x59e470` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x59e474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x59e474` | **CBRANCH** | `` | `(ram, 0x59e4dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x59e47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b0, 8)` | Direct function call |
| 18 | `0x59e47c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x59e480` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x59e484` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000a8, 4)` | Store value to memory address |
| 21 | `0x59e488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x59e488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59e48c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x59e48c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x59e48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59e498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 27 | `0x59e498` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59e49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x59e49c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x59e4a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x59e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x59e4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x59e4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59e4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x59e4a8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x59e4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59e4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59e4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 39 | `0x59e4b4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59e4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x59e4b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x59e4bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 43 | `0x59e4bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x59e4c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x59e4c4` | **CBRANCH** | `` | `(ram, 0x59e4dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x59e4c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 47 | `0x59e4cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x59e4cc` | **CBRANCH** | `` | `(ram, 0x59e4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x59e4d0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x59e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59e4d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x59e4d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x59e4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 8) | ? | — | 64 | 115 | 51 |
| this | (register, 0x4000, 8) | ? | — | 312 | 322 | 10 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 55 | 78 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 29 | 260 | 231 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 55 | 326 | 271 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 261 | 262 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 262 | 263 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 102 | 264 | 162 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 264 | 264 | 0 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |
| uVar1 | (unique, 0x100000a8, 4) | ? | — | 64 | 326 | 262 |
| data | (register, 0x4008, 8) | ? | — | 62 | 112 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint * | 1 |
| this | CBugstarInterface * | 1 |
| data | void * * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e42c | — |
| block_1 | BlockNode | B1 | 0x59e478 | — |
| block_2 | BlockNode | B2 | 0x59e4c8 | — |
| block_3 | BlockNode | B3 | 0x59e4d0 | — |
| block_4 | BlockNode | B4 | 0x59e4d4 | — |
| block_5 | BlockNode | B5 | 0x59e4dc | — |
| stmt_0 | StmtNode | assignment | 0x59e444 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x59e448 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59e448 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59e454 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x59e458 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e458 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x59e460 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59e460 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x59e464 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59e464 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59e464 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | call | 0x59e46c | 11 |
| expr_23 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un... | — | — |
| stmt_24 | StmtNode | assignment | 0x59e46c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59e46c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59e470 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59e474 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x59e474 | 16 |
| expr_33 | ExprNode | None (ram, 0x59e4dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x59e47c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59e47c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | store | 0x59e480 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x59e484 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000a8, 4) | — | — |
| stmt_42 | StmtNode | load | 0x59e488 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59e488 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x59e48c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59e48c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59e48c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | load | 0x59e498 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59e498 | 27 |
| expr_55 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x59e49c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59e49c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x59e4a0 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_62 | StmtNode | assignment | 0x59e4a0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | load | 0x59e4a4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59e4a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x59e4a8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59e4a8 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59e4a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59e4ac | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_76 | StmtNode | load | 0x59e4b4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59e4b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x59e4b8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59e4b8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x59e4bc | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_86 | StmtNode | assignment | 0x59e4bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59e4c4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x59e4c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x59e4dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x59e4c8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59e4cc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x59e4cc | 48 |
| expr_97 | ExprNode | None (ram, 0x59e4d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x59e4d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59e4d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | store | 0x59e4d4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x59e4d8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | return | 0x59e4ec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e444 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x59e448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x59e448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x59e454 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 4 | 0x59e458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 5 | 0x59e458 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x59e460 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x59e460 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x59e464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x59e464 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x59e464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x59e46c | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8)... | inferred |
| 12 | 0x59e46c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | inferred |
| 13 | 0x59e46c | (unique, 0x100000a8, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000a8, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 14 | 0x59e470 | (register, 0x40b0, 8) = int_zext((stack, 0xffffffffffffffcc, 4)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 15 | 0x59e474 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 16 | 0x59e474 | if ((unique, 0x31500, 1)) goto (ram, 0x59e4dc, 1) |  | (ram, 0x59e4dc, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x59e47c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b0, 8) | inferred |
| 18 | 0x59e47c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x59e480 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 20 | 0x59e484 | *((register, 0x4010, 8)) = (unique, 0x100000a8, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000a8, 4) | exact |
| 21 | 0x59e488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x59e488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x59e48c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x59e48c | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x59e48c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x59e498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 27 | 0x59e498 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x59e49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x59e49c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x59e4a0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 31 | 0x59e4a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x59e4a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x59e4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x59e4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x59e4a8 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x59e4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 37 | 0x59e4ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 38 | 0x59e4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 39 | 0x59e4b4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x59e4b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x59e4b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x59e4bc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 43 | 0x59e4bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | inferred |
| 44 | 0x59e4c4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 45 | 0x59e4c4 | if ((unique, 0x31500, 1)) goto (ram, 0x59e4dc, 1) |  | (ram, 0x59e4dc, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x59e4c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 47 | 0x59e4cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x59e4cc | if ((unique, 0x31600, 1)) goto (ram, 0x59e4d4, 1) |  | (ram, 0x59e4d4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x59e4d0 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x59e4d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | inferred |
| 51 | 0x59e4d4 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 52 | 0x59e4d8 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 53 | 0x59e4ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59e42c\n0x59e474"]
    BB1["Block 1\n0x59e478\n0x59e4c4"]
    BB2["Block 2\n0x59e4c8\n0x59e4cc"]
    BB3["Block 3\n0x59e4d0\n0x59e4d0"]
    BB4["Block 4\n0x59e4d4\n0x59e4d8"]
    BB5["Block 5\n0x59e4dc\n0x59e4ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e42c | 0x59e474 | 0 | 2 |
| 1 | 0x59e478 | 0x59e4c4 | 1 | 2 |
| 2 | 0x59e4c8 | 0x59e4cc | 1 | 2 |
| 3 | 0x59e4d0 | 0x59e4d0 | 1 | 1 |
| 4 | 0x59e4d4 | 0x59e4d8 | 2 | 1 |
| 5 | 0x59e4dc | 0x59e4ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59e42c\n0x59e477"]
    BB1["Block 1\n0x59e478\n0x59e4c7"]
    BB2["Block 2\n0x59e4c8\n0x59e4cf"]
    BB3["Block 3\n0x59e4d0\n0x59e4d3"]
    BB4["Block 4\n0x59e4d4\n0x59e4db"]
    BB5["Block 5\n0x59e4dc\n0x59e4ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e42c | 0x59e477 | 19 |
| 1 | 0x59e478 | 0x59e4c7 | 20 |
| 2 | 0x59e4c8 | 0x59e4cf | 2 |
| 3 | 0x59e4d0 | 0x59e4d3 | 1 |
| 4 | 0x59e4d4 | 0x59e4db | 2 |
| 5 | 0x59e4dc | 0x59e4ef | 5 |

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
| parameter | size | uint * |
| parameter | this | CBugstarInterface * |
| parameter | data | void * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecvData["RecvData"]
    None_callee[""]
    RecvData --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    RecvData -->|"call"| operator_new___callee
    None_callee[""]
    RecvData --->|"indirect"| None_callee
    None_callee[""]
    RecvData --->|"indirect"| None_callee
    operator_delete_callee["operator.delete"]
    RecvData -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x59e46c` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e47c` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e4a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e4bc` | Yes | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x59e4d0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877878` | — | — | INDIRECTION | No | Yes |
| `0x8cbf80` | — | — | DATA | No | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
