# Function: `emu_glEndInternal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3484ec` |
| **Signature** | `void emu_glEndInternal(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x3484ec` .. `0x348733` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:145
DWARF DIE: 3d9c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3484ec
 * Signature: void emu_glEndInternal(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: Set @ 0x324eb0 | RQVertexBuffer
 * CALLEE: RQSetDescription @ 0x324620 | (global)
 * CALLEE: GLDrawModeToRQ @ 0x327160 | (global)
 * CALLEE: RQDrawNonIndexed @ 0x320b70 | (global)
 * TYPE: int | int
 * TYPE: RQShader * | RQShader
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuImmRendering.cpp:145
   DWARF DIE: 3d9c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glEndInternal(void)

{
  int iVar1;
  RQShader *withShader;
  RQDrawMode mode;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint size;
  
                    /* Unresolved local var: uint totalStride@[???]
                       Unresolved local var: uint totalSize@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline int GetNum(EmuTypeBuffer * this) */
  curEmulatorStateFlags = curEmulatorStateFlags & 0xbfffffff;
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
LAB_00348568:
                    /* Begin: inline void DisableAttribute(RQVertexBufferDescription * this,
                       RQVertexAttributeType type) */
    uVar3 = 0;
    desc.attributes[0].enabled = false;
    uVar4 = uVar3;
    if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) goto LAB_003485d0;
LAB_00348580:
    iVar1 = 0;
    if (Imm.field_0.field_0.TexCoordArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.TexCoordArray.num / Imm.field_0.field_0.TexCoordArray.typeSize;
    }
    uVar4 = uVar3;
    if (iVar1 < 1) goto LAB_003485d0;
    desc.attributes[1].enabled = true;
    desc.attributes[1].normalized = Imm.field_0.field_0.TexCoordArray.type - VAF_Byte < 2;
    desc.attributes[1].count = Imm.field_0.field_0.TexCoordArray.elementsPerType;
    desc.attributes[1].stride = Imm.field_0.field_0.TexCoordArray.typeSize;
    desc.attributes[1].format = Imm.field_0.field_0.TexCoordArray.type;
    uVar4 = Imm.field_0.field_0.TexCoordArray.num + uVar3;
    desc.attributes[1].offset = uVar3;
    if (Imm.field_0.field_0.NormalArray.typeSize != 0) goto LAB_003485e4;
LAB_00348634:
    desc.attributes[2].enabled = false;
    uVar2 = uVar4;
  }
  else {
    iVar1 = 0;
    if (Imm.field_0.field_0.VertexArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.VertexArray.num / Imm.field_0.field_0.VertexArray.typeSize;
    }
    if (iVar1 < 1) goto LAB_00348568;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: uint curSize@[???]
                       Begin: inline void SetAttribute(RQVertexBufferDescription * this,
                       RQVertexAttributeType type, uint count, RQVertexAttributeFormat format, bool
                       norm, uint stride, uint offset) */
                    /* Begin: inline int GetValuesPerConstant(EmuTypeBuffer * this) */
                    /* Begin: inline RQVertexAttributeFormat GetType(EmuTypeBuffer * this) */
    desc.attributes[0].enabled = true;
                    /* Begin: inline bool ShouldNormalize(EmuTypeBuffer * this) */
    desc.attributes[0].normalized = Imm.field_0.field_0.VertexArray.type - VAF_Byte < 2;
    desc.attributes[0].offset = 0;
    desc.attributes[0].format = Imm.field_0.field_0.VertexArray.type;
    desc.attributes[0].count = Imm.field_0.field_0.VertexArray.elementsPerType;
    desc.attributes[0].stride = Imm.field_0.field_0.VertexArray.typeSize;
    uVar3 = Imm.field_0.field_0.VertexArray.num;
    uVar4 = Imm.field_0.field_0.VertexArray.num;
    if (Imm.field_0.field_0.TexCoordArray.typeSize != 0) goto LAB_00348580;
LAB_003485d0:
    desc.attributes[1].enabled = false;
    if (Imm.field_0.field_0.NormalArray.typeSize == 0) goto LAB_00348634;
LAB_003485e4:
    iVar1 = 0;
    if (Imm.field_0.field_0.NormalArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.NormalArray.num / Imm.field_0.field_0.NormalArray.typeSize;
    }
    if (iVar1 < 1) goto LAB_00348634;
    desc.attributes[2].enabled = true;
    desc.attributes[2].normalized = Imm.field_0.field_0.NormalArray.type - VAF_Byte < 2;
    uVar2 = Imm.field_0.field_0.NormalArray.num + uVar4;
    desc.attributes[2].format = Imm.field_0.field_0.NormalArray.type;
    desc.attributes[2].offset = uVar4;
    desc.attributes[2].stride = Imm.field_0.field_0.NormalArray.typeSize;
    desc.attributes[2].count = Imm.field_0.field_0.NormalArray.elementsPerType;
  }
  if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
    iVar1 = 0;
    if (Imm.field_0.field_0.ColorArray.typeSize != 0) {
      iVar1 = Imm.field_0.field_0.ColorArray.num / Imm.field_0.field_0.ColorArray.typeSize;
    }
    if (0 < iVar1) {
      desc.attributes[3].enabled = true;
      desc.attributes[3].normalized = Imm.field_0.field_0.ColorArray.type - VAF_Byte < 2;
      desc.attributes[3].count = Imm.field_0.field_0.ColorArray.elementsPerType;
      desc.attributes[3].stride = Imm.field_0.field_0.ColorArray.typeSize;
      desc.attributes[3].format = Imm.field_0.field_0.ColorArray.type;
      size = Imm.field_0.field_0.ColorArray.num + uVar2;
      desc.attributes[3].offset = uVar2;
      goto LAB_0034869c;
    }
  }
  desc.attributes[3].enabled = false;
  size = uVar2;
