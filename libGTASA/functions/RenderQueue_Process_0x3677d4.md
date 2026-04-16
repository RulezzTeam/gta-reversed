# Function: `Process`

> **Qualified Name:** `RenderQueue::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3677d4` |
| **Signature** | `bool Process(RenderQueue * this)` |
| **Return Type** | `bool` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3677d4` .. `0x367877` |

## Function Metadata

**Comment:**

RenderQueue.cpp:208
DWARF DIE: bafc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process(RenderQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3677d4
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: bool Process(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:208
   DWARF DIE: bafc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process(RenderQueue * this) */

bool __thiscall RenderQueue::Process(RenderQueue *this)

{
  ushort *puVar1;
  char cVar2;
  bool bVar3;
  ushort *local_28;
  
                    /* Unresolved local var: bool ret@[???] */
  bVar3 = false;
  if (this->useMutex != false) goto LAB_00367820;
  do {
    cVar2 = '\0';
    while( true ) {
      puVar1 = (ushort *)this->renderPointer;
      if (this->mainPointer <= puVar1) {
        if (cVar2 != '\0') {
          OS_MutexRelease(this->commandMutex);
        }
        return bVar3;
      }
      if (cVar2 != '\0') {
        OS_MutexRelease(this->commandMutex);
        puVar1 = (ushort *)this->renderPointer;
      }
      local_28 = puVar1 + 2;
                    /* Begin: inline char * ProcessCommand(RenderQueue * this, char * curPointer) */
      (*this->commands[*puVar1])((char **)&local_28);
      bVar3 = true;
      this->renderPointer = (char *)local_28;
      if (this->useMutex == false) break;
LAB_00367820:
      OS_MutexObtain(this->commandMutex);
      cVar2 = this->useMutex;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3677e8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x3677ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3677ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3677f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x3677f0` | **CBRANCH** | `` | `(ram, 0x367820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3677f8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 6 | `0x3677f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3677f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3677f8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3677fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x367804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x367804` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x367804` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x367808` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000b6, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x367808` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x367808` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x367810` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x367814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000be, 8)` | Store value to memory address |
| 18 | `0x367814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x367814` | **CAST** | `(unique, 0x100000be, 8)` | `(stack, 0xffffffffffffffd8, 8)` | Type cast without changing bit representation |
| 20 | `0x367818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x367818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36781c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x36781c` | **CBRANCH** | `` | `(ram, 0x367830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x367820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x367820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x367820` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x367820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x367824` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x367824` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x367828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x367828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36782c` | **BRANCH** | `` | `(ram, 0x367834, 1)` | Unconditional jump to target address |
| 33 | `0x367830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x367830` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x367830` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x367834` | **LOAD** | `(unique, 0x100000a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x367834` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x367834` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x367834` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x367834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x367834` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 42 | `0x367838` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x367838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36783c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 45 | `0x367840` | **CBRANCH** | `` | `(ram, 0x367858, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x367844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x367844` | **CBRANCH** | `` | `(ram, 0x3677f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x367848` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x367848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36784c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x36784c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x367850` | **LOAD** | `(unique, 0x100000ae, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x367850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x367850` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 55 | `0x367854` | **BRANCH** | `` | `(ram, 0x3677f8, 1)` | Unconditional jump to target address |
| 56 | `0x367858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x367858` | **CBRANCH** | `` | `(ram, 0x367864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x36785c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x36785c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x367860` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x367860` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x367874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x367874` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | ? | — | 56 | 367 | 311 |
| puVar1 | (register, 0x4040, 8) | ? | — | 35 | 381 | 346 |
| puVar1 | (register, 0x4040, 8) | ? | — | 269 | 382 | 113 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 90 | 364 | 274 |
| cVar2 | (register, 0x4048, 1) | ? | — | 45 | 364 | 319 |
| cVar2 | (register, 0x4048, 1) | ? | — | 364 | 365 | 1 |
| local_28 | (register, 0x4040, 8) | ? | — | 313 | 367 | 54 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 317 | 318 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 313 | 384 | 71 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 314 | 318 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 314 | 319 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 317 | 319 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 311 | 319 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 312 | 312 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 311 | 311 | 0 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 252 | 358 | 106 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 358 | 362 | 4 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 358 | 359 | 1 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 359 | 362 | 3 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 359 | 362 | 3 |
| this | (register, 0x4000, 8) | ? | — | 366 | 379 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | 0x3677f8 | PTRADD@0x3677f8, LOAD@0x3677f8 |
| cVar2 | (register, 0x4048, 1) | 0x367834 | INT_NOTEQUAL@0x367858, INT_NOTEQUAL@0x367844 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x367820 | INDIRECT@0x367824 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x367830 | MULTIEQUAL@0x367834 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x367834 | INDIRECT@0x367860, INDIRECT@0x36784c |
| bVar3 | (register, 0x40a0, 1) | 0x367834 | COPY@0x367874 |
| bVar3 | (register, 0x40a0, 1) | 0x367830 | MULTIEQUAL@0x367834 |
| bVar3 | (register, 0x40a0, 1) | 0x367820 | MULTIEQUAL@0x367834 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 57

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3677d4 | — |
| block_1 | BlockNode | B1 | 0x367830 | — |
| block_2 | BlockNode | B2 | 0x367834 | — |
| block_3 | BlockNode | B3 | 0x367858 | — |
| block_4 | BlockNode | B4 | 0x36785c | — |
| block_5 | BlockNode | B5 | 0x367864 | — |
| block_6 | BlockNode | B6 | 0x367844 | — |
| block_7 | BlockNode | B7 | 0x367848 | — |
| block_8 | BlockNode | B8 | 0x3677f8 | — |
| block_9 | BlockNode | B9 | 0x367820 | — |
| stmt_0 | StmtNode | assignment | 0x3677e8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x3677ec | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3677ec | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3677f0 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3677f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x367820, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3677f8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3677f8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x4a700, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x3677f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3677f8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3677fc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x367804 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x367804 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x367804 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | call | 0x367808 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x367808 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x367808 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x367810 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | store | 0x367814 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000be, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x367814 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x367814 | 19 |
| expr_39 | ExprNode | (unique, 0x100000be, 8) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x367818 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x367818 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36781c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x36781c | 23 |
| expr_47 | ExprNode | None (ram, 0x367830, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x367820 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x367820 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x367820 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x367820 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x367824 | 28 |
| expr_57 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x367824 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | load | 0x367828 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x367828 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x36782c | 32 |
| expr_65 | ExprNode | None (ram, 0x367834, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x367830 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x367830 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x367830 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x367834 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x367834 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x367834 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x367834 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x367834 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x367834 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_84 | StmtNode | load | 0x367838 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x367838 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36783c | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x367840 | 45 |
| expr_91 | ExprNode | None (ram, 0x367858, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x367844 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x367844 | 47 |
| expr_95 | ExprNode | None (ram, 0x3677f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x367848 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x367848 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x36784c | 50 |
| expr_101 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36784c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | load | 0x367850 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ae, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x367850 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x367850 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x367854 | 55 |
| expr_111 | ExprNode | None (ram, 0x3677f8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x367858 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x367858 | 57 |
| expr_115 | ExprNode | None (ram, 0x367864, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x36785c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36785c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x367860 | 60 |
| expr_121 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x367860 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | return | 0x367874 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x367874 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3677e8 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x3677ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3677ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 3 | 0x3677f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3677f0 | if ((unique, 0x31300, 1)) goto (ram, 0x367820, 1) |  | (ram, 0x367820, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3677f8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 6 | 0x3677f8 | (register, 0x4048, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 8) | (unique, 0x4a700, 2) | inferred |
| 7 | 0x3677f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x3677f8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 9 | 0x3677fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x367804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x367804 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x367804 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 13 | 0x367808 | (register, 0x4040, 8)((unique, 0x100000b6, 8)) |  | (register, 0x4040, 8), (unique, 0x100000b6, 8) | inferred |
| 14 | 0x367808 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x4a, 4) | inferred |
| 15 | 0x367808 | (unique, 0x100000b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b6, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x367810 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x367814 | *((unique, 0xc200, 8)) = (unique, 0x100000be, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000be, 8) | exact |
| 18 | 0x367814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 19 | 0x367814 | (unique, 0x100000be, 8) = cast((stack, 0xffffffffffffffd8, 8)) | (unique, 0x100000be, 8) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x367818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x367818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 22 | 0x36781c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x36781c | if ((unique, 0x31500, 1)) goto (ram, 0x367830, 1) |  | (ram, 0x367830, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x367820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x367820 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x367820 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 27 | 0x367820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 28 | 0x367824 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x367824 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | inferred |
| 30 | 0x367828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x367828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 32 | 0x36782c | branch((ram, 0x367834, 1)) |  | (ram, 0x367834, 1) | inferred |
| 33 | 0x367830 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 34 | 0x367830 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 35 | 0x367830 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x367834 | (unique, 0x100000a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x367834 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 38 | 0x367834 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 39 | 0x367834 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x367834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 41 | 0x367834 | (register, 0x4040, 8) = cast((unique, 0x100000a6, 8)) | (register, 0x4040, 8) | (unique, 0x100000a6, 8) | inferred |
| 42 | 0x367838 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x367838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 44 | 0x36783c | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x367840 | if ((register, 0x105, 1)) goto (ram, 0x367858, 1) |  | (ram, 0x367858, 1), (register, 0x105, 1) | inferred |
| 46 | 0x367844 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 47 | 0x367844 | if ((unique, 0x31500, 1)) goto (ram, 0x3677f8, 1) |  | (ram, 0x3677f8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x367848 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x367848 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 50 | 0x36784c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x36784c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | inferred |
| 52 | 0x367850 | (unique, 0x100000ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ae, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x367850 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 54 | 0x367850 | (register, 0x4040, 8) = cast((unique, 0x100000ae, 8)) | (register, 0x4040, 8) | (unique, 0x100000ae, 8) | inferred |
| 55 | 0x367854 | branch((ram, 0x3677f8, 1)) |  | (ram, 0x3677f8, 1) | inferred |
| 56 | 0x367858 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 57 | 0x367858 | if ((unique, 0x31500, 1)) goto (ram, 0x367864, 1) |  | (ram, 0x367864, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x36785c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x36785c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 60 | 0x367860 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x367860 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x62, 4) | inferred |
| 62 | 0x367874 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x367874 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3677d4\n0x3677f0"]
    BB1["Block 1\n0x367830\n0x367830"]
    BB2["Block 2\n0x367834\n0x367840"]
    BB3["Block 3\n0x367858\n0x367858"]
    BB4["Block 4\n0x36785c\n0x367860"]
    BB5["Block 5\n0x367864\n0x367874"]
    BB6["Block 6\n0x367844\n0x367844"]
    BB7["Block 7\n0x367848\n0x367854"]
    BB8["Block 8\n0x3677f8\n0x36781c"]
    BB9["Block 9\n0x367820\n0x36782c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3677d4 | 0x3677f0 | 0 | 2 |
| 1 | 0x367830 | 0x367830 | 2 | 1 |
| 2 | 0x367834 | 0x367840 | 2 | 2 |
| 3 | 0x367858 | 0x367858 | 1 | 2 |
| 4 | 0x36785c | 0x367860 | 1 | 1 |
| 5 | 0x367864 | 0x367874 | 2 | 0 |
| 6 | 0x367844 | 0x367844 | 1 | 2 |
| 7 | 0x367848 | 0x367854 | 1 | 1 |
| 8 | 0x3677f8 | 0x36781c | 2 | 2 |
| 9 | 0x367820 | 0x36782c | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3677d4\n0x3677f3"]
    BB1["Block 1\n0x3677f4\n0x3677f7"]
    BB2["Block 2\n0x3677f8\n0x36781f"]
    BB3["Block 3\n0x367820\n0x36782f"]
    BB4["Block 4\n0x367830\n0x367833"]
    BB5["Block 5\n0x367834\n0x367843"]
    BB6["Block 6\n0x367844\n0x367847"]
    BB7["Block 7\n0x367848\n0x367857"]
    BB8["Block 8\n0x367858\n0x36785b"]
    BB9["Block 9\n0x36785c\n0x367863"]
    BB10["Block 10\n0x367864\n0x367877"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB2
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3677d4 | 0x3677f3 | 8 |
| 1 | 0x3677f4 | 0x3677f7 | 1 |
| 2 | 0x3677f8 | 0x36781f | 10 |
| 3 | 0x367820 | 0x36782f | 4 |
| 4 | 0x367830 | 0x367833 | 1 |
| 5 | 0x367834 | 0x367843 | 4 |
| 6 | 0x367844 | 0x367847 | 1 |
| 7 | 0x367848 | 0x367857 | 4 |
| 8 | 0x367858 | 0x36785b | 1 |
| 9 | 0x36785c | 0x367863 | 2 |
| 10 | 0x367864 | 0x367877 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    None_callee[""]
    Process --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Process -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Process -->|"call"| OS_MutexRelease_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Process -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `RenderQueue` | `0x32a5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x367808` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367824` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36784c` | No | Yes | OS_MutexRelease |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367860` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946380` | — | — | DATA | No | Yes |
| `0x32a5ac` | RenderQueue::Process | RenderQueue | COMPUTED_CALL | Yes | Yes |
| `0x8685d8` | — | — | INDIRECTION | No | Yes |
| `0x88e1f8` | — | — | DATA | No | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

