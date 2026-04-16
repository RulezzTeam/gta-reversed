# Function: `QueueImmCPUData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34839c` |
| **Signature** | `void QueueImmCPUData(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x34839c` .. `0x3484eb` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:90
DWARF DIE: 3d832
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34839c
 * Signature: void QueueImmCPUData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:90
   DWARF DIE: 3d832
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void QueueImmCPUData(void)

{
  int iVar1;
  RenderQueue *pRVar2;
  char *__dest;
  ulong uVar3;
  
  pRVar2 = renderQueue;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline int GetNum(EmuTypeBuffer * this) */
                    /* Begin: inline void QueueAlign(RenderQueue * this) */
  __dest = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
  renderQueue->mainWorkPointer = __dest;
  if (Imm.field_0.field_0.VertexArray.typeSize != 0) {
    uVar3 = (ulong)(uint)Imm.field_0.field_0.VertexArray.num;
    iVar1 = 0;
    if (Imm.field_0.field_0.VertexArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.VertexArray.num / Imm.field_0.field_0.VertexArray.typeSize;
    }
    if (0 < iVar1) {
                    /* Begin: inline void * GetData(EmuTypeBuffer * this) */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      memcpy(__dest,Imm.field_0.field_0.VertexArray.data,uVar3);
      pRVar2->mainWorkPointer = pRVar2->mainWorkPointer + (uVar3 + 3 & 0x1fffffffc);
    }
  }
  pRVar2 = renderQueue;
  if (Imm.field_0.field_0.TexCoordArray.typeSize != 0) {
    uVar3 = (ulong)(uint)Imm.field_0.field_0.TexCoordArray.num;
    iVar1 = 0;
    if (Imm.field_0.field_0.TexCoordArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.TexCoordArray.num / Imm.field_0.field_0.TexCoordArray.typeSize;
    }
    if (0 < iVar1) {
      memcpy(renderQueue->mainWorkPointer,Imm.field_0.field_0.TexCoordArray.data,uVar3);
      pRVar2->mainWorkPointer = pRVar2->mainWorkPointer + (uVar3 + 3 & 0x1fffffffc);
    }
  }
  pRVar2 = renderQueue;
  if (Imm.field_0.field_0.NormalArray.typeSize != 0) {
    uVar3 = (ulong)(uint)Imm.field_0.field_0.NormalArray.num;
    iVar1 = 0;
    if (Imm.field_0.field_0.NormalArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.NormalArray.num / Imm.field_0.field_0.NormalArray.typeSize;
    }
    if (0 < iVar1) {
      memcpy(renderQueue->mainWorkPointer,Imm.field_0.field_0.NormalArray.data,uVar3);
      pRVar2->mainWorkPointer = pRVar2->mainWorkPointer + (uVar3 + 3 & 0x1fffffffc);
    }
  }
  pRVar2 = renderQueue;
  if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
    uVar3 = (ulong)(uint)Imm.field_0.field_0.ColorArray.num;
    iVar1 = 0;
    if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.ColorArray.num / Imm.field_0.field_0.ColorArray.typeSize;
    }
    if (0 < iVar1) {
      memcpy(renderQueue->mainWorkPointer,Imm.field_0.field_0.ColorArray.data,uVar3);
      pRVar2->mainWorkPointer = pRVar2->mainWorkPointer + (uVar3 + 3 & 0x1fffffffc);
    }
  }
                    /* Begin: inline void QueueAlign(RenderQueue * this) */
  renderQueue->mainWorkPointer =
       (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34839c` | **COPY** | `(unique, 0x100000b8, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x3483bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3483bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3483c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3483c4` | **INT_AND** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 5 | `0x3483c4` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x3483c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 7 | `0x3483c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x3483c8` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3483c8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3483c8` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3483c8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3483c8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3483c8` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3483c8` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3483c8` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3483c8` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3483c8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3483c8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3483c8` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3483c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3483c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3483d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3483d4` | **CBRANCH** | `` | `(ram, 0x348408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3483d8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000e8, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3483d8` | **CAST** | `(unique, 0x100000e8, 4)` | `(ram, 0x9901e4, 4)` | Type cast without changing bit representation |
| 26 | `0x3483dc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3483dc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3483dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3483dc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901ec, 4)` | Signed integer division |
| 30 | `0x3483dc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3483e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 32 | `0x3483e4` | **CBRANCH** | `` | `(ram, 0x348408, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3483f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901d8, 8), (regis...` | Direct function call |
| 34 | `0x3483f0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3483f0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3483f0` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3483f0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3483f0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3483f0` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3483f0` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3483f0` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3483f0` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3483f0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3483f0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3483f0` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3483f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3483f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3483f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3483f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Integer addition |
| 50 | `0x3483fc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffffc, 8)` | Bitwise AND |
| 51 | `0x348400` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x348404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 53 | `0x348404` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x348404` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x348404` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x348404` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x348404` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x348404` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x348404` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x348404` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x348404` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x348404` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x348404` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x348404` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x348404` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x348404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x348408` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x348408` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x348408` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x348408` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x348408` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x348408` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x348408` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x348408` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x348408` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x348408` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x348408` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x348408` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x348408` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x348408` | **COPY** | `(unique, 0x100000c0, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 81 | `0x34840c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x34840c` | **CBRANCH** | `` | `(ram, 0x348448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x348410` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000ec, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x348410` | **CAST** | `(unique, 0x100000ec, 4)` | `(ram, 0x990204, 4)` | Type cast without changing bit representation |
| 85 | `0x348414` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x348414` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x348414` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x348414` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990204, 4), (ram, 0x99020c, 4)` | Signed integer division |
| 89 | `0x348414` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x34841c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 91 | `0x34841c` | **CBRANCH** | `` | `(ram, 0x348448, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x34842c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x34842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x348430` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901f8, 8), (regis...` | Direct function call |
| 95 | `0x348430` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x348430` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x348430` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x348430` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x348430` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x348430` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x348430` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x348430` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x348430` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x348430` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x348430` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x348430` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x348430` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x348434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x348434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x348438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Integer addition |
| 111 | `0x34843c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffffc, 8)` | Bitwise AND |
| 112 | `0x348440` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x348444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 114 | `0x348444` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x348444` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x348444` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x348444` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x348444` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x348444` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x348444` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x348444` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x348444` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x348444` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x348444` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x348444` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x348444` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x348444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x348448` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x348448` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x348448` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x348448` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x348448` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x348448` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x348448` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x348448` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x348448` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x348448` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x348448` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x348448` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x348448` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x348448` | **COPY** | `(unique, 0x100000c8, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 142 | `0x34844c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x34844c` | **CBRANCH** | `` | `(ram, 0x348488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x348450` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000f0, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x348450` | **CAST** | `(unique, 0x100000f0, 4)` | `(ram, 0x990224, 4)` | Type cast without changing bit representation |
| 146 | `0x348454` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x348454` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x348454` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 149 | `0x348454` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990224, 4), (ram, 0x99022c, 4)` | Signed integer division |
| 150 | `0x348454` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x34845c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 152 | `0x34845c` | **CBRANCH** | `` | `(ram, 0x348488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x34846c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x34846c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x348470` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990218, 8), (regis...` | Direct function call |
| 156 | `0x348470` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x348470` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x348470` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x348470` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x348470` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x348470` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x348470` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x348470` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x348470` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x348470` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x348470` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x348470` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x348470` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x348474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x348474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x348478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Integer addition |
| 172 | `0x34847c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffffc, 8)` | Bitwise AND |
| 173 | `0x348480` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x348484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 175 | `0x348484` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x348484` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x348484` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x348484` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x348484` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x348484` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x348484` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x348484` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x348484` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x348484` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x348484` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x348484` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x348484` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x348484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x348488` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x348488` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x348488` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x348488` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x348488` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x348488` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x348488` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x348488` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x348488` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x348488` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x348488` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x348488` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x348488` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x348488` | **COPY** | `(unique, 0x100000d0, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 203 | `0x34848c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x34848c` | **CBRANCH** | `` | `(ram, 0x3484c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x348490` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000f4, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x348490` | **CAST** | `(unique, 0x100000f4, 4)` | `(ram, 0x990244, 4)` | Type cast without changing bit representation |
| 207 | `0x348494` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x348494` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x348494` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 210 | `0x348494` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990244, 4), (ram, 0x99024c, 4)` | Signed integer division |
| 211 | `0x348494` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x34849c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 213 | `0x34849c` | **CBRANCH** | `` | `(ram, 0x3484c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3484ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x3484ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3484b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990238, 8), (regis...` | Direct function call |
| 217 | `0x3484b0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3484b0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3484b0` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3484b0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3484b0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3484b0` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3484b0` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3484b0` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3484b0` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3484b0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3484b0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3484b0` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3484b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3484b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x3484b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3484b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Integer addition |
| 233 | `0x3484bc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffffc, 8)` | Bitwise AND |
| 234 | `0x3484c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3484c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 236 | `0x3484c4` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3484c4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3484c4` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3484c4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3484c4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3484c4` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3484c4` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3484c4` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3484c4` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3484c4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3484c4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3484c4` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3484c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3484c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3484c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3484cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x3484cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3484d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3484d4` | **INT_AND** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 267 | `0x3484d4` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x3484d4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 269 | `0x3484d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 270 | `0x3484d8` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3484d8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3484d8` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3484d8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3484d8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3484d8` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3484d8` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3484d8` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3484d8` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3484d8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3484d8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3484d8` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3484d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3484d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3484e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x3484e8` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 286 | `0x3484e8` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 287 | `0x3484e8` | **COPY** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4)` | Direct copy/assignment of a value |
| 288 | `0x3484e8` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 289 | `0x3484e8` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 290 | `0x3484e8` | **COPY** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 291 | `0x3484e8` | **COPY** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 292 | `0x3484e8` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 293 | `0x3484e8` | **COPY** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 294 | `0x3484e8` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 295 | `0x3484e8` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 296 | `0x3484e8` | **COPY** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 297 | `0x3484e8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x100000b8, 8) | ? | — | 768 | 781 | 13 |
| pRVar2 | (unique, 0x100000c0, 8) | ? | — | 771 | 782 | 11 |
| pRVar2 | (unique, 0x100000c8, 8) | ? | — | 774 | 783 | 9 |
| pRVar2 | (unique, 0x100000d0, 8) | ? | — | 777 | 784 | 7 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 68 | 346 | 278 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 53 | 346 | 293 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 56 | 346 | 290 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 117 | 344 | 227 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 102 | 344 | 242 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 105 | 344 | 239 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 170 | 342 | 172 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 155 | 342 | 187 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 158 | 342 | 184 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 223 | 340 | 117 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 208 | 340 | 132 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 211 | 340 | 129 |
| uVar3 | (register, 0x4098, 8) | ? | — | 52 | 80 | 28 |
| uVar3 | (register, 0x4098, 8) | ? | — | 101 | 133 | 32 |
| uVar3 | (register, 0x4098, 8) | ? | — | 154 | 186 | 32 |
| uVar3 | (register, 0x4098, 8) | ? | — | 207 | 239 | 32 |
| __dest | (register, 0x4000, 8) | ? | — | 42 | 786 | 744 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x3483dc | INT_SLESS@0x3483e4 |
| iVar1 | (unique, 0x6bf00, 4) | 0x348414 | INT_SLESS@0x34841c |
| iVar1 | (unique, 0x6bf00, 4) | 0x348454 | INT_SLESS@0x34845c |
| iVar1 | (unique, 0x6bf00, 4) | 0x348494 | INT_SLESS@0x34849c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34839c | — |
| block_1 | BlockNode | B1 | 0x3483d8 | — |
| block_2 | BlockNode | B2 | 0x3483dc | — |
| block_3 | BlockNode | B3 | 0x3483dc | — |
| block_4 | BlockNode | B4 | 0x3483e8 | — |
| block_5 | BlockNode | B5 | 0x348408 | — |
| block_6 | BlockNode | B6 | 0x348410 | — |
| block_7 | BlockNode | B7 | 0x348414 | — |
| block_8 | BlockNode | B8 | 0x348414 | — |
| block_9 | BlockNode | B9 | 0x348420 | — |
| block_10 | BlockNode | B10 | 0x348448 | — |
| block_11 | BlockNode | B11 | 0x348450 | — |
| block_12 | BlockNode | B12 | 0x348454 | — |
| block_13 | BlockNode | B13 | 0x348454 | — |
| block_14 | BlockNode | B14 | 0x348460 | — |
| block_15 | BlockNode | B15 | 0x348488 | — |
| block_16 | BlockNode | B16 | 0x348490 | — |
| block_17 | BlockNode | B17 | 0x348494 | — |
| block_18 | BlockNode | B18 | 0x348494 | — |
| block_19 | BlockNode | B19 | 0x3484a0 | — |
| block_20 | BlockNode | B20 | 0x3484c8 | — |
| stmt_0 | StmtNode | assignment | 0x34839c | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3483bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3483bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3483c0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3483c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3483c4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3483c4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3483c8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3483c8 | 8 |
| expr_17 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3483c8 | 9 |
| expr_19 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3483c8 | 10 |
| expr_21 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3483c8 | 11 |
| expr_23 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3483c8 | 12 |
| expr_25 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3483c8 | 13 |
| expr_27 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3483c8 | 14 |
| expr_29 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3483c8 | 15 |
| expr_31 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3483c8 | 16 |
| expr_33 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3483c8 | 17 |
| expr_35 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3483c8 | 18 |
| expr_37 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3483c8 | 19 |
| expr_39 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3483c8 | 20 |
| expr_41 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3483c8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3483d4 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3483d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x348408, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3483d8 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3483d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3483dc | 26 |
| expr_53 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3483dc | 27 |
| expr_55 | ExprNode | (unique, 0x6c000, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3483dc | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3483dc | 29 |
| expr_59 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x9901e4, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3483dc | 30 |
| expr_61 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3483e4 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3483e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x348408, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3483f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901d8, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x3483f0 | 34 |
| expr_69 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3483f0 | 35 |
| expr_71 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3483f0 | 36 |
| expr_73 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3483f0 | 37 |
| expr_75 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3483f0 | 38 |
| expr_77 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3483f0 | 39 |
| expr_79 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3483f0 | 40 |
| expr_81 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3483f0 | 41 |
| expr_83 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3483f0 | 42 |
| expr_85 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3483f0 | 43 |
| expr_87 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3483f0 | 44 |
| expr_89 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3483f0 | 45 |
| expr_91 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3483f0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | load | 0x3483f4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3483f4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3483f8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3483fc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x348400 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | store | 0x348404 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x348404 | 53 |
| expr_107 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x348404 | 54 |
| expr_109 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x348404 | 55 |
| expr_111 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x348404 | 56 |
| expr_113 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x5d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x348404 | 57 |
| expr_115 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x348404 | 58 |
| expr_117 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x5d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x348404 | 59 |
| expr_119 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x348404 | 60 |
| expr_121 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x348404 | 61 |
| expr_123 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x348404 | 62 |
| expr_125 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x5d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x348404 | 63 |
| expr_127 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x5d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x348404 | 64 |
| expr_129 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x5d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x348404 | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x348404 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x420, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x348408 | 67 |
| expr_135 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x348408 | 68 |
| expr_137 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x348408 | 69 |
| expr_139 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x348408 | 70 |
| expr_141 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x348408 | 71 |
| expr_143 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x348408 | 72 |
| expr_145 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x348408 | 73 |
| expr_147 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x348408 | 74 |
| expr_149 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x348408 | 75 |
| expr_151 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x348408 | 76 |
| expr_153 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x348408 | 77 |
| expr_155 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x348408 | 78 |
| expr_157 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x348408 | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x348408 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c0, 8) (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x34840c | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x34840c | 82 |
| expr_165 | ExprNode | None (ram, 0x348448, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x348410 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ec, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x348410 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ec, 4) (ram, 0x990204, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x348414 | 85 |
| expr_171 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x348414 | 86 |
| expr_173 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x348414 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x348414 | 88 |
| expr_177 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990204, 4), (ram, 0x99020c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x348414 | 89 |
| expr_179 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34841c | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x34841c | 91 |
| expr_183 | ExprNode | None (ram, 0x348448, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x34842c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34842c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_188 | StmtNode | call | 0x348430 | 94 |
| expr_189 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901f8, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x348430 | 95 |
| expr_191 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x7f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x348430 | 96 |
| expr_193 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x7f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x348430 | 97 |
| expr_195 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x7f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x348430 | 98 |
| expr_197 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x348430 | 99 |
| expr_199 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x348430 | 100 |
| expr_201 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x7f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x348430 | 101 |
| expr_203 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x7f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x348430 | 102 |
| expr_205 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x7f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x348430 | 103 |
| expr_207 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x7f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x348430 | 104 |
| expr_209 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x7f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x348430 | 105 |
| expr_211 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x7f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x348430 | 106 |
| expr_213 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x7f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x348430 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7f, 4) | — | — |
| stmt_216 | StmtNode | load | 0x348434 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x348434 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x420, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x348438 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x34843c | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x348440 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | store | 0x348444 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x348444 | 114 |
| expr_229 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x92, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x348444 | 115 |
| expr_231 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x92, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x348444 | 116 |
| expr_233 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0x92, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x348444 | 117 |
| expr_235 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x92, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x348444 | 118 |
| expr_237 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x92, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x348444 | 119 |
| expr_239 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0x92, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x348444 | 120 |
| expr_241 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x92, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x348444 | 121 |
| expr_243 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x92, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x348444 | 122 |
| expr_245 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x348444 | 123 |
| expr_247 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x92, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x348444 | 124 |
| expr_249 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x92, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x348444 | 125 |
| expr_251 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x348444 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x92, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x348444 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x420, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x348448 | 128 |
| expr_257 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x348448 | 129 |
| expr_259 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x348448 | 130 |
| expr_261 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x348448 | 131 |
| expr_263 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x348448 | 132 |
| expr_265 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x348448 | 133 |
| expr_267 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x348448 | 134 |
| expr_269 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x348448 | 135 |
| expr_271 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x348448 | 136 |
| expr_273 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x348448 | 137 |
| expr_275 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x348448 | 138 |
| expr_277 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x348448 | 139 |
| expr_279 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x348448 | 140 |
| expr_281 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x348448 | 141 |
| expr_283 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99a238, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x34844c | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x34844c | 143 |
| expr_287 | ExprNode | None (ram, 0x348488, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x348450 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x348450 | 145 |
| expr_291 | ExprNode | (unique, 0x100000f0, 4) (ram, 0x990224, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x348454 | 146 |
| expr_293 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x348454 | 147 |
| expr_295 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x348454 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x348454 | 149 |
| expr_299 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990224, 4), (ram, 0x99022c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x348454 | 150 |
| expr_301 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34845c | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x34845c | 152 |
| expr_305 | ExprNode | None (ram, 0x348488, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | load | 0x34846c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x34846c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_310 | StmtNode | call | 0x348470 | 155 |
| expr_311 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990218, 8), (register... | — | — |
| stmt_312 | StmtNode | assignment | 0x348470 | 156 |
| expr_313 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x348470 | 157 |
| expr_315 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x348470 | 158 |
| expr_317 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x348470 | 159 |
| expr_319 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xb4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x348470 | 160 |
| expr_321 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xb4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x348470 | 161 |
| expr_323 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xb4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x348470 | 162 |
| expr_325 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xb4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x348470 | 163 |
| expr_327 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xb4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x348470 | 164 |
| expr_329 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xb4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x348470 | 165 |
| expr_331 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xb4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x348470 | 166 |
| expr_333 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xb4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x348470 | 167 |
| expr_335 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xb4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x348470 | 168 |
| expr_337 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb4, 4) | — | — |
| stmt_338 | StmtNode | load | 0x348474 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x348474 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x420, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x348478 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x34847c | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x348480 | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | store | 0x348484 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x348484 | 175 |
| expr_351 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xc7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x348484 | 176 |
| expr_353 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xc7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x348484 | 177 |
| expr_355 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0xc7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x348484 | 178 |
| expr_357 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xc7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x348484 | 179 |
| expr_359 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xc7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x348484 | 180 |
| expr_361 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xc7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x348484 | 181 |
| expr_363 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xc7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x348484 | 182 |
| expr_365 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xc7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x348484 | 183 |
| expr_367 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xc7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x348484 | 184 |
| expr_369 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xc7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x348484 | 185 |
| expr_371 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xc7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x348484 | 186 |
| expr_373 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xc7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x348484 | 187 |
| expr_375 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x348484 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x420, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x348488 | 189 |
| expr_379 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x348488 | 190 |
| expr_381 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x348488 | 191 |
| expr_383 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x348488 | 192 |
| expr_385 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x348488 | 193 |
| expr_387 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x348488 | 194 |
| expr_389 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x348488 | 195 |
| expr_391 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x348488 | 196 |
| expr_393 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x348488 | 197 |
| expr_395 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x348488 | 198 |
| expr_397 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x348488 | 199 |
| expr_399 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x348488 | 200 |
| expr_401 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x348488 | 201 |
| expr_403 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x348488 | 202 |
| expr_405 | ExprNode | (unique, 0x100000d0, 8) (ram, 0x99a238, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x34848c | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x34848c | 204 |
| expr_409 | ExprNode | None (ram, 0x3484c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x348490 | 205 |
| expr_411 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x348490 | 206 |
| expr_413 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x990244, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x348494 | 207 |
| expr_415 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x348494 | 208 |
| expr_417 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x348494 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x348494 | 210 |
| expr_421 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990244, 4), (ram, 0x99024c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x348494 | 211 |
| expr_423 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x34849c | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x34849c | 213 |
| expr_427 | ExprNode | None (ram, 0x3484c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | load | 0x3484ac | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3484ac | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_432 | StmtNode | call | 0x3484b0 | 216 |
| expr_433 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990238, 8), (register... | — | — |
| stmt_434 | StmtNode | assignment | 0x3484b0 | 217 |
| expr_435 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xe9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3484b0 | 218 |
| expr_437 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xe9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3484b0 | 219 |
| expr_439 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0xe9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3484b0 | 220 |
| expr_441 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xe9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3484b0 | 221 |
| expr_443 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xe9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3484b0 | 222 |
| expr_445 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xe9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3484b0 | 223 |
| expr_447 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xe9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3484b0 | 224 |
| expr_449 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xe9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3484b0 | 225 |
| expr_451 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xe9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3484b0 | 226 |
| expr_453 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xe9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3484b0 | 227 |
| expr_455 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xe9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3484b0 | 228 |
| expr_457 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xe9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3484b0 | 229 |
| expr_459 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe9, 4) | — | — |
| stmt_460 | StmtNode | load | 0x3484b4 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3484b4 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x420, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3484b8 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3484bc | 233 |
| expr_467 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3484c0 | 234 |
| expr_469 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_470 | StmtNode | store | 0x3484c4 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3484c4 | 236 |
| expr_473 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xfc, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3484c4 | 237 |
| expr_475 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xfc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3484c4 | 238 |
| expr_477 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0xfc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34839c | (unique, 0x100000b8, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000b8, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x3483bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3483bc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x3483c0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3483c4 | (unique, 0x100000e0, 8) = int_and((unique, 0x100000d8, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 5 | 0x3483c4 | (unique, 0x100000d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3483c4 | (register, 0x4000, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (unique, 0x100000e0, 8) | inferred |
| 7 | 0x3483c8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 8 | 0x3483c8 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x2a, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x3483c8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x2a, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x3483c8 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x2a, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x3483c8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x2a, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x3483c8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x2a, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x3483c8 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x2a, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x3483c8 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x2a, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x3483c8 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x2a, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x3483c8 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x2a, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x3483c8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x2a, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x2a, 4) | inferred |
| 18 | 0x3483c8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x2a, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x3483c8 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x2a, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x3483c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x3483c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 22 | 0x3483d4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3483d4 | if ((unique, 0x31500, 1)) goto (ram, 0x348408, 1) |  | (ram, 0x348408, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3483d8 | (register, 0x4098, 8) = int_zext((unique, 0x100000e8, 4)) | (register, 0x4098, 8) | (unique, 0x100000e8, 4) | inferred |
| 25 | 0x3483d8 | (unique, 0x100000e8, 4) = cast((ram, 0x9901e4, 4)) | (unique, 0x100000e8, 4) | (ram, 0x9901e4, 4) | inferred |
| 26 | 0x3483dc | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3483dc | (unique, 0x6c000, 1) = int_notequal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3483dc | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 29 | 0x3483dc | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x9901e4, 4), (ram, 0x9901ec, 4)) | (unique, 0x6bf00, 4) | (ram, 0x9901e4, 4), (ram, 0x9901ec, 4) | inferred |
| 30 | 0x3483dc | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 31 | 0x3483e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 32 | 0x3483e4 | if ((unique, 0x2400, 1)) goto (ram, 0x348408, 1) |  | (ram, 0x348408, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x3483f0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9901d8, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901d8, 8), (reg... | inferred |
| 34 | 0x3483f0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x4a, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x3483f0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x4a, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x3483f0 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x4a, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x3483f0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x4a, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x4a, 4) | inferred |
| 38 | 0x3483f0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x4a, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x3483f0 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x4a, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x3483f0 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x4a, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x3483f0 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x4a, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x4a, 4) | inferred |
| 42 | 0x3483f0 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x4a, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x4a, 4) | inferred |
| 43 | 0x3483f0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x4a, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x3483f0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x4a, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x3483f0 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x4a, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x3483f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 47 | 0x3483f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3483f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x420, 8) | inferred |
| 49 | 0x3483f8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8) | exact |
| 50 | 0x3483fc | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffffc, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | inferred |
| 51 | 0x348400 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 52 | 0x348404 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 53 | 0x348404 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x5d, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x5d, 4) | inferred |
| 54 | 0x348404 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x5d, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x5d, 4) | inferred |
| 55 | 0x348404 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x5d, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x5d, 4) | inferred |
| 56 | 0x348404 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x5d, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x5d, 4) | inferred |
| 57 | 0x348404 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x5d, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x5d, 4) | inferred |
| 58 | 0x348404 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x5d, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x5d, 4) | inferred |
| 59 | 0x348404 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x5d, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x5d, 4) | inferred |
| 60 | 0x348404 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x5d, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x5d, 4) | inferred |
| 61 | 0x348404 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x5d, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x5d, 4) | inferred |
| 62 | 0x348404 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x5d, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x5d, 4) | inferred |
| 63 | 0x348404 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x5d, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x5d, 4) | inferred |
| 64 | 0x348404 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x5d, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x5d, 4) | inferred |
| 65 | 0x348404 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 66 | 0x348404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x420, 8) | inferred |
| 67 | 0x348408 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 68 | 0x348408 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 69 | 0x348408 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 70 | 0x348408 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 71 | 0x348408 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 72 | 0x348408 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 73 | 0x348408 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 74 | 0x348408 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 75 | 0x348408 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 76 | 0x348408 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 77 | 0x348408 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 78 | 0x348408 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 79 | 0x348408 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 80 | 0x348408 | (unique, 0x100000c0, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000c0, 8) | (ram, 0x99a238, 8) | inferred |
| 81 | 0x34840c | (unique, 0x31500, 1) = int_notequal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 82 | 0x34840c | if ((unique, 0x31500, 1)) goto (ram, 0x348448, 1) |  | (ram, 0x348448, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x348410 | (register, 0x4098, 8) = int_zext((unique, 0x100000ec, 4)) | (register, 0x4098, 8) | (unique, 0x100000ec, 4) | inferred |
| 84 | 0x348410 | (unique, 0x100000ec, 4) = cast((ram, 0x990204, 4)) | (unique, 0x100000ec, 4) | (ram, 0x990204, 4) | inferred |
| 85 | 0x348414 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x348414 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 87 | 0x348414 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 88 | 0x348414 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990204, 4), (ram, 0x99020c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990204, 4), (ram, 0x99020c, 4) | inferred |
| 89 | 0x348414 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 90 | 0x34841c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 91 | 0x34841c | if ((unique, 0x2400, 1)) goto (ram, 0x348448, 1) |  | (ram, 0x348448, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x34842c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x34842c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 94 | 0x348430 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9901f8, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9901f8, 8), (reg... | inferred |
| 95 | 0x348430 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x7f, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x7f, 4) | inferred |
| 96 | 0x348430 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x7f, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x7f, 4) | inferred |
| 97 | 0x348430 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x7f, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x7f, 4) | inferred |
| 98 | 0x348430 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7f, 4) | inferred |
| 99 | 0x348430 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7f, 4) | inferred |
| 100 | 0x348430 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x7f, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x7f, 4) | inferred |
| 101 | 0x348430 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x7f, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x7f, 4) | inferred |
| 102 | 0x348430 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x7f, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x7f, 4) | inferred |
| 103 | 0x348430 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x7f, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x7f, 4) | inferred |
| 104 | 0x348430 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x7f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x7f, 4) | inferred |
| 105 | 0x348430 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x7f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x7f, 4) | inferred |
| 106 | 0x348430 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x7f, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x7f, 4) | inferred |
| 107 | 0x348430 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7f, 4) | inferred |
| 108 | 0x348434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x348434 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x420, 8) | inferred |
| 110 | 0x348438 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8) | exact |
| 111 | 0x34843c | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffffc, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | inferred |
| 112 | 0x348440 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 113 | 0x348444 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 114 | 0x348444 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x92, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x92, 4) | inferred |
| 115 | 0x348444 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x92, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x92, 4) | inferred |
| 116 | 0x348444 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x92, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x92, 4) | inferred |
| 117 | 0x348444 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x92, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x92, 4) | inferred |
| 118 | 0x348444 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x92, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x92, 4) | inferred |
| 119 | 0x348444 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x92, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x92, 4) | inferred |
| 120 | 0x348444 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x92, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x92, 4) | inferred |
| 121 | 0x348444 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x92, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x92, 4) | inferred |
| 122 | 0x348444 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x92, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x92, 4) | inferred |
| 123 | 0x348444 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x92, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x92, 4) | inferred |
| 124 | 0x348444 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x92, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x92, 4) | inferred |
| 125 | 0x348444 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x92, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x92, 4) | inferred |
| 126 | 0x348444 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x92, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x92, 4) | inferred |
| 127 | 0x348444 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x420, 8) | inferred |
| 128 | 0x348448 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 129 | 0x348448 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 130 | 0x348448 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 131 | 0x348448 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 132 | 0x348448 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 133 | 0x348448 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 134 | 0x348448 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 135 | 0x348448 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 136 | 0x348448 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 137 | 0x348448 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 138 | 0x348448 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 139 | 0x348448 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 140 | 0x348448 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 141 | 0x348448 | (unique, 0x100000c8, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99a238, 8) | inferred |
| 142 | 0x34844c | (unique, 0x31500, 1) = int_notequal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 143 | 0x34844c | if ((unique, 0x31500, 1)) goto (ram, 0x348488, 1) |  | (ram, 0x348488, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x348450 | (register, 0x4098, 8) = int_zext((unique, 0x100000f0, 4)) | (register, 0x4098, 8) | (unique, 0x100000f0, 4) | inferred |
| 145 | 0x348450 | (unique, 0x100000f0, 4) = cast((ram, 0x990224, 4)) | (unique, 0x100000f0, 4) | (ram, 0x990224, 4) | inferred |
| 146 | 0x348454 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x348454 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 148 | 0x348454 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 149 | 0x348454 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990224, 4), (ram, 0x99022c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990224, 4), (ram, 0x99022c, 4) | inferred |
| 150 | 0x348454 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 151 | 0x34845c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 152 | 0x34845c | if ((unique, 0x2400, 1)) goto (ram, 0x348488, 1) |  | (ram, 0x348488, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x34846c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x34846c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 155 | 0x348470 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x990218, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990218, 8), (reg... | inferred |
| 156 | 0x348470 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb4, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb4, 4) | inferred |
| 157 | 0x348470 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xb4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xb4, 4) | inferred |
| 158 | 0x348470 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xb4, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xb4, 4) | inferred |
| 159 | 0x348470 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xb4, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xb4, 4) | inferred |
| 160 | 0x348470 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xb4, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xb4, 4) | inferred |
| 161 | 0x348470 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xb4, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xb4, 4) | inferred |
| 162 | 0x348470 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xb4, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xb4, 4) | inferred |
| 163 | 0x348470 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xb4, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xb4, 4) | inferred |
| 164 | 0x348470 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xb4, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xb4, 4) | inferred |
| 165 | 0x348470 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xb4, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xb4, 4) | inferred |
| 166 | 0x348470 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xb4, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xb4, 4) | inferred |
| 167 | 0x348470 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xb4, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xb4, 4) | inferred |
| 168 | 0x348470 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb4, 4) | inferred |
| 169 | 0x348474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x348474 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x420, 8) | inferred |
| 171 | 0x348478 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8) | exact |
| 172 | 0x34847c | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffffc, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | inferred |
| 173 | 0x348480 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 174 | 0x348484 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 175 | 0x348484 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xc7, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xc7, 4) | inferred |
| 176 | 0x348484 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xc7, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xc7, 4) | inferred |
| 177 | 0x348484 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xc7, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xc7, 4) | inferred |
| 178 | 0x348484 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xc7, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xc7, 4) | inferred |
| 179 | 0x348484 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xc7, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xc7, 4) | inferred |
| 180 | 0x348484 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xc7, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xc7, 4) | inferred |
| 181 | 0x348484 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xc7, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xc7, 4) | inferred |
| 182 | 0x348484 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xc7, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xc7, 4) | inferred |
| 183 | 0x348484 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xc7, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xc7, 4) | inferred |
| 184 | 0x348484 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xc7, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xc7, 4) | inferred |
| 185 | 0x348484 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xc7, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xc7, 4) | inferred |
| 186 | 0x348484 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xc7, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xc7, 4) | inferred |
| 187 | 0x348484 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc7, 4) | inferred |
| 188 | 0x348484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x420, 8) | inferred |
| 189 | 0x348488 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 190 | 0x348488 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 191 | 0x348488 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 192 | 0x348488 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 193 | 0x348488 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 194 | 0x348488 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 195 | 0x348488 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 196 | 0x348488 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 197 | 0x348488 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 198 | 0x348488 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 199 | 0x348488 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 200 | 0x348488 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 201 | 0x348488 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 202 | 0x348488 | (unique, 0x100000d0, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000d0, 8) | (ram, 0x99a238, 8) | inferred |
| 203 | 0x34848c | (unique, 0x31500, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 204 | 0x34848c | if ((unique, 0x31500, 1)) goto (ram, 0x3484c8, 1) |  | (ram, 0x3484c8, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x348490 | (register, 0x4098, 8) = int_zext((unique, 0x100000f4, 4)) | (register, 0x4098, 8) | (unique, 0x100000f4, 4) | inferred |
| 206 | 0x348490 | (unique, 0x100000f4, 4) = cast((ram, 0x990244, 4)) | (unique, 0x100000f4, 4) | (ram, 0x990244, 4) | inferred |
| 207 | 0x348494 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x348494 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 209 | 0x348494 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 210 | 0x348494 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990244, 4), (ram, 0x99024c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990244, 4), (ram, 0x99024c, 4) | inferred |
| 211 | 0x348494 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 212 | 0x34849c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 213 | 0x34849c | if ((unique, 0x2400, 1)) goto (ram, 0x3484c8, 1) |  | (ram, 0x3484c8, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x3484ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x3484ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 216 | 0x3484b0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x990238, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x990238, 8), (reg... | inferred |
| 217 | 0x3484b0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xe9, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xe9, 4) | inferred |
| 218 | 0x3484b0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xe9, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xe9, 4) | inferred |
| 219 | 0x3484b0 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xe9, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xe9, 4) | inferred |
| 220 | 0x3484b0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xe9, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xe9, 4) | inferred |
| 221 | 0x3484b0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xe9, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xe9, 4) | inferred |
| 222 | 0x3484b0 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xe9, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xe9, 4) | inferred |
| 223 | 0x3484b0 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xe9, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xe9, 4) | inferred |
| 224 | 0x3484b0 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xe9, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xe9, 4) | inferred |
| 225 | 0x3484b0 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xe9, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xe9, 4) | inferred |
| 226 | 0x3484b0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xe9, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xe9, 4) | inferred |
| 227 | 0x3484b0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xe9, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xe9, 4) | inferred |
| 228 | 0x3484b0 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xe9, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xe9, 4) | inferred |
| 229 | 0x3484b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe9, 4) | inferred |
| 230 | 0x3484b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x3484b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x420, 8) | inferred |
| 232 | 0x3484b8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8) | exact |
| 233 | 0x3484bc | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffffc, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0x1fffffffc, 8) | inferred |
| 234 | 0x3484c0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3484c4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 236 | 0x3484c4 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xfc, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xfc, 4) | inferred |
| 237 | 0x3484c4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xfc, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xfc, 4) | inferred |
| 238 | 0x3484c4 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xfc, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xfc, 4) | inferred |
| 239 | 0x3484c4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xfc, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xfc, 4) | inferred |
| 240 | 0x3484c4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xfc, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xfc, 4) | inferred |
| 241 | 0x3484c4 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xfc, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xfc, 4) | inferred |
| 242 | 0x3484c4 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xfc, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xfc, 4) | inferred |
| 243 | 0x3484c4 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xfc, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xfc, 4) | inferred |
| 244 | 0x3484c4 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xfc, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xfc, 4) | inferred |
| 245 | 0x3484c4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xfc, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xfc, 4) | inferred |
| 246 | 0x3484c4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xfc, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xfc, 4) | inferred |
| 247 | 0x3484c4 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xfc, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xfc, 4) | inferred |
| 248 | 0x3484c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfc, 4) | inferred |
| 249 | 0x3484c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x420, 8) | inferred |
| 250 | 0x3484c8 | (ram, 0x9901d8, 8) = phi((ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (ram, 0x9901d8, 8), (ram, 0x9901d8, 8) | inferred |
| 251 | 0x3484c8 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 252 | 0x3484c8 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 253 | 0x3484c8 | (ram, 0x9901f8, 8) = phi((ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (ram, 0x9901f8, 8), (ram, 0x9901f8, 8) | inferred |
| 254 | 0x3484c8 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 255 | 0x3484c8 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 256 | 0x3484c8 | (ram, 0x990218, 8) = phi((ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (ram, 0x990218, 8), (ram, 0x990218, 8) | inferred |
| 257 | 0x3484c8 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 258 | 0x3484c8 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 259 | 0x3484c8 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 260 | 0x3484c8 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 261 | 0x3484c8 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 262 | 0x3484c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 263 | 0x3484cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x3484cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 265 | 0x3484d0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 266 | 0x3484d4 | (unique, 0x10000100, 8) = int_and((unique, 0x100000f8, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 267 | 0x3484d4 | (unique, 0x100000f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f8, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x3484d4 | (register, 0x4048, 8) = cast((unique, 0x10000100, 8)) | (register, 0x4048, 8) | (unique, 0x10000100, 8) | inferred |
| 269 | 0x3484d8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 270 | 0x3484d8 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x10a, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x10a, 4) | inferred |
| 271 | 0x3484d8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x10a, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x10a, 4) | inferred |
| 272 | 0x3484d8 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x10a, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x10a, 4) | inferred |
| 273 | 0x3484d8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x10a, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x10a, 4) | inferred |
| 274 | 0x3484d8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x10a, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x10a, 4) | inferred |
| 275 | 0x3484d8 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x10a, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x10a, 4) | inferred |
| 276 | 0x3484d8 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x10a, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x10a, 4) | inferred |
| 277 | 0x3484d8 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x10a, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x10a, 4) | inferred |
| 278 | 0x3484d8 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x10a, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x10a, 4) | inferred |
| 279 | 0x3484d8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x10a, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x10a, 4) | inferred |
| 280 | 0x3484d8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x10a, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x10a, 4) | inferred |
| 281 | 0x3484d8 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x10a, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x10a, 4) | inferred |
| 282 | 0x3484d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10a, 4) | inferred |
| 283 | 0x3484d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 284 | 0x3484e8 | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x3484e8 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 286 | 0x3484e8 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 287 | 0x3484e8 | (ram, 0x9901ec, 4) = copy((ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4) | inferred |
| 288 | 0x3484e8 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 289 | 0x3484e8 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 290 | 0x3484e8 | (ram, 0x99020c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4) | inferred |
| 291 | 0x3484e8 | (ram, 0x990218, 8) = copy((ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8) | inferred |
| 292 | 0x3484e8 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 293 | 0x3484e8 | (ram, 0x99022c, 4) = copy((ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4) | inferred |
| 294 | 0x3484e8 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 295 | 0x3484e8 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 296 | 0x3484e8 | (ram, 0x99024c, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4) | inferred |
| 297 | 0x3484e8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x34839c\n0x3483d4"]
    BB1["Block 1\n0x3483d8\n0x3483dc"]
    BB2["Block 2\n0x3483dc\n0x3483dc"]
    BB3["Block 3\n0x3483dc\n0x3483e4"]
    BB4["Block 4\n0x3483e8\n0x348404"]
    BB5["Block 5\n0x348408\n0x34840c"]
    BB6["Block 6\n0x348410\n0x348414"]
    BB7["Block 7\n0x348414\n0x348414"]
    BB8["Block 8\n0x348414\n0x34841c"]
    BB9["Block 9\n0x348420\n0x348444"]
    BB10["Block 10\n0x348448\n0x34844c"]
    BB11["Block 11\n0x348450\n0x348454"]
    BB12["Block 12\n0x348454\n0x348454"]
    BB13["Block 13\n0x348454\n0x34845c"]
    BB14["Block 14\n0x348460\n0x348484"]
    BB15["Block 15\n0x348488\n0x34848c"]
    BB16["Block 16\n0x348490\n0x348494"]
    BB17["Block 17\n0x348494\n0x348494"]
    BB18["Block 18\n0x348494\n0x34849c"]
    BB19["Block 19\n0x3484a0\n0x3484c4"]
    BB20["Block 20\n0x3484c8\n0x3484e8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34839c | 0x3483d4 | 0 | 2 |
| 1 | 0x3483d8 | 0x3483dc | 1 | 2 |
| 2 | 0x3483dc | 0x3483dc | 1 | 1 |
| 3 | 0x3483dc | 0x3483e4 | 2 | 2 |
| 4 | 0x3483e8 | 0x348404 | 1 | 1 |
| 5 | 0x348408 | 0x34840c | 3 | 2 |
| 6 | 0x348410 | 0x348414 | 1 | 2 |
| 7 | 0x348414 | 0x348414 | 1 | 1 |
| 8 | 0x348414 | 0x34841c | 2 | 2 |
| 9 | 0x348420 | 0x348444 | 1 | 1 |
| 10 | 0x348448 | 0x34844c | 3 | 2 |
| 11 | 0x348450 | 0x348454 | 1 | 2 |
| 12 | 0x348454 | 0x348454 | 1 | 1 |
| 13 | 0x348454 | 0x34845c | 2 | 2 |
| 14 | 0x348460 | 0x348484 | 1 | 1 |
| 15 | 0x348488 | 0x34848c | 3 | 2 |
| 16 | 0x348490 | 0x348494 | 1 | 2 |
| 17 | 0x348494 | 0x348494 | 1 | 1 |
| 18 | 0x348494 | 0x34849c | 2 | 2 |
| 19 | 0x3484a0 | 0x3484c4 | 1 | 1 |
| 20 | 0x3484c8 | 0x3484e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x34839c\n0x3483d7"]
    BB1["Block 1\n0x3483d8\n0x3483e7"]
    BB2["Block 2\n0x3483e8\n0x348407"]
    BB3["Block 3\n0x348408\n0x34840f"]
    BB4["Block 4\n0x348410\n0x34841f"]
    BB5["Block 5\n0x348420\n0x348447"]
    BB6["Block 6\n0x348448\n0x34844f"]
    BB7["Block 7\n0x348450\n0x34845f"]
    BB8["Block 8\n0x348460\n0x348487"]
    BB9["Block 9\n0x348488\n0x34848f"]
    BB10["Block 10\n0x348490\n0x34849f"]
    BB11["Block 11\n0x3484a0\n0x3484c7"]
    BB12["Block 12\n0x3484c8\n0x3484eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34839c | 0x3483d7 | 15 |
| 1 | 0x3483d8 | 0x3483e7 | 4 |
| 2 | 0x3483e8 | 0x348407 | 8 |
| 3 | 0x348408 | 0x34840f | 2 |
| 4 | 0x348410 | 0x34841f | 4 |
| 5 | 0x348420 | 0x348447 | 10 |
| 6 | 0x348448 | 0x34844f | 2 |
| 7 | 0x348450 | 0x34845f | 4 |
| 8 | 0x348460 | 0x348487 | 10 |
| 9 | 0x348488 | 0x34848f | 2 |
| 10 | 0x348490 | 0x34849f | 4 |
| 11 | 0x3484a0 | 0x3484c7 | 10 |
| 12 | 0x3484c8 | 0x3484eb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 5 | 6 |
| 8 | 9 |
| 10 | 11 |
| 13 | 14 |
| 15 | 16 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QueueImmCPUData["QueueImmCPUData"]
    memcpy_callee["memcpy"]
    QueueImmCPUData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    QueueImmCPUData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    QueueImmCPUData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    QueueImmCPUData -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3483f0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x348430` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x348470` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3484b0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951a30` | — | — | DATA | No | Yes |
| `0x867298` | — | — | INDIRECTION | No | Yes |
| `0x889338` | — | — | DATA | No | Yes |
| `0x3486cc` | emu_glEndInternal | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | QueueImmCPUData | — | WRITE | Yes | Yes |
