# Function: `RQ_Command_rqTextureMip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365ad4` |
| **Signature** | `void RQ_Command_rqTextureMip(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x365ad4` .. `0x365d87` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:455
DWARF DIE: b74c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365ad4
 * Signature: void RQ_Command_rqTextureMip(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexImage2D @ 0x31d010 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ATCConvertFromDXT1 @ 0x329620 | (global)
 * CALLEE: ATCConvertFromDXT1A @ 0x329ca0 | (global)
 * CALLEE: ATCConvertFromDXT3 @ 0x3199c0 | (global)
 * CALLEE: ATCConvertFromDXT5 @ 0x31dea0 | (global)
 * CALLEE: wrapped_glCompressedTexImage2D @ 0x323570 | (global)
 * CALLEE: glCompressedTexImage2D @ 0x330820 | <EXTERNAL>
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* RQES2Texture.cpp:455
   DWARF DIE: b74c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTextureMip(char **qData)

{
  uint level;
  GLuint GVar1;
  uint uVar2;
  uint uVar3;
  uint height;
  long lVar4;
  GLenum internalformat;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  char *imgData;
  uint uVar8;
  long lVar9;
  
                    /* Unresolved local var: ES2Texture * tex@[???]
                       Unresolved local var: uint level@[???]
                       Unresolved local var: uint size@[???]
                       Unresolved local var: uint dataSize@[???]
                       Unresolved local var: void * imgData@[???]
                       Unresolved local var: uint physX@[???]
                       Unresolved local var: ES2TexFormatInfo info@[???]
                       Unresolved local var: uint physY@[???]
                       Unresolved local var: void * queueData@[???] */
                    /* Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  plVar5 = (long *)*qData;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  lVar9 = *plVar5;
  *qData = (char *)(plVar5 + 1);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  level = *(uint *)(plVar5 + 1);
  *qData = (char *)((long)plVar5 + 0xc);
  uVar8 = *(uint *)((long)plVar5 + 0xc);
  *qData = (char *)(plVar5 + 2);
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  lVar4 = plVar5[2];
  *qData = (char *)((long)plVar5 + 0x14);
  pcVar6 = (char *)((ulong)((long)plVar5 + 0x1b) & 0xfffffffffffffff8);
  if ((int)lVar4 == 0) {
                    /* Begin: inline void * RQ_PopFromQueueAligned<const_void_*>(char * * data)
                       Unresolved local var: void * ret@[???] */
    *qData = pcVar6;
    imgData = *(char **)pcVar6;
    uVar7 = 8;
  }
  else {
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size) */
    uVar3 = uVar8;
    if ((uVar8 & 7) != 0) {
      uVar3 = uVar8 + 7 & 0xfffffff8;
    }
    uVar7 = (ulong)uVar3;
    imgData = pcVar6;
  }
  *qData = pcVar6 + uVar7;
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  GVar1 = *(GLuint *)(lVar9 + 0x30);
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar1);
  uVar2 = *(uint *)(lVar9 + 0x14);
  uVar3 = *(uint *)(lVar9 + 8) >> (ulong)(level & 0x1f);
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  internalformat = formatTable[uVar2].type;
  height = *(uint *)(lVar9 + 0xc) >> (ulong)(level & 0x1f);
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
  if (height < 2) {
    height = 1;
  }
  ES2Texture::boundTextures[5] = GVar1;
  if ((formatTable[uVar2].isCompressed & 1U) == 0) {
    glTexImage2D(0xde1,level,formatTable[uVar2].format,uVar3,height,0,formatTable[uVar2].format,
                 internalformat,imgData);
  }
  else {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    pcVar6 = imgData;
    if (RQCaps[4] != false) {
      switch(uVar2) {
      case 7:
        ATCConvertFromDXT1(uVar3,height,imgData);
        internalformat = 0x8c92;
        break;
      case 8:
        pcVar6 = ATCConvertFromDXT1A(uVar3,height,imgData);
        uVar8 = uVar8 << 1;
        internalformat = 0x8c93;
        break;
      case 9:
        ATCConvertFromDXT3(uVar3,height,imgData);
        internalformat = 0x8c93;
        break;
      case 10:
        ATCConvertFromDXT5(uVar3,height,imgData);
        internalformat = 0x87ee;
      }
    }
    if ((RQCaps[4] == false && RQCaps[3] == false) && (*(int *)(lVar9 + 0x14) - 7U < 4)) {
      wrapped_glCompressedTexImage2D(0xde1,level,internalformat,uVar3,height,uVar8,pcVar6);
    }
    else {
      if (internalformat == 0x8c02) {
                    /* Begin: lexical_block_14
                       Unresolved local var: int newSize@[???]
                       Begin: inline int RQMax<int>(int a, int b) */
        uVar8 = uVar3;
        if ((int)uVar3 < 9) {
          uVar8 = 8;
        }
                    /* Begin: inline int RQMax<int>(int a, int b) */
        uVar2 = height;
        if ((int)height < 9) {
          uVar2 = 8;
        }
        uVar8 = uVar8 * uVar2 * 4 + 7 >> 3;
      }
      glCompressedTexImage2D(0xde1,level,internalformat,uVar3,height,0,uVar8,pcVar6);
    }
    if (imgData != pcVar6) {
      free(pcVar6);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365af0` | **LOAD** | `(unique, 0x100001d6, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x365af0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 2 | `0x365af8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x365afc` | **INT_ADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0xc, 8)` | Integer addition |
| 4 | `0x365afc` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x365afc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 6 | `0x365b00` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x1b, 8)` | Integer addition |
| 7 | `0x365b00` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x365b00` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x365b00` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 10 | `0x365b04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8)` | Store value to memory address |
| 11 | `0x365b04` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x365b04` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x365b04` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x365b04` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x365b04` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x365b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x365b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 18 | `0x365b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x365b0c` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x365b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 21 | `0x365b10` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x365b10` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x365b10` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x365b10` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x365b14` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0xc, 8)` | Integer addition |
| 26 | `0x365b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x365b14` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x365b14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 29 | `0x365b18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 8)` | Store value to memory address |
| 30 | `0x365b18` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x365b18` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x365b18` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x365b18` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x365b18` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x365b1c` | **LOAD** | `(unique, 0x10000162, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x365b1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x365b1c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000162, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x365b20` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x14, 8)` | Integer addition |
| 39 | `0x365b20` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 40 | `0x365b20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 41 | `0x365b24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x365b24` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x365b24` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x365b24` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x365b24` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x365b28` | **INT_AND** | `(unique, 0x10000236, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 47 | `0x365b28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 48 | `0x365b2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x365b2c` | **CBRANCH** | `` | `(ram, 0x365b48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x365b30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 51 | `0x365b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 52 | `0x365b38` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 53 | `0x365b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x365b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x365b3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x365b3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x365b3c` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x365b3c` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 59 | `0x365b44` | **BRANCH** | `` | `(ram, 0x365b54, 1)` | Unconditional jump to target address |
| 60 | `0x365b44` | **COPY** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 61 | `0x365b48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 62 | `0x365b48` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x365b48` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x365b48` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x365b48` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x365b4c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 67 | `0x365b4c` | **CAST** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 68 | `0x365b50` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 69 | `0x365b54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x365b54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x365b54` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000017a, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x365b54` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x365b54` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x365b54` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x365b54` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x365b58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 77 | `0x365b58` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x365b58` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x365b58` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x365b58` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x365b64` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Integer addition |
| 82 | `0x365b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x365b64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 84 | `0x365b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 85 | `0x365b70` | **CBRANCH** | `` | `(ram, 0x365b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x365b78` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 87 | `0x365b78` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x365b78` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x365b78` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x365b78` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x365b80` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 92 | `0x365b84` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x365b84` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x365b84` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x365b84` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x365b8c` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 97 | `0x365b8c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x365b8c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x365b8c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x365b8c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x365ba0` | **INT_ADD** | `(unique, 0x1000024e, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 102 | `0x365ba0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 103 | `0x365ba0` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8)` | Integer addition |
| 104 | `0x365ba0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 105 | `0x365ba0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 106 | `0x365ba0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 107 | `0x365ba4` | **INT_ADD** | `(unique, 0x1000025e, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 108 | `0x365ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x365ba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x365ba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x365ba4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x365ba4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 113 | `0x365bac` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 114 | `0x365bac` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x365bac` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x47c00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 116 | `0x365bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x365bb8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x95235c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x365bb8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x365bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x365bbc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x50400, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 121 | `0x365bbc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x365bbc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x365bbc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50400, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x365bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x365bc0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x95235c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x365bc0` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x365bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x365bc4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 129 | `0x365bc4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x365bc4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 131 | `0x365bcc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x50400, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 132 | `0x365bcc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x365bcc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x365bcc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50400, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x365bd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x365bd0` | **CBRANCH** | `` | `(ram, 0x365c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x365bd0` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x365bd0` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x365bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x365bd4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x95235c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x365bd4` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x365bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x365bf8` | **CALL** | `` | `(ram, 0x31d010, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (unique,...` | Direct function call |
| 144 | `0x365bf8` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x365bf8` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100001d2, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x365bf8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x365bf8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x365c24` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 149 | `0x365c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x365c24` | **INDIRECT** | `(ram, 0x952338, 4)` | `(unique, 0x10000155, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x365c24` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 152 | `0x365c24` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x10000159, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x365c24` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 154 | `0x365c24` | **INDIRECT** | `(ram, 0x996133, 1)` | `(unique, 0x1000015d, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x365c24` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 156 | `0x365c24` | **INDIRECT** | `(ram, 0x996134, 1)` | `(unique, 0x1000015e, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x365c24` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 158 | `0x365c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x365c34` | **CBRANCH** | `` | `(ram, 0x365cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x365c34` | **COPY** | `(unique, 0x1000018a, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 161 | `0x365c54` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 162 | `0x365c64` | **CALL** | `` | `(ram, 0x329620, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (regi...` | Direct function call |
| 163 | `0x365c64` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x365c64` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100001d2, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x365c64` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x365c64` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x365c68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c92, 4)` | Direct copy/assignment of a value |
| 168 | `0x365c6c` | **BRANCH** | `` | `(ram, 0x365cbc, 1)` | Unconditional jump to target address |
| 169 | `0x365c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ca0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (regi...` | Direct function call |
| 170 | `0x365c7c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x365c7c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100001d2, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x365c7c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x365c7c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x365c84` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 175 | `0x365c88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c93, 4)` | Direct copy/assignment of a value |
| 176 | `0x365c8c` | **BRANCH** | `` | `(ram, 0x365cc0, 1)` | Unconditional jump to target address |
| 177 | `0x365c8c` | **COPY** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x365c8c` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 179 | `0x365c9c` | **CALL** | `` | `(ram, 0x3199c0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (regi...` | Direct function call |
| 180 | `0x365c9c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x365c9c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100001d2, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x365c9c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x365c9c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x365ca0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8c93, 4)` | Direct copy/assignment of a value |
| 185 | `0x365ca4` | **BRANCH** | `` | `(ram, 0x365cbc, 1)` | Unconditional jump to target address |
| 186 | `0x365cb4` | **CALL** | `` | `(ram, 0x31dea0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (regi...` | Direct function call |
| 187 | `0x365cb4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x365cb4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100001d2, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x365cb4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x365cb4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x365cb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x87ee, 4)` | Direct copy/assignment of a value |
| 192 | `0x365cc0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x1000018a...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x365cc0` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x365cc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x365cc0` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x365cc0` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001d2, 4), (unique, 0x100001d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x365cc0` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x365cc0` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x365cd0` | **BOOL_AND** | `(unique, 0x31300, 1)` | `(unique, 0x100000b0, 1), (unique, 0x100000b1, 1)` | Boolean AND |
| 200 | `0x365cd0` | **CBRANCH** | `` | `(ram, 0x365d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x365cd0` | **INT_EQUAL** | `(unique, 0x100000b0, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x365cd0` | **INT_EQUAL** | `(unique, 0x100000b1, 1)` | `(ram, 0x996133, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 203 | `0x365cd4` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 204 | `0x365cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x365cd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 206 | `0x365cd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 207 | `0x365ce0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 208 | `0x365ce0` | **CBRANCH** | `` | `(ram, 0x365d10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x365d00` | **CALL** | `` | `(ram, 0x323570, 8), (const, 0xde1, 4), (unique, 0x48f00, 4), (registe...` | Direct function call |
| 210 | `0x365d00` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x365d00` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x365d00` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x365d00` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x365d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8c02, 4)` | Integer equality comparison (==) |
| 215 | `0x365d18` | **CBRANCH** | `` | `(ram, 0x365d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x365d24` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000026e, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 217 | `0x365d24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x365d24` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 219 | `0x365d24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x365d24` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 221 | `0x365d24` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 222 | `0x365d2c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000272, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 223 | `0x365d2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x365d2c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 225 | `0x365d2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016a, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x365d2c` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 227 | `0x365d2c` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 228 | `0x365d30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 229 | `0x365d34` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x365d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x7, 4)` | Integer addition |
| 231 | `0x365d3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x365d40` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000086, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x365d60` | **CALL** | `` | `(ram, 0x330820, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (registe...` | Direct function call |
| 234 | `0x365d60` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x365d60` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x365d60` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x365d60` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x365d64` | **INT_NOTEQUAL** | `(unique, 0x10000154, 1)` | `(register, 0x4098, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x365d68` | **CBRANCH** | `` | `(ram, 0x365c08, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| 240 | `0x365d68` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x365d68` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x365d68` | **MULTIEQUAL** | `(unique, 0x1000015d, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x365d68` | **MULTIEQUAL** | `(unique, 0x1000015e, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x365d6c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x365d6c` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x365d6c` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (unique, 0x1000015d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x365d6c` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (unique, 0x1000015e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x365d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x365d84` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 250 | `0x365d84` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 251 | `0x365d84` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 252 | `0x365d84` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| internalformat | (unique, 0x48f00, 4) | ? | — | 205 | 1394 | 1189 |
| internalformat | (register, 0x4040, 4) | ? | — | 423 | 1394 | 971 |
| internalformat | (register, 0x4040, 4) | ? | — | 1394 | 1395 | 1 |
| internalformat | (register, 0x4040, 4) | ? | — | 1394 | 1398 | 4 |
| internalformat | (register, 0x4040, 4) | ? | — | 1394 | 1397 | 3 |
| internalformat | (register, 0x4040, 4) | ? | — | 1394 | 1396 | 2 |
| lVar4 | (unique, 0x10000162, 8) | ? | — | 78 | 1537 | 1459 |
| pcVar6 | (unique, 0x10000182, 8) | ? | — | 1165 | 1546 | 381 |
| pcVar6 | (unique, 0x1000018a, 8) | ? | — | 1165 | 1547 | 382 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 540 | 1546 | 1006 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 117 | 1574 | 1457 |
| pcVar6 | (register, 0x40c0, 8) | ? | — | 297 | 1165 | 868 |
| plVar5 | (register, 0x4040, 8) | ? | — | 57 | 1571 | 1514 |
| imgData | (unique, 0x1000017a, 8) | ? | — | 1123 | 1545 | 422 |
| imgData | (register, 0x4098, 8) | ? | — | 247 | 1547 | 1300 |
| imgData | (register, 0x4098, 8) | ? | — | 521 | 1123 | 602 |
| uVar7 | (register, 0x4048, 8) | ? | — | 117 | 1066 | 949 |
| uVar7 | (register, 0x4048, 8) | ? | — | 111 | 1066 | 955 |
| uVar7 | (register, 0x4048, 8) | ? | — | 522 | 1066 | 544 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 57 | 397 | 340 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 483 | 668 | 185 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 464 | 668 | 204 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 73 | 1543 | 1470 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 542 | 1201 | 659 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 494 | 1179 | 685 |
| uVar8 | (unique, 0x10000086, 4) | ? | — | 423 | 1201 | 778 |
| uVar8 | (unique, 0x1000016e, 4) | ? | — | 668 | 1542 | 874 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 506 | 1179 | 673 |
| level | (unique, 0x48f00, 4) | ? | — | 68 | 506 | 438 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 483 | 666 | 183 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 481 | 666 | 185 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 168 | 1540 | 1372 |
| uVar2 | (unique, 0x1000016a, 4) | ? | — | 666 | 1541 | 875 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 127 | 1560 | 1433 |
| height | (unique, 0x3c500, 4) | ? | — | 247 | 1581 | 1334 |
| height | (unique, 0x3c500, 4) | ? | — | 226 | 673 | 447 |
| height | (unique, 0x50400, 4) | ? | — | 209 | 673 | 464 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 111 | 671 | 560 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 247 | 1580 | 1333 |
| uVar3 | (unique, 0x3c500, 4) | ? | — | 202 | 674 | 472 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 174 | 674 | 500 |
| uVar3 | (unique, 0x10000172, 4) | ? | — | 671 | 1543 | 872 |
| uVar3 | (unique, 0x10000176, 4) | ? | — | 671 | 1544 | 873 |
| qData | (register, 0x4000, 8) | ? | — | 39 | 519 | 480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| internalformat | (register, 0x4040, 4) | 0x365cc0 | INT_EQUAL@0x365d14, CALL@0x365d60, CALL@0x365d00 |
| pcVar6 | (register, 0x40c0, 8) | 0x365cc0 | CALL@0x365d60, CALL@0x365d00, INT_NOTEQUAL@0x365d64, CALL@0x365c24 |
| imgData | (register, 0x4098, 8) | 0x365b54 | COPY@0x365c34, CALL@0x365cb4, CALL@0x365c9c, CALL@0x365c7c, CALL@0x365c64, INT_NOTEQUAL... |
| uVar7 | (register, 0x4048, 8) | 0x365b54 | PTRADD@0x365b54 |
| uVar8 | (unique, 0x3b200, 4) | 0x365d24 | INT_MULT@0x365d30 |
| uVar8 | (unique, 0x10000086, 4) | 0x365cc0 | MULTIEQUAL@0x365d40, CALL@0x365d00 |
| uVar8 | (register, 0x40a8, 4) | 0x365d40 | CALL@0x365d60 |
| uVar2 | (unique, 0x3b200, 4) | 0x365d2c | INT_MULT@0x365d30 |
| height | (unique, 0x3c500, 4) | 0x365bcc | CALL@0x365cb4, CALL@0x365c9c, CALL@0x365c7c, CALL@0x365c64, CAST@0x365d2c, COPY@0x365d2... |
| uVar3 | (unique, 0x3b200, 4) | 0x365b3c | INT_ZEXT@0x365b3c |
| uVar3 | (unique, 0x3c500, 4) | 0x365bbc | CALL@0x365cb4, CALL@0x365c9c, CALL@0x365c7c, CALL@0x365c64, CAST@0x365d24, COPY@0x365d2... |

### SSA Def-Use Graph

Nodes: 44 | Edges: 160

## Decompiler AST

Nodes: 539 | Edges: 538

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365ad4 | — |
| block_1 | BlockNode | B1 | 0x365b48 | — |
| block_2 | BlockNode | B2 | 0x365b30 | — |
| block_3 | BlockNode | B3 | 0x365b3c | — |
| block_4 | BlockNode | B4 | 0x365b3c | — |
| block_5 | BlockNode | B5 | 0x365b54 | — |
| block_6 | BlockNode | B6 | 0x365b74 | — |
| block_7 | BlockNode | B7 | 0x365b84 | — |
| block_8 | BlockNode | B8 | 0x365bbc | — |
| block_9 | BlockNode | B9 | 0x365bbc | — |
| block_10 | BlockNode | B10 | 0x365bcc | — |
| block_11 | BlockNode | B11 | 0x365bcc | — |
| block_12 | BlockNode | B12 | 0x365c28 | — |
| block_13 | BlockNode | B13 | 0x365c38 | — |
| block_14 | BlockNode | B14 | 0x365ca8 | — |
| block_15 | BlockNode | B15 | 0x365c90 | — |
| block_16 | BlockNode | B16 | 0x365c70 | — |
| block_17 | BlockNode | B17 | 0x365c58 | — |
| block_18 | BlockNode | B18 | 0x365cc0 | — |
| block_19 | BlockNode | B19 | 0x365cd4 | — |
| block_20 | BlockNode | B20 | 0x365d10 | — |
| block_21 | BlockNode | B21 | 0x365d1c | — |
| block_22 | BlockNode | B22 | 0x365d24 | — |
| block_23 | BlockNode | B23 | 0x365d24 | — |
| block_24 | BlockNode | B24 | 0x365d2c | — |
| block_25 | BlockNode | B25 | 0x365d2c | — |
| block_26 | BlockNode | B26 | 0x365d40 | — |
| block_27 | BlockNode | B27 | 0x365ce4 | — |
| block_28 | BlockNode | B28 | 0x365d68 | — |
| block_29 | BlockNode | B29 | 0x365c08 | — |
| block_30 | BlockNode | B30 | 0x365bd4 | — |
| block_31 | BlockNode | B31 | 0x365d6c | — |
| stmt_0 | StmtNode | load | 0x365af0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d6, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365af0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365af8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x365afc | 3 |
| expr_7 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365afc | 4 |
| expr_9 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x365afc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x365b00 | 6 |
| expr_13 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x1b, 8) | — | — |
| stmt_14 | StmtNode | load | 0x365b00 | 7 |
| expr_15 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365b00 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x365b00 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_20 | StmtNode | store | 0x365b04 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x365b04 | 11 |
| expr_23 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x365b04 | 12 |
| expr_25 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x365b04 | 13 |
| expr_27 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x365b04 | 14 |
| expr_29 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x365b04 | 15 |
| expr_31 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x365b08 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x365b0c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x365b0c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365b0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x365b10 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365b10 | 21 |
| expr_43 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x365b10 | 22 |
| expr_45 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x365b10 | 23 |
| expr_47 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x365b10 | 24 |
| expr_49 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x365b14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | load | 0x365b14 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x365b14 | 27 |
| expr_55 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x365b14 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8) | — | — |
| stmt_58 | StmtNode | store | 0x365b18 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x365b18 | 30 |
| expr_61 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x365b18 | 31 |
| expr_63 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x365b18 | 32 |
| expr_65 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x365b18 | 33 |
| expr_67 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x365b18 | 34 |
| expr_69 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x365b1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000162, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x365b1c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x365b1c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x365b20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x365b20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000226, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x365b20 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_82 | StmtNode | store | 0x365b24 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x365b24 | 42 |
| expr_85 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x365b24 | 43 |
| expr_87 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x365b24 | 44 |
| expr_89 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x365b24 | 45 |
| expr_91 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x365b28 | 46 |
| expr_93 | ExprNode | (unique, 0x10000236, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x365b28 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000236, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x365b2c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x365b2c | 49 |
| expr_99 | ExprNode | None (ram, 0x365b48, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x365b30 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x365b34 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365b38 | 52 |
| expr_105 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x365b38 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x365b3c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x365b3c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x365b3c | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000172, 4), (unique, 0x10000176, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x365b3c | 57 |
| expr_115 | ExprNode | (unique, 0x10000172, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x365b3c | 58 |
| expr_117 | ExprNode | (unique, 0x10000176, 4) (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x365b44 | 59 |
| expr_119 | ExprNode | None (ram, 0x365b54, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x365b44 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | store | 0x365b48 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x365b48 | 62 |
| expr_125 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x207, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x365b48 | 63 |
| expr_127 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x207, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x365b48 | 64 |
| expr_129 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x207, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x365b48 | 65 |
| expr_131 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x207, 4) | — | — |
| stmt_132 | StmtNode | load | 0x365b4c | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x365b4c | 67 |
| expr_135 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x365b50 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x365b54 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x365b54 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x365b54 | 71 |
| expr_143 | ExprNode | (register, 0x4098, 8) (unique, 0x1000017a, 8), (register, 0x4098, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x365b54 | 72 |
| expr_145 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x365b54 | 73 |
| expr_147 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x365b54 | 74 |
| expr_149 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x365b54 | 75 |
| expr_151 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_152 | StmtNode | store | 0x365b58 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x365b58 | 77 |
| expr_155 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x7a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x365b58 | 78 |
| expr_157 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x7a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x365b58 | 79 |
| expr_159 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x7a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x365b58 | 80 |
| expr_161 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x7a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x365b64 | 81 |
| expr_163 | ExprNode | (unique, 0x10000246, 8) (register, 0x40c8, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | load | 0x365b64 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x365b64 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x365b6c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x365b70 | 85 |
| expr_171 | ExprNode | None (ram, 0x365b84, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x365b78 | 86 |
| expr_173 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x365b78 | 87 |
| expr_175 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x91, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x365b78 | 88 |
| expr_177 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x91, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x365b78 | 89 |
| expr_179 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x91, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x365b78 | 90 |
| expr_181 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x365b80 | 91 |
| expr_183 | ExprNode | (ram, 0x952338, 4) (const, 0x5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x365b84 | 92 |
| expr_185 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x365b84 | 93 |
| expr_187 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x365b84 | 94 |
| expr_189 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x365b84 | 95 |
| expr_191 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_192 | StmtNode | call | 0x365b8c | 96 |
| expr_193 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x365b8c | 97 |
| expr_195 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x365b8c | 98 |
| expr_197 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x365b8c | 99 |
| expr_199 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x365b8c | 100 |
| expr_201 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x365ba0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000024e, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x365ba0 | 102 |
| expr_205 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x365ba0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000256, 8) (register, 0x40c8, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | load | 0x365ba0 | 104 |
| expr_209 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x365ba0 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x365ba0 | 106 |
| expr_213 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x365ba4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | load | 0x365ba4 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x365ba4 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x365ba4 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x365ba4 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x365ba4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x365bac | 113 |
| expr_227 | ExprNode | (unique, 0x50000, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x365bac | 114 |
| expr_229 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x365bac | 115 |
| expr_231 | ExprNode | (unique, 0x50400, 4) (unique, 0x47c00, 4), (unique, 0x50200, 8) | — | — |
| stmt_232 | StmtNode | load | 0x365bb8 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x365bb8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x95235c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x365bb8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x365bb8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x365bbc | 120 |
| expr_241 | ExprNode | (unique, 0x3600, 1) (unique, 0x50400, 4), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x365bbc | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x365bbc | 122 |
| expr_245 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x365bbc | 123 |
| expr_247 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50400, 4), (unique, 0x3c500, 4) | — | — |
| stmt_248 | StmtNode | load | 0x365bc0 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x365bc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x95235c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x365bc0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000dc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x365bc0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x365bc4 | 128 |
| expr_257 | ExprNode | (unique, 0x50000, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x365bc4 | 129 |
| expr_259 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x365bc4 | 130 |
| expr_261 | ExprNode | (unique, 0x50400, 4) (unique, 0x48000, 4), (unique, 0x50200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x365bcc | 131 |
| expr_263 | ExprNode | (unique, 0x3600, 1) (unique, 0x50400, 4), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x365bcc | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x365bcc | 133 |
| expr_267 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x365bcc | 134 |
| expr_269 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50400, 4), (unique, 0x3c500, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x365bd0 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x365bd0 | 136 |
| expr_273 | ExprNode | None (ram, 0x365c28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x365bd0 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x365bd0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x365bd4 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x365bd4 | 140 |
| expr_281 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x95235c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x365bd4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x365bd4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x365bf8 | 143 |
| expr_287 | ExprNode | None (ram, 0x31d010, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x365bf8 | 144 |
| expr_289 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x365bf8 | 145 |
| expr_291 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001d2, 4), (const, 0xf7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x365bf8 | 146 |
| expr_293 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x365bf8 | 147 |
| expr_295 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xf7, 4) | — | — |
| stmt_296 | StmtNode | call | 0x365c24 | 148 |
| expr_297 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40c0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x365c24 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x365c24 | 150 |
| expr_301 | ExprNode | (ram, 0x952338, 4) (unique, 0x10000155, 4), (const, 0x129, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x365c24 | 151 |
| expr_303 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x365c24 | 152 |
| expr_305 | ExprNode | (ram, 0x952350, 4) (unique, 0x10000159, 4), (const, 0x129, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x365c24 | 153 |
| expr_307 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x365c24 | 154 |
| expr_309 | ExprNode | (ram, 0x996133, 1) (unique, 0x1000015d, 1), (const, 0x129, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x365c24 | 155 |
| expr_311 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x365c24 | 156 |
| expr_313 | ExprNode | (ram, 0x996134, 1) (unique, 0x1000015e, 1), (const, 0x129, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x365c24 | 157 |
| expr_315 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x365c34 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (ram, 0x996134, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x365c34 | 159 |
| expr_319 | ExprNode | None (ram, 0x365cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x365c34 | 160 |
| expr_321 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4098, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x365c54 | 161 |
| expr_323 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | call | 0x365c64 | 162 |
| expr_325 | ExprNode | None (ram, 0x329620, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (registe... | — | — |
| stmt_326 | StmtNode | assignment | 0x365c64 | 163 |
| expr_327 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x226, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x365c64 | 164 |
| expr_329 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001d2, 4), (const, 0x226, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x365c64 | 165 |
| expr_331 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x226, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x365c64 | 166 |
| expr_333 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x226, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x365c68 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (const, 0x8c92, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x365c6c | 168 |
| expr_337 | ExprNode | None (ram, 0x365cbc, 1) | — | — |
| stmt_338 | StmtNode | call | 0x365c7c | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x329ca0, 8), (unique, 0x3c500, 4), (unique, 0x3c... | — | — |
| stmt_340 | StmtNode | assignment | 0x365c7c | 170 |
| expr_341 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x21c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x365c7c | 171 |
| expr_343 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001d2, 4), (const, 0x21c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x365c7c | 172 |
| expr_345 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x21c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x365c7c | 173 |
| expr_347 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x21c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x365c84 | 174 |
| expr_349 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x365c88 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (const, 0x8c93, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x365c8c | 176 |
| expr_353 | ExprNode | None (ram, 0x365cc0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x365c8c | 177 |
| expr_355 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x365c8c | 178 |
| expr_357 | ExprNode | (unique, 0x100001c6, 4) (ram, 0x952350, 4) | — | — |
| stmt_358 | StmtNode | call | 0x365c9c | 179 |
| expr_359 | ExprNode | None (ram, 0x3199c0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (registe... | — | — |
| stmt_360 | StmtNode | assignment | 0x365c9c | 180 |
| expr_361 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x215, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x365c9c | 181 |
| expr_363 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001d2, 4), (const, 0x215, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x365c9c | 182 |
| expr_365 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x215, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x365c9c | 183 |
| expr_367 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x215, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x365ca0 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (const, 0x8c93, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x365ca4 | 185 |
| expr_371 | ExprNode | None (ram, 0x365cbc, 1) | — | — |
| stmt_372 | StmtNode | call | 0x365cb4 | 186 |
| expr_373 | ExprNode | None (ram, 0x31dea0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (registe... | — | — |
| stmt_374 | StmtNode | assignment | 0x365cb4 | 187 |
| expr_375 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x20f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x365cb4 | 188 |
| expr_377 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001d2, 4), (const, 0x20f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x365cb4 | 189 |
| expr_379 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x20f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x365cb4 | 190 |
| expr_381 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x20f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x365cb8 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (const, 0x87ee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x365cc0 | 192 |
| expr_385 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000182, 8), (unique, 0x1000018a, 8), (uniq... | — | — |
| stmt_386 | StmtNode | assignment | 0x365cc0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000086, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_388 | StmtNode | assignment | 0x365cc0 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x365cc0 | 195 |
| expr_391 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x365cc0 | 196 |
| expr_393 | ExprNode | (ram, 0x952350, 4) (unique, 0x100001c6, 4), (unique, 0x100001d2, 4), (unique,... | — | — |
| stmt_394 | StmtNode | assignment | 0x365cc0 | 197 |
| expr_395 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)... | — | — |
| stmt_396 | StmtNode | assignment | 0x365cc0 | 198 |
| expr_397 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)... | — | — |
| stmt_398 | StmtNode | assignment | 0x365cd0 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x365cd0 | 200 |
| expr_401 | ExprNode | None (ram, 0x365d10, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x365cd0 | 201 |
| expr_403 | ExprNode | (unique, 0x100000b0, 1) (ram, 0x996134, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x365cd0 | 202 |
| expr_405 | ExprNode | (unique, 0x100000b1, 1) (ram, 0x996133, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x365cd4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000266, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_408 | StmtNode | load | 0x365cd4 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x365cd4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x365cd8 | 206 |
| expr_413 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x365ce0 | 207 |
| expr_415 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x365ce0 | 208 |
| expr_417 | ExprNode | None (ram, 0x365d10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_418 | StmtNode | call | 0x365d00 | 209 |
| expr_419 | ExprNode | None (ram, 0x323570, 8), (const, 0xde1, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_420 | StmtNode | assignment | 0x365d00 | 210 |
| expr_421 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x1a7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x365d00 | 211 |
| expr_423 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x1a7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x365d00 | 212 |
| expr_425 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x1a7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x365d00 | 213 |
| expr_427 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x1a7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x365d14 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x8c02, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x365d18 | 215 |
| expr_431 | ExprNode | None (ram, 0x365d40, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x365d24 | 216 |
| expr_433 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000026e, 4), (const, 0x9, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x365d24 | 217 |
| expr_435 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x365d24 | 218 |
| expr_437 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x365d24 | 219 |
| expr_439 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x365d24 | 220 |
| expr_441 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x365d24 | 221 |
| expr_443 | ExprNode | (unique, 0x1000026e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x365d2c | 222 |
| expr_445 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000272, 4), (const, 0x9, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x365d2c | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x365d2c | 224 |
| expr_449 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x365d2c | 225 |
| expr_451 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x365d2c | 226 |
| expr_453 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x365d2c | 227 |
| expr_455 | ExprNode | (unique, 0x10000272, 4) (unique, 0x3c500, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x365d30 | 228 |
| expr_457 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x365d34 | 229 |
| expr_459 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x365d38 | 230 |
| expr_461 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x365d3c | 231 |
| expr_463 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x365d40 | 232 |
| expr_465 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000086, 4), (unique, 0x50c00, 4) | — | — |
| stmt_466 | StmtNode | call | 0x365d60 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365af0 | (unique, 0x100001d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x365af0 | (register, 0x4040, 8) = cast((unique, 0x100001d6, 8)) | (register, 0x4040, 8) | (unique, 0x100001d6, 8) | inferred |
| 2 | 0x365af8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x365afc | (unique, 0x100001e6, 8) = (unique, 0x100001de, 8) + (const, 0xc, 8) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0xc, 8) | exact |
| 4 | 0x365afc | (unique, 0x100001de, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x365afc | (unique, 0x23700, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e6, 8) | inferred |
| 6 | 0x365b00 | (unique, 0x100001f6, 8) = (unique, 0x100001ee, 8) + (const, 0x1b, 8) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x1b, 8) | exact |
| 7 | 0x365b00 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x365b00 | (unique, 0x100001ee, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ee, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x365b00 | (register, 0x4048, 8) = cast((unique, 0x100001f6, 8)) | (register, 0x4048, 8) | (unique, 0x100001f6, 8) | inferred |
| 10 | 0x365b04 | *((register, 0x4000, 8)) = (unique, 0x100001fe, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fe, 8) | exact |
| 11 | 0x365b04 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x3b, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x365b04 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x3b, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x365b04 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x3b, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x3b, 4) | inferred |
| 14 | 0x365b04 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x3b, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x3b, 4) | inferred |
| 15 | 0x365b04 | (unique, 0x100001fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x365b08 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x365b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 18 | 0x365b0c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x365b0c | (unique, 0x10000206, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000206, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x365b10 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 21 | 0x365b10 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x47, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x47, 4) | inferred |
| 22 | 0x365b10 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x47, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x47, 4) | inferred |
| 23 | 0x365b10 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x47, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x47, 4) | inferred |
| 24 | 0x365b10 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x47, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x47, 4) | inferred |
| 25 | 0x365b14 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (const, 0xc, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0xc, 8) | exact |
| 26 | 0x365b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x365b14 | (unique, 0x1000020e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x365b14 | (unique, 0xc000, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8) | inferred |
| 29 | 0x365b18 | *((register, 0x4000, 8)) = (unique, 0x1000021e, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 8) | exact |
| 30 | 0x365b18 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x4c, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x4c, 4) | inferred |
| 31 | 0x365b18 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x4c, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x4c, 4) | inferred |
| 32 | 0x365b18 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x4c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x4c, 4) | inferred |
| 33 | 0x365b18 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x4c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x4c, 4) | inferred |
| 34 | 0x365b18 | (unique, 0x1000021e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021e, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x365b1c | (unique, 0x10000162, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x365b1c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x365b1c | (unique, 0x48f00, 4) = subpiece((unique, 0x10000162, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000162, 8), (const, 0x0, 4) | inferred |
| 38 | 0x365b20 | (unique, 0x1000022e, 8) = (unique, 0x10000226, 8) + (const, 0x14, 8) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x14, 8) | exact |
| 39 | 0x365b20 | (unique, 0x10000226, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000226, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x365b20 | (unique, 0x23700, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8) | inferred |
| 41 | 0x365b24 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x365b24 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x58, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x58, 4) | inferred |
| 43 | 0x365b24 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x58, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x58, 4) | inferred |
| 44 | 0x365b24 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x58, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x58, 4) | inferred |
| 45 | 0x365b24 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x58, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x58, 4) | inferred |
| 46 | 0x365b28 | (unique, 0x10000236, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000236, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 47 | 0x365b28 | (register, 0x4040, 8) = cast((unique, 0x10000236, 8)) | (register, 0x4040, 8) | (unique, 0x10000236, 8) | inferred |
| 48 | 0x365b2c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x365b2c | if ((unique, 0x31500, 1)) goto (ram, 0x365b48, 1) |  | (ram, 0x365b48, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x365b30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 51 | 0x365b34 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 52 | 0x365b38 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 53 | 0x365b38 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x365b3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x365b3c | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 56 | 0x365b3c | (unique, 0x3b200, 4) = phi((unique, 0x10000172, 4), (unique, 0x10000176, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000172, 4), (unique, 0x10000176, 4) | inferred |
| 57 | 0x365b3c | (unique, 0x10000172, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000172, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x365b3c | (unique, 0x10000176, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000176, 4) | (unique, 0x24300, 4) | inferred |
| 59 | 0x365b44 | branch((ram, 0x365b54, 1)) |  | (ram, 0x365b54, 1) | inferred |
| 60 | 0x365b44 | (unique, 0x1000017a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8) | inferred |
| 61 | 0x365b48 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 62 | 0x365b48 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x207, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x207, 4) | inferred |
| 63 | 0x365b48 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x207, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x207, 4) | inferred |
| 64 | 0x365b48 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x207, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x207, 4) | inferred |
| 65 | 0x365b48 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x207, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x207, 4) | inferred |
| 66 | 0x365b4c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 67 | 0x365b4c | (unique, 0x1000023e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x365b50 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 69 | 0x365b54 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 70 | 0x365b54 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x365b54 | (register, 0x4098, 8) = phi((unique, 0x1000017a, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x1000017a, 8), (register, 0x4098, 8) | inferred |
| 72 | 0x365b54 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 73 | 0x365b54 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 74 | 0x365b54 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 75 | 0x365b54 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 76 | 0x365b58 | *((register, 0x4000, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | exact |
| 77 | 0x365b58 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x7a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x7a, 4) | inferred |
| 78 | 0x365b58 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x7a, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x7a, 4) | inferred |
| 79 | 0x365b58 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x7a, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x7a, 4) | inferred |
| 80 | 0x365b58 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x7a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x7a, 4) | inferred |
| 81 | 0x365b64 | (unique, 0x10000246, 8) = (register, 0x40c8, 8) + (const, 0x30, 8) | (unique, 0x10000246, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | exact |
| 82 | 0x365b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x365b64 | (unique, 0xc000, 8) = cast((unique, 0x10000246, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8) | inferred |
| 84 | 0x365b6c | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 85 | 0x365b70 | if ((register, 0x108, 1)) goto (ram, 0x365b84, 1) |  | (ram, 0x365b84, 1), (register, 0x108, 1) | inferred |
| 86 | 0x365b78 | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 87 | 0x365b78 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x91, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x91, 4) | inferred |
| 88 | 0x365b78 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x91, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x91, 4) | inferred |
| 89 | 0x365b78 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x91, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x91, 4) | inferred |
| 90 | 0x365b78 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x91, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x91, 4) | inferred |
| 91 | 0x365b80 | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 92 | 0x365b84 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 93 | 0x365b84 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 94 | 0x365b84 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 95 | 0x365b84 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 96 | 0x365b8c | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x48f00, 4) | inferred |
| 97 | 0x365b8c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x98, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x98, 4) | inferred |
| 98 | 0x365b8c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x98, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x98, 4) | inferred |
| 99 | 0x365b8c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x98, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x98, 4) | inferred |
| 100 | 0x365b8c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x98, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x98, 4) | inferred |
| 101 | 0x365ba0 | (unique, 0x1000024e, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x1000024e, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 102 | 0x365ba0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 103 | 0x365ba0 | (unique, 0x10000256, 8) = (register, 0x40c8, 8) + (const, 0xc, 8) | (unique, 0x10000256, 8) | (register, 0x40c8, 8), (const, 0xc, 8) | exact |
| 104 | 0x365ba0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 105 | 0x365ba0 | (unique, 0xef00, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024e, 8) | inferred |
| 106 | 0x365ba0 | (unique, 0x47f00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000256, 8) | inferred |
| 107 | 0x365ba4 | (unique, 0x1000025e, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x1000025e, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 108 | 0x365ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x365ba4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x365ba4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x365ba4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 112 | 0x365ba4 | (unique, 0xc000, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8) | inferred |
| 113 | 0x365bac | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 114 | 0x365bac | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 115 | 0x365bac | (unique, 0x50400, 4) = int_right((unique, 0x47c00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x47c00, 4), (unique, 0x50200, 8) | inferred |
| 116 | 0x365bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x365bb8 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x95235c, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x95235c, 8) | inferred |
| 118 | 0x365bb8 | (unique, 0x10000124, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 119 | 0x365bb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 120 | 0x365bbc | (unique, 0x3600, 1) = int_less((unique, 0x50400, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x50400, 4), (const, 0x2, 4) | inferred |
| 121 | 0x365bbc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 122 | 0x365bbc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x365bbc | (unique, 0x3c500, 4) = phi((unique, 0x50400, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50400, 4), (unique, 0x3c500, 4) | inferred |
| 124 | 0x365bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x365bc0 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x95235c, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x95235c, 8) | inferred |
| 126 | 0x365bc0 | (unique, 0x10000134, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 127 | 0x365bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0xc, 8) | inferred |
| 128 | 0x365bc4 | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 129 | 0x365bc4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 130 | 0x365bc4 | (unique, 0x50400, 4) = int_right((unique, 0x48000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48000, 4), (unique, 0x50200, 8) | inferred |
| 131 | 0x365bcc | (unique, 0x3600, 1) = int_less((unique, 0x50400, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x50400, 4), (const, 0x2, 4) | inferred |
| 132 | 0x365bcc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 133 | 0x365bcc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x365bcc | (unique, 0x3c500, 4) = phi((unique, 0x50400, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50400, 4), (unique, 0x3c500, 4) | inferred |
| 135 | 0x365bd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 136 | 0x365bd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x365c28, 1) |  | (ram, 0x365c28, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x365bd0 | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 138 | 0x365bd0 | (unique, 0x100001d2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001d2, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x365bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x365bd4 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x95235c, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x95235c, 8) | inferred |
| 141 | 0x365bd4 | (unique, 0x10000144, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 142 | 0x365bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 143 | 0x365bf8 | (ram, 0x31d010, 8)((const, 0xde1, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (const, 0x0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4098, 8)) |  | (ram, 0x31d010, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (uniqu... | inferred |
| 144 | 0x365bf8 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xf7, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xf7, 4) | inferred |
| 145 | 0x365bf8 | (ram, 0x952350, 4) = indirect((unique, 0x100001d2, 4), (const, 0xf7, 4)) | (ram, 0x952350, 4) | (unique, 0x100001d2, 4), (const, 0xf7, 4) | inferred |
| 146 | 0x365bf8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xf7, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xf7, 4) | inferred |
| 147 | 0x365bf8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xf7, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xf7, 4) | inferred |
| 148 | 0x365c24 | (ram, 0x32dd10, 8)((register, 0x40c0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40c0, 8) | inferred |
| 149 | 0x365c24 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x365c24 | (ram, 0x952338, 4) = indirect((unique, 0x10000155, 4), (const, 0x129, 4)) | (ram, 0x952338, 4) | (unique, 0x10000155, 4), (const, 0x129, 4) | inferred |
| 151 | 0x365c24 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 152 | 0x365c24 | (ram, 0x952350, 4) = indirect((unique, 0x10000159, 4), (const, 0x129, 4)) | (ram, 0x952350, 4) | (unique, 0x10000159, 4), (const, 0x129, 4) | inferred |
| 153 | 0x365c24 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 154 | 0x365c24 | (ram, 0x996133, 1) = indirect((unique, 0x1000015d, 1), (const, 0x129, 4)) | (ram, 0x996133, 1) | (unique, 0x1000015d, 1), (const, 0x129, 4) | inferred |
| 155 | 0x365c24 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 156 | 0x365c24 | (ram, 0x996134, 1) = indirect((unique, 0x1000015e, 1), (const, 0x129, 4)) | (ram, 0x996134, 1) | (unique, 0x1000015e, 1), (const, 0x129, 4) | inferred |
| 157 | 0x365c24 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 158 | 0x365c34 | (unique, 0x31500, 1) = int_notequal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 159 | 0x365c34 | if ((unique, 0x31500, 1)) goto (ram, 0x365cbc, 1) |  | (ram, 0x365cbc, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x365c34 | (unique, 0x1000018a, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000018a, 8) | (register, 0x4098, 8) | inferred |
| 161 | 0x365c54 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 162 | 0x365c64 | (ram, 0x329620, 8)((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4098, 8)) |  | (ram, 0x329620, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (re... | inferred |
| 163 | 0x365c64 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x226, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x226, 4) | inferred |
| 164 | 0x365c64 | (ram, 0x952350, 4) = indirect((unique, 0x100001d2, 4), (const, 0x226, 4)) | (ram, 0x952350, 4) | (unique, 0x100001d2, 4), (const, 0x226, 4) | inferred |
| 165 | 0x365c64 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x226, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x226, 4) | inferred |
| 166 | 0x365c64 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x226, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x226, 4) | inferred |
| 167 | 0x365c68 | (register, 0x4040, 4) = copy((const, 0x8c92, 4)) | (register, 0x4040, 4) | (const, 0x8c92, 4) | inferred |
| 168 | 0x365c6c | branch((ram, 0x365cbc, 1)) |  | (ram, 0x365cbc, 1) | inferred |
| 169 | 0x365c7c | (register, 0x4000, 8) = (ram, 0x329ca0, 8)((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x329ca0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (re... | inferred |
| 170 | 0x365c7c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x21c, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x21c, 4) | inferred |
| 171 | 0x365c7c | (ram, 0x952350, 4) = indirect((unique, 0x100001d2, 4), (const, 0x21c, 4)) | (ram, 0x952350, 4) | (unique, 0x100001d2, 4), (const, 0x21c, 4) | inferred |
| 172 | 0x365c7c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x21c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x21c, 4) | inferred |
| 173 | 0x365c7c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x21c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x21c, 4) | inferred |
| 174 | 0x365c84 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 175 | 0x365c88 | (register, 0x4040, 4) = copy((const, 0x8c93, 4)) | (register, 0x4040, 4) | (const, 0x8c93, 4) | inferred |
| 176 | 0x365c8c | branch((ram, 0x365cc0, 1)) |  | (ram, 0x365cc0, 1) | inferred |
| 177 | 0x365c8c | (unique, 0x10000182, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x365c8c | (unique, 0x100001c6, 4) = copy((ram, 0x952350, 4)) | (unique, 0x100001c6, 4) | (ram, 0x952350, 4) | inferred |
| 179 | 0x365c9c | (ram, 0x3199c0, 8)((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4098, 8)) |  | (ram, 0x3199c0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (re... | inferred |
| 180 | 0x365c9c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x215, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x215, 4) | inferred |
| 181 | 0x365c9c | (ram, 0x952350, 4) = indirect((unique, 0x100001d2, 4), (const, 0x215, 4)) | (ram, 0x952350, 4) | (unique, 0x100001d2, 4), (const, 0x215, 4) | inferred |
| 182 | 0x365c9c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x215, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x215, 4) | inferred |
| 183 | 0x365c9c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x215, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x215, 4) | inferred |
| 184 | 0x365ca0 | (register, 0x4040, 4) = copy((const, 0x8c93, 4)) | (register, 0x4040, 4) | (const, 0x8c93, 4) | inferred |
| 185 | 0x365ca4 | branch((ram, 0x365cbc, 1)) |  | (ram, 0x365cbc, 1) | inferred |
| 186 | 0x365cb4 | (ram, 0x31dea0, 8)((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4098, 8)) |  | (ram, 0x31dea0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (re... | inferred |
| 187 | 0x365cb4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x20f, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x20f, 4) | inferred |
| 188 | 0x365cb4 | (ram, 0x952350, 4) = indirect((unique, 0x100001d2, 4), (const, 0x20f, 4)) | (ram, 0x952350, 4) | (unique, 0x100001d2, 4), (const, 0x20f, 4) | inferred |
| 189 | 0x365cb4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x20f, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x20f, 4) | inferred |
| 190 | 0x365cb4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x20f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x20f, 4) | inferred |
| 191 | 0x365cb8 | (register, 0x4040, 4) = copy((const, 0x87ee, 4)) | (register, 0x4040, 4) | (const, 0x87ee, 4) | inferred |
| 192 | 0x365cc0 | (register, 0x40c0, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x1000018a, 8), (unique, 0x1000018a, 8), (unique, 0x1000018a, 8), (unique, 0x1000018a, 8)) | (register, 0x40c0, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8), (unique, 0x100001... | inferred |
| 193 | 0x365cc0 | (unique, 0x10000086, 4) = phi((unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000086, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 194 | 0x365cc0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), ... | inferred |
| 195 | 0x365cc0 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0... | inferred |
| 196 | 0x365cc0 | (ram, 0x952350, 4) = phi((unique, 0x100001c6, 4), (unique, 0x100001d2, 4), (unique, 0x100001d2, 4), (ram, 0x952350, 4), (ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (unique, 0x100001c6, 4), (unique, 0x100001d2, 4), (unique, 0x100001... | inferred |
| 197 | 0x365cc0 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0... | inferred |
| 198 | 0x365cc0 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0... | inferred |
| 199 | 0x365cd0 | (unique, 0x31300, 1) = bool_and((unique, 0x100000b0, 1), (unique, 0x100000b1, 1)) | (unique, 0x31300, 1) | (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | inferred |
| 200 | 0x365cd0 | if ((unique, 0x31300, 1)) goto (ram, 0x365d10, 1) |  | (ram, 0x365d10, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x365cd0 | (unique, 0x100000b0, 1) = int_equal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x100000b0, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 202 | 0x365cd0 | (unique, 0x100000b1, 1) = int_equal((ram, 0x996133, 1), (const, 0x0, 1)) | (unique, 0x100000b1, 1) | (ram, 0x996133, 1), (const, 0x0, 1) | inferred |
| 203 | 0x365cd4 | (unique, 0x10000266, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x10000266, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 204 | 0x365cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x365cd4 | (unique, 0xc000, 8) = cast((unique, 0x10000266, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8) | inferred |
| 206 | 0x365cd8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 207 | 0x365ce0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 208 | 0x365ce0 | if ((unique, 0x1d00, 1)) goto (ram, 0x365d10, 1) |  | (ram, 0x365d10, 1), (unique, 0x1d00, 1) | inferred |
| 209 | 0x365d00 | (ram, 0x323570, 8)((const, 0xde1, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (unique, 0x10000086, 4), (register, 0x40c0, 8)) |  | (ram, 0x323570, 8), (const, 0xde1, 4), (unique, 0x48f00, 4), (regis... | inferred |
| 210 | 0x365d00 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x1a7, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x1a7, 4) | inferred |
| 211 | 0x365d00 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x1a7, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x1a7, 4) | inferred |
| 212 | 0x365d00 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1a7, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1a7, 4) | inferred |
| 213 | 0x365d00 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1a7, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1a7, 4) | inferred |
| 214 | 0x365d14 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x8c02, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8c02, 4) | inferred |
| 215 | 0x365d18 | if ((register, 0x108, 1)) goto (ram, 0x365d40, 1) |  | (ram, 0x365d40, 1), (register, 0x108, 1) | inferred |
| 216 | 0x365d24 | (unique, 0x4100, 1) = int_sless((unique, 0x1000026e, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000026e, 4), (const, 0x9, 4) | inferred |
| 217 | 0x365d24 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 218 | 0x365d24 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 219 | 0x365d24 | (unique, 0x3b200, 4) = phi((unique, 0x1000016e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016e, 4), (unique, 0x3b200, 4) | inferred |
| 220 | 0x365d24 | (unique, 0x1000016e, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000016e, 4) | (unique, 0x3c500, 4) | inferred |
| 221 | 0x365d24 | (unique, 0x1000026e, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000026e, 4) | (unique, 0x3c500, 4) | inferred |
| 222 | 0x365d2c | (unique, 0x4100, 1) = int_sless((unique, 0x10000272, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000272, 4), (const, 0x9, 4) | inferred |
| 223 | 0x365d2c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 224 | 0x365d2c | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 225 | 0x365d2c | (unique, 0x3b200, 4) = phi((unique, 0x1000016a, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016a, 4), (unique, 0x3b200, 4) | inferred |
| 226 | 0x365d2c | (unique, 0x1000016a, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000016a, 4) | (unique, 0x3c500, 4) | inferred |
| 227 | 0x365d2c | (unique, 0x10000272, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000272, 4) | (unique, 0x3c500, 4) | inferred |
| 228 | 0x365d30 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 229 | 0x365d34 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 230 | 0x365d38 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x7, 4) | exact |
| 231 | 0x365d3c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 232 | 0x365d40 | (register, 0x40a8, 4) = phi((unique, 0x10000086, 4), (unique, 0x50c00, 4)) | (register, 0x40a8, 4) | (unique, 0x10000086, 4), (unique, 0x50c00, 4) | inferred |
| 233 | 0x365d60 | (ram, 0x330820, 8)((const, 0xde1, 8), (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (const, 0x0, 8), (register, 0x40a8, 4), (register, 0x40c0, 8)) |  | (ram, 0x330820, 8), (const, 0xde1, 8), (unique, 0x48f00, 4), (regis... | inferred |
| 234 | 0x365d60 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x1fa, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x1fa, 4) | inferred |
| 235 | 0x365d60 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x1fa, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x1fa, 4) | inferred |
| 236 | 0x365d60 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1fa, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1fa, 4) | inferred |
| 237 | 0x365d60 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1fa, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1fa, 4) | inferred |
| 238 | 0x365d64 | (unique, 0x10000154, 1) = int_notequal((register, 0x4098, 8), (register, 0x40c0, 8)) | (unique, 0x10000154, 1) | (register, 0x4098, 8), (register, 0x40c0, 8) | inferred |
| 239 | 0x365d68 | if ((unique, 0x10000154, 1)) goto (ram, 0x365c08, 1) |  | (ram, 0x365c08, 1), (unique, 0x10000154, 1) | inferred |
| 240 | 0x365d68 | (unique, 0x10000155, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (unique, 0x10000155, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 241 | 0x365d68 | (unique, 0x10000159, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (unique, 0x10000159, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 242 | 0x365d68 | (unique, 0x1000015d, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (unique, 0x1000015d, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 243 | 0x365d68 | (unique, 0x1000015e, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (unique, 0x1000015e, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 244 | 0x365d6c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (unique, 0x10000155, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (unique, 0x10000155, 4) | inferred |
| 245 | 0x365d6c | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (unique, 0x10000159, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (unique, 0x10000159, 4) | inferred |
| 246 | 0x365d6c | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (unique, 0x1000015d, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (unique, 0x1000015d, 1) | inferred |
| 247 | 0x365d6c | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (unique, 0x1000015e, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (unique, 0x1000015e, 1) | inferred |
| 248 | 0x365d84 | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x365d84 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 250 | 0x365d84 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 251 | 0x365d84 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 252 | 0x365d84 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x365ad4\n0x365b2c"]
    BB1["Block 1\n0x365b48\n0x365b50"]
    BB2["Block 2\n0x365b30\n0x365b3c"]
    BB3["Block 3\n0x365b3c\n0x365b3c"]
    BB4["Block 4\n0x365b3c\n0x365b44"]
    BB5["Block 5\n0x365b54\n0x365b70"]
    BB6["Block 6\n0x365b74\n0x365b80"]
    BB7["Block 7\n0x365b84\n0x365bbc"]
    BB8["Block 8\n0x365bbc\n0x365bbc"]
    BB9["Block 9\n0x365bbc\n0x365bcc"]
    BB10["Block 10\n0x365bcc\n0x365bcc"]
    BB11["Block 11\n0x365bcc\n0x365bd0"]
    BB12["Block 12\n0x365c28\n0x365c34"]
    BB13["Block 13\n0x365c38\n0x365c54"]
    BB14["Block 14\n0x365ca8\n0x365cb8"]
    BB15["Block 15\n0x365c90\n0x365ca4"]
    BB16["Block 16\n0x365c70\n0x365c8c"]
    BB17["Block 17\n0x365c58\n0x365c6c"]
    BB18["Block 18\n0x365cc0\n0x365cd0"]
    BB19["Block 19\n0x365cd4\n0x365ce0"]
    BB20["Block 20\n0x365d10\n0x365d18"]
    BB21["Block 21\n0x365d1c\n0x365d24"]
    BB22["Block 22\n0x365d24\n0x365d24"]
    BB23["Block 23\n0x365d24\n0x365d2c"]
    BB24["Block 24\n0x365d2c\n0x365d2c"]
    BB25["Block 25\n0x365d2c\n0x365d3c"]
    BB26["Block 26\n0x365d40\n0x365d68"]
    BB27["Block 27\n0x365ce4\n0x365d08"]
    BB28["Block 28\n0x365d68\n0x365d68"]
    BB29["Block 29\n0x365c08\n0x365c24"]
    BB30["Block 30\n0x365bd4\n0x365c04"]
    BB31["Block 31\n0x365d6c\n0x365d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365ad4 | 0x365b2c | 0 | 2 |
| 1 | 0x365b48 | 0x365b50 | 1 | 1 |
| 2 | 0x365b30 | 0x365b3c | 1 | 2 |
| 3 | 0x365b3c | 0x365b3c | 1 | 1 |
| 4 | 0x365b3c | 0x365b44 | 2 | 1 |
| 5 | 0x365b54 | 0x365b70 | 2 | 2 |
| 6 | 0x365b74 | 0x365b80 | 1 | 1 |
| 7 | 0x365b84 | 0x365bbc | 2 | 2 |
| 8 | 0x365bbc | 0x365bbc | 1 | 1 |
| 9 | 0x365bbc | 0x365bcc | 2 | 2 |
| 10 | 0x365bcc | 0x365bcc | 1 | 1 |
| 11 | 0x365bcc | 0x365bd0 | 2 | 2 |
| 12 | 0x365c28 | 0x365c34 | 1 | 2 |
| 13 | 0x365c38 | 0x365c54 | 1 | 5 |
| 14 | 0x365ca8 | 0x365cb8 | 1 | 1 |
| 15 | 0x365c90 | 0x365ca4 | 1 | 1 |
| 16 | 0x365c70 | 0x365c8c | 1 | 1 |
| 17 | 0x365c58 | 0x365c6c | 1 | 1 |
| 18 | 0x365cc0 | 0x365cd0 | 6 | 2 |
| 19 | 0x365cd4 | 0x365ce0 | 1 | 2 |
| 20 | 0x365d10 | 0x365d18 | 2 | 2 |
| 21 | 0x365d1c | 0x365d24 | 1 | 2 |
| 22 | 0x365d24 | 0x365d24 | 1 | 1 |
| 23 | 0x365d24 | 0x365d2c | 2 | 2 |
| 24 | 0x365d2c | 0x365d2c | 1 | 1 |
| 25 | 0x365d2c | 0x365d3c | 2 | 1 |
| 26 | 0x365d40 | 0x365d68 | 2 | 1 |
| 27 | 0x365ce4 | 0x365d08 | 1 | 1 |
| 28 | 0x365d68 | 0x365d68 | 2 | 2 |
| 29 | 0x365c08 | 0x365c24 | 1 | 0 |
| 30 | 0x365bd4 | 0x365c04 | 1 | 1 |
| 31 | 0x365d6c | 0x365d84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x365ad4\n0x365b2f"]
    BB1["Block 1\n0x365b30\n0x365b47"]
    BB2["Block 2\n0x365b48\n0x365b53"]
    BB3["Block 3\n0x365b54\n0x365b73"]
    BB4["Block 4\n0x365b74\n0x365b83"]
    BB5["Block 5\n0x365b84\n0x365bd3"]
    BB6["Block 6\n0x365bd4\n0x365c07"]
    BB7["Block 7\n0x365c08\n0x365c27"]
    BB8["Block 8\n0x365c28\n0x365c37"]
    BB9["Block 9\n0x365c38\n0x365c43"]
    BB10["Block 10\n0x365c44\n0x365c53"]
    BB11["Block 11\n0x365c54\n0x365c57"]
    BB12["Block 12\n0x365c58\n0x365c6f"]
    BB13["Block 13\n0x365c70\n0x365c8f"]
    BB14["Block 14\n0x365c90\n0x365ca7"]
    BB15["Block 15\n0x365ca8\n0x365cbb"]
    BB16["Block 16\n0x365cbc\n0x365cbf"]
    BB17["Block 17\n0x365cc0\n0x365cd3"]
    BB18["Block 18\n0x365cd4\n0x365ce3"]
    BB19["Block 19\n0x365ce4\n0x365d0b"]
    BB20["Block 20\n0x365d0c\n0x365d0f"]
    BB21["Block 21\n0x365d10\n0x365d1b"]
    BB22["Block 22\n0x365d1c\n0x365d3f"]
    BB23["Block 23\n0x365d40\n0x365d6b"]
    BB24["Block 24\n0x365d6c\n0x365d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365ad4 | 0x365b2f | 23 |
| 1 | 0x365b30 | 0x365b47 | 6 |
| 2 | 0x365b48 | 0x365b53 | 3 |
| 3 | 0x365b54 | 0x365b73 | 8 |
| 4 | 0x365b74 | 0x365b83 | 4 |
| 5 | 0x365b84 | 0x365bd3 | 20 |
| 6 | 0x365bd4 | 0x365c07 | 13 |
| 7 | 0x365c08 | 0x365c27 | 8 |
| 8 | 0x365c28 | 0x365c37 | 4 |
| 9 | 0x365c38 | 0x365c43 | 3 |
| 10 | 0x365c44 | 0x365c53 | 4 |
| 11 | 0x365c54 | 0x365c57 | 1 |
| 12 | 0x365c58 | 0x365c6f | 6 |
| 13 | 0x365c70 | 0x365c8f | 8 |
| 14 | 0x365c90 | 0x365ca7 | 6 |
| 15 | 0x365ca8 | 0x365cbb | 5 |
| 16 | 0x365cbc | 0x365cbf | 1 |
| 17 | 0x365cc0 | 0x365cd3 | 5 |
| 18 | 0x365cd4 | 0x365ce3 | 4 |
| 19 | 0x365ce4 | 0x365d0b | 10 |
| 20 | 0x365d0c | 0x365d0f | 1 |
| 21 | 0x365d10 | 0x365d1b | 3 |
| 22 | 0x365d1c | 0x365d3f | 9 |
| 23 | 0x365d40 | 0x365d6b | 11 |
| 24 | 0x365d6c | 0x365d87 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 5 | 7 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 13 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 19 | 27 |
| 28 | 29 |
| 11 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 13 | — | 5 | 0..4 | 17, 16, 15, 14, 18 | out_edges=5 |
| indirect_branch | 13 | 0x365c54 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x31d010, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329620, 8) |
| call_arg | callee: (ram, 0x329ca0, 8) |
| call_arg | callee: (ram, 0x3199c0, 8) |
| call_arg | callee: (ram, 0x31dea0, 8) |
| call_arg | callee: (ram, 0x323570, 8) |
| call_arg | callee: (ram, 0x330820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTextureMip["RQ_Command_rqTextureMip"]
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqTextureMip -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqTextureMip -->|"call"| glBindTexture_callee
    glTexImage2D_callee["glTexImage2D"]
    RQ_Command_rqTextureMip -->|"call"| glTexImage2D_callee
    free_callee["free"]
    RQ_Command_rqTextureMip -->|"call"| free_callee
    ATCConvertFromDXT1_callee["ATCConvertFromDXT1"]
    RQ_Command_rqTextureMip -->|"call"| ATCConvertFromDXT1_callee
    ATCConvertFromDXT1A_callee["ATCConvertFromDXT1A"]
    RQ_Command_rqTextureMip -->|"call"| ATCConvertFromDXT1A_callee
    ATCConvertFromDXT3_callee["ATCConvertFromDXT3"]
    RQ_Command_rqTextureMip -->|"call"| ATCConvertFromDXT3_callee
    ATCConvertFromDXT5_callee["ATCConvertFromDXT5"]
    RQ_Command_rqTextureMip -->|"call"| ATCConvertFromDXT5_callee
    wrapped_glCompressedTexImage2D_callee["wrapped_glCompressedTexImage2D"]
    RQ_Command_rqTextureMip -->|"call"| wrapped_glCompressedTexImage2D_callee
    glCompressedTexImage2D_callee["glCompressedTexImage2D"]
    RQ_Command_rqTextureMip -->|"call"| glCompressedTexImage2D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x365b78` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x365b8c` | No | Yes | glBindTexture |
| `glTexImage2D` | `<EXTERNAL>` | `0x31d010` | `0x365bf8` | No | Yes | glTexImage2D |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x365c24` | No | Yes | free |
| `ATCConvertFromDXT1` | `—` | `0x329620` | `0x365c64` | No | Yes | ATCConvertFromDXT1 |
| `ATCConvertFromDXT1A` | `—` | `0x329ca0` | `0x365c7c` | No | Yes | ATCConvertFromDXT1A |
| `ATCConvertFromDXT3` | `—` | `0x3199c0` | `0x365c9c` | No | Yes | ATCConvertFromDXT3 |
| `ATCConvertFromDXT5` | `—` | `0x31dea0` | `0x365cb4` | No | Yes | ATCConvertFromDXT5 |
| `wrapped_glCompressedTexImage2D` | `—` | `0x323570` | `0x365d00` | No | Yes | wrapped_glCompressedTexImage2D |
| `glCompressedTexImage2D` | `<EXTERNAL>` | `0x330820` | `0x365d60` | No | Yes | glCompressedTexImage2D |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b1b8` | — | — | DATA | No | Yes |
| `0x868518` | — | — | INDIRECTION | No | Yes |
| `0x88dee8` | — | — | DATA | No | Yes |