LAB_0034869c:
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(size + 0x40) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  RQVertexBuffer::Set((void *)0x0,size,QueueImmCPUData);
  RQSetDescription(&desc);
  withShader = EmuShader::curSelectedShader;
  mode = GLDrawModeToRQ(ImmArrayMode);
                    /* Begin: inline int GetNum(EmuTypeBuffer * this) */
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (Imm.field_0.field_0.VertexArray.typeSize != 0) {
      uVar2 = Imm.field_0.field_0.VertexArray.num / Imm.field_0.field_0.VertexArray.typeSize;
    }
  }
  RQDrawNonIndexed(withShader,mode,0,uVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34850c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| 1 | `0x348518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x348518` | **CBRANCH** | `` | `(ram, 0x348568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x348520` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x348520` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x348520` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x348520` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901ec, 4)` | Signed integer division |
| 7 | `0x348520` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x348528` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 9 | `0x348528` | **CBRANCH** | `` | `(ram, 0x348568, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x348540` | **COPY** | `(ram, 0x990260, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x348544` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9901f0, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x348548` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 13 | `0x34854c` | **COPY** | `(ram, 0x99026c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x34854c` | **COPY** | `(ram, 0x990270, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |
| 15 | `0x348558` | **COPY** | `(ram, 0x990264, 4)` | `(ram, 0x9901e8, 4)` | Direct copy/assignment of a value |
| 16 | `0x348558` | **COPY** | `(ram, 0x990268, 4)` | `(ram, 0x9901ec, 4)` | Direct copy/assignment of a value |
| 17 | `0x348560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x348560` | **CBRANCH** | `` | `(ram, 0x348580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x348560` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 20 | `0x348560` | **COPY** | `(unique, 0x100000d4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 21 | `0x348570` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x348574` | **COPY** | `(ram, 0x990260, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x34857c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x34857c` | **CBRANCH** | `` | `(ram, 0x3485d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x34857c` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 26 | `0x348580` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000c8, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x348580` | **MULTIEQUAL** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x348580` | **MULTIEQUAL** | `(ram, 0x990261, 1)` | `(register, 0x105, 1), (ram, 0x990261, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x348580` | **MULTIEQUAL** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x348580` | **MULTIEQUAL** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x348580` | **MULTIEQUAL** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x348580` | **MULTIEQUAL** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x348584` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x348584` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x348584` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x348584` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990204, 4), (ram, 0x99020c, 4)` | Signed integer division |
| 37 | `0x348584` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x34858c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x34858c` | **CBRANCH** | `` | `(ram, 0x3485d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x34858c` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 41 | `0x3485a4` | **COPY** | `(ram, 0x990274, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x3485a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x990210, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x3485ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 44 | `0x3485b0` | **COPY** | `(ram, 0x990278, 4)` | `(ram, 0x990208, 4)` | Direct copy/assignment of a value |
| 45 | `0x3485b0` | **COPY** | `(ram, 0x99027c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 46 | `0x3485b8` | **COPY** | `(ram, 0x990284, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |
| 47 | `0x3485c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4098, 4)` | Integer addition |
| 48 | `0x3485c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3485c8` | **CBRANCH** | `` | `(ram, 0x3485e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3485c8` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 51 | `0x3485d0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (unique, 0x100000d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (ram, 0x990261, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3485d0` | **MULTIEQUAL** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3485d8` | **COPY** | `(ram, 0x990274, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x3485e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x3485e0` | **CBRANCH** | `` | `(ram, 0x348634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3485e0` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x990280, 4)` | Direct copy/assignment of a value |
| 62 | `0x3485e0` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0x990280, 4)` | Direct copy/assignment of a value |
| 63 | `0x3485e4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (ram, 0x990261, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (ram, 0x990274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (ram, 0x990278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (ram, 0x99027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990280, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3485e4` | **MULTIEQUAL** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (ram, 0x990284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3485e8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3485e8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x3485e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3485e8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990224, 4), (ram, 0x99022c, 4)` | Signed integer division |
| 80 | `0x3485e8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3485f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x6bf00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 82 | `0x3485f0` | **CBRANCH** | `` | `(ram, 0x348634, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3485f0` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0x990280, 4)` | Direct copy/assignment of a value |
| 84 | `0x348608` | **COPY** | `(ram, 0x990288, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x34860c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x990230, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x348610` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 87 | `0x348624` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990224, 4), (register, 0x4098, 4)` | Integer addition |
| 88 | `0x34862c` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |
| 89 | `0x34862c` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 90 | `0x34862c` | **COPY** | `(unique, 0x10000108, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 91 | `0x34862c` | **COPY** | `(unique, 0x1000010c, 4)` | `(ram, 0x990228, 4)` | Direct copy/assignment of a value |
| 92 | `0x348634` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (ram, 0x990261, 1), (ram, 0x990261, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x348634` | **MULTIEQUAL** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (ram, 0x990274, 1), (ram, 0x990274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (ram, 0x990275, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (ram, 0x990278, 4), (ram, 0x990278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x348634` | **MULTIEQUAL** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (ram, 0x99027c, 4), (ram, 0x99027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990280, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (unique, 0x100000e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x348634` | **MULTIEQUAL** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (ram, 0x990284, 4), (ram, 0x990284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x34863c` | **COPY** | `(ram, 0x990288, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x348644` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x348644` | **CBRANCH** | `` | `(ram, 0x348690, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 108 | `0x348644` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x100000f8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000008a, 1)` | `(ram, 0x990288, 1), (ram, 0x990288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000008b, 1)` | `(ram, 0x990260, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(ram, 0x990261, 1), (ram, 0x990261, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(ram, 0x990264, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x348644` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(ram, 0x990268, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x348644` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(ram, 0x99026c, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x348644` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(ram, 0x990270, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000009d, 1)` | `(ram, 0x990274, 1), (ram, 0x990274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(ram, 0x990275, 1), (ram, 0x990275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x348644` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(ram, 0x990278, 4), (ram, 0x990278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000a3, 4)` | `(ram, 0x99027c, 4), (ram, 0x99027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000a7, 4)` | `(ram, 0x990280, 4), (ram, 0x990280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(ram, 0x990284, 4), (ram, 0x990284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(ram, 0x990298, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(ram, 0x990290, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(ram, 0x99028c, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x348644` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(ram, 0x990289, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x348644` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 128 | `0x348644` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0x990294, 4)` | Direct copy/assignment of a value |
| 129 | `0x34864c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x34864c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x34864c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 132 | `0x34864c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x990244, 4), (ram, 0x99024c, 4)` | Signed integer division |
| 133 | `0x34864c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x348654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 135 | `0x348654` | **CBRANCH** | `` | `(ram, 0x348690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x34866c` | **COPY** | `(ram, 0x99029c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x348670` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x990250, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x348674` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 139 | `0x348678` | **COPY** | `(ram, 0x9902a0, 4)` | `(ram, 0x990248, 4)` | Direct copy/assignment of a value |
| 140 | `0x348678` | **COPY** | `(ram, 0x9902a4, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 141 | `0x348680` | **COPY** | `(ram, 0x9902ac, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 142 | `0x348688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (unique, 0x10000086, 4)` | Integer addition |
| 143 | `0x34868c` | **BRANCH** | `` | `(ram, 0x34869c, 1)` | Unconditional jump to target address |
| 144 | `0x34868c` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000086, 4)` | Direct copy/assignment of a value |
| 145 | `0x348698` | **COPY** | `(ram, 0x99029c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x348698` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000086, 4)` | Direct copy/assignment of a value |
| 147 | `0x348698` | **COPY** | `(unique, 0x100000f0, 4)` | `(ram, 0x9902a8, 4)` | Direct copy/assignment of a value |
| 148 | `0x34869c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (ram, 0x99029c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (ram, 0x9902a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (ram, 0x9902a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x9902a8, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x34869c` | **MULTIEQUAL** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (ram, 0x9902ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3486a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x40, 4)` | Integer addition |
| 156 | `0x3486a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x3486ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x3486ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3486b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3486b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3486b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x1000007d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3486b8` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 163 | `0x3486c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 164 | `0x3486c0` | **CBRANCH** | `` | `(ram, 0x3486c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3486c4` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 166 | `0x3486c4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3486c4` | **INDIRECT** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3486c4` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3486c4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3486c4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3486c4` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3486c4` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3486c4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3486c4` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3486c4` | **INDIRECT** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3486c4` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3486c4` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3486c4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3486c4` | **INDIRECT** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3486c4` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3486c4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3486c4` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3486c4` | **INDIRECT** | `(ram, 0x990260, 1)` | `(unique, 0x1000008b, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3486c4` | **INDIRECT** | `(ram, 0x990261, 1)` | `(unique, 0x1000008c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3486c4` | **INDIRECT** | `(ram, 0x990264, 4)` | `(unique, 0x1000008d, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3486c4` | **INDIRECT** | `(ram, 0x990268, 4)` | `(unique, 0x10000091, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3486c4` | **INDIRECT** | `(ram, 0x99026c, 4)` | `(unique, 0x10000095, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3486c4` | **INDIRECT** | `(ram, 0x990270, 4)` | `(unique, 0x10000099, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3486c4` | **INDIRECT** | `(ram, 0x990274, 1)` | `(unique, 0x1000009d, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3486c4` | **INDIRECT** | `(ram, 0x990275, 1)` | `(unique, 0x1000009e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3486c4` | **INDIRECT** | `(ram, 0x990278, 4)` | `(unique, 0x1000009f, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3486c4` | **INDIRECT** | `(ram, 0x99027c, 4)` | `(unique, 0x100000a3, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3486c4` | **INDIRECT** | `(ram, 0x990280, 4)` | `(unique, 0x100000a7, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3486c4` | **INDIRECT** | `(ram, 0x990284, 4)` | `(unique, 0x100000ab, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3486c4` | **INDIRECT** | `(ram, 0x990288, 1)` | `(unique, 0x1000008a, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3486c4` | **INDIRECT** | `(ram, 0x990289, 1)` | `(unique, 0x100000bf, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3486c4` | **INDIRECT** | `(ram, 0x99028c, 4)` | `(unique, 0x100000bb, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3486c4` | **INDIRECT** | `(ram, 0x990290, 4)` | `(unique, 0x100000b7, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3486c4` | **INDIRECT** | `(ram, 0x990294, 4)` | `(unique, 0x100000b3, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3486c4` | **INDIRECT** | `(ram, 0x990298, 4)` | `(unique, 0x100000af, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3486c4` | **INDIRECT** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3486c4` | **INDIRECT** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3486c4` | **INDIRECT** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3486c4` | **INDIRECT** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3486c4` | **INDIRECT** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3486c4` | **INDIRECT** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3486c4` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3486c4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(unique, 0x24300, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3486c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (ram, 0x9901e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (ram, 0x9901ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (ram, 0x990204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (ram, 0x990208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (ram, 0x99020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (ram, 0x990224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (ram, 0x990228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (ram, 0x99022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (ram, 0x990248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (ram, 0x99024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (ram, 0x99025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990260, 1)` | `(unique, 0x1000008b, 1), (ram, 0x990260, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990261, 1)` | `(unique, 0x1000008c, 1), (ram, 0x990261, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990264, 4)` | `(unique, 0x1000008d, 4), (ram, 0x990264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990268, 4)` | `(unique, 0x10000091, 4), (ram, 0x990268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99026c, 4)` | `(unique, 0x10000095, 4), (ram, 0x99026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990270, 4)` | `(unique, 0x10000099, 4), (ram, 0x990270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990274, 1)` | `(unique, 0x1000009d, 1), (ram, 0x990274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990275, 1)` | `(unique, 0x1000009e, 1), (ram, 0x990275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990278, 4)` | `(unique, 0x1000009f, 4), (ram, 0x990278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99027c, 4)` | `(unique, 0x100000a3, 4), (ram, 0x99027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990280, 4)` | `(unique, 0x100000a7, 4), (ram, 0x990280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990284, 4)` | `(unique, 0x100000ab, 4), (ram, 0x990284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990288, 1)` | `(unique, 0x1000008a, 1), (ram, 0x990288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990289, 1)` | `(unique, 0x100000bf, 1), (ram, 0x990289, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99028c, 4)` | `(unique, 0x100000bb, 4), (ram, 0x99028c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990290, 4)` | `(unique, 0x100000b7, 4), (ram, 0x990290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990294, 4)` | `(unique, 0x100000b3, 4), (ram, 0x990294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x990298, 4)` | `(unique, 0x100000af, 4), (ram, 0x990298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (ram, 0x99029c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (ram, 0x99029d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (ram, 0x9902a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (ram, 0x9902a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (ram, 0x9902a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (ram, 0x9902ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (ram, 0x991980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(unique, 0x24300, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3486c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3486d8` | **CALL** | `` | `(ram, 0x324eb0, 8), (const, 0x0, 8), (register, 0x4098, 4), (unique, ...` | Direct function call |
| 255 | `0x3486d8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3486d8` | **INDIRECT** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3486d8` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3486d8` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3486d8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3486d8` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3486d8` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3486d8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3486d8` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3486d8` | **INDIRECT** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3486d8` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3486d8` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3486d8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3486d8` | **INDIRECT** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3486d8` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3486d8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3486d8` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3486d8` | **INDIRECT** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3486d8` | **INDIRECT** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3486d8` | **INDIRECT** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3486d8` | **INDIRECT** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3486d8` | **INDIRECT** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3486d8` | **INDIRECT** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3486d8` | **INDIRECT** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3486d8` | **INDIRECT** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3486d8` | **INDIRECT** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3486d8` | **INDIRECT** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3486d8` | **INDIRECT** | `(ram, 0x990280, 4)` | `(ram, 0x990280, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3486d8` | **INDIRECT** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3486d8` | **INDIRECT** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3486d8` | **INDIRECT** | `(ram, 0x990289, 1)` | `(ram, 0x990289, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3486d8` | **INDIRECT** | `(ram, 0x99028c, 4)` | `(ram, 0x99028c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3486d8` | **INDIRECT** | `(ram, 0x990290, 4)` | `(ram, 0x990290, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3486d8` | **INDIRECT** | `(ram, 0x990294, 4)` | `(ram, 0x990294, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3486d8` | **INDIRECT** | `(ram, 0x990298, 4)` | `(ram, 0x990298, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3486d8` | **INDIRECT** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3486d8` | **INDIRECT** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3486d8` | **INDIRECT** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3486d8` | **INDIRECT** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3486d8` | **INDIRECT** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3486d8` | **INDIRECT** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3486d8` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3486d8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3486d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3486d8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x34839c, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3486e4` | **CALL** | `` | `(ram, 0x324620, 8), (unique, 0x10000065, 8)` | Direct function call |
| 301 | `0x3486e4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3486e4` | **INDIRECT** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3486e4` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3486e4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3486e4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3486e4` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3486e4` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3486e4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3486e4` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3486e4` | **INDIRECT** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3486e4` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3486e4` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3486e4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3486e4` | **INDIRECT** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3486e4` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3486e4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3486e4` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3486e4` | **INDIRECT** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3486e4` | **INDIRECT** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3486e4` | **INDIRECT** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3486e4` | **INDIRECT** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3486e4` | **INDIRECT** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3486e4` | **INDIRECT** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3486e4` | **INDIRECT** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3486e4` | **INDIRECT** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3486e4` | **INDIRECT** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3486e4` | **INDIRECT** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3486e4` | **INDIRECT** | `(ram, 0x990280, 4)` | `(ram, 0x990280, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3486e4` | **INDIRECT** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3486e4` | **INDIRECT** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3486e4` | **INDIRECT** | `(ram, 0x990289, 1)` | `(ram, 0x990289, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3486e4` | **INDIRECT** | `(ram, 0x99028c, 4)` | `(ram, 0x99028c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3486e4` | **INDIRECT** | `(ram, 0x990290, 4)` | `(ram, 0x990290, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3486e4` | **INDIRECT** | `(ram, 0x990294, 4)` | `(ram, 0x990294, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3486e4` | **INDIRECT** | `(ram, 0x990298, 4)` | `(ram, 0x990298, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3486e4` | **INDIRECT** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3486e4` | **INDIRECT** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3486e4` | **INDIRECT** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3486e4` | **INDIRECT** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3486e4` | **INDIRECT** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3486e4` | **INDIRECT** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3486e4` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3486e4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3486e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3486e4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x990260, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3486e4` | **COPY** | `(unique, 0x100000c0, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 347 | `0x348700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327160, 8), (ram, 0x99025c, 4)` | Direct function call |
| 348 | `0x348700` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x348700` | **INDIRECT** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x348700` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x348700` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x348700` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x348700` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x348700` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x348700` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x348700` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x348700` | **INDIRECT** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x348700` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x348700` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x348700` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x348700` | **INDIRECT** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x348700` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x348700` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x348700` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x348700` | **INDIRECT** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x348700` | **INDIRECT** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x348700` | **INDIRECT** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x348700` | **INDIRECT** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x348700` | **INDIRECT** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x348700` | **INDIRECT** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x348700` | **INDIRECT** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x348700` | **INDIRECT** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x348700` | **INDIRECT** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x348700` | **INDIRECT** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x348700` | **INDIRECT** | `(ram, 0x990280, 4)` | `(ram, 0x990280, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x348700` | **INDIRECT** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x348700` | **INDIRECT** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x348700` | **INDIRECT** | `(ram, 0x990289, 1)` | `(ram, 0x990289, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x348700` | **INDIRECT** | `(ram, 0x99028c, 4)` | `(ram, 0x99028c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x348700` | **INDIRECT** | `(ram, 0x990290, 4)` | `(ram, 0x990290, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x348700` | **INDIRECT** | `(ram, 0x990294, 4)` | `(ram, 0x990294, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x348700` | **INDIRECT** | `(ram, 0x990298, 4)` | `(ram, 0x990298, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x348700` | **INDIRECT** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x348700` | **INDIRECT** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x348700` | **INDIRECT** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x348700` | **INDIRECT** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x348700` | **INDIRECT** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x348700` | **INDIRECT** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x348700` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x348700` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x348700` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x34870c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 393 | `0x34870c` | **CBRANCH** | `` | `(ram, 0x34871c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x348714` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x348714` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 396 | `0x348714` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 397 | `0x348714` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0x9901e4, 4), (ram, 0x9901ec, 4)` | Signed integer division |
| 398 | `0x34871c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x348720` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x348730` | **CALL** | `` | `(ram, 0x320b70, 8), (unique, 0x100000c0, 8), (register, 0x4000, 4), (...` | Direct function call |
| 401 | `0x348730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 402 | `0x348730` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x348730` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 404 | `0x348730` | **INDIRECT** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x348730` | **COPY** | `(ram, 0x9901e8, 4)` | `(ram, 0x9901e8, 4)` | Direct copy/assignment of a value |
| 406 | `0x348730` | **INDIRECT** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x348730` | **COPY** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901ec, 4)` | Direct copy/assignment of a value |
| 408 | `0x348730` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x348730` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |
| 410 | `0x348730` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x348730` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 412 | `0x348730` | **INDIRECT** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x348730` | **COPY** | `(ram, 0x990208, 4)` | `(ram, 0x990208, 4)` | Direct copy/assignment of a value |
| 414 | `0x348730` | **INDIRECT** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x348730` | **COPY** | `(ram, 0x99020c, 4)` | `(ram, 0x99020c, 4)` | Direct copy/assignment of a value |
| 416 | `0x348730` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x348730` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |
| 418 | `0x348730` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x348730` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 420 | `0x348730` | **INDIRECT** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x348730` | **COPY** | `(ram, 0x990228, 4)` | `(ram, 0x990228, 4)` | Direct copy/assignment of a value |
| 422 | `0x348730` | **INDIRECT** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x348730` | **COPY** | `(ram, 0x99022c, 4)` | `(ram, 0x99022c, 4)` | Direct copy/assignment of a value |
| 424 | `0x348730` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x348730` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |
| 426 | `0x348730` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x348730` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 428 | `0x348730` | **INDIRECT** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x348730` | **COPY** | `(ram, 0x990248, 4)` | `(ram, 0x990248, 4)` | Direct copy/assignment of a value |
| 430 | `0x348730` | **INDIRECT** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x348730` | **COPY** | `(ram, 0x99024c, 4)` | `(ram, 0x99024c, 4)` | Direct copy/assignment of a value |
| 432 | `0x348730` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x348730` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 434 | `0x348730` | **INDIRECT** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x348730` | **COPY** | `(ram, 0x99025c, 4)` | `(ram, 0x99025c, 4)` | Direct copy/assignment of a value |
| 436 | `0x348730` | **INDIRECT** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x348730` | **COPY** | `(ram, 0x990260, 1)` | `(ram, 0x990260, 1)` | Direct copy/assignment of a value |
| 438 | `0x348730` | **INDIRECT** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x348730` | **COPY** | `(ram, 0x990261, 1)` | `(ram, 0x990261, 1)` | Direct copy/assignment of a value |
| 440 | `0x348730` | **INDIRECT** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x348730` | **COPY** | `(ram, 0x990264, 4)` | `(ram, 0x990264, 4)` | Direct copy/assignment of a value |
| 442 | `0x348730` | **INDIRECT** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x348730` | **COPY** | `(ram, 0x990268, 4)` | `(ram, 0x990268, 4)` | Direct copy/assignment of a value |
| 444 | `0x348730` | **INDIRECT** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x348730` | **COPY** | `(ram, 0x99026c, 4)` | `(ram, 0x99026c, 4)` | Direct copy/assignment of a value |
| 446 | `0x348730` | **INDIRECT** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x348730` | **COPY** | `(ram, 0x990270, 4)` | `(ram, 0x990270, 4)` | Direct copy/assignment of a value |
| 448 | `0x348730` | **INDIRECT** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x348730` | **COPY** | `(ram, 0x990274, 1)` | `(ram, 0x990274, 1)` | Direct copy/assignment of a value |
| 450 | `0x348730` | **INDIRECT** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x348730` | **COPY** | `(ram, 0x990275, 1)` | `(ram, 0x990275, 1)` | Direct copy/assignment of a value |
| 452 | `0x348730` | **INDIRECT** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x348730` | **COPY** | `(ram, 0x990278, 4)` | `(ram, 0x990278, 4)` | Direct copy/assignment of a value |
| 454 | `0x348730` | **INDIRECT** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x348730` | **COPY** | `(ram, 0x99027c, 4)` | `(ram, 0x99027c, 4)` | Direct copy/assignment of a value |
| 456 | `0x348730` | **INDIRECT** | `(ram, 0x990280, 4)` | `(ram, 0x990280, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x348730` | **COPY** | `(ram, 0x990280, 4)` | `(ram, 0x990280, 4)` | Direct copy/assignment of a value |
| 458 | `0x348730` | **INDIRECT** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x348730` | **COPY** | `(ram, 0x990284, 4)` | `(ram, 0x990284, 4)` | Direct copy/assignment of a value |
| 460 | `0x348730` | **INDIRECT** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x348730` | **COPY** | `(ram, 0x990288, 1)` | `(ram, 0x990288, 1)` | Direct copy/assignment of a value |
| 462 | `0x348730` | **INDIRECT** | `(ram, 0x990289, 1)` | `(ram, 0x990289, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x348730` | **COPY** | `(ram, 0x990289, 1)` | `(ram, 0x990289, 1)` | Direct copy/assignment of a value |
| 464 | `0x348730` | **INDIRECT** | `(ram, 0x99028c, 4)` | `(ram, 0x99028c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x348730` | **COPY** | `(ram, 0x99028c, 4)` | `(ram, 0x99028c, 4)` | Direct copy/assignment of a value |
| 466 | `0x348730` | **INDIRECT** | `(ram, 0x990290, 4)` | `(ram, 0x990290, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x348730` | **COPY** | `(ram, 0x990290, 4)` | `(ram, 0x990290, 4)` | Direct copy/assignment of a value |
| 468 | `0x348730` | **INDIRECT** | `(ram, 0x990294, 4)` | `(ram, 0x990294, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x348730` | **COPY** | `(ram, 0x990294, 4)` | `(ram, 0x990294, 4)` | Direct copy/assignment of a value |
| 470 | `0x348730` | **INDIRECT** | `(ram, 0x990298, 4)` | `(ram, 0x990298, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x348730` | **COPY** | `(ram, 0x990298, 4)` | `(ram, 0x990298, 4)` | Direct copy/assignment of a value |
| 472 | `0x348730` | **INDIRECT** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x348730` | **COPY** | `(ram, 0x99029c, 1)` | `(ram, 0x99029c, 1)` | Direct copy/assignment of a value |
| 474 | `0x348730` | **INDIRECT** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x348730` | **COPY** | `(ram, 0x99029d, 1)` | `(ram, 0x99029d, 1)` | Direct copy/assignment of a value |
| 476 | `0x348730` | **INDIRECT** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x348730` | **COPY** | `(ram, 0x9902a0, 4)` | `(ram, 0x9902a0, 4)` | Direct copy/assignment of a value |
| 478 | `0x348730` | **INDIRECT** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x348730` | **COPY** | `(ram, 0x9902a4, 4)` | `(ram, 0x9902a4, 4)` | Direct copy/assignment of a value |
| 480 | `0x348730` | **INDIRECT** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x348730` | **COPY** | `(ram, 0x9902a8, 4)` | `(ram, 0x9902a8, 4)` | Direct copy/assignment of a value |
| 482 | `0x348730` | **INDIRECT** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x348730` | **COPY** | `(ram, 0x9902ac, 4)` | `(ram, 0x9902ac, 4)` | Direct copy/assignment of a value |
| 484 | `0x348730` | **INDIRECT** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x348730` | **COPY** | `(ram, 0x991980, 8)` | `(ram, 0x991980, 8)` | Direct copy/assignment of a value |
| 486 | `0x348730` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x348730` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 488 | `0x348730` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x348730` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 55 | 613 | 558 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 40 | 613 | 573 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 43 | 613 | 570 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 404 | 610 | 206 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 389 | 610 | 221 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 392 | 610 | 218 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 136 | 607 | 471 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 121 | 607 | 486 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 124 | 607 | 483 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 322 | 604 | 282 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 307 | 604 | 297 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 310 | 604 | 294 |
| withShader | (unique, 0x100000c0, 8) | ? | — | 300 | 1543 | 1243 |
| mode | (register, 0x4000, 4) | ? | — | 268 | 300 | 32 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 183 | 1524 | 1341 |
| uVar2 | (unique, 0x6bf00, 4) | ? | — | 278 | 1079 | 801 |
| uVar2 | (unique, 0x6bf00, 4) | ? | — | 281 | 1079 | 798 |
| uVar2 | (unique, 0x10000086, 4) | ? | — | 369 | 1555 | 1186 |
| uVar2 | (unique, 0x100000f8, 4) | ? | — | 1524 | 1556 | 32 |
| uVar2 | (register, 0x4018, 4) | ? | — | 300 | 1079 | 779 |
| uVar2 | (register, 0x4018, 4) | ? | — | 1079 | 1080 | 1 |
| uVar3 | (unique, 0x100000c8, 4) | ? | — | 1001 | 1544 | 543 |
| uVar3 | (register, 0x4098, 4) | ? | — | 451 | 1550 | 1099 |
| uVar3 | (register, 0x4098, 4) | ? | — | 1001 | 1546 | 545 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 451 | 1004 | 553 |
| uVar4 | (unique, 0x100000cc, 4) | ? | — | 1002 | 1545 | 543 |
| uVar4 | (unique, 0x100000d0, 4) | ? | — | 1002 | 1546 | 544 |
| uVar4 | (unique, 0x100000d4, 4) | ? | — | 1002 | 1547 | 545 |
| uVar4 | (register, 0x4098, 4) | ? | — | 1004 | 1556 | 552 |
| uVar4 | (register, 0x4098, 4) | ? | — | 183 | 1559 | 1376 |
| uVar4 | (register, 0x4098, 4) | ? | — | 1002 | 1004 | 2 |
| size | (unique, 0x23d00, 4) | ? | — | 369 | 1007 | 638 |
| size | (unique, 0x100000d8, 4) | ? | — | 1007 | 1548 | 541 |
| size | (register, 0x4098, 4) | ? | — | 206 | 1007 | 801 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x348520 | INT_SLESS@0x348528 |
| iVar1 | (unique, 0x6bf00, 4) | 0x348584 | INT_SLESS@0x34858c |
| iVar1 | (unique, 0x6bf00, 4) | 0x3485e8 | INT_SLESS@0x3485f0 |
| iVar1 | (unique, 0x6bf00, 4) | 0x34864c | INT_SLESS@0x348654 |
| uVar2 | (unique, 0x10000086, 4) | 0x348644 | INT_ADD@0x348688, COPY@0x34868c, COPY@0x348698 |
| uVar2 | (register, 0x4018, 4) | 0x348720 | CALL@0x348730 |
| uVar3 | (register, 0x4098, 4) | 0x348580 | COPY@0x34858c, INT_ADD@0x3485c0, COPY@0x3485c8 |
| uVar4 | (register, 0x4098, 4) | 0x348634 | COPY@0x348644 |
| uVar4 | (register, 0x4098, 4) | 0x3485e4 | MULTIEQUAL@0x348634, INT_ADD@0x348624, COPY@0x34862c |
| uVar4 | (register, 0x4098, 4) | 0x3485d0 | MULTIEQUAL@0x3485e4, MULTIEQUAL@0x348634 |
| size | (register, 0x4098, 4) | 0x34869c | INT_ADD@0x3486a4, CALL@0x3486d8 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 78

## Decompiler AST

Nodes: 1010 | Edges: 1009

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3484ec | — |
| block_1 | BlockNode | B1 | 0x34851c | — |
| block_2 | BlockNode | B2 | 0x348520 | — |
| block_3 | BlockNode | B3 | 0x348520 | — |
| block_4 | BlockNode | B4 | 0x348568 | — |
| block_5 | BlockNode | B5 | 0x34852c | — |
| block_6 | BlockNode | B6 | 0x348580 | — |
| block_7 | BlockNode | B7 | 0x348584 | — |
| block_8 | BlockNode | B8 | 0x348584 | — |
| block_9 | BlockNode | B9 | 0x348590 | — |
| block_10 | BlockNode | B10 | 0x3485d0 | — |
| block_11 | BlockNode | B11 | 0x3485e4 | — |
| block_12 | BlockNode | B12 | 0x3485e8 | — |
| block_13 | BlockNode | B13 | 0x3485e8 | — |
| block_14 | BlockNode | B14 | 0x348634 | — |
| block_15 | BlockNode | B15 | 0x3485f4 | — |
| block_16 | BlockNode | B16 | 0x348644 | — |
| block_17 | BlockNode | B17 | 0x348648 | — |
| block_18 | BlockNode | B18 | 0x34864c | — |
| block_19 | BlockNode | B19 | 0x34864c | — |
| block_20 | BlockNode | B20 | 0x348658 | — |
| block_21 | BlockNode | B21 | 0x348690 | — |
| block_22 | BlockNode | B22 | 0x34869c | — |
| block_23 | BlockNode | B23 | 0x3486c4 | — |
| block_24 | BlockNode | B24 | 0x3486c8 | — |
| block_25 | BlockNode | B25 | 0x34871c | — |
| block_26 | BlockNode | B26 | 0x348710 | — |
| block_27 | BlockNode | B27 | 0x348714 | — |
| block_28 | BlockNode | B28 | 0x348720 | — |
| stmt_0 | StmtNode | assignment | 0x34850c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944ac, 4), (const, 0xbfffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x348518 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x348518 | 2 |
| expr_5 | ExprNode | None (ram, 0x348568, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x348520 | 3 |
| expr_7 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x348520 | 4 |
| expr_9 | ExprNode | (unique, 0x6c000, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x348520 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x348520 | 6 |
| expr_13 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x9901e4, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x348520 | 7 |
| expr_15 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x348528 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x348528 | 9 |
| expr_19 | ExprNode | None (ram, 0x348568, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x348540 | 10 |
| expr_21 | ExprNode | (ram, 0x990260, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x348544 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9901f0, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x348548 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34854c | 13 |
| expr_27 | ExprNode | (ram, 0x99026c, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34854c | 14 |
| expr_29 | ExprNode | (ram, 0x990270, 4) (ram, 0x9901f0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x348558 | 15 |
| expr_31 | ExprNode | (ram, 0x990264, 4) (ram, 0x9901e8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x348558 | 16 |
| expr_33 | ExprNode | (ram, 0x990268, 4) (ram, 0x9901ec, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x348560 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x348560 | 18 |
| expr_37 | ExprNode | None (ram, 0x348580, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x348560 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c8, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x348560 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x348570 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x348574 | 22 |
| expr_45 | ExprNode | (ram, 0x990260, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34857c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x34857c | 24 |
| expr_49 | ExprNode | None (ram, 0x3485d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34857c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 4) (register, 0x4098, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x348580 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (unique, 0x100000c8, 4), (register, 0x4098, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x348580 | 27 |
| expr_55 | ExprNode | (ram, 0x990260, 1) (ram, 0x990260, 1), (ram, 0x990260, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x348580 | 28 |
| expr_57 | ExprNode | (ram, 0x990261, 1) (register, 0x105, 1), (ram, 0x990261, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x348580 | 29 |
| expr_59 | ExprNode | (ram, 0x990264, 4) (ram, 0x990264, 4), (ram, 0x990264, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x348580 | 30 |
| expr_61 | ExprNode | (ram, 0x990268, 4) (ram, 0x990268, 4), (ram, 0x990268, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x348580 | 31 |
| expr_63 | ExprNode | (ram, 0x99026c, 4) (ram, 0x99026c, 4), (ram, 0x99026c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x348580 | 32 |
| expr_65 | ExprNode | (ram, 0x990270, 4) (ram, 0x990270, 4), (ram, 0x990270, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x348584 | 33 |
| expr_67 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x348584 | 34 |
| expr_69 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x348584 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x348584 | 36 |
| expr_73 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990204, 4), (ram, 0x99020c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x348584 | 37 |
| expr_75 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34858c | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x34858c | 39 |
| expr_79 | ExprNode | None (ram, 0x3485d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x34858c | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 4) (register, 0x4098, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3485a4 | 41 |
| expr_83 | ExprNode | (ram, 0x990274, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3485a8 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (ram, 0x990210, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3485ac | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3485b0 | 44 |
| expr_89 | ExprNode | (ram, 0x990278, 4) (ram, 0x990208, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3485b0 | 45 |
| expr_91 | ExprNode | (ram, 0x99027c, 4) (ram, 0x99020c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3485b8 | 46 |
| expr_93 | ExprNode | (ram, 0x990284, 4) (ram, 0x990210, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3485c0 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4098, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3485c8 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3485c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x3485e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3485c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e0, 4) (register, 0x4098, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3485d0 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 4) (unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (uniq... | — | — |
| stmt_104 | StmtNode | assignment | 0x3485d0 | 52 |
| expr_105 | ExprNode | (ram, 0x990260, 1) (ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3485d0 | 53 |
| expr_107 | ExprNode | (ram, 0x990261, 1) (ram, 0x990261, 1), (ram, 0x990261, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3485d0 | 54 |
| expr_109 | ExprNode | (ram, 0x990264, 4) (ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3485d0 | 55 |
| expr_111 | ExprNode | (ram, 0x990268, 4) (ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3485d0 | 56 |
| expr_113 | ExprNode | (ram, 0x99026c, 4) (ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3485d0 | 57 |
| expr_115 | ExprNode | (ram, 0x990270, 4) (ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3485d8 | 58 |
| expr_117 | ExprNode | (ram, 0x990274, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3485e0 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3485e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x348634, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3485e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000dc, 4) (ram, 0x990280, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3485e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 4) (ram, 0x990280, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3485e4 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3485e4 | 64 |
| expr_129 | ExprNode | (ram, 0x990260, 1) (ram, 0x990260, 1), (ram, 0x990260, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3485e4 | 65 |
| expr_131 | ExprNode | (ram, 0x990261, 1) (ram, 0x990261, 1), (ram, 0x990261, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3485e4 | 66 |
| expr_133 | ExprNode | (ram, 0x990264, 4) (ram, 0x990264, 4), (ram, 0x990264, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3485e4 | 67 |
| expr_135 | ExprNode | (ram, 0x990268, 4) (ram, 0x990268, 4), (ram, 0x990268, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3485e4 | 68 |
| expr_137 | ExprNode | (ram, 0x99026c, 4) (ram, 0x99026c, 4), (ram, 0x99026c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3485e4 | 69 |
| expr_139 | ExprNode | (ram, 0x990270, 4) (ram, 0x990270, 4), (ram, 0x990270, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3485e4 | 70 |
| expr_141 | ExprNode | (ram, 0x990274, 1) (ram, 0x990274, 1), (ram, 0x990274, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3485e4 | 71 |
| expr_143 | ExprNode | (ram, 0x990275, 1) (ram, 0x990275, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3485e4 | 72 |
| expr_145 | ExprNode | (ram, 0x990278, 4) (ram, 0x990278, 4), (ram, 0x990278, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3485e4 | 73 |
| expr_147 | ExprNode | (ram, 0x99027c, 4) (ram, 0x99027c, 4), (ram, 0x99027c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3485e4 | 74 |
| expr_149 | ExprNode | (ram, 0x990280, 4) (unique, 0x100000dc, 4), (unique, 0x100000e0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3485e4 | 75 |
| expr_151 | ExprNode | (ram, 0x990284, 4) (ram, 0x990284, 4), (ram, 0x990284, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3485e8 | 76 |
| expr_153 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3485e8 | 77 |
| expr_155 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3485e8 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3485e8 | 79 |
| expr_159 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990224, 4), (ram, 0x99022c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3485e8 | 80 |
| expr_161 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3485f0 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (unique, 0x6bf00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3485f0 | 82 |
| expr_165 | ExprNode | None (ram, 0x348634, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3485f0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x990280, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x348608 | 84 |
| expr_169 | ExprNode | (ram, 0x990288, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x34860c | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (ram, 0x990230, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x348610 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x348624 | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990224, 4), (register, 0x4098, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34862c | 88 |
| expr_177 | ExprNode | (unique, 0x100000fc, 4) (ram, 0x990230, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34862c | 89 |
| expr_179 | ExprNode | (unique, 0x10000104, 4) (register, 0x4098, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34862c | 90 |
| expr_181 | ExprNode | (unique, 0x10000108, 4) (ram, 0x99022c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34862c | 91 |
| expr_183 | ExprNode | (unique, 0x1000010c, 4) (ram, 0x990228, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x348634 | 92 |
| expr_185 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x348634 | 93 |
| expr_187 | ExprNode | (ram, 0x990260, 1) (ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x348634 | 94 |
| expr_189 | ExprNode | (ram, 0x990261, 1) (ram, 0x990261, 1), (ram, 0x990261, 1), (ram, 0x990261, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x348634 | 95 |
| expr_191 | ExprNode | (ram, 0x990264, 4) (ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x348634 | 96 |
| expr_193 | ExprNode | (ram, 0x990268, 4) (ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x348634 | 97 |
| expr_195 | ExprNode | (ram, 0x99026c, 4) (ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x348634 | 98 |
| expr_197 | ExprNode | (ram, 0x990270, 4) (ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x348634 | 99 |
| expr_199 | ExprNode | (ram, 0x990274, 1) (ram, 0x990274, 1), (ram, 0x990274, 1), (ram, 0x990274, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x348634 | 100 |
| expr_201 | ExprNode | (ram, 0x990275, 1) (ram, 0x990275, 1), (ram, 0x990275, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x348634 | 101 |
| expr_203 | ExprNode | (ram, 0x990278, 4) (ram, 0x990278, 4), (ram, 0x990278, 4), (ram, 0x990278, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x348634 | 102 |
| expr_205 | ExprNode | (ram, 0x99027c, 4) (ram, 0x99027c, 4), (ram, 0x99027c, 4), (ram, 0x99027c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x348634 | 103 |
| expr_207 | ExprNode | (ram, 0x990280, 4) (unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (unique,... | — | — |
| stmt_208 | StmtNode | assignment | 0x348634 | 104 |
| expr_209 | ExprNode | (ram, 0x990284, 4) (ram, 0x990284, 4), (ram, 0x990284, 4), (ram, 0x990284, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34863c | 105 |
| expr_211 | ExprNode | (ram, 0x990288, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x348644 | 106 |
| expr_213 | ExprNode | (unique, 0x10000085, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x348644 | 107 |
| expr_215 | ExprNode | None (ram, 0x348690, 1), (unique, 0x10000085, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x348644 | 108 |
| expr_217 | ExprNode | (unique, 0x10000086, 4) (unique, 0x100000f8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x348644 | 109 |
| expr_219 | ExprNode | (unique, 0x1000008a, 1) (ram, 0x990288, 1), (ram, 0x990288, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x348644 | 110 |
| expr_221 | ExprNode | (unique, 0x1000008b, 1) (ram, 0x990260, 1), (ram, 0x990260, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x348644 | 111 |
| expr_223 | ExprNode | (unique, 0x1000008c, 1) (ram, 0x990261, 1), (ram, 0x990261, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x348644 | 112 |
| expr_225 | ExprNode | (unique, 0x1000008d, 4) (ram, 0x990264, 4), (ram, 0x990264, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x348644 | 113 |
| expr_227 | ExprNode | (unique, 0x10000091, 4) (ram, 0x990268, 4), (ram, 0x990268, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x348644 | 114 |
| expr_229 | ExprNode | (unique, 0x10000095, 4) (ram, 0x99026c, 4), (ram, 0x99026c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x348644 | 115 |
| expr_231 | ExprNode | (unique, 0x10000099, 4) (ram, 0x990270, 4), (ram, 0x990270, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x348644 | 116 |
| expr_233 | ExprNode | (unique, 0x1000009d, 1) (ram, 0x990274, 1), (ram, 0x990274, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x348644 | 117 |
| expr_235 | ExprNode | (unique, 0x1000009e, 1) (ram, 0x990275, 1), (ram, 0x990275, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x348644 | 118 |
| expr_237 | ExprNode | (unique, 0x1000009f, 4) (ram, 0x990278, 4), (ram, 0x990278, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x348644 | 119 |
| expr_239 | ExprNode | (unique, 0x100000a3, 4) (ram, 0x99027c, 4), (ram, 0x99027c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x348644 | 120 |
| expr_241 | ExprNode | (unique, 0x100000a7, 4) (ram, 0x990280, 4), (ram, 0x990280, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x348644 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ab, 4) (ram, 0x990284, 4), (ram, 0x990284, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x348644 | 122 |
| expr_245 | ExprNode | (unique, 0x100000af, 4) (ram, 0x990298, 4), (unique, 0x100000fc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x348644 | 123 |
| expr_247 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x10000100, 4), (unique, 0x10000104, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x348644 | 124 |
| expr_249 | ExprNode | (unique, 0x100000b7, 4) (ram, 0x990290, 4), (unique, 0x10000108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x348644 | 125 |
| expr_251 | ExprNode | (unique, 0x100000bb, 4) (ram, 0x99028c, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x348644 | 126 |
| expr_253 | ExprNode | (unique, 0x100000bf, 1) (ram, 0x990289, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x348644 | 127 |
| expr_255 | ExprNode | (unique, 0x100000f8, 4) (register, 0x4098, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x348644 | 128 |
| expr_257 | ExprNode | (unique, 0x10000100, 4) (ram, 0x990294, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x34864c | 129 |
| expr_259 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x34864c | 130 |
| expr_261 | ExprNode | (unique, 0x6c000, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x34864c | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x34864c | 132 |
| expr_265 | ExprNode | (unique, 0x6bf00, 4) (ram, 0x990244, 4), (ram, 0x99024c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34864c | 133 |
| expr_267 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x348654 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x348654 | 135 |
| expr_271 | ExprNode | None (ram, 0x348690, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x34866c | 136 |
| expr_273 | ExprNode | (ram, 0x99029c, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x348670 | 137 |
| expr_275 | ExprNode | (unique, 0x78c00, 4) (ram, 0x990250, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x348674 | 138 |
| expr_277 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x348678 | 139 |
| expr_279 | ExprNode | (ram, 0x9902a0, 4) (ram, 0x990248, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x348678 | 140 |
| expr_281 | ExprNode | (ram, 0x9902a4, 4) (ram, 0x99024c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x348680 | 141 |
| expr_283 | ExprNode | (ram, 0x9902ac, 4) (ram, 0x990250, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x348688 | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (unique, 0x10000086, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x34868c | 143 |
| expr_287 | ExprNode | None (ram, 0x34869c, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x34868c | 144 |
| expr_289 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x10000086, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x348698 | 145 |
| expr_291 | ExprNode | (ram, 0x99029c, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x348698 | 146 |
| expr_293 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x10000086, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x348698 | 147 |
| expr_295 | ExprNode | (unique, 0x100000f0, 4) (ram, 0x9902a8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34869c | 148 |
| expr_297 | ExprNode | (register, 0x4098, 4) (unique, 0x100000d8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34869c | 149 |
| expr_299 | ExprNode | (ram, 0x99029c, 1) (ram, 0x99029c, 1), (ram, 0x99029c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x34869c | 150 |
| expr_301 | ExprNode | (ram, 0x99029d, 1) (ram, 0x99029d, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x34869c | 151 |
| expr_303 | ExprNode | (ram, 0x9902a0, 4) (ram, 0x9902a0, 4), (ram, 0x9902a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34869c | 152 |
| expr_305 | ExprNode | (ram, 0x9902a4, 4) (ram, 0x9902a4, 4), (ram, 0x9902a4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34869c | 153 |
| expr_307 | ExprNode | (ram, 0x9902a8, 4) (unique, 0x100000f0, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34869c | 154 |
| expr_309 | ExprNode | (ram, 0x9902ac, 4) (ram, 0x9902ac, 4), (ram, 0x9902ac, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3486a4 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x40, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3486a4 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | load | 0x3486ac | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3486ac | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3486b0 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3486b0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3486b8 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x1000007d, 8), (const, ... | — | — |
| stmt_324 | StmtNode | assignment | 0x3486b8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3486c0 | 163 |
| expr_327 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3486c0 | 164 |
| expr_329 | ExprNode | None (ram, 0x3486c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_330 | StmtNode | call | 0x3486c4 | 165 |
| expr_331 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3486c4 | 166 |
| expr_333 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xf3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3486c4 | 167 |
| expr_335 | ExprNode | (ram, 0x9901e8, 4) (ram, 0x9901e8, 4), (const, 0xf3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3486c4 | 168 |
| expr_337 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (const, 0xf3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3486c4 | 169 |
| expr_339 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xf3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3486c4 | 170 |
| expr_341 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xf3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3486c4 | 171 |
| expr_343 | ExprNode | (ram, 0x990208, 4) (ram, 0x990208, 4), (const, 0xf3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3486c4 | 172 |
| expr_345 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (const, 0xf3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3486c4 | 173 |
| expr_347 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xf3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3486c4 | 174 |
| expr_349 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xf3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3486c4 | 175 |
| expr_351 | ExprNode | (ram, 0x990228, 4) (ram, 0x990228, 4), (const, 0xf3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3486c4 | 176 |
| expr_353 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (const, 0xf3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3486c4 | 177 |
| expr_355 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xf3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3486c4 | 178 |
| expr_357 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xf3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3486c4 | 179 |
| expr_359 | ExprNode | (ram, 0x990248, 4) (ram, 0x990248, 4), (const, 0xf3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3486c4 | 180 |
| expr_361 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (const, 0xf3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3486c4 | 181 |
| expr_363 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xf3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3486c4 | 182 |
| expr_365 | ExprNode | (ram, 0x99025c, 4) (ram, 0x99025c, 4), (const, 0xf3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3486c4 | 183 |
| expr_367 | ExprNode | (ram, 0x990260, 1) (unique, 0x1000008b, 1), (const, 0xf3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3486c4 | 184 |
| expr_369 | ExprNode | (ram, 0x990261, 1) (unique, 0x1000008c, 1), (const, 0xf3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3486c4 | 185 |
| expr_371 | ExprNode | (ram, 0x990264, 4) (unique, 0x1000008d, 4), (const, 0xf3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3486c4 | 186 |
| expr_373 | ExprNode | (ram, 0x990268, 4) (unique, 0x10000091, 4), (const, 0xf3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3486c4 | 187 |
| expr_375 | ExprNode | (ram, 0x99026c, 4) (unique, 0x10000095, 4), (const, 0xf3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3486c4 | 188 |
| expr_377 | ExprNode | (ram, 0x990270, 4) (unique, 0x10000099, 4), (const, 0xf3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3486c4 | 189 |
| expr_379 | ExprNode | (ram, 0x990274, 1) (unique, 0x1000009d, 1), (const, 0xf3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3486c4 | 190 |
| expr_381 | ExprNode | (ram, 0x990275, 1) (unique, 0x1000009e, 1), (const, 0xf3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3486c4 | 191 |
| expr_383 | ExprNode | (ram, 0x990278, 4) (unique, 0x1000009f, 4), (const, 0xf3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3486c4 | 192 |
| expr_385 | ExprNode | (ram, 0x99027c, 4) (unique, 0x100000a3, 4), (const, 0xf3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3486c4 | 193 |
| expr_387 | ExprNode | (ram, 0x990280, 4) (unique, 0x100000a7, 4), (const, 0xf3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3486c4 | 194 |
| expr_389 | ExprNode | (ram, 0x990284, 4) (unique, 0x100000ab, 4), (const, 0xf3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3486c4 | 195 |
| expr_391 | ExprNode | (ram, 0x990288, 1) (unique, 0x1000008a, 1), (const, 0xf3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3486c4 | 196 |
| expr_393 | ExprNode | (ram, 0x990289, 1) (unique, 0x100000bf, 1), (const, 0xf3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3486c4 | 197 |
| expr_395 | ExprNode | (ram, 0x99028c, 4) (unique, 0x100000bb, 4), (const, 0xf3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3486c4 | 198 |
| expr_397 | ExprNode | (ram, 0x990290, 4) (unique, 0x100000b7, 4), (const, 0xf3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3486c4 | 199 |
| expr_399 | ExprNode | (ram, 0x990294, 4) (unique, 0x100000b3, 4), (const, 0xf3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3486c4 | 200 |
| expr_401 | ExprNode | (ram, 0x990298, 4) (unique, 0x100000af, 4), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3486c4 | 201 |
| expr_403 | ExprNode | (ram, 0x99029c, 1) (ram, 0x99029c, 1), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3486c4 | 202 |
| expr_405 | ExprNode | (ram, 0x99029d, 1) (ram, 0x99029d, 1), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3486c4 | 203 |
| expr_407 | ExprNode | (ram, 0x9902a0, 4) (ram, 0x9902a0, 4), (const, 0xf3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3486c4 | 204 |
| expr_409 | ExprNode | (ram, 0x9902a4, 4) (ram, 0x9902a4, 4), (const, 0xf3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3486c4 | 205 |
| expr_411 | ExprNode | (ram, 0x9902a8, 4) (ram, 0x9902a8, 4), (const, 0xf3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3486c4 | 206 |
| expr_413 | ExprNode | (ram, 0x9902ac, 4) (ram, 0x9902ac, 4), (const, 0xf3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3486c4 | 207 |
| expr_415 | ExprNode | (ram, 0x991980, 8) (ram, 0x991980, 8), (const, 0xf3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3486c4 | 208 |
| expr_417 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x24300, 4), (const, 0xf3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3486c4 | 209 |
| expr_419 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3486c8 | 210 |
| expr_421 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3486c8 | 211 |
| expr_423 | ExprNode | (ram, 0x9901e8, 4) (ram, 0x9901e8, 4), (ram, 0x9901e8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3486c8 | 212 |
| expr_425 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3486c8 | 213 |
| expr_427 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3486c8 | 214 |
| expr_429 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (ram, 0x990204, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3486c8 | 215 |
| expr_431 | ExprNode | (ram, 0x990208, 4) (ram, 0x990208, 4), (ram, 0x990208, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3486c8 | 216 |
| expr_433 | ExprNode | (ram, 0x99020c, 4) (ram, 0x99020c, 4), (ram, 0x99020c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3486c8 | 217 |
| expr_435 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3486c8 | 218 |
| expr_437 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (ram, 0x990224, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3486c8 | 219 |
| expr_439 | ExprNode | (ram, 0x990228, 4) (ram, 0x990228, 4), (ram, 0x990228, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3486c8 | 220 |
| expr_441 | ExprNode | (ram, 0x99022c, 4) (ram, 0x99022c, 4), (ram, 0x99022c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3486c8 | 221 |
| expr_443 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3486c8 | 222 |
| expr_445 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3486c8 | 223 |
| expr_447 | ExprNode | (ram, 0x990248, 4) (ram, 0x990248, 4), (ram, 0x990248, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3486c8 | 224 |
| expr_449 | ExprNode | (ram, 0x99024c, 4) (ram, 0x99024c, 4), (ram, 0x99024c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3486c8 | 225 |
| expr_451 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3486c8 | 226 |
| expr_453 | ExprNode | (ram, 0x99025c, 4) (ram, 0x99025c, 4), (ram, 0x99025c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3486c8 | 227 |
| expr_455 | ExprNode | (ram, 0x990260, 1) (unique, 0x1000008b, 1), (ram, 0x990260, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3486c8 | 228 |
| expr_457 | ExprNode | (ram, 0x990261, 1) (unique, 0x1000008c, 1), (ram, 0x990261, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3486c8 | 229 |
| expr_459 | ExprNode | (ram, 0x990264, 4) (unique, 0x1000008d, 4), (ram, 0x990264, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3486c8 | 230 |
| expr_461 | ExprNode | (ram, 0x990268, 4) (unique, 0x10000091, 4), (ram, 0x990268, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3486c8 | 231 |
| expr_463 | ExprNode | (ram, 0x99026c, 4) (unique, 0x10000095, 4), (ram, 0x99026c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3486c8 | 232 |
| expr_465 | ExprNode | (ram, 0x990270, 4) (unique, 0x10000099, 4), (ram, 0x990270, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3486c8 | 233 |
| expr_467 | ExprNode | (ram, 0x990274, 1) (unique, 0x1000009d, 1), (ram, 0x990274, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3486c8 | 234 |
| expr_469 | ExprNode | (ram, 0x990275, 1) (unique, 0x1000009e, 1), (ram, 0x990275, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34850c | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xbfffffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xbfffffff, 4) | inferred |
| 1 | 0x348518 | (unique, 0x31500, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 2 | 0x348518 | if ((unique, 0x31500, 1)) goto (ram, 0x348568, 1) |  | (ram, 0x348568, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x348520 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x348520 | (unique, 0x6c000, 1) = int_notequal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 5 | 0x348520 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 6 | 0x348520 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x9901e4, 4), (ram, 0x9901ec, 4)) | (unique, 0x6bf00, 4) | (ram, 0x9901e4, 4), (ram, 0x9901ec, 4) | inferred |
| 7 | 0x348520 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 8 | 0x348528 | (unique, 0x2400, 1) = int_sless((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x348528 | if ((unique, 0x2400, 1)) goto (ram, 0x348568, 1) |  | (ram, 0x348568, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x348540 | (ram, 0x990260, 1) = copy((const, 0x1, 1)) | (ram, 0x990260, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x348544 | (unique, 0x78c00, 4) = (ram, 0x9901f0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9901f0, 4), (const, 0x1, 4) | exact |
| 12 | 0x348548 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x34854c | (ram, 0x99026c, 4) = copy((const, 0x0, 4)) | (ram, 0x99026c, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x34854c | (ram, 0x990270, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x990270, 4) | (ram, 0x9901f0, 4) | inferred |
| 15 | 0x348558 | (ram, 0x990264, 4) = copy((ram, 0x9901e8, 4)) | (ram, 0x990264, 4) | (ram, 0x9901e8, 4) | inferred |
| 16 | 0x348558 | (ram, 0x990268, 4) = copy((ram, 0x9901ec, 4)) | (ram, 0x990268, 4) | (ram, 0x9901ec, 4) | inferred |
| 17 | 0x348560 | (unique, 0x31300, 1) = int_notequal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 18 | 0x348560 | if ((unique, 0x31300, 1)) goto (ram, 0x348580, 1) |  | (ram, 0x348580, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x348560 | (unique, 0x100000c8, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x100000c8, 4) | (ram, 0x9901e4, 4) | inferred |
| 20 | 0x348560 | (unique, 0x100000d4, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x100000d4, 4) | (ram, 0x9901e4, 4) | inferred |
| 21 | 0x348570 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x348574 | (ram, 0x990260, 1) = copy((const, 0x0, 1)) | (ram, 0x990260, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x34857c | (unique, 0x31500, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 24 | 0x34857c | if ((unique, 0x31500, 1)) goto (ram, 0x3485d0, 1) |  | (ram, 0x3485d0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x34857c | (unique, 0x100000d0, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000d0, 4) | (register, 0x4098, 4) | inferred |
| 26 | 0x348580 | (register, 0x4098, 4) = phi((unique, 0x100000c8, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x100000c8, 4), (register, 0x4098, 4) | inferred |
| 27 | 0x348580 | (ram, 0x990260, 1) = phi((ram, 0x990260, 1), (ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (ram, 0x990260, 1) | inferred |
| 28 | 0x348580 | (ram, 0x990261, 1) = phi((register, 0x105, 1), (ram, 0x990261, 1)) | (ram, 0x990261, 1) | (register, 0x105, 1), (ram, 0x990261, 1) | inferred |
| 29 | 0x348580 | (ram, 0x990264, 4) = phi((ram, 0x990264, 4), (ram, 0x990264, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (ram, 0x990264, 4) | inferred |
| 30 | 0x348580 | (ram, 0x990268, 4) = phi((ram, 0x990268, 4), (ram, 0x990268, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (ram, 0x990268, 4) | inferred |
| 31 | 0x348580 | (ram, 0x99026c, 4) = phi((ram, 0x99026c, 4), (ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (ram, 0x99026c, 4) | inferred |
| 32 | 0x348580 | (ram, 0x990270, 4) = phi((ram, 0x990270, 4), (ram, 0x990270, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (ram, 0x990270, 4) | inferred |
| 33 | 0x348584 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x348584 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 35 | 0x348584 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 36 | 0x348584 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990204, 4), (ram, 0x99020c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990204, 4), (ram, 0x99020c, 4) | inferred |
| 37 | 0x348584 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 38 | 0x34858c | (unique, 0x2400, 1) = int_sless((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x34858c | if ((unique, 0x2400, 1)) goto (ram, 0x3485d0, 1) |  | (ram, 0x3485d0, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x34858c | (unique, 0x100000cc, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000cc, 4) | (register, 0x4098, 4) | inferred |
| 41 | 0x3485a4 | (ram, 0x990274, 1) = copy((const, 0x1, 1)) | (ram, 0x990274, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x3485a8 | (unique, 0x78c00, 4) = (ram, 0x990210, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x990210, 4), (const, 0x1, 4) | exact |
| 43 | 0x3485ac | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 44 | 0x3485b0 | (ram, 0x990278, 4) = copy((ram, 0x990208, 4)) | (ram, 0x990278, 4) | (ram, 0x990208, 4) | inferred |
| 45 | 0x3485b0 | (ram, 0x99027c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99020c, 4) | inferred |
| 46 | 0x3485b8 | (ram, 0x990284, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990284, 4) | (ram, 0x990210, 4) | inferred |
| 47 | 0x3485c0 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4098, 4) | exact |
| 48 | 0x3485c8 | (unique, 0x31300, 1) = int_notequal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3485c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3485e4, 1) |  | (ram, 0x3485e4, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3485c8 | (unique, 0x100000e0, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000e0, 4) | (register, 0x4098, 4) | inferred |
| 51 | 0x3485d0 | (register, 0x4098, 4) = phi((unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (unique, 0x100000d4, 4)) | (register, 0x4098, 4) | (unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (unique, 0x100000... | inferred |
| 52 | 0x3485d0 | (ram, 0x990260, 1) = phi((ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1) | inferred |
| 53 | 0x3485d0 | (ram, 0x990261, 1) = phi((ram, 0x990261, 1), (ram, 0x990261, 1), (register, 0x105, 1)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (ram, 0x990261, 1), (register, 0x105, 1) | inferred |
| 54 | 0x3485d0 | (ram, 0x990264, 4) = phi((ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4) | inferred |
| 55 | 0x3485d0 | (ram, 0x990268, 4) = phi((ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4) | inferred |
| 56 | 0x3485d0 | (ram, 0x99026c, 4) = phi((ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4) | inferred |
| 57 | 0x3485d0 | (ram, 0x990270, 4) = phi((ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4) | inferred |
| 58 | 0x3485d8 | (ram, 0x990274, 1) = copy((const, 0x0, 1)) | (ram, 0x990274, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x3485e0 | (unique, 0x31500, 1) = int_equal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3485e0 | if ((unique, 0x31500, 1)) goto (ram, 0x348634, 1) |  | (ram, 0x348634, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x3485e0 | (unique, 0x100000dc, 4) = copy((ram, 0x990280, 4)) | (unique, 0x100000dc, 4) | (ram, 0x990280, 4) | inferred |
| 62 | 0x3485e0 | (unique, 0x100000e4, 4) = copy((ram, 0x990280, 4)) | (unique, 0x100000e4, 4) | (ram, 0x990280, 4) | inferred |
| 63 | 0x3485e4 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 64 | 0x3485e4 | (ram, 0x990260, 1) = phi((ram, 0x990260, 1), (ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (ram, 0x990260, 1) | inferred |
| 65 | 0x3485e4 | (ram, 0x990261, 1) = phi((ram, 0x990261, 1), (ram, 0x990261, 1)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (ram, 0x990261, 1) | inferred |
| 66 | 0x3485e4 | (ram, 0x990264, 4) = phi((ram, 0x990264, 4), (ram, 0x990264, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (ram, 0x990264, 4) | inferred |
| 67 | 0x3485e4 | (ram, 0x990268, 4) = phi((ram, 0x990268, 4), (ram, 0x990268, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (ram, 0x990268, 4) | inferred |
| 68 | 0x3485e4 | (ram, 0x99026c, 4) = phi((ram, 0x99026c, 4), (ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (ram, 0x99026c, 4) | inferred |
| 69 | 0x3485e4 | (ram, 0x990270, 4) = phi((ram, 0x990270, 4), (ram, 0x990270, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (ram, 0x990270, 4) | inferred |
| 70 | 0x3485e4 | (ram, 0x990274, 1) = phi((ram, 0x990274, 1), (ram, 0x990274, 1)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (ram, 0x990274, 1) | inferred |
| 71 | 0x3485e4 | (ram, 0x990275, 1) = phi((ram, 0x990275, 1), (register, 0x105, 1)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (register, 0x105, 1) | inferred |
| 72 | 0x3485e4 | (ram, 0x990278, 4) = phi((ram, 0x990278, 4), (ram, 0x990278, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (ram, 0x990278, 4) | inferred |
| 73 | 0x3485e4 | (ram, 0x99027c, 4) = phi((ram, 0x99027c, 4), (ram, 0x99027c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (ram, 0x99027c, 4) | inferred |
| 74 | 0x3485e4 | (ram, 0x990280, 4) = phi((unique, 0x100000dc, 4), (unique, 0x100000e0, 4)) | (ram, 0x990280, 4) | (unique, 0x100000dc, 4), (unique, 0x100000e0, 4) | inferred |
| 75 | 0x3485e4 | (ram, 0x990284, 4) = phi((ram, 0x990284, 4), (ram, 0x990284, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (ram, 0x990284, 4) | inferred |
| 76 | 0x3485e8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3485e8 | (unique, 0x6c000, 1) = int_notequal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3485e8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 79 | 0x3485e8 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990224, 4), (ram, 0x99022c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990224, 4), (ram, 0x99022c, 4) | inferred |
| 80 | 0x3485e8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 81 | 0x3485f0 | (unique, 0x2400, 1) = int_sless((unique, 0x6bf00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x6bf00, 4), (const, 0x1, 4) | inferred |
| 82 | 0x3485f0 | if ((unique, 0x2400, 1)) goto (ram, 0x348634, 1) |  | (ram, 0x348634, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x3485f0 | (unique, 0x100000e8, 4) = copy((ram, 0x990280, 4)) | (unique, 0x100000e8, 4) | (ram, 0x990280, 4) | inferred |
| 84 | 0x348608 | (ram, 0x990288, 1) = copy((const, 0x1, 1)) | (ram, 0x990288, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x34860c | (unique, 0x78c00, 4) = (ram, 0x990230, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x990230, 4), (const, 0x1, 4) | exact |
| 86 | 0x348610 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 87 | 0x348624 | (unique, 0x23d00, 4) = (ram, 0x990224, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (ram, 0x990224, 4), (register, 0x4098, 4) | exact |
| 88 | 0x34862c | (unique, 0x100000fc, 4) = copy((ram, 0x990230, 4)) | (unique, 0x100000fc, 4) | (ram, 0x990230, 4) | inferred |
| 89 | 0x34862c | (unique, 0x10000104, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000104, 4) | (register, 0x4098, 4) | inferred |
| 90 | 0x34862c | (unique, 0x10000108, 4) = copy((ram, 0x99022c, 4)) | (unique, 0x10000108, 4) | (ram, 0x99022c, 4) | inferred |
| 91 | 0x34862c | (unique, 0x1000010c, 4) = copy((ram, 0x990228, 4)) | (unique, 0x1000010c, 4) | (ram, 0x990228, 4) | inferred |
| 92 | 0x348634 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 93 | 0x348634 | (ram, 0x990260, 1) = phi((ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (ram, 0x990260, 1), (ram, 0x990260, 1) | inferred |
| 94 | 0x348634 | (ram, 0x990261, 1) = phi((ram, 0x990261, 1), (ram, 0x990261, 1), (ram, 0x990261, 1)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (ram, 0x990261, 1), (ram, 0x990261, 1) | inferred |
| 95 | 0x348634 | (ram, 0x990264, 4) = phi((ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (ram, 0x990264, 4), (ram, 0x990264, 4) | inferred |
| 96 | 0x348634 | (ram, 0x990268, 4) = phi((ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (ram, 0x990268, 4), (ram, 0x990268, 4) | inferred |
| 97 | 0x348634 | (ram, 0x99026c, 4) = phi((ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (ram, 0x99026c, 4), (ram, 0x99026c, 4) | inferred |
| 98 | 0x348634 | (ram, 0x990270, 4) = phi((ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (ram, 0x990270, 4), (ram, 0x990270, 4) | inferred |
| 99 | 0x348634 | (ram, 0x990274, 1) = phi((ram, 0x990274, 1), (ram, 0x990274, 1), (ram, 0x990274, 1)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (ram, 0x990274, 1), (ram, 0x990274, 1) | inferred |
| 100 | 0x348634 | (ram, 0x990275, 1) = phi((ram, 0x990275, 1), (ram, 0x990275, 1), (register, 0x105, 1)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (ram, 0x990275, 1), (register, 0x105, 1) | inferred |
| 101 | 0x348634 | (ram, 0x990278, 4) = phi((ram, 0x990278, 4), (ram, 0x990278, 4), (ram, 0x990278, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (ram, 0x990278, 4), (ram, 0x990278, 4) | inferred |
| 102 | 0x348634 | (ram, 0x99027c, 4) = phi((ram, 0x99027c, 4), (ram, 0x99027c, 4), (ram, 0x99027c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (ram, 0x99027c, 4), (ram, 0x99027c, 4) | inferred |
| 103 | 0x348634 | (ram, 0x990280, 4) = phi((unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (unique, 0x100000e0, 4)) | (ram, 0x990280, 4) | (unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (unique, 0x100000... | inferred |
| 104 | 0x348634 | (ram, 0x990284, 4) = phi((ram, 0x990284, 4), (ram, 0x990284, 4), (ram, 0x990284, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (ram, 0x990284, 4), (ram, 0x990284, 4) | inferred |
| 105 | 0x34863c | (ram, 0x990288, 1) = copy((const, 0x0, 1)) | (ram, 0x990288, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x348644 | (unique, 0x10000085, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x10000085, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 107 | 0x348644 | if ((unique, 0x10000085, 1)) goto (ram, 0x348690, 1) |  | (ram, 0x348690, 1), (unique, 0x10000085, 1) | inferred |
| 108 | 0x348644 | (unique, 0x10000086, 4) = phi((unique, 0x100000f8, 4), (unique, 0x23d00, 4)) | (unique, 0x10000086, 4) | (unique, 0x100000f8, 4), (unique, 0x23d00, 4) | inferred |
| 109 | 0x348644 | (unique, 0x1000008a, 1) = phi((ram, 0x990288, 1), (ram, 0x990288, 1)) | (unique, 0x1000008a, 1) | (ram, 0x990288, 1), (ram, 0x990288, 1) | inferred |
| 110 | 0x348644 | (unique, 0x1000008b, 1) = phi((ram, 0x990260, 1), (ram, 0x990260, 1)) | (unique, 0x1000008b, 1) | (ram, 0x990260, 1), (ram, 0x990260, 1) | inferred |
| 111 | 0x348644 | (unique, 0x1000008c, 1) = phi((ram, 0x990261, 1), (ram, 0x990261, 1)) | (unique, 0x1000008c, 1) | (ram, 0x990261, 1), (ram, 0x990261, 1) | inferred |
| 112 | 0x348644 | (unique, 0x1000008d, 4) = phi((ram, 0x990264, 4), (ram, 0x990264, 4)) | (unique, 0x1000008d, 4) | (ram, 0x990264, 4), (ram, 0x990264, 4) | inferred |
| 113 | 0x348644 | (unique, 0x10000091, 4) = phi((ram, 0x990268, 4), (ram, 0x990268, 4)) | (unique, 0x10000091, 4) | (ram, 0x990268, 4), (ram, 0x990268, 4) | inferred |
| 114 | 0x348644 | (unique, 0x10000095, 4) = phi((ram, 0x99026c, 4), (ram, 0x99026c, 4)) | (unique, 0x10000095, 4) | (ram, 0x99026c, 4), (ram, 0x99026c, 4) | inferred |
| 115 | 0x348644 | (unique, 0x10000099, 4) = phi((ram, 0x990270, 4), (ram, 0x990270, 4)) | (unique, 0x10000099, 4) | (ram, 0x990270, 4), (ram, 0x990270, 4) | inferred |
| 116 | 0x348644 | (unique, 0x1000009d, 1) = phi((ram, 0x990274, 1), (ram, 0x990274, 1)) | (unique, 0x1000009d, 1) | (ram, 0x990274, 1), (ram, 0x990274, 1) | inferred |
| 117 | 0x348644 | (unique, 0x1000009e, 1) = phi((ram, 0x990275, 1), (ram, 0x990275, 1)) | (unique, 0x1000009e, 1) | (ram, 0x990275, 1), (ram, 0x990275, 1) | inferred |
| 118 | 0x348644 | (unique, 0x1000009f, 4) = phi((ram, 0x990278, 4), (ram, 0x990278, 4)) | (unique, 0x1000009f, 4) | (ram, 0x990278, 4), (ram, 0x990278, 4) | inferred |
| 119 | 0x348644 | (unique, 0x100000a3, 4) = phi((ram, 0x99027c, 4), (ram, 0x99027c, 4)) | (unique, 0x100000a3, 4) | (ram, 0x99027c, 4), (ram, 0x99027c, 4) | inferred |
| 120 | 0x348644 | (unique, 0x100000a7, 4) = phi((ram, 0x990280, 4), (ram, 0x990280, 4)) | (unique, 0x100000a7, 4) | (ram, 0x990280, 4), (ram, 0x990280, 4) | inferred |
| 121 | 0x348644 | (unique, 0x100000ab, 4) = phi((ram, 0x990284, 4), (ram, 0x990284, 4)) | (unique, 0x100000ab, 4) | (ram, 0x990284, 4), (ram, 0x990284, 4) | inferred |
| 122 | 0x348644 | (unique, 0x100000af, 4) = phi((ram, 0x990298, 4), (unique, 0x100000fc, 4)) | (unique, 0x100000af, 4) | (ram, 0x990298, 4), (unique, 0x100000fc, 4) | inferred |
| 123 | 0x348644 | (unique, 0x100000b3, 4) = phi((unique, 0x10000100, 4), (unique, 0x10000104, 4)) | (unique, 0x100000b3, 4) | (unique, 0x10000100, 4), (unique, 0x10000104, 4) | inferred |
| 124 | 0x348644 | (unique, 0x100000b7, 4) = phi((ram, 0x990290, 4), (unique, 0x10000108, 4)) | (unique, 0x100000b7, 4) | (ram, 0x990290, 4), (unique, 0x10000108, 4) | inferred |
| 125 | 0x348644 | (unique, 0x100000bb, 4) = phi((ram, 0x99028c, 4), (unique, 0x1000010c, 4)) | (unique, 0x100000bb, 4) | (ram, 0x99028c, 4), (unique, 0x1000010c, 4) | inferred |
| 126 | 0x348644 | (unique, 0x100000bf, 1) = phi((ram, 0x990289, 1), (register, 0x105, 1)) | (unique, 0x100000bf, 1) | (ram, 0x990289, 1), (register, 0x105, 1) | inferred |
| 127 | 0x348644 | (unique, 0x100000f8, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000f8, 4) | (register, 0x4098, 4) | inferred |
| 128 | 0x348644 | (unique, 0x10000100, 4) = copy((ram, 0x990294, 4)) | (unique, 0x10000100, 4) | (ram, 0x990294, 4) | inferred |
| 129 | 0x34864c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x34864c | (unique, 0x6c000, 1) = int_notequal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 131 | 0x34864c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 132 | 0x34864c | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x990244, 4), (ram, 0x99024c, 4)) | (unique, 0x6bf00, 4) | (ram, 0x990244, 4), (ram, 0x99024c, 4) | inferred |
| 133 | 0x34864c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 134 | 0x348654 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x6bf00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x6bf00, 4) | inferred |
| 135 | 0x348654 | if ((unique, 0x2400, 1)) goto (ram, 0x348690, 1) |  | (ram, 0x348690, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x34866c | (ram, 0x99029c, 1) = copy((const, 0x1, 1)) | (ram, 0x99029c, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x348670 | (unique, 0x78c00, 4) = (ram, 0x990250, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x990250, 4), (const, 0x1, 4) | exact |
| 138 | 0x348674 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 139 | 0x348678 | (ram, 0x9902a0, 4) = copy((ram, 0x990248, 4)) | (ram, 0x9902a0, 4) | (ram, 0x990248, 4) | inferred |
| 140 | 0x348678 | (ram, 0x9902a4, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x9902a4, 4) | (ram, 0x99024c, 4) | inferred |
| 141 | 0x348680 | (ram, 0x9902ac, 4) = copy((ram, 0x990250, 4)) | (ram, 0x9902ac, 4) | (ram, 0x990250, 4) | inferred |
| 142 | 0x348688 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (unique, 0x10000086, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (unique, 0x10000086, 4) | exact |
| 143 | 0x34868c | branch((ram, 0x34869c, 1)) |  | (ram, 0x34869c, 1) | inferred |
| 144 | 0x34868c | (unique, 0x100000f4, 4) = copy((unique, 0x10000086, 4)) | (unique, 0x100000f4, 4) | (unique, 0x10000086, 4) | inferred |
| 145 | 0x348698 | (ram, 0x99029c, 1) = copy((const, 0x0, 1)) | (ram, 0x99029c, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x348698 | (unique, 0x100000d8, 4) = copy((unique, 0x10000086, 4)) | (unique, 0x100000d8, 4) | (unique, 0x10000086, 4) | inferred |
| 147 | 0x348698 | (unique, 0x100000f0, 4) = copy((ram, 0x9902a8, 4)) | (unique, 0x100000f0, 4) | (ram, 0x9902a8, 4) | inferred |
| 148 | 0x34869c | (register, 0x4098, 4) = phi((unique, 0x100000d8, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (unique, 0x100000d8, 4), (unique, 0x23d00, 4) | inferred |
| 149 | 0x34869c | (ram, 0x99029c, 1) = phi((ram, 0x99029c, 1), (ram, 0x99029c, 1)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (ram, 0x99029c, 1) | inferred |
| 150 | 0x34869c | (ram, 0x99029d, 1) = phi((ram, 0x99029d, 1), (register, 0x105, 1)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (register, 0x105, 1) | inferred |
| 151 | 0x34869c | (ram, 0x9902a0, 4) = phi((ram, 0x9902a0, 4), (ram, 0x9902a0, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (ram, 0x9902a0, 4) | inferred |
| 152 | 0x34869c | (ram, 0x9902a4, 4) = phi((ram, 0x9902a4, 4), (ram, 0x9902a4, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (ram, 0x9902a4, 4) | inferred |
| 153 | 0x34869c | (ram, 0x9902a8, 4) = phi((unique, 0x100000f0, 4), (unique, 0x100000f4, 4)) | (ram, 0x9902a8, 4) | (unique, 0x100000f0, 4), (unique, 0x100000f4, 4) | inferred |
| 154 | 0x34869c | (ram, 0x9902ac, 4) = phi((ram, 0x9902ac, 4), (ram, 0x9902ac, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (ram, 0x9902ac, 4) | inferred |
| 155 | 0x3486a4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x40, 4) | exact |
| 156 | 0x3486a4 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 157 | 0x3486ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x3486ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 159 | 0x3486b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3486b0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 161 | 0x3486b8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000007d, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x1000007d, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3486b8 | (unique, 0x1000007d, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x1000007d, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 163 | 0x3486c0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x3486c0 | if ((unique, 0x2000, 1)) goto (ram, 0x3486c8, 1) |  | (ram, 0x3486c8, 1), (unique, 0x2000, 1) | inferred |
| 165 | 0x3486c4 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 166 | 0x3486c4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xf3, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xf3, 4) | inferred |
| 167 | 0x3486c4 | (ram, 0x9901e8, 4) = indirect((ram, 0x9901e8, 4), (const, 0xf3, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (const, 0xf3, 4) | inferred |
| 168 | 0x3486c4 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xf3, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xf3, 4) | inferred |
| 169 | 0x3486c4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xf3, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xf3, 4) | inferred |
| 170 | 0x3486c4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xf3, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xf3, 4) | inferred |
| 171 | 0x3486c4 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0xf3, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0xf3, 4) | inferred |
| 172 | 0x3486c4 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xf3, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xf3, 4) | inferred |
| 173 | 0x3486c4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xf3, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xf3, 4) | inferred |
| 174 | 0x3486c4 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xf3, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xf3, 4) | inferred |
| 175 | 0x3486c4 | (ram, 0x990228, 4) = indirect((ram, 0x990228, 4), (const, 0xf3, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (const, 0xf3, 4) | inferred |
| 176 | 0x3486c4 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xf3, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xf3, 4) | inferred |
| 177 | 0x3486c4 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xf3, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xf3, 4) | inferred |
| 178 | 0x3486c4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xf3, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xf3, 4) | inferred |
| 179 | 0x3486c4 | (ram, 0x990248, 4) = indirect((ram, 0x990248, 4), (const, 0xf3, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (const, 0xf3, 4) | inferred |
| 180 | 0x3486c4 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xf3, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xf3, 4) | inferred |
| 181 | 0x3486c4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xf3, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xf3, 4) | inferred |
| 182 | 0x3486c4 | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0xf3, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0xf3, 4) | inferred |
| 183 | 0x3486c4 | (ram, 0x990260, 1) = indirect((unique, 0x1000008b, 1), (const, 0xf3, 4)) | (ram, 0x990260, 1) | (unique, 0x1000008b, 1), (const, 0xf3, 4) | inferred |
| 184 | 0x3486c4 | (ram, 0x990261, 1) = indirect((unique, 0x1000008c, 1), (const, 0xf3, 4)) | (ram, 0x990261, 1) | (unique, 0x1000008c, 1), (const, 0xf3, 4) | inferred |
| 185 | 0x3486c4 | (ram, 0x990264, 4) = indirect((unique, 0x1000008d, 4), (const, 0xf3, 4)) | (ram, 0x990264, 4) | (unique, 0x1000008d, 4), (const, 0xf3, 4) | inferred |
| 186 | 0x3486c4 | (ram, 0x990268, 4) = indirect((unique, 0x10000091, 4), (const, 0xf3, 4)) | (ram, 0x990268, 4) | (unique, 0x10000091, 4), (const, 0xf3, 4) | inferred |
| 187 | 0x3486c4 | (ram, 0x99026c, 4) = indirect((unique, 0x10000095, 4), (const, 0xf3, 4)) | (ram, 0x99026c, 4) | (unique, 0x10000095, 4), (const, 0xf3, 4) | inferred |
| 188 | 0x3486c4 | (ram, 0x990270, 4) = indirect((unique, 0x10000099, 4), (const, 0xf3, 4)) | (ram, 0x990270, 4) | (unique, 0x10000099, 4), (const, 0xf3, 4) | inferred |
| 189 | 0x3486c4 | (ram, 0x990274, 1) = indirect((unique, 0x1000009d, 1), (const, 0xf3, 4)) | (ram, 0x990274, 1) | (unique, 0x1000009d, 1), (const, 0xf3, 4) | inferred |
| 190 | 0x3486c4 | (ram, 0x990275, 1) = indirect((unique, 0x1000009e, 1), (const, 0xf3, 4)) | (ram, 0x990275, 1) | (unique, 0x1000009e, 1), (const, 0xf3, 4) | inferred |
| 191 | 0x3486c4 | (ram, 0x990278, 4) = indirect((unique, 0x1000009f, 4), (const, 0xf3, 4)) | (ram, 0x990278, 4) | (unique, 0x1000009f, 4), (const, 0xf3, 4) | inferred |
| 192 | 0x3486c4 | (ram, 0x99027c, 4) = indirect((unique, 0x100000a3, 4), (const, 0xf3, 4)) | (ram, 0x99027c, 4) | (unique, 0x100000a3, 4), (const, 0xf3, 4) | inferred |
| 193 | 0x3486c4 | (ram, 0x990280, 4) = indirect((unique, 0x100000a7, 4), (const, 0xf3, 4)) | (ram, 0x990280, 4) | (unique, 0x100000a7, 4), (const, 0xf3, 4) | inferred |
| 194 | 0x3486c4 | (ram, 0x990284, 4) = indirect((unique, 0x100000ab, 4), (const, 0xf3, 4)) | (ram, 0x990284, 4) | (unique, 0x100000ab, 4), (const, 0xf3, 4) | inferred |
| 195 | 0x3486c4 | (ram, 0x990288, 1) = indirect((unique, 0x1000008a, 1), (const, 0xf3, 4)) | (ram, 0x990288, 1) | (unique, 0x1000008a, 1), (const, 0xf3, 4) | inferred |
| 196 | 0x3486c4 | (ram, 0x990289, 1) = indirect((unique, 0x100000bf, 1), (const, 0xf3, 4)) | (ram, 0x990289, 1) | (unique, 0x100000bf, 1), (const, 0xf3, 4) | inferred |
| 197 | 0x3486c4 | (ram, 0x99028c, 4) = indirect((unique, 0x100000bb, 4), (const, 0xf3, 4)) | (ram, 0x99028c, 4) | (unique, 0x100000bb, 4), (const, 0xf3, 4) | inferred |
| 198 | 0x3486c4 | (ram, 0x990290, 4) = indirect((unique, 0x100000b7, 4), (const, 0xf3, 4)) | (ram, 0x990290, 4) | (unique, 0x100000b7, 4), (const, 0xf3, 4) | inferred |
| 199 | 0x3486c4 | (ram, 0x990294, 4) = indirect((unique, 0x100000b3, 4), (const, 0xf3, 4)) | (ram, 0x990294, 4) | (unique, 0x100000b3, 4), (const, 0xf3, 4) | inferred |
| 200 | 0x3486c4 | (ram, 0x990298, 4) = indirect((unique, 0x100000af, 4), (const, 0xf3, 4)) | (ram, 0x990298, 4) | (unique, 0x100000af, 4), (const, 0xf3, 4) | inferred |
| 201 | 0x3486c4 | (ram, 0x99029c, 1) = indirect((ram, 0x99029c, 1), (const, 0xf3, 4)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (const, 0xf3, 4) | inferred |
| 202 | 0x3486c4 | (ram, 0x99029d, 1) = indirect((ram, 0x99029d, 1), (const, 0xf3, 4)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (const, 0xf3, 4) | inferred |
| 203 | 0x3486c4 | (ram, 0x9902a0, 4) = indirect((ram, 0x9902a0, 4), (const, 0xf3, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (const, 0xf3, 4) | inferred |
| 204 | 0x3486c4 | (ram, 0x9902a4, 4) = indirect((ram, 0x9902a4, 4), (const, 0xf3, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (const, 0xf3, 4) | inferred |
| 205 | 0x3486c4 | (ram, 0x9902a8, 4) = indirect((ram, 0x9902a8, 4), (const, 0xf3, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (const, 0xf3, 4) | inferred |
| 206 | 0x3486c4 | (ram, 0x9902ac, 4) = indirect((ram, 0x9902ac, 4), (const, 0xf3, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (const, 0xf3, 4) | inferred |
| 207 | 0x3486c4 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xf3, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xf3, 4) | inferred |
| 208 | 0x3486c4 | (ram, 0x9944ac, 4) = indirect((unique, 0x24300, 4), (const, 0xf3, 4)) | (ram, 0x9944ac, 4) | (unique, 0x24300, 4), (const, 0xf3, 4) | inferred |
| 209 | 0x3486c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf3, 4) | inferred |
| 210 | 0x3486c8 | (ram, 0x9901e4, 4) = phi((ram, 0x9901e4, 4), (ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (ram, 0x9901e4, 4) | inferred |
| 211 | 0x3486c8 | (ram, 0x9901e8, 4) = phi((ram, 0x9901e8, 4), (ram, 0x9901e8, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (ram, 0x9901e8, 4) | inferred |
| 212 | 0x3486c8 | (ram, 0x9901ec, 4) = phi((ram, 0x9901ec, 4), (ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (ram, 0x9901ec, 4) | inferred |
| 213 | 0x3486c8 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 214 | 0x3486c8 | (ram, 0x990204, 4) = phi((ram, 0x990204, 4), (ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (ram, 0x990204, 4) | inferred |
| 215 | 0x3486c8 | (ram, 0x990208, 4) = phi((ram, 0x990208, 4), (ram, 0x990208, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (ram, 0x990208, 4) | inferred |
| 216 | 0x3486c8 | (ram, 0x99020c, 4) = phi((ram, 0x99020c, 4), (ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (ram, 0x99020c, 4) | inferred |
| 217 | 0x3486c8 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 218 | 0x3486c8 | (ram, 0x990224, 4) = phi((ram, 0x990224, 4), (ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (ram, 0x990224, 4) | inferred |
| 219 | 0x3486c8 | (ram, 0x990228, 4) = phi((ram, 0x990228, 4), (ram, 0x990228, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (ram, 0x990228, 4) | inferred |
| 220 | 0x3486c8 | (ram, 0x99022c, 4) = phi((ram, 0x99022c, 4), (ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (ram, 0x99022c, 4) | inferred |
| 221 | 0x3486c8 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 222 | 0x3486c8 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 223 | 0x3486c8 | (ram, 0x990248, 4) = phi((ram, 0x990248, 4), (ram, 0x990248, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (ram, 0x990248, 4) | inferred |
| 224 | 0x3486c8 | (ram, 0x99024c, 4) = phi((ram, 0x99024c, 4), (ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (ram, 0x99024c, 4) | inferred |
| 225 | 0x3486c8 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 226 | 0x3486c8 | (ram, 0x99025c, 4) = phi((ram, 0x99025c, 4), (ram, 0x99025c, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (ram, 0x99025c, 4) | inferred |
| 227 | 0x3486c8 | (ram, 0x990260, 1) = phi((unique, 0x1000008b, 1), (ram, 0x990260, 1)) | (ram, 0x990260, 1) | (unique, 0x1000008b, 1), (ram, 0x990260, 1) | inferred |
| 228 | 0x3486c8 | (ram, 0x990261, 1) = phi((unique, 0x1000008c, 1), (ram, 0x990261, 1)) | (ram, 0x990261, 1) | (unique, 0x1000008c, 1), (ram, 0x990261, 1) | inferred |
| 229 | 0x3486c8 | (ram, 0x990264, 4) = phi((unique, 0x1000008d, 4), (ram, 0x990264, 4)) | (ram, 0x990264, 4) | (unique, 0x1000008d, 4), (ram, 0x990264, 4) | inferred |
| 230 | 0x3486c8 | (ram, 0x990268, 4) = phi((unique, 0x10000091, 4), (ram, 0x990268, 4)) | (ram, 0x990268, 4) | (unique, 0x10000091, 4), (ram, 0x990268, 4) | inferred |
| 231 | 0x3486c8 | (ram, 0x99026c, 4) = phi((unique, 0x10000095, 4), (ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (unique, 0x10000095, 4), (ram, 0x99026c, 4) | inferred |
| 232 | 0x3486c8 | (ram, 0x990270, 4) = phi((unique, 0x10000099, 4), (ram, 0x990270, 4)) | (ram, 0x990270, 4) | (unique, 0x10000099, 4), (ram, 0x990270, 4) | inferred |
| 233 | 0x3486c8 | (ram, 0x990274, 1) = phi((unique, 0x1000009d, 1), (ram, 0x990274, 1)) | (ram, 0x990274, 1) | (unique, 0x1000009d, 1), (ram, 0x990274, 1) | inferred |
| 234 | 0x3486c8 | (ram, 0x990275, 1) = phi((unique, 0x1000009e, 1), (ram, 0x990275, 1)) | (ram, 0x990275, 1) | (unique, 0x1000009e, 1), (ram, 0x990275, 1) | inferred |
| 235 | 0x3486c8 | (ram, 0x990278, 4) = phi((unique, 0x1000009f, 4), (ram, 0x990278, 4)) | (ram, 0x990278, 4) | (unique, 0x1000009f, 4), (ram, 0x990278, 4) | inferred |
| 236 | 0x3486c8 | (ram, 0x99027c, 4) = phi((unique, 0x100000a3, 4), (ram, 0x99027c, 4)) | (ram, 0x99027c, 4) | (unique, 0x100000a3, 4), (ram, 0x99027c, 4) | inferred |
| 237 | 0x3486c8 | (ram, 0x990280, 4) = phi((unique, 0x100000a7, 4), (ram, 0x990280, 4)) | (ram, 0x990280, 4) | (unique, 0x100000a7, 4), (ram, 0x990280, 4) | inferred |
| 238 | 0x3486c8 | (ram, 0x990284, 4) = phi((unique, 0x100000ab, 4), (ram, 0x990284, 4)) | (ram, 0x990284, 4) | (unique, 0x100000ab, 4), (ram, 0x990284, 4) | inferred |
| 239 | 0x3486c8 | (ram, 0x990288, 1) = phi((unique, 0x1000008a, 1), (ram, 0x990288, 1)) | (ram, 0x990288, 1) | (unique, 0x1000008a, 1), (ram, 0x990288, 1) | inferred |
| 240 | 0x3486c8 | (ram, 0x990289, 1) = phi((unique, 0x100000bf, 1), (ram, 0x990289, 1)) | (ram, 0x990289, 1) | (unique, 0x100000bf, 1), (ram, 0x990289, 1) | inferred |
| 241 | 0x3486c8 | (ram, 0x99028c, 4) = phi((unique, 0x100000bb, 4), (ram, 0x99028c, 4)) | (ram, 0x99028c, 4) | (unique, 0x100000bb, 4), (ram, 0x99028c, 4) | inferred |
| 242 | 0x3486c8 | (ram, 0x990290, 4) = phi((unique, 0x100000b7, 4), (ram, 0x990290, 4)) | (ram, 0x990290, 4) | (unique, 0x100000b7, 4), (ram, 0x990290, 4) | inferred |
| 243 | 0x3486c8 | (ram, 0x990294, 4) = phi((unique, 0x100000b3, 4), (ram, 0x990294, 4)) | (ram, 0x990294, 4) | (unique, 0x100000b3, 4), (ram, 0x990294, 4) | inferred |
| 244 | 0x3486c8 | (ram, 0x990298, 4) = phi((unique, 0x100000af, 4), (ram, 0x990298, 4)) | (ram, 0x990298, 4) | (unique, 0x100000af, 4), (ram, 0x990298, 4) | inferred |
| 245 | 0x3486c8 | (ram, 0x99029c, 1) = phi((ram, 0x99029c, 1), (ram, 0x99029c, 1)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (ram, 0x99029c, 1) | inferred |
| 246 | 0x3486c8 | (ram, 0x99029d, 1) = phi((ram, 0x99029d, 1), (ram, 0x99029d, 1)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (ram, 0x99029d, 1) | inferred |
| 247 | 0x3486c8 | (ram, 0x9902a0, 4) = phi((ram, 0x9902a0, 4), (ram, 0x9902a0, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (ram, 0x9902a0, 4) | inferred |
| 248 | 0x3486c8 | (ram, 0x9902a4, 4) = phi((ram, 0x9902a4, 4), (ram, 0x9902a4, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (ram, 0x9902a4, 4) | inferred |
| 249 | 0x3486c8 | (ram, 0x9902a8, 4) = phi((ram, 0x9902a8, 4), (ram, 0x9902a8, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (ram, 0x9902a8, 4) | inferred |
| 250 | 0x3486c8 | (ram, 0x9902ac, 4) = phi((ram, 0x9902ac, 4), (ram, 0x9902ac, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (ram, 0x9902ac, 4) | inferred |
| 251 | 0x3486c8 | (ram, 0x991980, 8) = phi((ram, 0x991980, 8), (ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (ram, 0x991980, 8) | inferred |
| 252 | 0x3486c8 | (ram, 0x9944ac, 4) = phi((unique, 0x24300, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (unique, 0x24300, 4), (ram, 0x9944ac, 4) | inferred |
| 253 | 0x3486c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 254 | 0x3486d8 | (ram, 0x324eb0, 8)((const, 0x0, 8), (register, 0x4098, 4), (unique, 0x1000005d, 8)) |  | (ram, 0x324eb0, 8), (const, 0x0, 8), (register, 0x4098, 4), (unique... | inferred |
| 255 | 0x3486d8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xfa, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xfa, 4) | inferred |
| 256 | 0x3486d8 | (ram, 0x9901e8, 4) = indirect((ram, 0x9901e8, 4), (const, 0xfa, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (const, 0xfa, 4) | inferred |
| 257 | 0x3486d8 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xfa, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xfa, 4) | inferred |
| 258 | 0x3486d8 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xfa, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xfa, 4) | inferred |
| 259 | 0x3486d8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xfa, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xfa, 4) | inferred |
| 260 | 0x3486d8 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0xfa, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0xfa, 4) | inferred |
| 261 | 0x3486d8 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xfa, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xfa, 4) | inferred |
| 262 | 0x3486d8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xfa, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xfa, 4) | inferred |
| 263 | 0x3486d8 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xfa, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xfa, 4) | inferred |
| 264 | 0x3486d8 | (ram, 0x990228, 4) = indirect((ram, 0x990228, 4), (const, 0xfa, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (const, 0xfa, 4) | inferred |
| 265 | 0x3486d8 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xfa, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xfa, 4) | inferred |
| 266 | 0x3486d8 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xfa, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xfa, 4) | inferred |
| 267 | 0x3486d8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xfa, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xfa, 4) | inferred |
| 268 | 0x3486d8 | (ram, 0x990248, 4) = indirect((ram, 0x990248, 4), (const, 0xfa, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (const, 0xfa, 4) | inferred |
| 269 | 0x3486d8 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xfa, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xfa, 4) | inferred |
| 270 | 0x3486d8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xfa, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xfa, 4) | inferred |
| 271 | 0x3486d8 | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0xfa, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0xfa, 4) | inferred |
| 272 | 0x3486d8 | (ram, 0x990260, 1) = indirect((ram, 0x990260, 1), (const, 0xfa, 4)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (const, 0xfa, 4) | inferred |
| 273 | 0x3486d8 | (ram, 0x990261, 1) = indirect((ram, 0x990261, 1), (const, 0xfa, 4)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (const, 0xfa, 4) | inferred |
| 274 | 0x3486d8 | (ram, 0x990264, 4) = indirect((ram, 0x990264, 4), (const, 0xfa, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (const, 0xfa, 4) | inferred |
| 275 | 0x3486d8 | (ram, 0x990268, 4) = indirect((ram, 0x990268, 4), (const, 0xfa, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (const, 0xfa, 4) | inferred |
| 276 | 0x3486d8 | (ram, 0x99026c, 4) = indirect((ram, 0x99026c, 4), (const, 0xfa, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (const, 0xfa, 4) | inferred |
| 277 | 0x3486d8 | (ram, 0x990270, 4) = indirect((ram, 0x990270, 4), (const, 0xfa, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (const, 0xfa, 4) | inferred |
| 278 | 0x3486d8 | (ram, 0x990274, 1) = indirect((ram, 0x990274, 1), (const, 0xfa, 4)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (const, 0xfa, 4) | inferred |
| 279 | 0x3486d8 | (ram, 0x990275, 1) = indirect((ram, 0x990275, 1), (const, 0xfa, 4)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (const, 0xfa, 4) | inferred |
| 280 | 0x3486d8 | (ram, 0x990278, 4) = indirect((ram, 0x990278, 4), (const, 0xfa, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (const, 0xfa, 4) | inferred |
| 281 | 0x3486d8 | (ram, 0x99027c, 4) = indirect((ram, 0x99027c, 4), (const, 0xfa, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (const, 0xfa, 4) | inferred |
| 282 | 0x3486d8 | (ram, 0x990280, 4) = indirect((ram, 0x990280, 4), (const, 0xfa, 4)) | (ram, 0x990280, 4) | (ram, 0x990280, 4), (const, 0xfa, 4) | inferred |
| 283 | 0x3486d8 | (ram, 0x990284, 4) = indirect((ram, 0x990284, 4), (const, 0xfa, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (const, 0xfa, 4) | inferred |
| 284 | 0x3486d8 | (ram, 0x990288, 1) = indirect((ram, 0x990288, 1), (const, 0xfa, 4)) | (ram, 0x990288, 1) | (ram, 0x990288, 1), (const, 0xfa, 4) | inferred |
| 285 | 0x3486d8 | (ram, 0x990289, 1) = indirect((ram, 0x990289, 1), (const, 0xfa, 4)) | (ram, 0x990289, 1) | (ram, 0x990289, 1), (const, 0xfa, 4) | inferred |
| 286 | 0x3486d8 | (ram, 0x99028c, 4) = indirect((ram, 0x99028c, 4), (const, 0xfa, 4)) | (ram, 0x99028c, 4) | (ram, 0x99028c, 4), (const, 0xfa, 4) | inferred |
| 287 | 0x3486d8 | (ram, 0x990290, 4) = indirect((ram, 0x990290, 4), (const, 0xfa, 4)) | (ram, 0x990290, 4) | (ram, 0x990290, 4), (const, 0xfa, 4) | inferred |
| 288 | 0x3486d8 | (ram, 0x990294, 4) = indirect((ram, 0x990294, 4), (const, 0xfa, 4)) | (ram, 0x990294, 4) | (ram, 0x990294, 4), (const, 0xfa, 4) | inferred |
| 289 | 0x3486d8 | (ram, 0x990298, 4) = indirect((ram, 0x990298, 4), (const, 0xfa, 4)) | (ram, 0x990298, 4) | (ram, 0x990298, 4), (const, 0xfa, 4) | inferred |
| 290 | 0x3486d8 | (ram, 0x99029c, 1) = indirect((ram, 0x99029c, 1), (const, 0xfa, 4)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (const, 0xfa, 4) | inferred |
| 291 | 0x3486d8 | (ram, 0x99029d, 1) = indirect((ram, 0x99029d, 1), (const, 0xfa, 4)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (const, 0xfa, 4) | inferred |
| 292 | 0x3486d8 | (ram, 0x9902a0, 4) = indirect((ram, 0x9902a0, 4), (const, 0xfa, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (const, 0xfa, 4) | inferred |
| 293 | 0x3486d8 | (ram, 0x9902a4, 4) = indirect((ram, 0x9902a4, 4), (const, 0xfa, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (const, 0xfa, 4) | inferred |
| 294 | 0x3486d8 | (ram, 0x9902a8, 4) = indirect((ram, 0x9902a8, 4), (const, 0xfa, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (const, 0xfa, 4) | inferred |
| 295 | 0x3486d8 | (ram, 0x9902ac, 4) = indirect((ram, 0x9902ac, 4), (const, 0xfa, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (const, 0xfa, 4) | inferred |
| 296 | 0x3486d8 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xfa, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xfa, 4) | inferred |
| 297 | 0x3486d8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xfa, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xfa, 4) | inferred |
| 298 | 0x3486d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfa, 4) | inferred |
| 299 | 0x3486d8 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x34839c, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x34839c, 8) | inferred |
| 300 | 0x3486e4 | (ram, 0x324620, 8)((unique, 0x10000065, 8)) |  | (ram, 0x324620, 8), (unique, 0x10000065, 8) | inferred |
| 301 | 0x3486e4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xff, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xff, 4) | inferred |
| 302 | 0x3486e4 | (ram, 0x9901e8, 4) = indirect((ram, 0x9901e8, 4), (const, 0xff, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (const, 0xff, 4) | inferred |
| 303 | 0x3486e4 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0xff, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0xff, 4) | inferred |
| 304 | 0x3486e4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xff, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xff, 4) | inferred |
| 305 | 0x3486e4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xff, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xff, 4) | inferred |
| 306 | 0x3486e4 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0xff, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0xff, 4) | inferred |
| 307 | 0x3486e4 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0xff, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0xff, 4) | inferred |
| 308 | 0x3486e4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xff, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xff, 4) | inferred |
| 309 | 0x3486e4 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xff, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xff, 4) | inferred |
| 310 | 0x3486e4 | (ram, 0x990228, 4) = indirect((ram, 0x990228, 4), (const, 0xff, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (const, 0xff, 4) | inferred |
| 311 | 0x3486e4 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0xff, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0xff, 4) | inferred |
| 312 | 0x3486e4 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xff, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xff, 4) | inferred |
| 313 | 0x3486e4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xff, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xff, 4) | inferred |
| 314 | 0x3486e4 | (ram, 0x990248, 4) = indirect((ram, 0x990248, 4), (const, 0xff, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (const, 0xff, 4) | inferred |
| 315 | 0x3486e4 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0xff, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0xff, 4) | inferred |
| 316 | 0x3486e4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xff, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xff, 4) | inferred |
| 317 | 0x3486e4 | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0xff, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0xff, 4) | inferred |
| 318 | 0x3486e4 | (ram, 0x990260, 1) = indirect((ram, 0x990260, 1), (const, 0xff, 4)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (const, 0xff, 4) | inferred |
| 319 | 0x3486e4 | (ram, 0x990261, 1) = indirect((ram, 0x990261, 1), (const, 0xff, 4)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (const, 0xff, 4) | inferred |
| 320 | 0x3486e4 | (ram, 0x990264, 4) = indirect((ram, 0x990264, 4), (const, 0xff, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (const, 0xff, 4) | inferred |
| 321 | 0x3486e4 | (ram, 0x990268, 4) = indirect((ram, 0x990268, 4), (const, 0xff, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (const, 0xff, 4) | inferred |
| 322 | 0x3486e4 | (ram, 0x99026c, 4) = indirect((ram, 0x99026c, 4), (const, 0xff, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (const, 0xff, 4) | inferred |
| 323 | 0x3486e4 | (ram, 0x990270, 4) = indirect((ram, 0x990270, 4), (const, 0xff, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (const, 0xff, 4) | inferred |
| 324 | 0x3486e4 | (ram, 0x990274, 1) = indirect((ram, 0x990274, 1), (const, 0xff, 4)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (const, 0xff, 4) | inferred |
| 325 | 0x3486e4 | (ram, 0x990275, 1) = indirect((ram, 0x990275, 1), (const, 0xff, 4)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (const, 0xff, 4) | inferred |
| 326 | 0x3486e4 | (ram, 0x990278, 4) = indirect((ram, 0x990278, 4), (const, 0xff, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (const, 0xff, 4) | inferred |
| 327 | 0x3486e4 | (ram, 0x99027c, 4) = indirect((ram, 0x99027c, 4), (const, 0xff, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (const, 0xff, 4) | inferred |
| 328 | 0x3486e4 | (ram, 0x990280, 4) = indirect((ram, 0x990280, 4), (const, 0xff, 4)) | (ram, 0x990280, 4) | (ram, 0x990280, 4), (const, 0xff, 4) | inferred |
| 329 | 0x3486e4 | (ram, 0x990284, 4) = indirect((ram, 0x990284, 4), (const, 0xff, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (const, 0xff, 4) | inferred |
| 330 | 0x3486e4 | (ram, 0x990288, 1) = indirect((ram, 0x990288, 1), (const, 0xff, 4)) | (ram, 0x990288, 1) | (ram, 0x990288, 1), (const, 0xff, 4) | inferred |
| 331 | 0x3486e4 | (ram, 0x990289, 1) = indirect((ram, 0x990289, 1), (const, 0xff, 4)) | (ram, 0x990289, 1) | (ram, 0x990289, 1), (const, 0xff, 4) | inferred |
| 332 | 0x3486e4 | (ram, 0x99028c, 4) = indirect((ram, 0x99028c, 4), (const, 0xff, 4)) | (ram, 0x99028c, 4) | (ram, 0x99028c, 4), (const, 0xff, 4) | inferred |
| 333 | 0x3486e4 | (ram, 0x990290, 4) = indirect((ram, 0x990290, 4), (const, 0xff, 4)) | (ram, 0x990290, 4) | (ram, 0x990290, 4), (const, 0xff, 4) | inferred |
| 334 | 0x3486e4 | (ram, 0x990294, 4) = indirect((ram, 0x990294, 4), (const, 0xff, 4)) | (ram, 0x990294, 4) | (ram, 0x990294, 4), (const, 0xff, 4) | inferred |
| 335 | 0x3486e4 | (ram, 0x990298, 4) = indirect((ram, 0x990298, 4), (const, 0xff, 4)) | (ram, 0x990298, 4) | (ram, 0x990298, 4), (const, 0xff, 4) | inferred |
| 336 | 0x3486e4 | (ram, 0x99029c, 1) = indirect((ram, 0x99029c, 1), (const, 0xff, 4)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (const, 0xff, 4) | inferred |
| 337 | 0x3486e4 | (ram, 0x99029d, 1) = indirect((ram, 0x99029d, 1), (const, 0xff, 4)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (const, 0xff, 4) | inferred |
| 338 | 0x3486e4 | (ram, 0x9902a0, 4) = indirect((ram, 0x9902a0, 4), (const, 0xff, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (const, 0xff, 4) | inferred |
| 339 | 0x3486e4 | (ram, 0x9902a4, 4) = indirect((ram, 0x9902a4, 4), (const, 0xff, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (const, 0xff, 4) | inferred |
| 340 | 0x3486e4 | (ram, 0x9902a8, 4) = indirect((ram, 0x9902a8, 4), (const, 0xff, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (const, 0xff, 4) | inferred |
| 341 | 0x3486e4 | (ram, 0x9902ac, 4) = indirect((ram, 0x9902ac, 4), (const, 0xff, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (const, 0xff, 4) | inferred |
| 342 | 0x3486e4 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0xff, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0xff, 4) | inferred |
| 343 | 0x3486e4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xff, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xff, 4) | inferred |
| 344 | 0x3486e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xff, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xff, 4) | inferred |
| 345 | 0x3486e4 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x990260, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x990260, 8) | inferred |
| 346 | 0x3486e4 | (unique, 0x100000c0, 8) = copy((ram, 0x991980, 8)) | (unique, 0x100000c0, 8) | (ram, 0x991980, 8) | inferred |
| 347 | 0x348700 | (register, 0x4000, 4) = (ram, 0x327160, 8)((ram, 0x99025c, 4)) | (register, 0x4000, 4) | (ram, 0x327160, 8), (ram, 0x99025c, 4) | inferred |
| 348 | 0x348700 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x10c, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x10c, 4) | inferred |
| 349 | 0x348700 | (ram, 0x9901e8, 4) = indirect((ram, 0x9901e8, 4), (const, 0x10c, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (const, 0x10c, 4) | inferred |
| 350 | 0x348700 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x10c, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x10c, 4) | inferred |
| 351 | 0x348700 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x10c, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x10c, 4) | inferred |
| 352 | 0x348700 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x10c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x10c, 4) | inferred |
| 353 | 0x348700 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0x10c, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0x10c, 4) | inferred |
| 354 | 0x348700 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x10c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x10c, 4) | inferred |
| 355 | 0x348700 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x10c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x10c, 4) | inferred |
| 356 | 0x348700 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x10c, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x10c, 4) | inferred |
| 357 | 0x348700 | (ram, 0x990228, 4) = indirect((ram, 0x990228, 4), (const, 0x10c, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (const, 0x10c, 4) | inferred |
| 358 | 0x348700 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x10c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x10c, 4) | inferred |
| 359 | 0x348700 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x10c, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x10c, 4) | inferred |
| 360 | 0x348700 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x10c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x10c, 4) | inferred |
| 361 | 0x348700 | (ram, 0x990248, 4) = indirect((ram, 0x990248, 4), (const, 0x10c, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (const, 0x10c, 4) | inferred |
| 362 | 0x348700 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x10c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x10c, 4) | inferred |
| 363 | 0x348700 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x10c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x10c, 4) | inferred |
| 364 | 0x348700 | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0x10c, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0x10c, 4) | inferred |
| 365 | 0x348700 | (ram, 0x990260, 1) = indirect((ram, 0x990260, 1), (const, 0x10c, 4)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (const, 0x10c, 4) | inferred |
| 366 | 0x348700 | (ram, 0x990261, 1) = indirect((ram, 0x990261, 1), (const, 0x10c, 4)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (const, 0x10c, 4) | inferred |
| 367 | 0x348700 | (ram, 0x990264, 4) = indirect((ram, 0x990264, 4), (const, 0x10c, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (const, 0x10c, 4) | inferred |
| 368 | 0x348700 | (ram, 0x990268, 4) = indirect((ram, 0x990268, 4), (const, 0x10c, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (const, 0x10c, 4) | inferred |
| 369 | 0x348700 | (ram, 0x99026c, 4) = indirect((ram, 0x99026c, 4), (const, 0x10c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (const, 0x10c, 4) | inferred |
| 370 | 0x348700 | (ram, 0x990270, 4) = indirect((ram, 0x990270, 4), (const, 0x10c, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (const, 0x10c, 4) | inferred |
| 371 | 0x348700 | (ram, 0x990274, 1) = indirect((ram, 0x990274, 1), (const, 0x10c, 4)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (const, 0x10c, 4) | inferred |
| 372 | 0x348700 | (ram, 0x990275, 1) = indirect((ram, 0x990275, 1), (const, 0x10c, 4)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (const, 0x10c, 4) | inferred |
| 373 | 0x348700 | (ram, 0x990278, 4) = indirect((ram, 0x990278, 4), (const, 0x10c, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (const, 0x10c, 4) | inferred |
| 374 | 0x348700 | (ram, 0x99027c, 4) = indirect((ram, 0x99027c, 4), (const, 0x10c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (const, 0x10c, 4) | inferred |
| 375 | 0x348700 | (ram, 0x990280, 4) = indirect((ram, 0x990280, 4), (const, 0x10c, 4)) | (ram, 0x990280, 4) | (ram, 0x990280, 4), (const, 0x10c, 4) | inferred |
| 376 | 0x348700 | (ram, 0x990284, 4) = indirect((ram, 0x990284, 4), (const, 0x10c, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (const, 0x10c, 4) | inferred |
| 377 | 0x348700 | (ram, 0x990288, 1) = indirect((ram, 0x990288, 1), (const, 0x10c, 4)) | (ram, 0x990288, 1) | (ram, 0x990288, 1), (const, 0x10c, 4) | inferred |
| 378 | 0x348700 | (ram, 0x990289, 1) = indirect((ram, 0x990289, 1), (const, 0x10c, 4)) | (ram, 0x990289, 1) | (ram, 0x990289, 1), (const, 0x10c, 4) | inferred |
| 379 | 0x348700 | (ram, 0x99028c, 4) = indirect((ram, 0x99028c, 4), (const, 0x10c, 4)) | (ram, 0x99028c, 4) | (ram, 0x99028c, 4), (const, 0x10c, 4) | inferred |
| 380 | 0x348700 | (ram, 0x990290, 4) = indirect((ram, 0x990290, 4), (const, 0x10c, 4)) | (ram, 0x990290, 4) | (ram, 0x990290, 4), (const, 0x10c, 4) | inferred |
| 381 | 0x348700 | (ram, 0x990294, 4) = indirect((ram, 0x990294, 4), (const, 0x10c, 4)) | (ram, 0x990294, 4) | (ram, 0x990294, 4), (const, 0x10c, 4) | inferred |
| 382 | 0x348700 | (ram, 0x990298, 4) = indirect((ram, 0x990298, 4), (const, 0x10c, 4)) | (ram, 0x990298, 4) | (ram, 0x990298, 4), (const, 0x10c, 4) | inferred |
| 383 | 0x348700 | (ram, 0x99029c, 1) = indirect((ram, 0x99029c, 1), (const, 0x10c, 4)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (const, 0x10c, 4) | inferred |
| 384 | 0x348700 | (ram, 0x99029d, 1) = indirect((ram, 0x99029d, 1), (const, 0x10c, 4)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (const, 0x10c, 4) | inferred |
| 385 | 0x348700 | (ram, 0x9902a0, 4) = indirect((ram, 0x9902a0, 4), (const, 0x10c, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (const, 0x10c, 4) | inferred |
| 386 | 0x348700 | (ram, 0x9902a4, 4) = indirect((ram, 0x9902a4, 4), (const, 0x10c, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (const, 0x10c, 4) | inferred |
| 387 | 0x348700 | (ram, 0x9902a8, 4) = indirect((ram, 0x9902a8, 4), (const, 0x10c, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (const, 0x10c, 4) | inferred |
| 388 | 0x348700 | (ram, 0x9902ac, 4) = indirect((ram, 0x9902ac, 4), (const, 0x10c, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (const, 0x10c, 4) | inferred |
| 389 | 0x348700 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x10c, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x10c, 4) | inferred |
| 390 | 0x348700 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x10c, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x10c, 4) | inferred |
| 391 | 0x348700 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10c, 4) | inferred |
| 392 | 0x34870c | (unique, 0x31500, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 393 | 0x34870c | if ((unique, 0x31500, 1)) goto (ram, 0x34871c, 1) |  | (ram, 0x34871c, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x348714 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x348714 | (unique, 0x6c000, 1) = int_notequal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 396 | 0x348714 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 397 | 0x348714 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0x9901e4, 4), (ram, 0x9901ec, 4)) | (unique, 0x6bf00, 4) | (ram, 0x9901e4, 4), (ram, 0x9901ec, 4) | inferred |
| 398 | 0x34871c | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x348720 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 400 | 0x348730 | (ram, 0x320b70, 8)((unique, 0x100000c0, 8), (register, 0x4000, 4), (const, 0x0, 4), (register, 0x4018, 4)) |  | (ram, 0x320b70, 8), (unique, 0x100000c0, 8), (register, 0x4000, 4),... | inferred |
| 401 | 0x348730 | return  |  | (const, 0x0, 8) | inferred |
| 402 | 0x348730 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x12c, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x12c, 4) | inferred |
| 403 | 0x348730 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 404 | 0x348730 | (ram, 0x9901e8, 4) = indirect((ram, 0x9901e8, 4), (const, 0x12c, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4), (const, 0x12c, 4) | inferred |
| 405 | 0x348730 | (ram, 0x9901e8, 4) = copy((ram, 0x9901e8, 4)) | (ram, 0x9901e8, 4) | (ram, 0x9901e8, 4) | inferred |
| 406 | 0x348730 | (ram, 0x9901ec, 4) = indirect((ram, 0x9901ec, 4), (const, 0x12c, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4), (const, 0x12c, 4) | inferred |
| 407 | 0x348730 | (ram, 0x9901ec, 4) = copy((ram, 0x9901ec, 4)) | (ram, 0x9901ec, 4) | (ram, 0x9901ec, 4) | inferred |
| 408 | 0x348730 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x12c, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x12c, 4) | inferred |
| 409 | 0x348730 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |
| 410 | 0x348730 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x12c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x12c, 4) | inferred |
| 411 | 0x348730 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 412 | 0x348730 | (ram, 0x990208, 4) = indirect((ram, 0x990208, 4), (const, 0x12c, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4), (const, 0x12c, 4) | inferred |
| 413 | 0x348730 | (ram, 0x990208, 4) = copy((ram, 0x990208, 4)) | (ram, 0x990208, 4) | (ram, 0x990208, 4) | inferred |
| 414 | 0x348730 | (ram, 0x99020c, 4) = indirect((ram, 0x99020c, 4), (const, 0x12c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4), (const, 0x12c, 4) | inferred |
| 415 | 0x348730 | (ram, 0x99020c, 4) = copy((ram, 0x99020c, 4)) | (ram, 0x99020c, 4) | (ram, 0x99020c, 4) | inferred |
| 416 | 0x348730 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x12c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x12c, 4) | inferred |
| 417 | 0x348730 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |
| 418 | 0x348730 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x12c, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x12c, 4) | inferred |
| 419 | 0x348730 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 420 | 0x348730 | (ram, 0x990228, 4) = indirect((ram, 0x990228, 4), (const, 0x12c, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4), (const, 0x12c, 4) | inferred |
| 421 | 0x348730 | (ram, 0x990228, 4) = copy((ram, 0x990228, 4)) | (ram, 0x990228, 4) | (ram, 0x990228, 4) | inferred |
| 422 | 0x348730 | (ram, 0x99022c, 4) = indirect((ram, 0x99022c, 4), (const, 0x12c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4), (const, 0x12c, 4) | inferred |
| 423 | 0x348730 | (ram, 0x99022c, 4) = copy((ram, 0x99022c, 4)) | (ram, 0x99022c, 4) | (ram, 0x99022c, 4) | inferred |
| 424 | 0x348730 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x12c, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x12c, 4) | inferred |
| 425 | 0x348730 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |
| 426 | 0x348730 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x12c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x12c, 4) | inferred |
| 427 | 0x348730 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 428 | 0x348730 | (ram, 0x990248, 4) = indirect((ram, 0x990248, 4), (const, 0x12c, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4), (const, 0x12c, 4) | inferred |
| 429 | 0x348730 | (ram, 0x990248, 4) = copy((ram, 0x990248, 4)) | (ram, 0x990248, 4) | (ram, 0x990248, 4) | inferred |
| 430 | 0x348730 | (ram, 0x99024c, 4) = indirect((ram, 0x99024c, 4), (const, 0x12c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4), (const, 0x12c, 4) | inferred |
| 431 | 0x348730 | (ram, 0x99024c, 4) = copy((ram, 0x99024c, 4)) | (ram, 0x99024c, 4) | (ram, 0x99024c, 4) | inferred |
| 432 | 0x348730 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x12c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x12c, 4) | inferred |
| 433 | 0x348730 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 434 | 0x348730 | (ram, 0x99025c, 4) = indirect((ram, 0x99025c, 4), (const, 0x12c, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4), (const, 0x12c, 4) | inferred |
| 435 | 0x348730 | (ram, 0x99025c, 4) = copy((ram, 0x99025c, 4)) | (ram, 0x99025c, 4) | (ram, 0x99025c, 4) | inferred |
| 436 | 0x348730 | (ram, 0x990260, 1) = indirect((ram, 0x990260, 1), (const, 0x12c, 4)) | (ram, 0x990260, 1) | (ram, 0x990260, 1), (const, 0x12c, 4) | inferred |
| 437 | 0x348730 | (ram, 0x990260, 1) = copy((ram, 0x990260, 1)) | (ram, 0x990260, 1) | (ram, 0x990260, 1) | inferred |
| 438 | 0x348730 | (ram, 0x990261, 1) = indirect((ram, 0x990261, 1), (const, 0x12c, 4)) | (ram, 0x990261, 1) | (ram, 0x990261, 1), (const, 0x12c, 4) | inferred |
| 439 | 0x348730 | (ram, 0x990261, 1) = copy((ram, 0x990261, 1)) | (ram, 0x990261, 1) | (ram, 0x990261, 1) | inferred |
| 440 | 0x348730 | (ram, 0x990264, 4) = indirect((ram, 0x990264, 4), (const, 0x12c, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4), (const, 0x12c, 4) | inferred |
| 441 | 0x348730 | (ram, 0x990264, 4) = copy((ram, 0x990264, 4)) | (ram, 0x990264, 4) | (ram, 0x990264, 4) | inferred |
| 442 | 0x348730 | (ram, 0x990268, 4) = indirect((ram, 0x990268, 4), (const, 0x12c, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4), (const, 0x12c, 4) | inferred |
| 443 | 0x348730 | (ram, 0x990268, 4) = copy((ram, 0x990268, 4)) | (ram, 0x990268, 4) | (ram, 0x990268, 4) | inferred |
| 444 | 0x348730 | (ram, 0x99026c, 4) = indirect((ram, 0x99026c, 4), (const, 0x12c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4), (const, 0x12c, 4) | inferred |
| 445 | 0x348730 | (ram, 0x99026c, 4) = copy((ram, 0x99026c, 4)) | (ram, 0x99026c, 4) | (ram, 0x99026c, 4) | inferred |
| 446 | 0x348730 | (ram, 0x990270, 4) = indirect((ram, 0x990270, 4), (const, 0x12c, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4), (const, 0x12c, 4) | inferred |
| 447 | 0x348730 | (ram, 0x990270, 4) = copy((ram, 0x990270, 4)) | (ram, 0x990270, 4) | (ram, 0x990270, 4) | inferred |
| 448 | 0x348730 | (ram, 0x990274, 1) = indirect((ram, 0x990274, 1), (const, 0x12c, 4)) | (ram, 0x990274, 1) | (ram, 0x990274, 1), (const, 0x12c, 4) | inferred |
| 449 | 0x348730 | (ram, 0x990274, 1) = copy((ram, 0x990274, 1)) | (ram, 0x990274, 1) | (ram, 0x990274, 1) | inferred |
| 450 | 0x348730 | (ram, 0x990275, 1) = indirect((ram, 0x990275, 1), (const, 0x12c, 4)) | (ram, 0x990275, 1) | (ram, 0x990275, 1), (const, 0x12c, 4) | inferred |
| 451 | 0x348730 | (ram, 0x990275, 1) = copy((ram, 0x990275, 1)) | (ram, 0x990275, 1) | (ram, 0x990275, 1) | inferred |
| 452 | 0x348730 | (ram, 0x990278, 4) = indirect((ram, 0x990278, 4), (const, 0x12c, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4), (const, 0x12c, 4) | inferred |
| 453 | 0x348730 | (ram, 0x990278, 4) = copy((ram, 0x990278, 4)) | (ram, 0x990278, 4) | (ram, 0x990278, 4) | inferred |
| 454 | 0x348730 | (ram, 0x99027c, 4) = indirect((ram, 0x99027c, 4), (const, 0x12c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4), (const, 0x12c, 4) | inferred |
| 455 | 0x348730 | (ram, 0x99027c, 4) = copy((ram, 0x99027c, 4)) | (ram, 0x99027c, 4) | (ram, 0x99027c, 4) | inferred |
| 456 | 0x348730 | (ram, 0x990280, 4) = indirect((ram, 0x990280, 4), (const, 0x12c, 4)) | (ram, 0x990280, 4) | (ram, 0x990280, 4), (const, 0x12c, 4) | inferred |
| 457 | 0x348730 | (ram, 0x990280, 4) = copy((ram, 0x990280, 4)) | (ram, 0x990280, 4) | (ram, 0x990280, 4) | inferred |
| 458 | 0x348730 | (ram, 0x990284, 4) = indirect((ram, 0x990284, 4), (const, 0x12c, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4), (const, 0x12c, 4) | inferred |
| 459 | 0x348730 | (ram, 0x990284, 4) = copy((ram, 0x990284, 4)) | (ram, 0x990284, 4) | (ram, 0x990284, 4) | inferred |
| 460 | 0x348730 | (ram, 0x990288, 1) = indirect((ram, 0x990288, 1), (const, 0x12c, 4)) | (ram, 0x990288, 1) | (ram, 0x990288, 1), (const, 0x12c, 4) | inferred |
| 461 | 0x348730 | (ram, 0x990288, 1) = copy((ram, 0x990288, 1)) | (ram, 0x990288, 1) | (ram, 0x990288, 1) | inferred |
| 462 | 0x348730 | (ram, 0x990289, 1) = indirect((ram, 0x990289, 1), (const, 0x12c, 4)) | (ram, 0x990289, 1) | (ram, 0x990289, 1), (const, 0x12c, 4) | inferred |
| 463 | 0x348730 | (ram, 0x990289, 1) = copy((ram, 0x990289, 1)) | (ram, 0x990289, 1) | (ram, 0x990289, 1) | inferred |
| 464 | 0x348730 | (ram, 0x99028c, 4) = indirect((ram, 0x99028c, 4), (const, 0x12c, 4)) | (ram, 0x99028c, 4) | (ram, 0x99028c, 4), (const, 0x12c, 4) | inferred |
| 465 | 0x348730 | (ram, 0x99028c, 4) = copy((ram, 0x99028c, 4)) | (ram, 0x99028c, 4) | (ram, 0x99028c, 4) | inferred |
| 466 | 0x348730 | (ram, 0x990290, 4) = indirect((ram, 0x990290, 4), (const, 0x12c, 4)) | (ram, 0x990290, 4) | (ram, 0x990290, 4), (const, 0x12c, 4) | inferred |
| 467 | 0x348730 | (ram, 0x990290, 4) = copy((ram, 0x990290, 4)) | (ram, 0x990290, 4) | (ram, 0x990290, 4) | inferred |
| 468 | 0x348730 | (ram, 0x990294, 4) = indirect((ram, 0x990294, 4), (const, 0x12c, 4)) | (ram, 0x990294, 4) | (ram, 0x990294, 4), (const, 0x12c, 4) | inferred |
| 469 | 0x348730 | (ram, 0x990294, 4) = copy((ram, 0x990294, 4)) | (ram, 0x990294, 4) | (ram, 0x990294, 4) | inferred |
| 470 | 0x348730 | (ram, 0x990298, 4) = indirect((ram, 0x990298, 4), (const, 0x12c, 4)) | (ram, 0x990298, 4) | (ram, 0x990298, 4), (const, 0x12c, 4) | inferred |
| 471 | 0x348730 | (ram, 0x990298, 4) = copy((ram, 0x990298, 4)) | (ram, 0x990298, 4) | (ram, 0x990298, 4) | inferred |
| 472 | 0x348730 | (ram, 0x99029c, 1) = indirect((ram, 0x99029c, 1), (const, 0x12c, 4)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1), (const, 0x12c, 4) | inferred |
| 473 | 0x348730 | (ram, 0x99029c, 1) = copy((ram, 0x99029c, 1)) | (ram, 0x99029c, 1) | (ram, 0x99029c, 1) | inferred |
| 474 | 0x348730 | (ram, 0x99029d, 1) = indirect((ram, 0x99029d, 1), (const, 0x12c, 4)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1), (const, 0x12c, 4) | inferred |
| 475 | 0x348730 | (ram, 0x99029d, 1) = copy((ram, 0x99029d, 1)) | (ram, 0x99029d, 1) | (ram, 0x99029d, 1) | inferred |
| 476 | 0x348730 | (ram, 0x9902a0, 4) = indirect((ram, 0x9902a0, 4), (const, 0x12c, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4), (const, 0x12c, 4) | inferred |
| 477 | 0x348730 | (ram, 0x9902a0, 4) = copy((ram, 0x9902a0, 4)) | (ram, 0x9902a0, 4) | (ram, 0x9902a0, 4) | inferred |
| 478 | 0x348730 | (ram, 0x9902a4, 4) = indirect((ram, 0x9902a4, 4), (const, 0x12c, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4), (const, 0x12c, 4) | inferred |
| 479 | 0x348730 | (ram, 0x9902a4, 4) = copy((ram, 0x9902a4, 4)) | (ram, 0x9902a4, 4) | (ram, 0x9902a4, 4) | inferred |
| 480 | 0x348730 | (ram, 0x9902a8, 4) = indirect((ram, 0x9902a8, 4), (const, 0x12c, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4), (const, 0x12c, 4) | inferred |
| 481 | 0x348730 | (ram, 0x9902a8, 4) = copy((ram, 0x9902a8, 4)) | (ram, 0x9902a8, 4) | (ram, 0x9902a8, 4) | inferred |
| 482 | 0x348730 | (ram, 0x9902ac, 4) = indirect((ram, 0x9902ac, 4), (const, 0x12c, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4), (const, 0x12c, 4) | inferred |
| 483 | 0x348730 | (ram, 0x9902ac, 4) = copy((ram, 0x9902ac, 4)) | (ram, 0x9902ac, 4) | (ram, 0x9902ac, 4) | inferred |
| 484 | 0x348730 | (ram, 0x991980, 8) = indirect((ram, 0x991980, 8), (const, 0x12c, 4)) | (ram, 0x991980, 8) | (ram, 0x991980, 8), (const, 0x12c, 4) | inferred |
| 485 | 0x348730 | (ram, 0x991980, 8) = copy((ram, 0x991980, 8)) | (ram, 0x991980, 8) | (ram, 0x991980, 8) | inferred |
| 486 | 0x348730 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12c, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12c, 4) | inferred |
| 487 | 0x348730 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 488 | 0x348730 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12c, 4) | inferred |
| 489 | 0x348730 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3484ec\n0x348518"]
    BB1["Block 1\n0x34851c\n0x348520"]
    BB2["Block 2\n0x348520\n0x348520"]
    BB3["Block 3\n0x348520\n0x348528"]
    BB4["Block 4\n0x348568\n0x34857c"]
    BB5["Block 5\n0x34852c\n0x348560"]
    BB6["Block 6\n0x348580\n0x348584"]
    BB7["Block 7\n0x348584\n0x348584"]
    BB8["Block 8\n0x348584\n0x34858c"]
    BB9["Block 9\n0x348590\n0x3485c8"]
    BB10["Block 10\n0x3485d0\n0x3485e0"]
    BB11["Block 11\n0x3485e4\n0x3485e8"]
    BB12["Block 12\n0x3485e8\n0x3485e8"]
    BB13["Block 13\n0x3485e8\n0x3485f0"]
    BB14["Block 14\n0x348634\n0x348644"]
    BB15["Block 15\n0x3485f4\n0x34862c"]
    BB16["Block 16\n0x348644\n0x348644"]
    BB17["Block 17\n0x348648\n0x34864c"]
    BB18["Block 18\n0x34864c\n0x34864c"]
    BB19["Block 19\n0x34864c\n0x348654"]
    BB20["Block 20\n0x348658\n0x34868c"]
    BB21["Block 21\n0x348690\n0x348698"]
    BB22["Block 22\n0x34869c\n0x3486c0"]
    BB23["Block 23\n0x3486c4\n0x3486c4"]
    BB24["Block 24\n0x3486c8\n0x34870c"]
    BB25["Block 25\n0x34871c\n0x34871c"]
    BB26["Block 26\n0x348710\n0x348714"]
    BB27["Block 27\n0x348714\n0x348714"]
    BB28["Block 28\n0x348720\n0x348730"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3484ec | 0x348518 | 0 | 2 |
| 1 | 0x34851c | 0x348520 | 1 | 2 |
| 2 | 0x348520 | 0x348520 | 1 | 1 |
| 3 | 0x348520 | 0x348528 | 2 | 2 |
| 4 | 0x348568 | 0x34857c | 2 | 2 |
| 5 | 0x34852c | 0x348560 | 1 | 2 |
| 6 | 0x348580 | 0x348584 | 2 | 2 |
| 7 | 0x348584 | 0x348584 | 1 | 1 |
| 8 | 0x348584 | 0x34858c | 2 | 2 |
| 9 | 0x348590 | 0x3485c8 | 1 | 2 |
| 10 | 0x3485d0 | 0x3485e0 | 3 | 2 |
| 11 | 0x3485e4 | 0x3485e8 | 2 | 2 |
| 12 | 0x3485e8 | 0x3485e8 | 1 | 1 |
| 13 | 0x3485e8 | 0x3485f0 | 2 | 2 |
| 14 | 0x348634 | 0x348644 | 3 | 1 |
| 15 | 0x3485f4 | 0x34862c | 1 | 1 |
| 16 | 0x348644 | 0x348644 | 2 | 2 |
| 17 | 0x348648 | 0x34864c | 1 | 2 |
| 18 | 0x34864c | 0x34864c | 1 | 1 |
| 19 | 0x34864c | 0x348654 | 2 | 2 |
| 20 | 0x348658 | 0x34868c | 1 | 1 |
| 21 | 0x348690 | 0x348698 | 2 | 1 |
| 22 | 0x34869c | 0x3486c0 | 2 | 2 |
| 23 | 0x3486c4 | 0x3486c4 | 1 | 1 |
| 24 | 0x3486c8 | 0x34870c | 2 | 2 |
| 25 | 0x34871c | 0x34871c | 1 | 1 |
| 26 | 0x348710 | 0x348714 | 1 | 2 |
| 27 | 0x348714 | 0x348714 | 1 | 1 |
| 28 | 0x348720 | 0x348730 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3484ec\n0x34851b"]
    BB1["Block 1\n0x34851c\n0x34852b"]
    BB2["Block 2\n0x34852c\n0x348563"]
    BB3["Block 3\n0x348564\n0x348567"]
    BB4["Block 4\n0x348568\n0x34857f"]
    BB5["Block 5\n0x348580\n0x34858f"]
    BB6["Block 6\n0x348590\n0x3485cb"]
    BB7["Block 7\n0x3485cc\n0x3485cf"]
    BB8["Block 8\n0x3485d0\n0x3485e3"]
    BB9["Block 9\n0x3485e4\n0x3485f3"]
    BB10["Block 10\n0x3485f4\n0x34862f"]
    BB11["Block 11\n0x348630\n0x348633"]
    BB12["Block 12\n0x348634\n0x348647"]
    BB13["Block 13\n0x348648\n0x348657"]
    BB14["Block 14\n0x348658\n0x34868f"]
    BB15["Block 15\n0x348690\n0x34869b"]
    BB16["Block 16\n0x34869c\n0x3486c3"]
    BB17["Block 17\n0x3486c4\n0x3486c7"]
    BB18["Block 18\n0x3486c8\n0x34870f"]
    BB19["Block 19\n0x348710\n0x34871b"]
    BB20["Block 20\n0x34871c\n0x34871f"]
    BB21["Block 21\n0x348720\n0x348733"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3484ec | 0x34851b | 12 |
| 1 | 0x34851c | 0x34852b | 4 |
| 2 | 0x34852c | 0x348563 | 14 |
| 3 | 0x348564 | 0x348567 | 1 |
| 4 | 0x348568 | 0x34857f | 6 |
| 5 | 0x348580 | 0x34858f | 4 |
| 6 | 0x348590 | 0x3485cb | 15 |
| 7 | 0x3485cc | 0x3485cf | 1 |
| 8 | 0x3485d0 | 0x3485e3 | 5 |
| 9 | 0x3485e4 | 0x3485f3 | 4 |
| 10 | 0x3485f4 | 0x34862f | 15 |
| 11 | 0x348630 | 0x348633 | 1 |
| 12 | 0x348634 | 0x348647 | 5 |
| 13 | 0x348648 | 0x348657 | 4 |
| 14 | 0x348658 | 0x34868f | 14 |
| 15 | 0x348690 | 0x34869b | 3 |
| 16 | 0x34869c | 0x3486c3 | 10 |
| 17 | 0x3486c4 | 0x3486c7 | 1 |
| 18 | 0x3486c8 | 0x34870f | 18 |
| 19 | 0x348710 | 0x34871b | 3 |
| 20 | 0x34871c | 0x34871f | 1 |
| 21 | 0x348720 | 0x348733 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 5 |
| 8 | 9 |
| 13 | 15 |
| 16 | 17 |
| 19 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x324eb0, 8) |
| call_arg | callee: (ram, 0x324620, 8) |
| call_arg | callee: (ram, 0x327160, 8) |
| call_arg | callee: (ram, 0x320b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glEndInternal["emu_glEndInternal"]
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> emu_glEndInternal
    emu_glEnd_caller["emu_glEnd"]
    emu_glEnd_caller --> emu_glEndInternal
    Flush_callee["Flush"]
    emu_glEndInternal -->|"call"| Flush_callee
    Set_callee["Set"]
    emu_glEndInternal -->|"call"| Set_callee
    RQSetDescription_callee["RQSetDescription"]
    emu_glEndInternal -->|"call"| RQSetDescription_callee
    GLDrawModeToRQ_callee["GLDrawModeToRQ"]
    emu_glEndInternal -->|"call"| GLDrawModeToRQ_callee
    RQDrawNonIndexed_callee["RQDrawNonIndexed"]
    emu_glEndInternal -->|"call"| RQDrawNonIndexed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glEndInternal` | `—` | `0x31e350` |
| `emu_glEnd` | `—` | `0x348734` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `RenderQueue` | `0x331790` | `0x3486c4` | No | Yes | Flush |
| `Set` | `RQVertexBuffer` | `0x324eb0` | `0x3486d8` | No | Yes | Set |
| `RQSetDescription` | `—` | `0x324620` | `0x3486e4` | No | Yes | RQSetDescription |
| `GLDrawModeToRQ` | `—` | `0x327160` | `0x348700` | No | Yes | GLDrawModeToRQ |
| `RQDrawNonIndexed` | `—` | `0x320b70` | `0x348730` | No | Yes | RQDrawNonIndexed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940258` | — | — | DATA | No | Yes |
| `0x31e35c` | emu_glEndInternal | — | COMPUTED_CALL | Yes | Yes |
| `0x8672a0` | — | — | INDIRECTION | No | Yes |
| `0x889360` | — | — | DATA | No | Yes |
| `0x348864` | emu_glEnd | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_glEndInternal | — | WRITE | Yes | Yes |
