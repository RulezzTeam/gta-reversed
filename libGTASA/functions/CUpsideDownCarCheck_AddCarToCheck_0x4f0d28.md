# Function: `AddCarToCheck`

> **Qualified Name:** `CUpsideDownCarCheck::AddCarToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0d28` |
| **Signature** | `void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4f0d28` .. `0x4f0daf` |

## Function Metadata

**Comment:**

script.cpp:1646
DWARF DIE: 602664
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0d28
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: upsidedown_car_data * | upsidedown_car_data
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script.cpp:1646
   DWARF DIE: 602664
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID) */

void __thiscall CUpsideDownCarCheck::AddCarToCheck(CUpsideDownCarCheck *this,Int32 NewCarID)

{
  upsidedown_car_data *puVar1;
  long lVar2;
  
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->Cars[0].CarID < 0) {
    lVar2 = 0;
    puVar1 = this->Cars;
  }
  else if (((upsidedown_car_data *)&this->Cars[1].CarID)->CarID < 0) {
    lVar2 = 1;
    puVar1 = this->Cars + 1;
  }
  else if (((upsidedown_car_data *)&this->Cars[2].CarID)->CarID < 0) {
    lVar2 = 2;
    puVar1 = this->Cars + 2;
  }
  else if (((upsidedown_car_data *)&this->Cars[3].CarID)->CarID < 0) {
    lVar2 = 3;
    puVar1 = this->Cars + 3;
  }
  else if (((upsidedown_car_data *)&this->Cars[4].CarID)->CarID < 0) {
    lVar2 = 4;
    puVar1 = this->Cars + 4;
  }
  else {
    if (-1 < ((upsidedown_car_data *)&this->Cars[5].CarID)->CarID) {
      return;
    }
    lVar2 = 5;
    puVar1 = this->Cars + 5;
  }
  ((upsidedown_car_data *)&puVar1->CarID)->CarID = NewCarID;
  this->Cars[lVar2].UpsideDownTimer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 1 | `0x4f0d28` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0d28` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f0d2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x4f0d2c` | **CBRANCH** | `` | `(ram, 0x4f0d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f0d34` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 6 | `0x4f0d34` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f0d34` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0d34` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0d34` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4f0d34` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 11 | `0x4f0d38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x4f0d38` | **CBRANCH** | `` | `(ram, 0x4f0d7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f0d40` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 14 | `0x4f0d40` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0d40` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f0d40` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f0d40` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4f0d40` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 19 | `0x4f0d44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x4f0d44` | **CBRANCH** | `` | `(ram, 0x4f0d84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f0d4c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 22 | `0x4f0d4c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f0d4c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f0d4c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f0d4c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f0d4c` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 27 | `0x4f0d50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x4f0d50` | **CBRANCH** | `` | `(ram, 0x4f0d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f0d58` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 30 | `0x4f0d58` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f0d58` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f0d58` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f0d58` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f0d58` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 35 | `0x4f0d5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x4f0d5c` | **CBRANCH** | `` | `(ram, 0x4f0d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f0d64` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 38 | `0x4f0d64` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f0d64` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0d64` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f0d64` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000081, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f0d64` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 43 | `0x4f0d68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 44 | `0x4f0d68` | **CBRANCH** | `` | `(ram, 0x4f0d9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4f0d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x4f0d70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x4f0d78` | **BRANCH** | `` | `(ram, 0x4f0da0, 1)` | Unconditional jump to target address |
| 48 | `0x4f0d78` | **COPY** | `(unique, 0x10000151, 8)` | `(unique, 0x10000159, 8)` | Direct copy/assignment of a value |
| 49 | `0x4f0d78` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f0d7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 51 | `0x4f0d80` | **BRANCH** | `` | `(ram, 0x4f0da0, 1)` | Unconditional jump to target address |
| 52 | `0x4f0d80` | **COPY** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 53 | `0x4f0d84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x4f0d88` | **BRANCH** | `` | `(ram, 0x4f0da0, 1)` | Unconditional jump to target address |
| 55 | `0x4f0d88` | **COPY** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 56 | `0x4f0d8c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 57 | `0x4f0d90` | **BRANCH** | `` | `(ram, 0x4f0da0, 1)` | Unconditional jump to target address |
| 58 | `0x4f0d90` | **COPY** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 59 | `0x4f0d94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 60 | `0x4f0d98` | **BRANCH** | `` | `(ram, 0x4f0da0, 1)` | Unconditional jump to target address |
| 61 | `0x4f0d98` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 62 | `0x4f0d9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 63 | `0x4f0d9c` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 64 | `0x4f0da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4008, 4)` | Store value to memory address |
| 65 | `0x4f0da0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x10000139...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4f0da0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4f0da0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f0da0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f0da0` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 70 | `0x4f0da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x4f0da8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4f0da8` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4f0da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4f0dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x10000129, 8) | ? | — | 95 | 150 | 55 |
| puVar1 | (unique, 0x10000131, 8) | ? | — | 95 | 151 | 56 |
| puVar1 | (unique, 0x10000139, 8) | ? | — | 95 | 152 | 57 |
| puVar1 | (unique, 0x10000141, 8) | ? | — | 95 | 153 | 58 |
| puVar1 | (unique, 0x10000149, 8) | ? | — | 95 | 154 | 59 |
| puVar1 | (unique, 0x10000151, 8) | ? | — | 95 | 155 | 60 |
| puVar1 | (register, 0x4040, 8) | ? | — | 95 | 132 | 37 |
| this | (register, 0x4000, 8) | ? | — | 116 | 156 | 40 |
| lVar2 | (register, 0x4048, 8) | ? | — | 101 | 148 | 47 |
| lVar2 | (register, 0x4048, 8) | ? | — | 55 | 101 | 46 |
| lVar2 | (register, 0x4048, 8) | ? | — | 71 | 101 | 30 |
| lVar2 | (register, 0x4048, 8) | ? | — | 75 | 101 | 26 |
| lVar2 | (register, 0x4048, 8) | ? | — | 77 | 101 | 24 |
| lVar2 | (register, 0x4048, 8) | ? | — | 79 | 101 | 22 |
| lVar2 | (register, 0x4048, 8) | ? | — | 81 | 101 | 20 |
| NewCarID | (register, 0x4008, 4) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| NewCarID | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | 0x4f0da0 | PTRSUB@0x4f0da0 |
| lVar2 | (register, 0x4048, 8) | 0x4f0da0 | PTRADD@0x4f0da8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0d28 | — |
| block_1 | BlockNode | B1 | 0x4f0d70 | — |
| block_2 | BlockNode | B2 | 0x4f0d30 | — |
| block_3 | BlockNode | B3 | 0x4f0d7c | — |
| block_4 | BlockNode | B4 | 0x4f0d3c | — |
| block_5 | BlockNode | B5 | 0x4f0d84 | — |
| block_6 | BlockNode | B6 | 0x4f0d48 | — |
| block_7 | BlockNode | B7 | 0x4f0d8c | — |
| block_8 | BlockNode | B8 | 0x4f0d54 | — |
| block_9 | BlockNode | B9 | 0x4f0d94 | — |
| block_10 | BlockNode | B10 | 0x4f0d60 | — |
| block_11 | BlockNode | B11 | 0x4f0d9c | — |
| block_12 | BlockNode | B12 | 0x4f0da0 | — |
| block_13 | BlockNode | B13 | 0x4f0d6c | — |
| stmt_0 | StmtNode | load | 0x4f0d28 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0d28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0d28 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0d2c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0d2c | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4f0d34 | 5 |
| expr_11 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0d34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0d34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0d34 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0d34 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0d34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000161, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0d38 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4f0d38 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f0d7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4f0d40 | 13 |
| expr_27 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0d40 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0d40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0d40 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0d40 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0d40 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000169, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0d44 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4f0d44 | 20 |
| expr_41 | ExprNode | None (ram, 0x4f0d84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4f0d4c | 21 |
| expr_43 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0d4c | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0d4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0d4c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0d4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0d4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000171, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0d50 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4f0d50 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f0d8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4f0d58 | 29 |
| expr_59 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0d58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0d58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f0d58 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f0d58 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x10000069, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0d58 | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000179, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0d5c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4f0d5c | 36 |
| expr_73 | ExprNode | None (ram, 0x4f0d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4f0d64 | 37 |
| expr_75 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0d64 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0d64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f0d64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0d64 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000081, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0d64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000181, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0d68 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x49300, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4f0d68 | 44 |
| expr_89 | ExprNode | None (ram, 0x4f0d9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | return | 0x4f0d6c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0d70 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4f0d78 | 47 |
| expr_95 | ExprNode | None (ram, 0x4f0da0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0d78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000159, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0d78 | 49 |
| expr_99 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0d7c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4f0d80 | 51 |
| expr_103 | ExprNode | None (ram, 0x4f0da0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f0d80 | 52 |
| expr_105 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f0d84 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4f0d88 | 54 |
| expr_109 | ExprNode | None (ram, 0x4f0da0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0d88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f0d8c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4f0d90 | 57 |
| expr_115 | ExprNode | None (ram, 0x4f0da0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f0d90 | 58 |
| expr_117 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0d94 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4f0d98 | 60 |
| expr_121 | ExprNode | None (ram, 0x4f0da0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f0d98 | 61 |
| expr_123 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f0d9c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f0d9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4f0da0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f0da0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x10000129, 8), (unique, 0x10000131, 8), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x4f0da0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f0da0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f0da0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f0da0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000189, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4f0da8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f0da8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f0da8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x4f0da8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | return | 0x4f0dac | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 1 | 0x4f0d28 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f0d28 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f0d2c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4f0d2c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d70, 1) |  | (ram, 0x4f0d70, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4f0d34 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 6 | 0x4f0d34 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f0d34 | (unique, 0x10000161, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f0d34 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f0d34 | (register, 0x4040, 8) = ptradd((unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4f0d34 | (unique, 0x10000031, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000161, 8) | inferred |
| 11 | 0x4f0d38 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4f0d38 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d7c, 1) |  | (ram, 0x4f0d7c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x4f0d40 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 14 | 0x4f0d40 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f0d40 | (unique, 0x10000169, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f0d40 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4f0d40 | (register, 0x4040, 8) = ptradd((unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4f0d40 | (unique, 0x10000049, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000169, 8) | inferred |
| 19 | 0x4f0d44 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4f0d44 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d84, 1) |  | (ram, 0x4f0d84, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x4f0d4c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 22 | 0x4f0d4c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4f0d4c | (unique, 0x10000171, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4f0d4c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f0d4c | (register, 0x4040, 8) = ptradd((unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000051, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4f0d4c | (unique, 0x10000061, 8) = cast((unique, 0x10000171, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000171, 8) | inferred |
| 27 | 0x4f0d50 | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4f0d50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d8c, 1) |  | (ram, 0x4f0d8c, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x4f0d58 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 30 | 0x4f0d58 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f0d58 | (unique, 0x10000179, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4f0d58 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f0d58 | (register, 0x4040, 8) = ptradd((unique, 0x10000069, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000069, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4f0d58 | (unique, 0x10000079, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000179, 8) | inferred |
| 35 | 0x4f0d5c | (unique, 0x30c00, 1) = int_sless((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4f0d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d94, 1) |  | (ram, 0x4f0d94, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x4f0d64 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 38 | 0x4f0d64 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4f0d64 | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f0d64 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f0d64 | (register, 0x4040, 8) = ptradd((unique, 0x10000081, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000081, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4f0d64 | (unique, 0x10000091, 8) = cast((unique, 0x10000181, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000181, 8) | inferred |
| 43 | 0x4f0d68 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x49300, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x49300, 4) | inferred |
| 44 | 0x4f0d68 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d9c, 1) |  | (ram, 0x4f0d9c, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x4f0d6c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x4f0d70 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x4f0d78 | branch((ram, 0x4f0da0, 1)) |  | (ram, 0x4f0da0, 1) | inferred |
| 48 | 0x4f0d78 | (unique, 0x10000151, 8) = copy((unique, 0x10000159, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000159, 8) | inferred |
| 49 | 0x4f0d78 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4f0d7c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 51 | 0x4f0d80 | branch((ram, 0x4f0da0, 1)) |  | (ram, 0x4f0da0, 1) | inferred |
| 52 | 0x4f0d80 | (unique, 0x10000149, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x4f0d84 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x4f0d88 | branch((ram, 0x4f0da0, 1)) |  | (ram, 0x4f0da0, 1) | inferred |
| 55 | 0x4f0d88 | (unique, 0x10000141, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x4f0d8c | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 57 | 0x4f0d90 | branch((ram, 0x4f0da0, 1)) |  | (ram, 0x4f0da0, 1) | inferred |
| 58 | 0x4f0d90 | (unique, 0x10000139, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x4f0d94 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 60 | 0x4f0d98 | branch((ram, 0x4f0da0, 1)) |  | (ram, 0x4f0da0, 1) | inferred |
| 61 | 0x4f0d98 | (unique, 0x10000131, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x4f0d9c | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 63 | 0x4f0d9c | (unique, 0x10000129, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x4f0da0 | *((unique, 0x10000111, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4008, 4) | exact |
| 65 | 0x4f0da0 | (register, 0x4040, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x10000139, 8), (unique, 0x10000141, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8)) | (register, 0x4040, 8) | (unique, 0x10000129, 8), (unique, 0x10000131, 8), (unique, 0x100001... | inferred |
| 66 | 0x4f0da0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 67 | 0x4f0da0 | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4f0da0 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4f0da0 | (unique, 0x10000099, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000189, 8) | inferred |
| 70 | 0x4f0da8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 71 | 0x4f0da8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4f0da8 | (unique, 0x10000119, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4f0da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4f0dac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0d28\n0x4f0d2c"]
    BB1["Block 1\n0x4f0d70\n0x4f0d78"]
    BB2["Block 2\n0x4f0d30\n0x4f0d38"]
    BB3["Block 3\n0x4f0d7c\n0x4f0d80"]
    BB4["Block 4\n0x4f0d3c\n0x4f0d44"]
    BB5["Block 5\n0x4f0d84\n0x4f0d88"]
    BB6["Block 6\n0x4f0d48\n0x4f0d50"]
    BB7["Block 7\n0x4f0d8c\n0x4f0d90"]
    BB8["Block 8\n0x4f0d54\n0x4f0d5c"]
    BB9["Block 9\n0x4f0d94\n0x4f0d98"]
    BB10["Block 10\n0x4f0d60\n0x4f0d68"]
    BB11["Block 11\n0x4f0d9c\n0x4f0d9c"]
    BB12["Block 12\n0x4f0da0\n0x4f0dac"]
    BB13["Block 13\n0x4f0d6c\n0x4f0d6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0d28 | 0x4f0d2c | 0 | 2 |
| 1 | 0x4f0d70 | 0x4f0d78 | 1 | 1 |
| 2 | 0x4f0d30 | 0x4f0d38 | 1 | 2 |
| 3 | 0x4f0d7c | 0x4f0d80 | 1 | 1 |
| 4 | 0x4f0d3c | 0x4f0d44 | 1 | 2 |
| 5 | 0x4f0d84 | 0x4f0d88 | 1 | 1 |
| 6 | 0x4f0d48 | 0x4f0d50 | 1 | 2 |
| 7 | 0x4f0d8c | 0x4f0d90 | 1 | 1 |
| 8 | 0x4f0d54 | 0x4f0d5c | 1 | 2 |
| 9 | 0x4f0d94 | 0x4f0d98 | 1 | 1 |
| 10 | 0x4f0d60 | 0x4f0d68 | 1 | 2 |
| 11 | 0x4f0d9c | 0x4f0d9c | 1 | 1 |
| 12 | 0x4f0da0 | 0x4f0dac | 6 | 0 |
| 13 | 0x4f0d6c | 0x4f0d6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0d28\n0x4f0d2f"]
    BB1["Block 1\n0x4f0d30\n0x4f0d3b"]
    BB2["Block 2\n0x4f0d3c\n0x4f0d47"]
    BB3["Block 3\n0x4f0d48\n0x4f0d53"]
    BB4["Block 4\n0x4f0d54\n0x4f0d5f"]
    BB5["Block 5\n0x4f0d60\n0x4f0d6b"]
    BB6["Block 6\n0x4f0d6c\n0x4f0d6f"]
    BB7["Block 7\n0x4f0d70\n0x4f0d7b"]
    BB8["Block 8\n0x4f0d7c\n0x4f0d83"]
    BB9["Block 9\n0x4f0d84\n0x4f0d8b"]
    BB10["Block 10\n0x4f0d8c\n0x4f0d93"]
    BB11["Block 11\n0x4f0d94\n0x4f0d9b"]
    BB12["Block 12\n0x4f0d9c\n0x4f0d9f"]
    BB13["Block 13\n0x4f0da0\n0x4f0daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0d28 | 0x4f0d2f | 2 |
| 1 | 0x4f0d30 | 0x4f0d3b | 3 |
| 2 | 0x4f0d3c | 0x4f0d47 | 3 |
| 3 | 0x4f0d48 | 0x4f0d53 | 3 |
| 4 | 0x4f0d54 | 0x4f0d5f | 3 |
| 5 | 0x4f0d60 | 0x4f0d6b | 3 |
| 6 | 0x4f0d6c | 0x4f0d6f | 1 |
| 7 | 0x4f0d70 | 0x4f0d7b | 3 |
| 8 | 0x4f0d7c | 0x4f0d83 | 2 |
| 9 | 0x4f0d84 | 0x4f0d8b | 2 |
| 10 | 0x4f0d8c | 0x4f0d93 | 2 |
| 11 | 0x4f0d94 | 0x4f0d9b | 2 |
| 12 | 0x4f0d9c | 0x4f0d9f | 1 |
| 13 | 0x4f0da0 | 0x4f0daf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |
| parameter | NewCarID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCarToCheck["AddCarToCheck"]
    AddCarToCheck_caller["AddCarToCheck"]
    AddCarToCheck_caller --> AddCarToCheck
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCarToCheck` | `CUpsideDownCarCheck` | `0x328640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453d0` | — | — | DATA | No | Yes |
| `0x32864c` | CUpsideDownCarCheck::AddCarToCheck | CUpsideDownCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x8728e0` | — | — | INDIRECTION | No | Yes |
| `0x8b85e0` | — | — | DATA | No | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

