# Function: `RQ_Command_rqInitTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36567c` |
| **Signature** | `void RQ_Command_rqInitTexture(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x36567c` .. `0x36580b` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:321
DWARF DIE: b6e6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36567c
 * Signature: void RQ_Command_rqInitTexture(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTextureSize @ 0x31ed80 | RQTexture
 * CALLEE: glGenTextures @ 0x329820 | <EXTERNAL>
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glTexParameteri @ 0x329430 | <EXTERNAL>
 * CALLEE: glTexParameterf @ 0x320020 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: char * * | char
 */

/* RQES2Texture.cpp:321
   DWARF DIE: b6e6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqInitTexture(char **qData)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  GLuint GVar6;
  
                    /* Unresolved local var: ES2Texture * tex@[???] */
                    /* Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  lVar5 = *(long *)*qData;
  *qData = (char *)((long)*qData + 8);
  uVar1 = RQTexture::GetTextureSize
                    (*(uint *)(lVar5 + 8),*(uint *)(lVar5 + 0xc),*(RQTextureFormat *)(lVar5 + 0x14))
  ;
                    /* Begin: inline GLuint GetResource(ES2ResourceContainer * this, uint size)
                       Begin: lexical_block_3_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ES2Resource> * this) */
  if (es2TexPool.super_ES2ResourceContainer.availableResources.numEntries != 0) {
    uVar4 = 0;
    do {
      uVar3 = (ulong)uVar4;
      uVar2 = uVar1;
      if (es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr[uVar3].resourceSize ==
          uVar1) goto LAB_00365718;
      uVar4 = uVar4 + 1;
    } while (uVar4 < es2TexPool.super_ES2ResourceContainer.availableResources.numEntries);
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: uint i@[???] */
      uVar3 = (ulong)uVar4;
      uVar2 = es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr[uVar3].resourceSize;
      if ((uVar1 < uVar2) && (uVar2 <= uVar1 * 3 >> 1)) goto LAB_00365718;
      uVar4 = uVar4 + 1;
    } while (uVar4 < es2TexPool.super_ES2ResourceContainer.availableResources.numEntries);
  }
  *(undefined4 *)(lVar5 + 0x30) = 0;
LAB_0036574c:
  glGenTextures(1,(GLuint *)(lVar5 + 0x30));
  GVar6 = *(GLuint *)(lVar5 + 0x30);
LAB_0036575c:
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
  if (ES2Texture::curActiveTexture != 5) {
    glActiveTexture(0x84c5);
    ES2Texture::curActiveTexture = 5;
  }
  glBindTexture(0xde1,GVar6);
  ES2Texture::boundTextures[5] = GVar6;
  glTexParameteri(0xde1,0x2801,0x2601);
  glTexParameteri(0xde1,0x2800,0x2601);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[7] == false) {
    return;
  }
  glTexParameterf(0x40000000,0xde1,0x84fe);
  return;
LAB_00365718:
                    /* Begin: inline void RemoveUnordered(OSArray<ES2Resource> * this, uint index)
                        */
  GVar6 = es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr[uVar3].id;
  es2TexPool.super_ES2ResourceContainer.curSize =
       es2TexPool.super_ES2ResourceContainer.curSize - uVar2;
  es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr[uVar3] =
       es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr
       [(ulong)es2TexPool.super_ES2ResourceContainer.availableResources.numEntries - 1];
  es2TexPool.super_ES2ResourceContainer.availableResources.numEntries =
       es2TexPool.super_ES2ResourceContainer.availableResources.numEntries - 1;
  *(GLuint *)(lVar5 + 0x30) = GVar6;
  if (GVar6 != 0) goto LAB_0036575c;
  goto LAB_0036574c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x36568c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 2 | `0x36568c` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x36568c` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x36568c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 5 | `0x36568c` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x365690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x365690` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x365690` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x365690` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x365690` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x365690` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x365690` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x365694` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x365694` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x365694` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Integer addition |
