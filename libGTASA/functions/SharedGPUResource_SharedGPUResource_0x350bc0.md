# Function: `SharedGPUResource`

> **Qualified Name:** `SharedGPUResource::SharedGPUResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350bc0` |
| **Signature** | `void SharedGPUResource(SharedGPUResource * this)` |
| **Return Type** | `void` |
| **Namespace** | `SharedGPUResource` |
| **Class** | `SharedGPUResource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x350bc0` .. `0x350c9f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:108
DWARF DIE: 571aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SharedGPUResource(SharedGPUResource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350bc0
 * Qualified namespace: SharedGPUResource
 * Class / struct (namespace): SharedGPUResource
 * Signature: void SharedGPUResource(SharedGPUResource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: Create @ 0x31e4a0 | RQIndexBuffer
 * CALLEE: Create @ 0x327840 | RQVertexBuffer
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 * TYPE: PreallocatedBuffers * | PreallocatedBuffers
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: SharedGPUResource * | SharedGPUResource
 */

/* ImplArrays.cpp:108
   DWARF DIE: 571aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SharedGPUResource(SharedGPUResource * this) */

void __thiscall SharedGPUResource::SharedGPUResource(SharedGPUResource *this)

{
  undefined8 *puVar1;
  int iVar2;
  PreallocatedBuffers *pPVar3;
  RQIndexBuffer *pRVar4;
  RQVertexBuffer *pRVar5;
  PreallocatedBuffers *pPVar6;
  long lVar7;
  
  if (curPreallocSource == (PreallocatedBuffers *)0x0) {
    pPVar3 = operator_new(0x110);
    lVar7 = 0;
    do {
                    /* Begin: inline void PreallocatedBuffers(PreallocatedBuffers * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
      pRVar4 = RQIndexBuffer::Create(IBF_16bit,(void *)0x0,0);
      puVar1 = (undefined8 *)((long)pPVar3->indexBuffers + lVar7);
      *puVar1 = pRVar4;
      pRVar5 = RQVertexBuffer::Create((void *)0x0,0);
      lVar7 = lVar7 + 8;
      puVar1[0x10] = pRVar5;
    } while (lVar7 != 0x80);
    pPVar3->curVHandout = 0;
    pPVar3->curIHandout = 0;
    pPVar3->numDeallocated = 0;
    curPreallocSource = pPVar3;
  }
  pPVar3 = curPreallocSource;
  this->bufferSource = curPreallocSource;
                    /* Begin: inline RQVertexBuffer * VAllocate(PreallocatedBuffers * this) */
  iVar2 = pPVar3->curVHandout;
  pPVar3->curVHandout = iVar2 + 1;
  pPVar6 = this->bufferSource;
  this->vertexGPU = pPVar3->vertexBuffers[iVar2];
                    /* Begin: inline RQIndexBuffer * IAllocate(PreallocatedBuffers * this) */
  iVar2 = pPVar6->curIHandout;
  pPVar6->curIHandout = iVar2 + 1;
  this->indexGPU = pPVar6->indexBuffers[iVar2];
                    /* Begin: inline bool Full(PreallocatedBuffers * this) */
  if ((this->bufferSource->curVHandout == 0x10) || (this->bufferSource->curIHandout == 0x10)) {
    curPreallocSource = (PreallocatedBuffers *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350be4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x991078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x350be4` | **CBRANCH** | `` | `(ram, 0x350c38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x350be4` | **COPY** | `(unique, 0x10000105, 8)` | `(ram, 0x991078, 8)` | Direct copy/assignment of a value |
