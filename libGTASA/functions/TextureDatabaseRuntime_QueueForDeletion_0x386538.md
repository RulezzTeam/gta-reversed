# Function: `QueueForDeletion`

> **Qualified Name:** `TextureDatabaseRuntime::QueueForDeletion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386538` |
| **Signature** | `void QueueForDeletion(TextureDatabaseRuntime * this, uint index)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x386538` .. `0x3865d7` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1019
DWARF DIE: 155105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void QueueForDeletion(TextureDatabaseRuntime * this, uint index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386538
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void QueueForDeletion(TextureDatabaseRuntime * this, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1019
   DWARF DIE: 155105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void QueueForDeletion(TextureDatabaseRuntime * this, uint index) */

void __thiscall TextureDatabaseRuntime::QueueForDeletion(TextureDatabaseRuntime *this,uint index)

{
  uint uVar1;
  uint uVar2;
  uint *__dest;
  uint *__src;
  ulong uVar3;
  
                    /* Begin: inline uint Add(TDBArray<unsigned_int> * this, uint * Item) */
  uVar1 = (this->deletionQueue).numAlloced;
  uVar2 = (this->deletionQueue).numEntries;
  uVar3 = (ulong)uVar2;
  uVar2 = uVar2 + 1;
                    /* Begin: inline void Realloc(TDBArray<unsigned_int> * this, uint minSize, bool
                       expand)
                       Unresolved local var: uint newSize@[???] */
  if ((uVar1 < uVar2) && (uVar2 = (uVar2 * 3 >> 1) + 3, uVar2 != uVar1)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: uint * newPtr@[???] */
    __dest = malloc((ulong)(uVar2 * 4));
    __src = (this->deletionQueue).dataPtr;
    if (__src != (uint *)0x0) {
      memmove(__dest,__src,uVar3 << 2);
      free(__src);
      uVar3 = (ulong)(this->deletionQueue).numEntries;
    }
    (this->deletionQueue).numAlloced = uVar2;
    (this->deletionQueue).dataPtr = __dest;
  }
  (this->deletionQueue).dataPtr[uVar3] = index;
  (this->deletionQueue).numEntries = (this->deletionQueue).numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386550` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 1 | `0x386550` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x386550` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x386550` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x386550` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x386550` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x386550` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x386558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x38655c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x386560` | **CBRANCH** | `` | `(ram, 0x3865b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x386564` | **INT_MULT** | `(unique, 0x1000001f, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 11 | `0x386568` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000001f, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x38656c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 13 | `0x386570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 14 | `0x386574` | **CBRANCH** | `` | `(ram, 0x3865b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x386578` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x386578` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x38657c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x386580` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x386580` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x386580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x386588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x386588` | **CBRANCH** | `` | `(ram, 0x3865a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38658c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 24 | `0x386598` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 25 | `0x3865a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 26 | `0x3865a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3865a4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3865a4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3865a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3865a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 31 | `0x3865a8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3865a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3865a8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3865ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x3865ac` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3865ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3865b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3865b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3865b0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3865b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3865b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 42 | `0x3865b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3865b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x3865b8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3865b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3865bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x3865c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 48 | `0x3865c0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3865c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3865d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 33 | 79 | 46 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 44 | 295 | 251 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 71 | 106 | 35 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 36 | 44 | 8 |
| __dest | (register, 0x4000, 8) | ? | — | 88 | 108 | 20 |
| __src | (register, 0x40b0, 8) | ? | — | 90 | 101 | 11 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 37 | 276 | 239 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 276 | 353 | 77 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 275 | 276 | 1 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 104 | 275 | 171 |
| index | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| this | (register, 0x4000, 8) | ? | — | 339 | 356 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 8) | 0x3865b0 | PTRADD@0x3865b4 |
| uVar3 | (register, 0x40b8, 8) | 0x3865a8 | MULTIEQUAL@0x3865b0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386538 | — |
| block_1 | BlockNode | B1 | 0x386564 | — |
| block_2 | BlockNode | B2 | 0x386578 | — |
| block_3 | BlockNode | B3 | 0x38658c | — |
| block_4 | BlockNode | B4 | 0x3865a8 | — |
| block_5 | BlockNode | B5 | 0x3865b0 | — |
| stmt_0 | StmtNode | load | 0x386550 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x386550 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x386550 | 2 |
| expr_5 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x386550 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386550 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x386550 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x386550 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000036, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x386558 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38655c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x386560 | 9 |
| expr_19 | ExprNode | None (ram, 0x3865b0, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x386564 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x386568 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000001f, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38656c | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x386570 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x386574 | 14 |
| expr_29 | ExprNode | None (ram, 0x3865b0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x386578 | 15 |
| expr_31 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x386578 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_34 | StmtNode | call | 0x38657c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x386580 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x386580 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x386580 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x386588 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x386588 | 22 |
| expr_45 | ExprNode | None (ram, 0x3865a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38658c | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | call | 0x386598 | 24 |
| expr_49 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_50 | StmtNode | call | 0x3865a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3865a4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3865a4 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3865a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3865a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3865a8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3865a8 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3865a8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3865a8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3865ac | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3865ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3865ac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3865b0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3865b0 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x3865b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3865b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3865b4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3865b4 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | load | 0x3865b8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3865b8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3865b8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3865bc | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3865c0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3865c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3865c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3865d4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386550 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 1 | 0x386550 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x386550 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 3 | 0x386550 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 4 | 0x386550 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x386550 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 6 | 0x386550 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000036, 8), (const, 0x4, 8) | inferred |
| 7 | 0x386558 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 8 | 0x38655c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x386560 | if ((register, 0x105, 1)) goto (ram, 0x3865b0, 1) |  | (ram, 0x3865b0, 1), (register, 0x105, 1) | inferred |
| 10 | 0x386564 | (unique, 0x1000001f, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000001f, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x386568 | (unique, 0x50c00, 4) = int_right((unique, 0x1000001f, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000001f, 4), (const, 0x1, 4) | inferred |
| 12 | 0x38656c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 13 | 0x386570 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x386574 | if ((register, 0x108, 1)) goto (ram, 0x3865b0, 1) |  | (ram, 0x3865b0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x386578 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 16 | 0x386578 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 17 | 0x38657c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x386580 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x386580 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 20 | 0x386580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 21 | 0x386588 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x386588 | if ((unique, 0x31600, 1)) goto (ram, 0x3865a8, 1) |  | (ram, 0x3865a8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x38658c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 24 | 0x386598 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 25 | 0x3865a0 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 26 | 0x3865a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3865a4 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x3865a4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 29 | 0x3865a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3865a8 | *((unique, 0x1000006e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x22f00, 4) | exact |
| 31 | 0x3865a8 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 32 | 0x3865a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 33 | 0x3865a8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3865ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x3865ac | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 36 | 0x3865ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3865b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3865b0 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 39 | 0x3865b0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 40 | 0x3865b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3865b4 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 42 | 0x3865b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 43 | 0x3865b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x3865b8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 45 | 0x3865b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | inferred |
| 46 | 0x3865bc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 47 | 0x3865c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 48 | 0x3865c0 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 49 | 0x3865c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3865d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x386538\n0x386560"]
    BB1["Block 1\n0x386564\n0x386574"]
    BB2["Block 2\n0x386578\n0x386588"]
    BB3["Block 3\n0x38658c\n0x3865a4"]
    BB4["Block 4\n0x3865a8\n0x3865ac"]
    BB5["Block 5\n0x3865b0\n0x3865d4"]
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
| 0 | 0x386538 | 0x386560 | 0 | 2 |
| 1 | 0x386564 | 0x386574 | 1 | 2 |
| 2 | 0x386578 | 0x386588 | 1 | 2 |
| 3 | 0x38658c | 0x3865a4 | 1 | 1 |
| 4 | 0x3865a8 | 0x3865ac | 2 | 1 |
| 5 | 0x3865b0 | 0x3865d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x386538\n0x386563"]
    BB1["Block 1\n0x386564\n0x386577"]
    BB2["Block 2\n0x386578\n0x38658b"]
    BB3["Block 3\n0x38658c\n0x3865a7"]
    BB4["Block 4\n0x3865a8\n0x3865af"]
    BB5["Block 5\n0x3865b0\n0x3865d7"]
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
| 0 | 0x386538 | 0x386563 | 11 |
| 1 | 0x386564 | 0x386577 | 5 |
| 2 | 0x386578 | 0x38658b | 5 |
| 3 | 0x38658c | 0x3865a7 | 7 |
| 4 | 0x3865a8 | 0x3865af | 2 |
| 5 | 0x3865b0 | 0x3865d7 | 10 |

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
| parameter | index | uint |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QueueForDeletion["QueueForDeletion"]
    malloc_callee["malloc"]
    QueueForDeletion -->|"call"| malloc_callee
    memmove_callee["memmove"]
    QueueForDeletion -->|"call"| memmove_callee
    free_callee["free"]
    QueueForDeletion -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x38657c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x386598` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3865a0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698d0` | — | — | INDIRECTION | No | Yes |
| `0x892c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureDatabaseRuntime::QueueForDeletion | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