| 16 | `0x365694` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x365694` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 18 | `0x365694` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 19 | `0x365698` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Integer addition |
| 20 | `0x365698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x365698` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 22 | `0x36569c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (uniq...` | Direct function call |
| 23 | `0x36569c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36569c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36569c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36569c` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36569c` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36569c` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3656a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a1cc, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3656ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3656ac` | **CBRANCH** | `` | `(ram, 0x36570c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3656b4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x3656b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3656b8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3656c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 36 | `0x3656c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3656c0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3656c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 39 | `0x3656c8` | **CBRANCH** | `` | `(ram, 0x365718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3656c8` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 41 | `0x3656cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x3656d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99a1cc, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3656d4` | **CBRANCH** | `` | `(ram, 0x3656b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3656d8` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer multiplication |
| 45 | `0x3656dc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x3656e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000069, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3656e4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3656e4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3656ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 50 | `0x3656ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3656ec` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3656f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x3656f4` | **CBRANCH** | `` | `(ram, 0x365700, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3656fc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x49a00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 55 | `0x3656fc` | **CBRANCH** | `` | `(ram, 0x365714, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x365700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x365704` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99a1cc, 4)` | Unsigned integer less-than (<) |
| 58 | `0x365708` | **CBRANCH** | `` | `(ram, 0x3656e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x36570c` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Integer addition |
| 60 | `0x36570c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x36570c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36570c` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36570c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36570c` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36570c` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36570c` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36570c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 68 | `0x365710` | **BRANCH** | `` | `(ram, 0x36574c, 1)` | Unconditional jump to target address |
| 69 | `0x365718` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x365718` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000c6, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x36571c` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x365724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x365724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x365728` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x99a1dc, 4), (register, 0x4000, 4)` | Integer subtraction |
| 75 | `0x365730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 76 | `0x365730` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 77 | `0x365730` | **PTRADD** | `(unique, 0xcb00, 8)` | `(ram, 0x99a1d0, 8), (unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x365734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x365734` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x365734` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x365734` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x365734` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x365734` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x365734` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(unique, 0x79a00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36573c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99a1cc, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x365744` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Integer addition |
| 87 | `0x365744` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x365744` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x365744` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x365744` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x365744` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(unique, 0x78c00, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x365744` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x365744` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x365744` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 95 | `0x365748` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x365748` | **CBRANCH** | `` | `(ram, 0x36575c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x36574c` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Integer addition |
| 98 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x36574c` | **MULTIEQUAL** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x36574c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 105 | `0x365754` | **CALL** | `` | `(ram, 0x329820, 8), (const, 0x1, 8), (register, 0x4098, 8)` | Direct function call |
| 106 | `0x365754` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x365754` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x365754` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x365754` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x365754` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x365754` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x365758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 113 | `0x36575c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x36575c` | **MULTIEQUAL** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x365768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 121 | `0x36576c` | **CBRANCH** | `` | `(ram, 0x365780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x365774` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c5, 8)` | Direct function call |
| 123 | `0x365774` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x365774` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x365774` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x365774` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x365774` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x365774` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36577c` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 130 | `0x365780` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x365780` | **MULTIEQUAL** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (ram, 0x952350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x365780` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x365780` | **MULTIEQUAL** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x365780` | **MULTIEQUAL** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x365780` | **MULTIEQUAL** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x365788` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (register, 0x40a0, 4)` | Direct function call |
| 137 | `0x365788` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x365788` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x365788` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x365788` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x365788` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x365788` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3657a4` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (const, 0x...` | Direct function call |
| 144 | `0x3657a4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3657a4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(unique, 0x100000ca, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3657a4` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3657a4` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3657a4` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3657a4` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3657a4` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 151 | `0x3657b4` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, 0x...` | Direct function call |
| 152 | `0x3657b4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3657b4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3657b4` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3657b4` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3657b4` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3657b4` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3657c4` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (const, 0x...` | Direct function call |
| 159 | `0x3657c4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3657c4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3657c4` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3657c4` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3657c4` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3657c4` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3657d4` | **CALL** | `` | `(ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (const, 0x...` | Direct function call |
| 166 | `0x3657d4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3657d4` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3657d4` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3657d4` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3657d4` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3657d4` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3657e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996137, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 173 | `0x3657e4` | **CBRANCH** | `` | `(ram, 0x365800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3657fc` | **CALL** | `` | `(ram, 0x320020, 8), (const, 0x40000000, 4), (const, 0xde1, 8), (const...` | Direct function call |
| 175 | `0x3657fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x3657fc` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3657fc` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 178 | `0x3657fc` | **INDIRECT** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3657fc` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 180 | `0x3657fc` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3657fc` | **COPY** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1)` | Direct copy/assignment of a value |
| 182 | `0x3657fc` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3657fc` | **COPY** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4)` | Direct copy/assignment of a value |
| 184 | `0x3657fc` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3657fc` | **COPY** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8)` | Direct copy/assignment of a value |
| 186 | `0x3657fc` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3657fc` | **COPY** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4)` | Direct copy/assignment of a value |
| 188 | `0x365808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x365808` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 190 | `0x365808` | **COPY** | `(ram, 0x952350, 4)` | `(ram, 0x952350, 4)` | Direct copy/assignment of a value |
| 191 | `0x365808` | **COPY** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1)` | Direct copy/assignment of a value |
| 192 | `0x365808` | **COPY** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4)` | Direct copy/assignment of a value |
| 193 | `0x365808` | **COPY** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8)` | Direct copy/assignment of a value |
| 194 | `0x365808` | **COPY** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 1026 | 988 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 105 | 828 | 723 |
| uVar2 | (unique, 0x100000c6, 4) | ? | — | 828 | 1026 | 198 |
| uVar2 | (register, 0x4000, 4) | ? | — | 281 | 828 | 547 |
| uVar3 | (register, 0x4058, 8) | ? | — | 698 | 1016 | 318 |
| uVar3 | (register, 0x4058, 8) | ? | — | 51 | 1012 | 961 |
| uVar3 | (register, 0x4058, 8) | ? | — | 99 | 1014 | 915 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 72 | 831 | 759 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 134 | 837 | 703 |
| uVar4 | (register, 0x4058, 4) | ? | — | 99 | 837 | 738 |
| uVar4 | (register, 0x4058, 4) | ? | — | 836 | 837 | 1 |
| uVar4 | (register, 0x4060, 4) | ? | — | 51 | 831 | 780 |
| uVar4 | (register, 0x4060, 4) | ? | — | 830 | 831 | 1 |
| lVar5 | (register, 0x4098, 8) | ? | — | 23 | 756 | 733 |
| GVar6 | (unique, 0x48f00, 4) | ? | — | 159 | 845 | 686 |
| GVar6 | (unique, 0x48f00, 4) | ? | — | 279 | 845 | 566 |
| GVar6 | (register, 0x40a0, 4) | ? | — | 187 | 1027 | 840 |
| qData | (register, 0x4000, 8) | ? | — | 20 | 25 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x365718 | INT_SUB@0x365728 |
| uVar3 | (register, 0x4058, 8) | 0x365718 | PTRADD@0x36571c |
| uVar4 | (register, 0x4058, 4) | 0x3656e4 | INT_ZEXT@0x3656e4, INT_ADD@0x365700 |
| uVar4 | (register, 0x4060, 4) | 0x3656b8 | INT_ZEXT@0x3656b8, INT_ADD@0x3656cc |
| GVar6 | (register, 0x40a0, 4) | 0x36575c | CALL@0x365788, COPY@0x3657a4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 407 | Edges: 406

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36567c | — |
| block_1 | BlockNode | B1 | 0x3656b0 | — |
| block_2 | BlockNode | B2 | 0x3656b8 | — |
| block_3 | BlockNode | B3 | 0x3656cc | — |
| block_4 | BlockNode | B4 | 0x3656d8 | — |
| block_5 | BlockNode | B5 | 0x3656e4 | — |
| block_6 | BlockNode | B6 | 0x3656f8 | — |
| block_7 | BlockNode | B7 | 0x365700 | — |
| block_8 | BlockNode | B8 | 0x36570c | — |
| block_9 | BlockNode | B9 | 0x365718 | — |
| block_10 | BlockNode | B10 | 0x36574c | — |
| block_11 | BlockNode | B11 | 0x36575c | — |
| block_12 | BlockNode | B12 | 0x365770 | — |
| block_13 | BlockNode | B13 | 0x365780 | — |
| block_14 | BlockNode | B14 | 0x3657e8 | — |
| block_15 | BlockNode | B15 | 0x365800 | — |
| stmt_0 | StmtNode | load | 0x365688 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36568c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36568c | 2 |
| expr_5 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36568c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36568c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36568c | 5 |
| expr_11 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x365690 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x365690 | 7 |
| expr_15 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x365690 | 8 |
| expr_17 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x365690 | 9 |
| expr_19 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365690 | 10 |
| expr_21 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365690 | 11 |
| expr_23 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x365690 | 12 |
| expr_25 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x365694 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x365694 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x365694 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x365694 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x365694 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x365694 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365698 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | load | 0x365698 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365698 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_44 | StmtNode | call | 0x36569c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_46 | StmtNode | assignment | 0x36569c | 23 |
| expr_47 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36569c | 24 |
| expr_49 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36569c | 25 |
| expr_51 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36569c | 26 |
| expr_53 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36569c | 27 |
| expr_55 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36569c | 28 |
| expr_57 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3656a8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (ram, 0x99a1cc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3656ac | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1cc, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3656ac | 31 |
| expr_63 | ExprNode | None (ram, 0x36570c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3656b4 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3656b8 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3656b8 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3656c0 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3656c0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3656c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3656c4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3656c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x365718, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3656c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3656cc | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3656d0 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3656d4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3656b8, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3656d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000069, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3656dc | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3656e0 | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000069, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3656e4 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3656e4 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3656ec | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3656ec | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3656ec | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3656f4 | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3656f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x365700, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3656fc | 54 |
| expr_109 | ExprNode | (unique, 0x2000, 1) (unique, 0x49a00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3656fc | 55 |
| expr_111 | ExprNode | None (ram, 0x365714, 1), (unique, 0x2000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x365700 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x365704 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x365708 | 58 |
| expr_117 | ExprNode | None (ram, 0x3656e4, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x36570c | 59 |
| expr_119 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | store | 0x36570c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36570c | 61 |
| expr_123 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36570c | 62 |
| expr_125 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x98, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36570c | 63 |
| expr_127 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x98, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36570c | 64 |
| expr_129 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36570c | 65 |
| expr_131 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36570c | 66 |
| expr_133 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36570c | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x365710 | 68 |
| expr_137 | ExprNode | None (ram, 0x36574c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x365718 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x365718 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (unique, 0x100000c6, 4), (unique, 0x49a00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36571c | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x365724 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x365724 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x365728 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (ram, 0x99a1dc, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x365730 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x365730 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x365730 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (ram, 0x99a1d0, 8), (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x365734 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x365734 | 79 |
| expr_159 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x365734 | 80 |
| expr_161 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x365734 | 81 |
| expr_163 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x120, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x365734 | 82 |
| expr_165 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x365734 | 83 |
| expr_167 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x120, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x365734 | 84 |
| expr_169 | ExprNode | (ram, 0x99a1dc, 4) (unique, 0x79a00, 4), (const, 0x120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36573c | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a1cc, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x365744 | 86 |
| expr_173 | ExprNode | (unique, 0x10000106, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | store | 0x365744 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x365744 | 88 |
| expr_177 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x12a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x365744 | 89 |
| expr_179 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x12a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x365744 | 90 |
| expr_181 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x12a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x365744 | 91 |
| expr_183 | ExprNode | (ram, 0x99a1cc, 4) (unique, 0x78c00, 4), (const, 0x12a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x365744 | 92 |
| expr_185 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x12a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x365744 | 93 |
| expr_187 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x12a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x365744 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (unique, 0x10000106, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x365748 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x365748 | 96 |
| expr_193 | ExprNode | None (ram, 0x36575c, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x36574c | 97 |
| expr_195 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36574c | 98 |
| expr_197 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36574c | 99 |
| expr_199 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36574c | 100 |
| expr_201 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (ram, 0x996137, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x36574c | 101 |
| expr_203 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36574c | 102 |
| expr_205 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36574c | 103 |
| expr_207 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36574c | 104 |
| expr_209 | ExprNode | (register, 0x4098, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_210 | StmtNode | call | 0x365754 | 105 |
| expr_211 | ExprNode | None (ram, 0x329820, 8), (const, 0x1, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x365754 | 106 |
| expr_213 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x9d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x365754 | 107 |
| expr_215 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x365754 | 108 |
| expr_217 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x365754 | 109 |
| expr_219 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x365754 | 110 |
| expr_221 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x9d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x365754 | 111 |
| expr_223 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | load | 0x365758 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36575c | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36575c | 114 |
| expr_229 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36575c | 115 |
| expr_231 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36575c | 116 |
| expr_233 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (ram, 0x996137, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x36575c | 117 |
| expr_235 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36575c | 118 |
| expr_237 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36575c | 119 |
| expr_239 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x365768 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x5, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x36576c | 121 |
| expr_243 | ExprNode | None (ram, 0x365780, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | call | 0x365774 | 122 |
| expr_245 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x365774 | 123 |
| expr_247 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x365774 | 124 |
| expr_249 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x365774 | 125 |
| expr_251 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x365774 | 126 |
| expr_253 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xb4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x365774 | 127 |
| expr_255 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xb4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x365774 | 128 |
| expr_257 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xb4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36577c | 129 |
| expr_259 | ExprNode | (ram, 0x952338, 4) (const, 0x5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x365780 | 130 |
| expr_261 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x365780 | 131 |
| expr_263 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (ram, 0x952350, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x365780 | 132 |
| expr_265 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (ram, 0x996137, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x365780 | 133 |
| expr_267 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x365780 | 134 |
| expr_269 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x365780 | 135 |
| expr_271 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | — | — |
| stmt_272 | StmtNode | call | 0x365788 | 136 |
| expr_273 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (register, 0x40a0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x365788 | 137 |
| expr_275 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xbb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x365788 | 138 |
| expr_277 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xbb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x365788 | 139 |
| expr_279 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xbb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x365788 | 140 |
| expr_281 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xbb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x365788 | 141 |
| expr_283 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xbb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x365788 | 142 |
| expr_285 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xbb, 4) | — | — |
| stmt_286 | StmtNode | call | 0x3657a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (const, 0x260... | — | — |
| stmt_288 | StmtNode | assignment | 0x3657a4 | 144 |
| expr_289 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3657a4 | 145 |
| expr_291 | ExprNode | (ram, 0x952350, 4) (unique, 0x100000ca, 4), (const, 0xc5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3657a4 | 146 |
| expr_293 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xc5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3657a4 | 147 |
| expr_295 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xc5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3657a4 | 148 |
| expr_297 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xc5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3657a4 | 149 |
| expr_299 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xc5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3657a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100000ca, 4) (register, 0x40a0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x3657b4 | 151 |
| expr_303 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, 0x260... | — | — |
| stmt_304 | StmtNode | assignment | 0x3657b4 | 152 |
| expr_305 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3657b4 | 153 |
| expr_307 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3657b4 | 154 |
| expr_309 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3657b4 | 155 |
| expr_311 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3657b4 | 156 |
| expr_313 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3657b4 | 157 |
| expr_315 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3657c4 | 158 |
| expr_317 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (const, 0x812... | — | — |
| stmt_318 | StmtNode | assignment | 0x3657c4 | 159 |
| expr_319 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xcf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3657c4 | 160 |
| expr_321 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xcf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3657c4 | 161 |
| expr_323 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xcf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3657c4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xcf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3657c4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xcf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3657c4 | 164 |
| expr_329 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xcf, 4) | — | — |
| stmt_330 | StmtNode | call | 0x3657d4 | 165 |
| expr_331 | ExprNode | None (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (const, 0x812... | — | — |
| stmt_332 | StmtNode | assignment | 0x3657d4 | 166 |
| expr_333 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3657d4 | 167 |
| expr_335 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3657d4 | 168 |
| expr_337 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3657d4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3657d4 | 170 |
| expr_341 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3657d4 | 171 |
| expr_343 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3657e4 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (ram, 0x996137, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x3657e4 | 173 |
| expr_347 | ExprNode | None (ram, 0x365800, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | call | 0x3657fc | 174 |
| expr_349 | ExprNode | None (ram, 0x320020, 8), (const, 0x40000000, 4), (const, 0xde1, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | return | 0x3657fc | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3657fc | 176 |
| expr_353 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xf1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3657fc | 177 |
| expr_355 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3657fc | 178 |
| expr_357 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4), (const, 0xf1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3657fc | 179 |
| expr_359 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3657fc | 180 |
| expr_361 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0xf1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3657fc | 181 |
| expr_363 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3657fc | 182 |
| expr_365 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0xf1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3657fc | 183 |
| expr_367 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3657fc | 184 |
| expr_369 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0xf1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3657fc | 185 |
| expr_371 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3657fc | 186 |
| expr_373 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0xf1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3657fc | 187 |
| expr_375 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4) | — | — |
| stmt_376 | StmtNode | return | 0x365808 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x365808 | 189 |
| expr_379 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x365808 | 190 |
| expr_381 | ExprNode | (ram, 0x952350, 4) (ram, 0x952350, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x365808 | 191 |
| expr_383 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x365808 | 192 |
| expr_385 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x365808 | 193 |
| expr_387 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x365808 | 194 |
| expr_389 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x36568c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 2 | 0x36568c | (unique, 0x100000d6, 8) = (unique, 0x100000ce, 8) + (const, 0x8, 8) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | exact |
| 3 | 0x36568c | (unique, 0x100000ce, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x36568c | (register, 0x4040, 8) = cast((unique, 0x100000d6, 8)) | (register, 0x4040, 8) | (unique, 0x100000d6, 8) | inferred |
| 5 | 0x36568c | (unique, 0x100000de, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x365690 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 7 | 0x365690 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x19, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x19, 4) | inferred |
| 8 | 0x365690 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x19, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x19, 4) | inferred |
| 9 | 0x365690 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x19, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x19, 4) | inferred |
| 10 | 0x365690 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x19, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x19, 4) | inferred |
| 11 | 0x365690 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x19, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x19, 4) | inferred |
| 12 | 0x365690 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x19, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x19, 4) | inferred |
| 13 | 0x365694 | (unique, 0x100000e6, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x100000e6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 14 | 0x365694 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x365694 | (unique, 0x100000ee, 8) = (register, 0x4098, 8) + (const, 0xc, 8) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0xc, 8) | exact |
| 16 | 0x365694 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x365694 | (unique, 0xef00, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e6, 8) | inferred |
| 18 | 0x365694 | (unique, 0x47f00, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ee, 8) | inferred |
| 19 | 0x365698 | (unique, 0x100000f6, 8) = (register, 0x4098, 8) + (const, 0x14, 8) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0x14, 8) | exact |
| 20 | 0x365698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x365698 | (unique, 0xc000, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8) | inferred |
| 22 | 0x36569c | (register, 0x4000, 4) = (ram, 0x31ed80, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (un... | inferred |
| 23 | 0x36569c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x26, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x26, 4) | inferred |
| 24 | 0x36569c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x26, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x26, 4) | inferred |
| 25 | 0x36569c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x26, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x26, 4) | inferred |
| 26 | 0x36569c | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x26, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x26, 4) | inferred |
| 27 | 0x36569c | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x26, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x26, 4) | inferred |
| 28 | 0x36569c | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x26, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x26, 4) | inferred |
| 29 | 0x3656a8 | (register, 0x4048, 8) = int_zext((ram, 0x99a1cc, 4)) | (register, 0x4048, 8) | (ram, 0x99a1cc, 4) | inferred |
| 30 | 0x3656ac | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1cc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1cc, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3656ac | if ((unique, 0x31500, 1)) goto (ram, 0x36570c, 1) |  | (ram, 0x36570c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x3656b4 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x3656b8 | (register, 0x4058, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4058, 8) | (register, 0x4060, 4) | inferred |
| 34 | 0x3656b8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x3656c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 36 | 0x3656c0 | (unique, 0xe300, 8) = ptradd((ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3656c0 | (unique, 0x10000081, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3656c4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x3656c8 | if ((register, 0x108, 1)) goto (ram, 0x365718, 1) |  | (ram, 0x365718, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3656c8 | (unique, 0x100000c6, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000c6, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x3656cc | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 42 | 0x3656d0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99a1cc, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99a1cc, 4) | inferred |
| 43 | 0x3656d4 | if ((register, 0x105, 1)) goto (ram, 0x3656b8, 1) |  | (ram, 0x3656b8, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3656d8 | (unique, 0x10000069, 4) = int_mult((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x10000069, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 45 | 0x3656dc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x3656e0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000069, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000069, 4), (const, 0x1, 4) | inferred |
| 47 | 0x3656e4 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 48 | 0x3656e4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 49 | 0x3656ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 50 | 0x3656ec | (unique, 0xe300, 8) = ptradd((ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3656ec | (unique, 0x10000091, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3656f4 | (unique, 0x2000, 1) = int_less((register, 0x4000, 4), (unique, 0x49a00, 4)) | (unique, 0x2000, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 53 | 0x3656f4 | if ((unique, 0x2000, 1)) goto (ram, 0x365700, 1) |  | (ram, 0x365700, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x3656fc | (unique, 0x2000, 1) = int_lessequal((unique, 0x49a00, 4), (unique, 0x50c00, 4)) | (unique, 0x2000, 1) | (unique, 0x49a00, 4), (unique, 0x50c00, 4) | inferred |
| 55 | 0x3656fc | if ((unique, 0x2000, 1)) goto (ram, 0x365714, 1) |  | (ram, 0x365714, 1), (unique, 0x2000, 1) | inferred |
| 56 | 0x365700 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 57 | 0x365704 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99a1cc, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99a1cc, 4) | inferred |
| 58 | 0x365708 | if ((register, 0x105, 1)) goto (ram, 0x3656e4, 1) |  | (ram, 0x3656e4, 1), (register, 0x105, 1) | inferred |
| 59 | 0x36570c | (unique, 0x100000fe, 8) = (register, 0x4098, 8) + (const, 0x30, 8) | (unique, 0x100000fe, 8) | (register, 0x4098, 8), (const, 0x30, 8) | exact |
| 60 | 0x36570c | *((register, 0x4098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 4) | exact |
| 61 | 0x36570c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x98, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x98, 4) | inferred |
| 62 | 0x36570c | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x98, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x98, 4) | inferred |
| 63 | 0x36570c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x98, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x98, 4) | inferred |
| 64 | 0x36570c | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x98, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x98, 4) | inferred |
| 65 | 0x36570c | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x98, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x98, 4) | inferred |
| 66 | 0x36570c | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x98, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x98, 4) | inferred |
| 67 | 0x36570c | (register, 0x4098, 8) = cast((unique, 0x100000fe, 8)) | (register, 0x4098, 8) | (unique, 0x100000fe, 8) | inferred |
| 68 | 0x365710 | branch((ram, 0x36574c, 1)) |  | (ram, 0x36574c, 1) | inferred |
| 69 | 0x365718 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 70 | 0x365718 | (register, 0x4000, 4) = phi((unique, 0x100000c6, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x100000c6, 4), (unique, 0x49a00, 4) | inferred |
| 71 | 0x36571c | (unique, 0x24100, 8) = ptradd((ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (ram, 0x99a1d0, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 72 | 0x365724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x365724 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 74 | 0x365728 | (unique, 0x79a00, 4) = (ram, 0x99a1dc, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (ram, 0x99a1dc, 4), (register, 0x4000, 4) | exact |
| 75 | 0x365730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 76 | 0x365730 | (unique, 0x100000b1, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x100000b1, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 77 | 0x365730 | (unique, 0xcb00, 8) = ptradd((ram, 0x99a1d0, 8), (unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (ram, 0x99a1d0, 8), (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x365734 | *((unique, 0x24100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 79 | 0x365734 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x120, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x120, 4) | inferred |
| 80 | 0x365734 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x120, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x120, 4) | inferred |
| 81 | 0x365734 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x120, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x120, 4) | inferred |
| 82 | 0x365734 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x120, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x120, 4) | inferred |
| 83 | 0x365734 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x120, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x120, 4) | inferred |
| 84 | 0x365734 | (ram, 0x99a1dc, 4) = indirect((unique, 0x79a00, 4), (const, 0x120, 4)) | (ram, 0x99a1dc, 4) | (unique, 0x79a00, 4), (const, 0x120, 4) | inferred |
| 85 | 0x36573c | (unique, 0x78c00, 4) = (ram, 0x99a1cc, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99a1cc, 4), (const, 0x1, 4) | exact |
| 86 | 0x365744 | (unique, 0x10000106, 8) = (register, 0x4098, 8) + (const, 0x30, 8) | (unique, 0x10000106, 8) | (register, 0x4098, 8), (const, 0x30, 8) | exact |
| 87 | 0x365744 | *((register, 0x4098, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x365744 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x12a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x12a, 4) | inferred |
| 89 | 0x365744 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x12a, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x12a, 4) | inferred |
| 90 | 0x365744 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x12a, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x12a, 4) | inferred |
| 91 | 0x365744 | (ram, 0x99a1cc, 4) = indirect((unique, 0x78c00, 4), (const, 0x12a, 4)) | (ram, 0x99a1cc, 4) | (unique, 0x78c00, 4), (const, 0x12a, 4) | inferred |
| 92 | 0x365744 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x12a, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x12a, 4) | inferred |
| 93 | 0x365744 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x12a, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x12a, 4) | inferred |
| 94 | 0x365744 | (register, 0x4098, 8) = cast((unique, 0x10000106, 8)) | (register, 0x4098, 8) | (unique, 0x10000106, 8) | inferred |
| 95 | 0x365748 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x365748 | if ((unique, 0x31300, 1)) goto (ram, 0x36575c, 1) |  | (ram, 0x36575c, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x36574c | (unique, 0x1000010e, 8) = (register, 0x4098, 8) + (const, 0x30, 8) | (unique, 0x1000010e, 8) | (register, 0x4098, 8), (const, 0x30, 8) | exact |
| 98 | 0x36574c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 99 | 0x36574c | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 100 | 0x36574c | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 101 | 0x36574c | (ram, 0x99a1cc, 4) = phi((ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | inferred |
| 102 | 0x36574c | (ram, 0x99a1d0, 8) = phi((ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | inferred |
| 103 | 0x36574c | (ram, 0x99a1dc, 4) = phi((ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | inferred |
| 104 | 0x36574c | (register, 0x4098, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x4098, 8) | (unique, 0x1000010e, 8) | inferred |
| 105 | 0x365754 | (ram, 0x329820, 8)((const, 0x1, 8), (register, 0x4098, 8)) |  | (ram, 0x329820, 8), (const, 0x1, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x365754 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x9d, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x9d, 4) | inferred |
| 107 | 0x365754 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0x9d, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0x9d, 4) | inferred |
| 108 | 0x365754 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x9d, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x9d, 4) | inferred |
| 109 | 0x365754 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x9d, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x365754 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x9d, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x9d, 4) | inferred |
| 111 | 0x365754 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x9d, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x9d, 4) | inferred |
| 112 | 0x365758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 113 | 0x36575c | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x36575c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 115 | 0x36575c | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 116 | 0x36575c | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 117 | 0x36575c | (ram, 0x99a1cc, 4) = phi((ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | inferred |
| 118 | 0x36575c | (ram, 0x99a1d0, 8) = phi((ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | inferred |
| 119 | 0x36575c | (ram, 0x99a1dc, 4) = phi((ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | inferred |
| 120 | 0x365768 | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x5, 4) | inferred |
| 121 | 0x36576c | if ((register, 0x108, 1)) goto (ram, 0x365780, 1) |  | (ram, 0x365780, 1), (register, 0x108, 1) | inferred |
| 122 | 0x365774 | (ram, 0x31f6c0, 8)((const, 0x84c5, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c5, 8) | inferred |
| 123 | 0x365774 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xb4, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xb4, 4) | inferred |
| 124 | 0x365774 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xb4, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xb4, 4) | inferred |
| 125 | 0x365774 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xb4, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xb4, 4) | inferred |
| 126 | 0x365774 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xb4, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xb4, 4) | inferred |
| 127 | 0x365774 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xb4, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xb4, 4) | inferred |
| 128 | 0x365774 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xb4, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xb4, 4) | inferred |
| 129 | 0x36577c | (ram, 0x952338, 4) = copy((const, 0x5, 4)) | (ram, 0x952338, 4) | (const, 0x5, 4) | inferred |
| 130 | 0x365780 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 131 | 0x365780 | (ram, 0x952350, 4) = phi((ram, 0x952350, 4), (ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (ram, 0x952350, 4) | inferred |
| 132 | 0x365780 | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 133 | 0x365780 | (ram, 0x99a1cc, 4) = phi((ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | inferred |
| 134 | 0x365780 | (ram, 0x99a1d0, 8) = phi((ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | inferred |
| 135 | 0x365780 | (ram, 0x99a1dc, 4) = phi((ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | inferred |
| 136 | 0x365788 | (ram, 0x327be0, 8)((const, 0xde1, 8), (register, 0x40a0, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (register, 0x40a0, 4) | inferred |
| 137 | 0x365788 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xbb, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xbb, 4) | inferred |
| 138 | 0x365788 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xbb, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xbb, 4) | inferred |
| 139 | 0x365788 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xbb, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xbb, 4) | inferred |
| 140 | 0x365788 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xbb, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xbb, 4) | inferred |
| 141 | 0x365788 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xbb, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xbb, 4) | inferred |
| 142 | 0x365788 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xbb, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xbb, 4) | inferred |
| 143 | 0x3657a4 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2801, 8), (const, 0x2601, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2801, 8), (const, ... | inferred |
| 144 | 0x3657a4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xc5, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xc5, 4) | inferred |
| 145 | 0x3657a4 | (ram, 0x952350, 4) = indirect((unique, 0x100000ca, 4), (const, 0xc5, 4)) | (ram, 0x952350, 4) | (unique, 0x100000ca, 4), (const, 0xc5, 4) | inferred |
| 146 | 0x3657a4 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xc5, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xc5, 4) | inferred |
| 147 | 0x3657a4 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xc5, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xc5, 4) | inferred |
| 148 | 0x3657a4 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xc5, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xc5, 4) | inferred |
| 149 | 0x3657a4 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xc5, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xc5, 4) | inferred |
| 150 | 0x3657a4 | (unique, 0x100000ca, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100000ca, 4) | (register, 0x40a0, 4) | inferred |
| 151 | 0x3657b4 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2800, 8), (const, 0x2601, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2800, 8), (const, ... | inferred |
| 152 | 0x3657b4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xca, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xca, 4) | inferred |
| 153 | 0x3657b4 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xca, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xca, 4) | inferred |
| 154 | 0x3657b4 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xca, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xca, 4) | inferred |
| 155 | 0x3657b4 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xca, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xca, 4) | inferred |
| 156 | 0x3657b4 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xca, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xca, 4) | inferred |
| 157 | 0x3657b4 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xca, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xca, 4) | inferred |
| 158 | 0x3657c4 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2802, 8), (const, 0x812f, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2802, 8), (const, ... | inferred |
| 159 | 0x3657c4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xcf, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xcf, 4) | inferred |
| 160 | 0x3657c4 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xcf, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xcf, 4) | inferred |
| 161 | 0x3657c4 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xcf, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xcf, 4) | inferred |
| 162 | 0x3657c4 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xcf, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xcf, 4) | inferred |
| 163 | 0x3657c4 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xcf, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xcf, 4) | inferred |
| 164 | 0x3657c4 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xcf, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xcf, 4) | inferred |
| 165 | 0x3657d4 | (ram, 0x329430, 8)((const, 0xde1, 8), (const, 0x2803, 8), (const, 0x812f, 8)) |  | (ram, 0x329430, 8), (const, 0xde1, 8), (const, 0x2803, 8), (const, ... | inferred |
| 166 | 0x3657d4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xd4, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xd4, 4) | inferred |
| 167 | 0x3657d4 | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xd4, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xd4, 4) | inferred |
| 168 | 0x3657d4 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xd4, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xd4, 4) | inferred |
| 169 | 0x3657d4 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xd4, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xd4, 4) | inferred |
| 170 | 0x3657d4 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xd4, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x3657d4 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xd4, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xd4, 4) | inferred |
| 172 | 0x3657e4 | (unique, 0x31500, 1) = int_equal((ram, 0x996137, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996137, 1), (const, 0x0, 1) | inferred |
| 173 | 0x3657e4 | if ((unique, 0x31500, 1)) goto (ram, 0x365800, 1) |  | (ram, 0x365800, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x3657fc | (ram, 0x320020, 8)((const, 0x40000000, 4), (const, 0xde1, 8), (const, 0x84fe, 8)) |  | (ram, 0x320020, 8), (const, 0x40000000, 4), (const, 0xde1, 8), (con... | inferred |
| 175 | 0x3657fc | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x3657fc | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xf1, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xf1, 4) | inferred |
| 177 | 0x3657fc | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 178 | 0x3657fc | (ram, 0x952350, 4) = indirect((ram, 0x952350, 4), (const, 0xf1, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4), (const, 0xf1, 4) | inferred |
| 179 | 0x3657fc | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 180 | 0x3657fc | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xf1, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xf1, 4) | inferred |
| 181 | 0x3657fc | (ram, 0x996137, 1) = copy((ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1) | inferred |
| 182 | 0x3657fc | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0xf1, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0xf1, 4) | inferred |
| 183 | 0x3657fc | (ram, 0x99a1cc, 4) = copy((ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4) | inferred |
| 184 | 0x3657fc | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0xf1, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0xf1, 4) | inferred |
| 185 | 0x3657fc | (ram, 0x99a1d0, 8) = copy((ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8) | inferred |
| 186 | 0x3657fc | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0xf1, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0xf1, 4) | inferred |
| 187 | 0x3657fc | (ram, 0x99a1dc, 4) = copy((ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4) | inferred |
| 188 | 0x365808 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x365808 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 190 | 0x365808 | (ram, 0x952350, 4) = copy((ram, 0x952350, 4)) | (ram, 0x952350, 4) | (ram, 0x952350, 4) | inferred |
| 191 | 0x365808 | (ram, 0x996137, 1) = copy((ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1) | inferred |
| 192 | 0x365808 | (ram, 0x99a1cc, 4) = copy((ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4) | inferred |
| 193 | 0x365808 | (ram, 0x99a1d0, 8) = copy((ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8) | inferred |
| 194 | 0x365808 | (ram, 0x99a1dc, 4) = copy((ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x36567c\n0x3656ac"]
    BB1["Block 1\n0x3656b0\n0x3656b4"]
    BB2["Block 2\n0x3656b8\n0x3656c8"]
    BB3["Block 3\n0x3656cc\n0x3656d4"]
    BB4["Block 4\n0x3656d8\n0x3656e0"]
    BB5["Block 5\n0x3656e4\n0x3656f4"]
    BB6["Block 6\n0x3656f8\n0x3656fc"]
    BB7["Block 7\n0x365700\n0x365708"]
    BB8["Block 8\n0x36570c\n0x365710"]
    BB9["Block 9\n0x365718\n0x365748"]
    BB10["Block 10\n0x36574c\n0x365758"]
    BB11["Block 11\n0x36575c\n0x36576c"]
    BB12["Block 12\n0x365770\n0x36577c"]
    BB13["Block 13\n0x365780\n0x3657e4"]
    BB14["Block 14\n0x3657e8\n0x3657fc"]
    BB15["Block 15\n0x365800\n0x365808"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36567c | 0x3656ac | 0 | 2 |
| 1 | 0x3656b0 | 0x3656b4 | 1 | 1 |
| 2 | 0x3656b8 | 0x3656c8 | 2 | 2 |
| 3 | 0x3656cc | 0x3656d4 | 1 | 2 |
| 4 | 0x3656d8 | 0x3656e0 | 1 | 1 |
| 5 | 0x3656e4 | 0x3656f4 | 2 | 2 |
| 6 | 0x3656f8 | 0x3656fc | 1 | 2 |
| 7 | 0x365700 | 0x365708 | 2 | 2 |
| 8 | 0x36570c | 0x365710 | 2 | 1 |
| 9 | 0x365718 | 0x365748 | 2 | 2 |
| 10 | 0x36574c | 0x365758 | 2 | 1 |
| 11 | 0x36575c | 0x36576c | 2 | 2 |
| 12 | 0x365770 | 0x36577c | 1 | 1 |
| 13 | 0x365780 | 0x3657e4 | 2 | 2 |
| 14 | 0x3657e8 | 0x3657fc | 1 | 0 |
| 15 | 0x365800 | 0x365808 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x36567c\n0x3656af"]
    BB1["Block 1\n0x3656b0\n0x3656b7"]
    BB2["Block 2\n0x3656b8\n0x3656cb"]
    BB3["Block 3\n0x3656cc\n0x3656d7"]
    BB4["Block 4\n0x3656d8\n0x3656e3"]
    BB5["Block 5\n0x3656e4\n0x3656f7"]
    BB6["Block 6\n0x3656f8\n0x3656ff"]
    BB7["Block 7\n0x365700\n0x36570b"]
    BB8["Block 8\n0x36570c\n0x365713"]
    BB9["Block 9\n0x365714\n0x365717"]
    BB10["Block 10\n0x365718\n0x36574b"]
    BB11["Block 11\n0x36574c\n0x36575b"]
    BB12["Block 12\n0x36575c\n0x36576f"]
    BB13["Block 13\n0x365770\n0x36577f"]
    BB14["Block 14\n0x365780\n0x3657e7"]
    BB15["Block 15\n0x3657e8\n0x3657ff"]
    BB16["Block 16\n0x365800\n0x36580b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36567c | 0x3656af | 13 |
| 1 | 0x3656b0 | 0x3656b7 | 2 |
| 2 | 0x3656b8 | 0x3656cb | 5 |
| 3 | 0x3656cc | 0x3656d7 | 3 |
| 4 | 0x3656d8 | 0x3656e3 | 3 |
| 5 | 0x3656e4 | 0x3656f7 | 5 |
| 6 | 0x3656f8 | 0x3656ff | 2 |
| 7 | 0x365700 | 0x36570b | 3 |
| 8 | 0x36570c | 0x365713 | 2 |
| 9 | 0x365714 | 0x365717 | 1 |
| 10 | 0x365718 | 0x36574b | 13 |
| 11 | 0x36574c | 0x36575b | 4 |
| 12 | 0x36575c | 0x36576f | 5 |
| 13 | 0x365770 | 0x36577f | 4 |
| 14 | 0x365780 | 0x3657e7 | 26 |
| 15 | 0x3657e8 | 0x3657ff | 6 |
| 16 | 0x365800 | 0x36580b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 2 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ed80, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x329820, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x329430, 8) |
| call_arg | callee: (ram, 0x320020, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqInitTexture["RQ_Command_rqInitTexture"]
    GetTextureSize_callee["GetTextureSize"]
    RQ_Command_rqInitTexture -->|"call"| GetTextureSize_callee
    glGenTextures_callee["glGenTextures"]
    RQ_Command_rqInitTexture -->|"call"| glGenTextures_callee
    glActiveTexture_callee["glActiveTexture"]
    RQ_Command_rqInitTexture -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    RQ_Command_rqInitTexture -->|"call"| glBindTexture_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqInitTexture -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqInitTexture -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqInitTexture -->|"call"| glTexParameteri_callee
    glTexParameteri_callee["glTexParameteri"]
    RQ_Command_rqInitTexture -->|"call"| glTexParameteri_callee
    glTexParameterf_callee["glTexParameterf"]
    RQ_Command_rqInitTexture -->|"call"| glTexParameterf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTextureSize` | `RQTexture` | `0x31ed80` | `0x36569c` | No | Yes | GetTextureSize |
| `glGenTextures` | `<EXTERNAL>` | `0x329820` | `0x365754` | No | Yes | glGenTextures |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x365774` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x365788` | No | Yes | glBindTexture |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3657a4` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3657b4` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3657c4` | No | Yes | glTexParameteri |
| `glTexParameteri` | `<EXTERNAL>` | `0x329430` | `0x3657d4` | No | Yes | glTexParameteri |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x3657fc` | No | Yes | glTexParameterf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fc28` | — | — | DATA | No | Yes |
| `0x8684e8` | — | — | INDIRECTION | No | Yes |
| `0x88de30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQ_Command_rqInitTexture | — | WRITE | Yes | Yes |