| 3 | `0x350bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x110, 8)` | Direct function call |
| 4 | `0x350bec` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x350bf4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x350bf8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x350bf8` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x350c04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e4a0, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x350c04` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x350c08` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x350c08` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (register, 0x40b0, 8)` | Integer addition |
| 12 | `0x350c08` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 13 | `0x350c08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 14 | `0x350c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x350c0c` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x350c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327840, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 17 | `0x350c18` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x350c1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x350c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 20 | `0x350c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x350c24` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x350c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x350c28` | **CBRANCH** | `` | `(ram, 0x350bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x350c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x350c2c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x350c2c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x350c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x350c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x350c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x350c34` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x350c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x991078, 8)` | Store value to memory address |
| 32 | `0x350c38` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x350c38` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(unique, 0x10000105, 8), (unique, 0x1000010d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x350c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x350c38` | **COPY** | `(unique, 0x100000fd, 8)` | `(ram, 0x991078, 8)` | Direct copy/assignment of a value |
| 36 | `0x350c3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x350c3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x350c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x350c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x350c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x350c44` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x350c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x350c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x350c4c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x100000fd, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x350c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x350c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x350c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x350c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x350c54` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x350c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x350c58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x350c58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x350c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x350c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x350c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x350c60` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x350c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x350c64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x350c64` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x350c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x350c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x350c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x350c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 64 | `0x350c6c` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x350c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x350c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x350c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x350c74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 69 | `0x350c78` | **CBRANCH** | `` | `(ram, 0x350c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x350c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x350c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x350c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 73 | `0x350c84` | **CBRANCH** | `` | `(ram, 0x350c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x350c88` | **COPY** | `(ram, 0x991078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x350c8c` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x350c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x350c9c` | **COPY** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| pPVar3 | (unique, 0x100000fd, 8) | ? | — | 419 | 440 | 21 |
| pPVar3 | (register, 0x4000, 8) | ? | — | 38 | 442 | 404 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 94 | 99 | 5 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 120 | 125 | 5 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 56 | 444 | 388 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 65 | 344 | 279 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 65 | 414 | 349 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 40 | 344 | 304 |
| pPVar6 | (register, 0x4048, 8) | ? | — | 116 | 429 | 313 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 61 | 80 | 19 |
| this | (register, 0x4000, 8) | ? | — | 418 | 432 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SharedGPUResource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b0, 8) | 0x350bf8 | INT_ADD@0x350c08, INT_ADD@0x350c1c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 40

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350bc0 | — |
| block_1 | BlockNode | B1 | 0x350be8 | — |
| block_2 | BlockNode | B2 | 0x350bf8 | — |
| block_3 | BlockNode | B3 | 0x350c2c | — |
| block_4 | BlockNode | B4 | 0x350c38 | — |
| block_5 | BlockNode | B5 | 0x350c7c | — |
| block_6 | BlockNode | B6 | 0x350c88 | — |
| block_7 | BlockNode | B7 | 0x350c8c | — |
| stmt_0 | StmtNode | assignment | 0x350be4 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x991078, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x350be4 | 1 |
| expr_3 | ExprNode | None (ram, 0x350c38, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x350be4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000105, 8) (ram, 0x991078, 8) | — | — |
| stmt_6 | StmtNode | call | 0x350bec | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x110, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x350bec | 4 |
| expr_9 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x350bf4 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x350bf8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x350bf8 | 7 |
| expr_15 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_16 | StmtNode | call | 0x350c04 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31e4a0, 8), (const, 0x0, 4), (const, 0x0, 8), (... | — | — |
| stmt_18 | StmtNode | assignment | 0x350c04 | 9 |
| expr_19 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350c08 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x350c08 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350c08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350c08 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_28 | StmtNode | store | 0x350c0c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350c0c | 15 |
| expr_31 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | call | 0x350c18 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327840, 8), (const, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x350c18 | 17 |
| expr_35 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x350c1c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x350c20 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | store | 0x350c24 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350c24 | 21 |
| expr_43 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x350c24 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x350c28 | 23 |
| expr_47 | ExprNode | None (ram, 0x350bf8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x350c2c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x350c2c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x350c2c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x104, 8) | — | — |
| stmt_54 | StmtNode | store | 0x350c2c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x350c30 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x350c30 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x350c34 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x350c38 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x991078, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x350c38 | 32 |
| expr_65 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x350c38 | 33 |
| expr_67 | ExprNode | (ram, 0x991078, 8) (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x350c38 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x350c38 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fd, 8) (ram, 0x991078, 8) | — | — |
| stmt_72 | StmtNode | load | 0x350c3c | 36 |
| expr_73 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x350c3c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x350c3c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x350c40 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | store | 0x350c44 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x350c44 | 41 |
| expr_83 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x350c44 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x100, 8) | — | — |
| stmt_86 | StmtNode | load | 0x350c4c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x350c4c | 44 |
| expr_89 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100000fd, 8), (const, 0x80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x350c4c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x350c50 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x350c50 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x350c54 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x350c54 | 49 |
| expr_99 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x350c54 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x350c58 | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x350c58 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x350c58 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x104, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x350c5c | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | store | 0x350c60 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x350c60 | 56 |
| expr_113 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x350c60 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x104, 8) | — | — |
| stmt_116 | StmtNode | load | 0x350c64 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x350c64 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x350c64 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x350c68 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x350c68 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x350c6c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x350c6c | 64 |
| expr_129 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x350c6c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x350c70 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x350c70 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x350c74 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x350c78 | 69 |
| expr_139 | ExprNode | None (ram, 0x350c88, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x350c7c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x350c7c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x104, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x350c80 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x350c84 | 73 |
| expr_147 | ExprNode | None (ram, 0x350c8c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x350c88 | 74 |
| expr_149 | ExprNode | (ram, 0x991078, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x350c8c | 75 |
| expr_151 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_152 | StmtNode | return | 0x350c9c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x350c9c | 77 |
| expr_155 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350be4 | (unique, 0x31400, 1) = int_equal((ram, 0x991078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x991078, 8), (const, 0x0, 8) | inferred |
| 1 | 0x350be4 | if ((unique, 0x31400, 1)) goto (ram, 0x350c38, 1) |  | (ram, 0x350c38, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x350be4 | (unique, 0x10000105, 8) = copy((ram, 0x991078, 8)) | (unique, 0x10000105, 8) | (ram, 0x991078, 8) | inferred |
| 3 | 0x350bec | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x110, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x110, 8) | inferred |
| 4 | 0x350bec | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x26, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x26, 4) | inferred |
| 5 | 0x350bf4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x350bf8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x350bf8 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 8 | 0x350c04 | (register, 0x4000, 8) = (ram, 0x31e4a0, 8)((const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31e4a0, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 9 | 0x350c04 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x2f, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x350c08 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x350c08 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (register, 0x40b0, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (register, 0x40b0, 8) | exact |
| 12 | 0x350c08 | (unique, 0x10000115, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000002d, 8) | inferred |
| 13 | 0x350c08 | (unique, 0x24100, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011d, 8) | inferred |
| 14 | 0x350c0c | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 15 | 0x350c0c | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x38, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x38, 4) | inferred |
| 16 | 0x350c18 | (register, 0x4000, 8) = (ram, 0x327840, 8)((const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327840, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 17 | 0x350c18 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x3d, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x350c1c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 19 | 0x350c20 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 20 | 0x350c24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x350c24 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x50, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x50, 4) | inferred |
| 22 | 0x350c24 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 23 | 0x350c28 | if ((register, 0x108, 1)) goto (ram, 0x350bf8, 1) |  | (ram, 0x350bf8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x350c2c | *((unique, 0x100000ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | exact |
| 25 | 0x350c2c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 26 | 0x350c2c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x104, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x104, 8) | inferred |
| 27 | 0x350c2c | *((unique, 0x100000f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | exact |
| 28 | 0x350c30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x350c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 30 | 0x350c34 | (unique, 0x1000010d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x350c38 | *((unique, 0xc200, 8)) = (ram, 0x991078, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x991078, 8) | exact |
| 32 | 0x350c38 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x5c, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x350c38 | (ram, 0x991078, 8) = phi((unique, 0x10000105, 8), (unique, 0x1000010d, 8)) | (ram, 0x991078, 8) | (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | inferred |
| 34 | 0x350c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x350c38 | (unique, 0x100000fd, 8) = copy((ram, 0x991078, 8)) | (unique, 0x100000fd, 8) | (ram, 0x991078, 8) | inferred |
| 36 | 0x350c3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x350c3c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x350c3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x100, 8) | inferred |
| 39 | 0x350c40 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 40 | 0x350c44 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x350c44 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x68, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x68, 4) | inferred |
| 42 | 0x350c44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x100, 8) | inferred |
| 43 | 0x350c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x350c4c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x80, 8)) | (unique, 0x1000007d, 8) | (unique, 0x100000fd, 8), (const, 0x80, 8) | inferred |
| 45 | 0x350c4c | (unique, 0xc200, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x350c50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x350c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x350c54 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 49 | 0x350c54 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x76, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x76, 4) | inferred |
| 50 | 0x350c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x350c58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x350c58 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x350c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x104, 8) | inferred |
| 54 | 0x350c5c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 55 | 0x350c60 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x350c60 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x82, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x82, 4) | inferred |
| 57 | 0x350c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x104, 8) | inferred |
| 58 | 0x350c64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x350c64 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x350c64 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x350c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x350c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x350c6c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 64 | 0x350c6c | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x8b, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x8b, 4) | inferred |
| 65 | 0x350c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x350c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x350c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 68 | 0x350c74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 69 | 0x350c78 | if ((register, 0x108, 1)) goto (ram, 0x350c88, 1) |  | (ram, 0x350c88, 1), (register, 0x108, 1) | inferred |
| 70 | 0x350c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x350c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x104, 8) | inferred |
| 72 | 0x350c80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 73 | 0x350c84 | if ((register, 0x108, 1)) goto (ram, 0x350c8c, 1) |  | (ram, 0x350c8c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x350c88 | (ram, 0x991078, 8) = copy((const, 0x0, 8)) | (ram, 0x991078, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x350c8c | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 76 | 0x350c9c | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x350c9c | (ram, 0x991078, 8) = copy((ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x350bc0\n0x350be4"]
    BB1["Block 1\n0x350be8\n0x350bf4"]
    BB2["Block 2\n0x350bf8\n0x350c28"]
    BB3["Block 3\n0x350c2c\n0x350c34"]
    BB4["Block 4\n0x350c38\n0x350c78"]
    BB5["Block 5\n0x350c7c\n0x350c84"]
    BB6["Block 6\n0x350c88\n0x350c88"]
    BB7["Block 7\n0x350c8c\n0x350c9c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350bc0 | 0x350be4 | 0 | 2 |
| 1 | 0x350be8 | 0x350bf4 | 1 | 1 |
| 2 | 0x350bf8 | 0x350c28 | 2 | 2 |
| 3 | 0x350c2c | 0x350c34 | 1 | 1 |
| 4 | 0x350c38 | 0x350c78 | 2 | 2 |
| 5 | 0x350c7c | 0x350c84 | 1 | 2 |
| 6 | 0x350c88 | 0x350c88 | 2 | 1 |
| 7 | 0x350c8c | 0x350c9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x350bc0\n0x350be7"]
    BB1["Block 1\n0x350be8\n0x350bf7"]
    BB2["Block 2\n0x350bf8\n0x350c2b"]
    BB3["Block 3\n0x350c2c\n0x350c37"]
    BB4["Block 4\n0x350c38\n0x350c7b"]
    BB5["Block 5\n0x350c7c\n0x350c87"]
    BB6["Block 6\n0x350c88\n0x350c8b"]
    BB7["Block 7\n0x350c8c\n0x350c9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350bc0 | 0x350be7 | 10 |
| 1 | 0x350be8 | 0x350bf7 | 4 |
| 2 | 0x350bf8 | 0x350c2b | 13 |
| 3 | 0x350c2c | 0x350c37 | 3 |
| 4 | 0x350c38 | 0x350c7b | 17 |
| 5 | 0x350c7c | 0x350c87 | 3 |
| 6 | 0x350c88 | 0x350c8b | 1 |
| 7 | 0x350c8c | 0x350c9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SharedGPUResource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31e4a0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x327840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SharedGPUResource["SharedGPUResource"]
    SharedGPUResource_caller["SharedGPUResource"]
    SharedGPUResource_caller --> SharedGPUResource
    operator_new_callee["operator.new"]
    SharedGPUResource -->|"call"| operator_new_callee
    Create_callee["Create"]
    SharedGPUResource -->|"call"| Create_callee
    Create_callee["Create"]
    SharedGPUResource -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SharedGPUResource` | `SharedGPUResource` | `0x324e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x350bec` | No | Yes | operator.new |
| `Create` | `RQIndexBuffer` | `0x31e4a0` | `0x350c04` | No | Yes | Create |
| `Create` | `RQVertexBuffer` | `0x327840` | `0x350c18` | No | Yes | Create |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437b0` | — | — | DATA | No | Yes |
| `0x324e0c` | SharedGPUResource::SharedGPUResource | SharedGPUResource | COMPUTED_CALL | Yes | Yes |
| `0x867848` | — | — | INDIRECTION | No | Yes |
| `0x88ace0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | SharedGPUResource::SharedGPUResource | SharedGPUResource | WRITE | Yes | Yes |

## Class Context: `SharedGPUResource`

```mermaid
classDiagram
    class SharedGPUResource {
        int referenceCount
        PreallocatedBuffers * bufferSource
        RQVertexBuffer * vertexGPU
        RQIndexBuffer * indexGPU
        ArrayState * firstArray
        SharedGPUResource()
        GetCurrentSize()
        Construct()
        SharedGPUResource()
    }
    note "No inheritance relations found"
```

