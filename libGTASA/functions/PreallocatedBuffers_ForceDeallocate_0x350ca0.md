# Function: `ForceDeallocate`

> **Qualified Name:** `PreallocatedBuffers::ForceDeallocate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350ca0` |
| **Signature** | `bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer * iBuffer, RQVertexBuffer * vBuffer)` |
| **Return Type** | `bool` |
| **Namespace** | `PreallocatedBuffers` |
| **Class** | `PreallocatedBuffers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x350ca0` .. `0x350d6f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:77
DWARF DIE: 57393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer * iBuffer, RQVertexBuffer * vBuffer)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350ca0
 * Qualified namespace: PreallocatedBuffers
 * Class / struct (namespace): PreallocatedBuffers
 * Signature: bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer * iBuffer, RQVertexBuffer * vBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x31ae80 | RQIndexBuffer
 * CALLEE: Delete @ 0x319250 | RQVertexBuffer
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: PreallocatedBuffers * | PreallocatedBuffers
 */

/* ImplArrays.cpp:77
   DWARF DIE: 57393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ForceDeallocate(PreallocatedBuffers * this, RQIndexBuffer *
   iBuffer, RQVertexBuffer * vBuffer) */

bool __thiscall
PreallocatedBuffers::ForceDeallocate
          (PreallocatedBuffers *this,RQIndexBuffer *iBuffer,RQVertexBuffer *vBuffer)

{
  int iVar1;
  bool bVar2;
  RQIndexBuffer *toDelete;
  RQVertexBuffer *toDelete_00;
  long lVar3;
  
                    /* Begin: inline bool Deallocate(PreallocatedBuffers * this) */
  iVar1 = this->numDeallocated + 1;
  this->numDeallocated = iVar1;
  if (iVar1 == this->curVHandout) {
    lVar3 = 0;
    do {
      toDelete = *(RQIndexBuffer **)((long)this->indexBuffers + lVar3);
      if (toDelete != (RQIndexBuffer *)0x0) {
        RQIndexBuffer::Delete(toDelete);
        *(undefined8 *)((long)this->indexBuffers + lVar3) = 0;
      }
      toDelete_00 = *(RQVertexBuffer **)((long)this->vertexBuffers + lVar3);
      if (toDelete_00 != (RQVertexBuffer *)0x0) {
        RQVertexBuffer::Delete(toDelete_00);
        *(undefined8 *)((long)this->vertexBuffers + lVar3) = 0;
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x80);
    bVar2 = true;
  }
  else {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
      if (*(RQIndexBuffer **)((long)this->indexBuffers + lVar3) == iBuffer) {
        RQIndexBuffer::Delete(iBuffer);
        *(undefined8 *)((long)this->indexBuffers + lVar3) = 0;
      }
      if (*(RQVertexBuffer **)((long)this->vertexBuffers + lVar3) == vBuffer) {
        RQVertexBuffer::Delete(vBuffer);
        *(undefined8 *)((long)this->vertexBuffers + lVar3) = 0;
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x80);
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x350cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x350cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x350cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x350cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x350ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 6 | `0x350cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 7 | `0x350cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x350cd4` | **CBRANCH** | `` | `(ram, 0x350d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x350cd8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x350cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x350cdc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x350cdc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x350cdc` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x350cdc` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 15 | `0x350cdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 16 | `0x350ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x350ce0` | **CBRANCH** | `` | `(ram, 0x350cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x350ce4` | **CALL** | `` | `(ram, 0x31ae80, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x350ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x350ce8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x350ce8` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (register, 0x40a0, 8)` | Integer addition |
| 22 | `0x350ce8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 23 | `0x350ce8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 24 | `0x350cf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x350cf0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x350cf0` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (register, 0x40a0, 8)` | Integer addition |
| 27 | `0x350cf0` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 28 | `0x350cf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 29 | `0x350cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x350cf4` | **CBRANCH** | `` | `(ram, 0x350d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x350cf8` | **CALL** | `` | `(ram, 0x319250, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x350cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x350cfc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x350cfc` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (register, 0x40a0, 8)` | Integer addition |
| 35 | `0x350cfc` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 36 | `0x350cfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 37 | `0x350d00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x350d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 39 | `0x350d08` | **CBRANCH** | `` | `(ram, 0x350cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x350d0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x350d10` | **BRANCH** | `` | `(ram, 0x350d5c, 1)` | Unconditional jump to target address |
| 42 | `0x350d14` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x350d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x350d18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x350d18` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x350d18` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x40b0, 8)` | Integer addition |
| 47 | `0x350d18` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 48 | `0x350d18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 49 | `0x350d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 50 | `0x350d20` | **CBRANCH** | `` | `(ram, 0x350d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x350d28` | **CALL** | `` | `(ram, 0x31ae80, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x350d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x350d2c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x350d2c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x40b0, 8)` | Integer addition |
| 55 | `0x350d2c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 56 | `0x350d2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 57 | `0x350d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x350d34` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x350d34` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x40b0, 8)` | Integer addition |
| 60 | `0x350d34` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 61 | `0x350d34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 62 | `0x350d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 63 | `0x350d3c` | **CBRANCH** | `` | `(ram, 0x350d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x350d44` | **CALL** | `` | `(ram, 0x319250, 8), (register, 0x4010, 8)` | Direct function call |
| 65 | `0x350d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x350d48` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x350d48` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (register, 0x40b0, 8)` | Integer addition |
| 68 | `0x350d48` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 69 | `0x350d48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 70 | `0x350d4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x350d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 72 | `0x350d54` | **CBRANCH** | `` | `(ram, 0x350d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x350d58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x350d5c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x350d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x350d6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iBuffer | (register, 0x4008, 8) | ? | — | 144 | 153 | 9 |
| vBuffer | (register, 0x4010, 8) | ? | — | 174 | 183 | 9 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 190 | 443 | 253 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 93 | 439 | 346 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 93 | 563 | 470 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 57 | 439 | 382 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 190 | 575 | 385 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 134 | 443 | 309 |
| toDelete_00 | (register, 0x4000, 8) | ? | — | 82 | 86 | 4 |
| toDelete | (register, 0x4000, 8) | ? | — | 62 | 66 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 373 | 548 | 175 |
| bVar2 | (register, 0x4000, 1) | ? | — | 546 | 548 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 547 | 548 | 1 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 40 | 54 | 14 |
| this | (register, 0x4000, 8) | ? | — | 549 | 574 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iBuffer | RQIndexBuffer * | 1 |
| vBuffer | RQVertexBuffer * | 1 |
| this | PreallocatedBuffers * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x350cdc | INT_ADD@0x350cdc, INT_ADD@0x350ce8, INT_ADD@0x350cf0, INT_ADD@0x350cfc, INT_ADD@0x350d00 |
| lVar3 | (register, 0x40b0, 8) | 0x350d18 | INT_ADD@0x350d18, INT_ADD@0x350d2c, INT_ADD@0x350d34, INT_ADD@0x350d48, INT_ADD@0x350d4c |
| bVar2 | (register, 0x4000, 1) | 0x350d5c | COPY@0x350d6c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 52

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350ca0 | — |
| block_1 | BlockNode | B1 | 0x350d14 | — |
| block_2 | BlockNode | B2 | 0x350d18 | — |
| block_3 | BlockNode | B3 | 0x350d24 | — |
| block_4 | BlockNode | B4 | 0x350d30 | — |
| block_5 | BlockNode | B5 | 0x350d40 | — |
| block_6 | BlockNode | B6 | 0x350d4c | — |
| block_7 | BlockNode | B7 | 0x350d58 | — |
| block_8 | BlockNode | B8 | 0x350cd8 | — |
| block_9 | BlockNode | B9 | 0x350cdc | — |
| block_10 | BlockNode | B10 | 0x350ce4 | — |
| block_11 | BlockNode | B11 | 0x350cec | — |
| block_12 | BlockNode | B12 | 0x350cf8 | — |
| block_13 | BlockNode | B13 | 0x350d00 | — |
| block_14 | BlockNode | B14 | 0x350d0c | — |
| block_15 | BlockNode | B15 | 0x350d5c | — |
| stmt_0 | StmtNode | load | 0x350cb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x350cb8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_4 | StmtNode | load | 0x350cbc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x350cbc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x350cc8 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x350ccc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x350cd0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x350cd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x350cd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x350d14, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x350cd8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x350cdc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x350cdc | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350cdc | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350cdc | 13 |
| expr_27 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x350cdc | 14 |
| expr_29 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350cdc | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x350ce0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x350ce0 | 17 |
| expr_35 | ExprNode | None (ram, 0x350cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x350ce4 | 18 |
| expr_37 | ExprNode | None (ram, 0x31ae80, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x350ce8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350ce8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350ce8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x350ce8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000074, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x350ce8 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x350cf0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x350cf0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x350cf0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x350cf0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x350cf0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x350cf4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x350cf4 | 30 |
| expr_61 | ExprNode | None (ram, 0x350d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x350cf8 | 31 |
| expr_63 | ExprNode | None (ram, 0x319250, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x350cfc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x350cfc | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x350cfc | 34 |
| expr_69 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x350cfc | 35 |
| expr_71 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x350cfc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x350d00 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x350d04 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x350d08 | 39 |
| expr_79 | ExprNode | None (ram, 0x350cdc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x350d0c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x350d10 | 41 |
| expr_83 | ExprNode | None (ram, 0x350d5c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x350d14 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x350d18 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x350d18 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x350d18 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x350d18 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x40b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x350d18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x350d18 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x350d1c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x350d20 | 50 |
| expr_101 | ExprNode | None (ram, 0x350d30, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x350d28 | 51 |
| expr_103 | ExprNode | None (ram, 0x31ae80, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | store | 0x350d2c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x350d2c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x350d2c | 54 |
| expr_109 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x350d2c | 55 |
| expr_111 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x350d2c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_114 | StmtNode | load | 0x350d34 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x350d34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x350d34 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x40b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x350d34 | 60 |
| expr_121 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x350d34 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x350d38 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x350d3c | 63 |
| expr_127 | ExprNode | None (ram, 0x350d4c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x350d44 | 64 |
| expr_129 | ExprNode | None (ram, 0x319250, 8), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | store | 0x350d48 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x350d48 | 66 |
| expr_133 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x350d48 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x350d48 | 68 |
| expr_137 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000114, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x350d48 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x350d4c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x350d50 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x350d54 | 72 |
| expr_145 | ExprNode | None (ram, 0x350d18, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x350d58 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x350d5c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | return | 0x350d6c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x350d6c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x350cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 2 | 0x350cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x350cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 4 | 0x350cc8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x350ccc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x350cd0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 7 | 0x350cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 8 | 0x350cd4 | if ((register, 0x108, 1)) goto (ram, 0x350d14, 1) |  | (ram, 0x350d14, 1), (register, 0x108, 1) | inferred |
| 9 | 0x350cd8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x350cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x350cdc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x350cdc | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x350cdc | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (register, 0x40a0, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x350cdc | (unique, 0x10000164, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000064, 8) | inferred |
| 15 | 0x350cdc | (unique, 0xe300, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8) | inferred |
| 16 | 0x350ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x350ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x350cec, 1) |  | (ram, 0x350cec, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x350ce4 | (ram, 0x31ae80, 8)((register, 0x4000, 8)) |  | (ram, 0x31ae80, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x350ce8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x350ce8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x350ce8 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (register, 0x40a0, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (register, 0x40a0, 8) | exact |
| 22 | 0x350ce8 | (unique, 0x10000174, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000074, 8) | inferred |
| 23 | 0x350ce8 | (unique, 0xe300, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8) | inferred |
| 24 | 0x350cf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x350cf0 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 26 | 0x350cf0 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (register, 0x40a0, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (register, 0x40a0, 8) | exact |
| 27 | 0x350cf0 | (unique, 0x10000184, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000009c, 8) | inferred |
| 28 | 0x350cf0 | (unique, 0xc200, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8) | inferred |
| 29 | 0x350cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x350cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x350d00, 1) |  | (ram, 0x350d00, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x350cf8 | (ram, 0x319250, 8)((register, 0x4000, 8)) |  | (ram, 0x319250, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x350cfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x350cfc | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 34 | 0x350cfc | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (register, 0x40a0, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x350cfc | (unique, 0x10000194, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000b4, 8) | inferred |
| 36 | 0x350cfc | (unique, 0xc200, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8) | inferred |
| 37 | 0x350d00 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 38 | 0x350d04 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 39 | 0x350d08 | if ((register, 0x108, 1)) goto (ram, 0x350cdc, 1) |  | (ram, 0x350cdc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x350d0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x350d10 | branch((ram, 0x350d5c, 1)) |  | (ram, 0x350d5c, 1) | inferred |
| 42 | 0x350d14 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x350d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x350d18 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x350d18 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x350d18 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x40b0, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x40b0, 8) | exact |
| 47 | 0x350d18 | (unique, 0x10000124, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000c4, 8) | inferred |
| 48 | 0x350d18 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 49 | 0x350d1c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x350d20 | if ((register, 0x108, 1)) goto (ram, 0x350d30, 1) |  | (ram, 0x350d30, 1), (register, 0x108, 1) | inferred |
| 51 | 0x350d28 | (ram, 0x31ae80, 8)((register, 0x4008, 8)) |  | (ram, 0x31ae80, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x350d2c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 53 | 0x350d2c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x350d2c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x40b0, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x40b0, 8) | exact |
| 55 | 0x350d2c | (unique, 0x10000134, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000d4, 8) | inferred |
| 56 | 0x350d2c | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 57 | 0x350d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x350d34 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 59 | 0x350d34 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x40b0, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x40b0, 8) | exact |
| 60 | 0x350d34 | (unique, 0x10000144, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000fc, 8) | inferred |
| 61 | 0x350d34 | (unique, 0xc200, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8) | inferred |
| 62 | 0x350d38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 63 | 0x350d3c | if ((register, 0x108, 1)) goto (ram, 0x350d4c, 1) |  | (ram, 0x350d4c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x350d44 | (ram, 0x319250, 8)((register, 0x4010, 8)) |  | (ram, 0x319250, 8), (register, 0x4010, 8) | inferred |
| 65 | 0x350d48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 66 | 0x350d48 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 67 | 0x350d48 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (register, 0x40b0, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (register, 0x40b0, 8) | exact |
| 68 | 0x350d48 | (unique, 0x10000154, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000114, 8) | inferred |
| 69 | 0x350d48 | (unique, 0xc200, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8) | inferred |
| 70 | 0x350d4c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 71 | 0x350d50 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 72 | 0x350d54 | if ((register, 0x108, 1)) goto (ram, 0x350d18, 1) |  | (ram, 0x350d18, 1), (register, 0x108, 1) | inferred |
| 73 | 0x350d58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x350d5c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 75 | 0x350d6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x350d6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x350ca0\n0x350cd4"]
    BB1["Block 1\n0x350d14\n0x350d14"]
    BB2["Block 2\n0x350d18\n0x350d20"]
    BB3["Block 3\n0x350d24\n0x350d2c"]
    BB4["Block 4\n0x350d30\n0x350d3c"]
    BB5["Block 5\n0x350d40\n0x350d48"]
    BB6["Block 6\n0x350d4c\n0x350d54"]
    BB7["Block 7\n0x350d58\n0x350d58"]
    BB8["Block 8\n0x350cd8\n0x350cd8"]
    BB9["Block 9\n0x350cdc\n0x350ce0"]
    BB10["Block 10\n0x350ce4\n0x350ce8"]
    BB11["Block 11\n0x350cec\n0x350cf4"]
    BB12["Block 12\n0x350cf8\n0x350cfc"]
    BB13["Block 13\n0x350d00\n0x350d08"]
    BB14["Block 14\n0x350d0c\n0x350d10"]
    BB15["Block 15\n0x350d5c\n0x350d6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350ca0 | 0x350cd4 | 0 | 2 |
| 1 | 0x350d14 | 0x350d14 | 1 | 1 |
| 2 | 0x350d18 | 0x350d20 | 2 | 2 |
| 3 | 0x350d24 | 0x350d2c | 1 | 1 |
| 4 | 0x350d30 | 0x350d3c | 2 | 2 |
| 5 | 0x350d40 | 0x350d48 | 1 | 1 |
| 6 | 0x350d4c | 0x350d54 | 2 | 2 |
| 7 | 0x350d58 | 0x350d58 | 1 | 1 |
| 8 | 0x350cd8 | 0x350cd8 | 1 | 1 |
| 9 | 0x350cdc | 0x350ce0 | 2 | 2 |
| 10 | 0x350ce4 | 0x350ce8 | 1 | 1 |
| 11 | 0x350cec | 0x350cf4 | 2 | 2 |
| 12 | 0x350cf8 | 0x350cfc | 1 | 1 |
| 13 | 0x350d00 | 0x350d08 | 2 | 2 |
| 14 | 0x350d0c | 0x350d10 | 1 | 1 |
| 15 | 0x350d5c | 0x350d6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x350ca0\n0x350cd7"]
    BB1["Block 1\n0x350cd8\n0x350cdb"]
    BB2["Block 2\n0x350cdc\n0x350ce3"]
    BB3["Block 3\n0x350ce4\n0x350ceb"]
    BB4["Block 4\n0x350cec\n0x350cf7"]
    BB5["Block 5\n0x350cf8\n0x350cff"]
    BB6["Block 6\n0x350d00\n0x350d0b"]
    BB7["Block 7\n0x350d0c\n0x350d13"]
    BB8["Block 8\n0x350d14\n0x350d17"]
    BB9["Block 9\n0x350d18\n0x350d23"]
    BB10["Block 10\n0x350d24\n0x350d2f"]
    BB11["Block 11\n0x350d30\n0x350d3f"]
    BB12["Block 12\n0x350d40\n0x350d4b"]
    BB13["Block 13\n0x350d4c\n0x350d57"]
    BB14["Block 14\n0x350d58\n0x350d5b"]
    BB15["Block 15\n0x350d5c\n0x350d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350ca0 | 0x350cd7 | 14 |
| 1 | 0x350cd8 | 0x350cdb | 1 |
| 2 | 0x350cdc | 0x350ce3 | 2 |
| 3 | 0x350ce4 | 0x350ceb | 2 |
| 4 | 0x350cec | 0x350cf7 | 3 |
| 5 | 0x350cf8 | 0x350cff | 2 |
| 6 | 0x350d00 | 0x350d0b | 3 |
| 7 | 0x350d0c | 0x350d13 | 2 |
| 8 | 0x350d14 | 0x350d17 | 1 |
| 9 | 0x350d18 | 0x350d23 | 3 |
| 10 | 0x350d24 | 0x350d2f | 3 |
| 11 | 0x350d30 | 0x350d3f | 4 |
| 12 | 0x350d40 | 0x350d4b | 3 |
| 13 | 0x350d4c | 0x350d57 | 3 |
| 14 | 0x350d58 | 0x350d5b | 1 |
| 15 | 0x350d5c | 0x350d6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iBuffer | RQIndexBuffer * |
| parameter | vBuffer | RQVertexBuffer * |
| parameter | this | PreallocatedBuffers * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ae80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ae80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ForceDeallocate["ForceDeallocate"]
    ForceDeallocate_caller["ForceDeallocate"]
    ForceDeallocate_caller --> ForceDeallocate
    Delete_callee["Delete"]
    ForceDeallocate -->|"call"| Delete_callee
    Delete_callee["Delete"]
    ForceDeallocate -->|"call"| Delete_callee
    Delete_callee["Delete"]
    ForceDeallocate -->|"call"| Delete_callee
    Delete_callee["Delete"]
    ForceDeallocate -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceDeallocate` | `PreallocatedBuffers` | `0x32fe10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQIndexBuffer` | `0x31ae80` | `0x350ce4` | No | Yes | Delete |
| `Delete` | `RQVertexBuffer` | `0x319250` | `0x350cf8` | No | Yes | Delete |
| `Delete` | `RQIndexBuffer` | `0x31ae80` | `0x350d28` | No | Yes | Delete |
| `Delete` | `RQVertexBuffer` | `0x319250` | `0x350d44` | No | Yes | Delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fb8` | — | — | DATA | No | Yes |
| `0x32fe1c` | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | COMPUTED_CALL | Yes | Yes |
| `0x867850` | — | — | INDIRECTION | No | Yes |
| `0x88ad68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | WRITE | Yes | Yes |

## Class Context: `PreallocatedBuffers`

```mermaid
classDiagram
    class PreallocatedBuffers {
        RQIndexBuffer *[16] indexBuffers
        RQVertexBuffer *[16] vertexBuffers
        int curVHandout
        int curIHandout
        int numDeallocated
        ForceDeallocate()
        ForceDeallocate()
    }
    note "No inheritance relations found"
```

