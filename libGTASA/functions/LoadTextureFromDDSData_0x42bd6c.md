# Function: `LoadTextureFromDDSData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42bd6c` |
| **Signature** | `int LoadTextureFromDDSData(GLenum target, NvS32 startLevel, NVHHDDSImage * pImage, NvBool useMipmaps)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x42bd6c` .. `0x42bf2b` |

## Function Metadata

**Comment:**

nv_images.cpp:34
DWARF DIE: 24a929
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42bd6c
 * Signature: int LoadTextureFromDDSData(GLenum target, NvS32 startLevel, NVHHDDSImage * pImage, NvBool useMipmaps)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glCompressedTexImage2D @ 0x330820 | <EXTERNAL>
 * CALLEE: glTexImage2D @ 0x31d010 | <EXTERNAL>
 * CALLEE: glTexParameterf @ 0x320020 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 * TYPE: typedef NvBool NvU8 | typedef NvBool NvU8
 */

/* nv_images.cpp:34
   DWARF DIE: 24a929
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int LoadTextureFromDDSData(GLenum target,NvS32 startLevel,NVHHDDSImage *pImage,NvBool useMipmaps)

{
  uint uVar1;
  uint uVar2;
  NvS32 NVar3;
  int iVar4;
  GLenum GVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: NvS32 level@[???]
                       Unresolved local var: GLenum baseTarget@[???]
                       Unresolved local var: NvS32 w@[???]
                       Unresolved local var: NvS32 h@[???]
                       Unresolved local var: NvS32 maxLevel@[???]
                       Unresolved local var: NvS32 m@[???]
                       Unresolved local var: NvS32 mipLevelsToLoad@[???]
                       Unresolved local var: NvS32 powerOfTwo@[???] */
  GVar5 = target;
  if (target != 0xde1) {
    GVar5 = 0x8513;
  }
  if (pImage == (NVHHDDSImage *)0x0) {
    return target;
  }
  uVar7 = pImage->width;
  uVar6 = pImage->height;
  if ((uVar7 - 1 & uVar7) == 0) {
    iVar4 = 1;
    if (((useMipmaps == '\0') || ((uVar6 - 1 & uVar6) != 0)) ||
       (iVar4 = pImage->numMipmaps, 0 < iVar4)) goto LAB_0042bdbc;
  }
  else {
    iVar4 = 1;
LAB_0042bdbc:
    iVar8 = 0;
    lVar9 = (long)startLevel;
    do {
      NVar3 = pImage->format;
      if (pImage->compressed == 0) {
        glTexImage2D(target,iVar8,NVar3,uVar7,uVar6,0,NVar3,pImage->componentFormat,
                     pImage->data[lVar9]);
      }
      else {
        glCompressedTexImage2D
                  (target,iVar8,NVar3,uVar7,uVar6,0,pImage->size[lVar9],pImage->data[lVar9]);
      }
      uVar1 = (int)uVar7 >> 1;
      uVar2 = (int)uVar6 >> 1;
      lVar9 = lVar9 + 1;
      if (uVar7 == 1) {
        uVar1 = 1;
      }
      if (uVar6 == 1) {
        uVar2 = 1;
      }
      iVar8 = iVar8 + 1;
      uVar7 = uVar1;
      uVar6 = uVar2;
    } while (lVar9 < iVar4 + startLevel);
    if (1 < iVar4) {
      uVar10 = 0x461c0400;
      goto LAB_0042bec4;
    }
  }
  uVar10 = 0x46180400;
LAB_0042bec4:
  glTexParameterf(uVar10,GVar5,0x2801);
  glTexParameterf(0x46180400,GVar5,0x2800);
  glTexParameterf(0x47012f00,GVar5,0x2802);
  iVar4 = glTexParameterf(0x47012f00,GVar5,0x2803);
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42bd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xde1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x42bda0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42bda0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000012e, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x42bda0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8513, 4)` | Direct copy/assignment of a value |
| 4 | `0x42bda0` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x42bda4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x42bda4` | **CBRANCH** | `` | `(ram, 0x42be74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x42bda8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 8 | `0x42bda8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x42bda8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x42bda8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x42bdac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x42bdb0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 13 | `0x42bdb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x42bdb4` | **CBRANCH** | `` | `(ram, 0x42be98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x42bdb8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x42bdbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4008, 4)` | Integer addition |
| 17 | `0x42bdbc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x42bdc0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x42bdc4` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x42bdc8` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x42bdcc` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 22 | `0x42bdcc` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 23 | `0x42bdd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x42bdd0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x42bdd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x42bdd0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x42bdd0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x42bdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42bdd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x42bdd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x42bdd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x42bdd8` | **CBRANCH** | `` | `(ram, 0x42be08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x42bde0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x42bde0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000be, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x42bde4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x42bde4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4010, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x42bde4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x42bde8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 39 | `0x42be00` | **CALL** | `` | `(ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (un...` | Direct function call |
| 40 | `0x42be04` | **BRANCH** | `` | `(ram, 0x42be38, 1)` | Unconditional jump to target address |
| 41 | `0x42be0c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x42be0c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f6, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x42be10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x42be10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x42be14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 46 | `0x42be34` | **CALL** | `` | `(ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (un...` | Direct function call |
| 47 | `0x42be38` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000142, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x42be38` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 49 | `0x42be3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 50 | `0x42be40` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000146, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 51 | `0x42be40` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 52 | `0x42be44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x42be48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x42be48` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x42be48` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x42be4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 57 | `0x42be50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x42be50` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 59 | `0x42be50` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x42be58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x42be5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 62 | `0x42be5c` | **CBRANCH** | `` | `(ram, 0x42bdd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x42be5c` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 64 | `0x42be5c` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 65 | `0x42be64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 66 | `0x42be64` | **CBRANCH** | `` | `(ram, 0x42bebc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x42be6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x461c0400, 4)` | Direct copy/assignment of a value |
| 68 | `0x42be70` | **BRANCH** | `` | `(ram, 0x42bec4, 1)` | Unconditional jump to target address |
| 69 | `0x42be94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x42be94` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 71 | `0x42be9c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x42bea0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x42bea0` | **CBRANCH** | `` | `(ram, 0x42bdbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x42bea4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x42bea8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x48000, 4)` | Bitwise AND |
| 76 | `0x42beac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x42beac` | **CBRANCH** | `` | `(ram, 0x42bdbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x42beb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x42beb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x42beb8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 81 | `0x42beb8` | **CBRANCH** | `` | `(ram, 0x42bdbc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 82 | `0x42bec0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x46180400, 4)` | Direct copy/assignment of a value |
| 83 | `0x42bec4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x42becc` | **CALL** | `` | `(ram, 0x320020, 8), (register, 0x5000, 4), (unique, 0x3b200, 4), (con...` | Direct function call |
| 85 | `0x42bee0` | **CALL** | `` | `(ram, 0x320020, 8), (const, 0x46180400, 4), (unique, 0x3b200, 4), (co...` | Direct function call |
| 86 | `0x42bef8` | **CALL** | `` | `(ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x3b200, 4), (co...` | Direct function call |
| 87 | `0x42bf28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x3b200, 4), (co...` | Direct function call |
| 88 | `0x42bf28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x42bf28` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x47c00, 4) | ? | — | 66 | 1129 | 1063 |
| uVar7 | (unique, 0x10000132, 4) | ? | — | 907 | 1129 | 222 |
| uVar7 | (unique, 0x10000136, 4) | ? | — | 907 | 1130 | 223 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 130 | 1133 | 1003 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 187 | 921 | 734 |
| iVar8 | (register, 0x40c0, 4) | ? | — | 130 | 921 | 791 |
| iVar8 | (register, 0x40c0, 4) | ? | — | 920 | 921 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 149 | 804 | 655 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 149 | 1127 | 978 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 89 | 804 | 715 |
| uVar10 | (register, 0x5000, 4) | ? | — | 216 | 939 | 723 |
| uVar10 | (register, 0x5000, 4) | ? | — | 207 | 939 | 732 |
| uVar10 | (register, 0x5000, 4) | ? | — | 299 | 939 | 640 |
| NVar3 | (unique, 0x48f00, 4) | ? | — | 102 | 328 | 226 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 341 | 919 | 578 |
| iVar4 | (register, 0x4000, 4) | ? | — | 295 | 631 | 336 |
| iVar4 | (register, 0x40c8, 4) | ? | — | 83 | 919 | 836 |
| iVar4 | (register, 0x40c8, 4) | ? | — | 917 | 919 | 2 |
| iVar4 | (register, 0x40c8, 4) | ? | — | 918 | 919 | 1 |
| GVar5 | (unique, 0x3b200, 4) | ? | — | 216 | 513 | 297 |
| GVar5 | (unique, 0x1000012e, 4) | ? | — | 513 | 1128 | 615 |
| GVar5 | (register, 0x4040, 4) | ? | — | 513 | 719 | 206 |
| uVar6 | (unique, 0x48000, 4) | ? | — | 69 | 1131 | 1062 |
| uVar6 | (unique, 0x1000013a, 4) | ? | — | 911 | 1131 | 220 |
| uVar6 | (unique, 0x1000013e, 4) | ? | — | 911 | 1132 | 221 |
| uVar6 | (register, 0x40b0, 4) | ? | — | 130 | 1134 | 1004 |
| uVar1 | (unique, 0x26500, 4) | ? | — | 132 | 518 | 386 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 518 | 1130 | 612 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 157 | 518 | 361 |
| target | (register, 0x4000, 4) | ? | — | 52 | 1128 | 1076 |
| uVar2 | (unique, 0x26500, 4) | ? | — | 144 | 514 | 370 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 514 | 1132 | 618 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 173 | 514 | 341 |
| startLevel | (register, 0x4008, 4) | ? | — | 83 | 89 | 6 |
| pImage | (register, 0x4010, 8) | ? | — | 63 | 1124 | 1061 |
| useMipmaps | (register, 0x4018, 1) | ? | — | 332 | 332 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| target | typedef GLenum uint | 1 |
| startLevel | typedef NvS32 sdword | 1 |
| pImage | NVHHDDSImage * | 1 |
| useMipmaps | typedef NvBool NvU8 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| target | typedef GLenum uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40b8, 4) | 0x42bdd0 | CALL@0x42be34, CALL@0x42be00, CAST@0x42be38, INT_EQUAL@0x42be3c |
| iVar8 | (register, 0x40c0, 4) | 0x42bdd0 | CALL@0x42be34, CALL@0x42be00, INT_ADD@0x42be58 |
| lVar9 | (register, 0x40d0, 8) | 0x42bdd0 | PTRADD@0x42be0c, PTRADD@0x42bde0, PTRADD@0x42bde4, INT_ADD@0x42be44 |
| uVar10 | (register, 0x5000, 4) | 0x42bec4 | CALL@0x42becc |
| iVar4 | (register, 0x40c8, 4) | 0x42bdbc | INT_ADD@0x42bdbc, INT_SLESS@0x42be64 |
| GVar5 | (unique, 0x3b200, 4) | 0x42bda0 | CALL@0x42becc, CALL@0x42bee0, CALL@0x42bef8, CALL@0x42bf28 |
| uVar6 | (register, 0x40b0, 4) | 0x42bdd0 | CALL@0x42be34, CALL@0x42be00, CAST@0x42be40, INT_EQUAL@0x42be4c |
| uVar1 | (unique, 0x3c500, 4) | 0x42be48 | COPY@0x42be5c |
| uVar2 | (unique, 0x3c500, 4) | 0x42be50 | COPY@0x42be5c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 106

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42bd6c | — |
| block_1 | BlockNode | B1 | 0x42bda0 | — |
| block_2 | BlockNode | B2 | 0x42bda0 | — |
| block_3 | BlockNode | B3 | 0x42be74 | — |
| block_4 | BlockNode | B4 | 0x42bda8 | — |
| block_5 | BlockNode | B5 | 0x42be98 | — |
| block_6 | BlockNode | B6 | 0x42bea4 | — |
| block_7 | BlockNode | B7 | 0x42beb0 | — |
| block_8 | BlockNode | B8 | 0x42bdb8 | — |
| block_9 | BlockNode | B9 | 0x42bdbc | — |
| block_10 | BlockNode | B10 | 0x42bdd0 | — |
| block_11 | BlockNode | B11 | 0x42be08 | — |
| block_12 | BlockNode | B12 | 0x42bddc | — |
| block_13 | BlockNode | B13 | 0x42be38 | — |
| block_14 | BlockNode | B14 | 0x42be48 | — |
| block_15 | BlockNode | B15 | 0x42be48 | — |
| block_16 | BlockNode | B16 | 0x42be50 | — |
| block_17 | BlockNode | B17 | 0x42be50 | — |
| block_18 | BlockNode | B18 | 0x42be60 | — |
| block_19 | BlockNode | B19 | 0x42bebc | — |
| block_20 | BlockNode | B20 | 0x42be68 | — |
| block_21 | BlockNode | B21 | 0x42bec4 | — |
| stmt_0 | StmtNode | assignment | 0x42bd94 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xde1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x42bda0 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42bda0 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000012e, 4), (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42bda0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x8513, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42bda0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42bda4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x42bda4 | 6 |
| expr_13 | ExprNode | None (ram, 0x42be74, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x42bda8 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_16 | StmtNode | load | 0x42bda8 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42bda8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42bda8 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42bdac | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42bdb0 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42bdb4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x42bdb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x42be98, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x42bdb8 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42bdbc | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42bdbc | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x42bdc0 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42bdc4 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42bdc8 | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x42bdcc | 21 |
| expr_43 | ExprNode | (unique, 0x10000132, 4) (unique, 0x47c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42bdcc | 22 |
| expr_45 | ExprNode | (unique, 0x1000013a, 4) (unique, 0x48000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x42bdd0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42bdd0 | 24 |
| expr_49 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42bdd0 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000132, 4), (unique, 0x10000136, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42bdd0 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42bdd0 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42bdd0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | load | 0x42bdd4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42bdd4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42bdd8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x42bdd8 | 32 |
| expr_65 | ExprNode | None (ram, 0x42be08, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x42bde0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000be, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42bde0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x100000be, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_70 | StmtNode | load | 0x42bde4 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x42bde4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4010, 8), (const, 0x330, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42bde4 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d6, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | load | 0x42bde8 | 38 |
| expr_77 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | call | 0x42be00 | 39 |
| expr_79 | ExprNode | None (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (uniqu... | — | — |
| stmt_80 | StmtNode | branch | 0x42be04 | 40 |
| expr_81 | ExprNode | None (ram, 0x42be38, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x42be0c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42be0c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f6, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_86 | StmtNode | load | 0x42be10 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42be10 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x42be14 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | call | 0x42be34 | 46 |
| expr_93 | ExprNode | None (ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (uniqu... | — | — |
| stmt_94 | StmtNode | assignment | 0x42be38 | 47 |
| expr_95 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000142, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42be38 | 48 |
| expr_97 | ExprNode | (unique, 0x10000142, 4) (register, 0x40b8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42be3c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42be40 | 50 |
| expr_101 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000146, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42be40 | 51 |
| expr_103 | ExprNode | (unique, 0x10000146, 4) (register, 0x40b0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42be44 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x42be48 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x42be48 | 54 |
| expr_109 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42be48 | 55 |
| expr_111 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42be4c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x42be50 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x42be50 | 58 |
| expr_117 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42be50 | 59 |
| expr_119 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42be58 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42be5c | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x42be5c | 62 |
| expr_125 | ExprNode | None (ram, 0x42bdd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x42be5c | 63 |
| expr_127 | ExprNode | (unique, 0x10000136, 4) (unique, 0x3c500, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42be5c | 64 |
| expr_129 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42be64 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x40c8, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x42be64 | 66 |
| expr_133 | ExprNode | None (ram, 0x42bebc, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x42be6c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x461c0400, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x42be70 | 68 |
| expr_137 | ExprNode | None (ram, 0x42bec4, 1) | — | — |
| stmt_138 | StmtNode | return | 0x42be94 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42be94 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42be9c | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42bea0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x42bea0 | 73 |
| expr_147 | ExprNode | None (ram, 0x42bdbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x42bea4 | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42bea8 | 75 |
| expr_151 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x42beac | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x42beac | 77 |
| expr_155 | ExprNode | None (ram, 0x42bdbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | load | 0x42beb0 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x42beb0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x42beb8 | 80 |
| expr_161 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x42beb8 | 81 |
| expr_163 | ExprNode | None (ram, 0x42bdbc, 1), (unique, 0x2200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x42bec0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x46180400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42bec4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | call | 0x42becc | 84 |
| expr_169 | ExprNode | None (ram, 0x320020, 8), (register, 0x5000, 4), (unique, 0x3b200, 4), (const,... | — | — |
| stmt_170 | StmtNode | call | 0x42bee0 | 85 |
| expr_171 | ExprNode | None (ram, 0x320020, 8), (const, 0x46180400, 4), (unique, 0x3b200, 4), (const... | — | — |
| stmt_172 | StmtNode | call | 0x42bef8 | 86 |
| expr_173 | ExprNode | None (ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x3b200, 4), (const... | — | — |
| stmt_174 | StmtNode | call | 0x42bf28 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x... | — | — |
| stmt_176 | StmtNode | return | 0x42bf28 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42bf28 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42bd94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xde1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xde1, 4) | inferred |
| 1 | 0x42bda0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 2 | 0x42bda0 | (unique, 0x3b200, 4) = phi((unique, 0x1000012e, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000012e, 4), (register, 0x4040, 4) | inferred |
| 3 | 0x42bda0 | (register, 0x4040, 4) = copy((const, 0x8513, 4)) | (register, 0x4040, 4) | (const, 0x8513, 4) | inferred |
| 4 | 0x42bda0 | (unique, 0x1000012e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000012e, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x42bda4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x42bda4 | if ((unique, 0x31600, 1)) goto (ram, 0x42be74, 1) |  | (ram, 0x42be74, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x42bda8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 8 | 0x42bda8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x42bda8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x42bda8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 11 | 0x42bdac | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 12 | 0x42bdb0 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x47c00, 4) | inferred |
| 13 | 0x42bdb4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 14 | 0x42bdb4 | if ((unique, 0x31500, 1)) goto (ram, 0x42be98, 1) |  | (ram, 0x42be98, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x42bdb8 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x42bdbc | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4008, 4) | exact |
| 17 | 0x42bdbc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 18 | 0x42bdc0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x42bdc4 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x42bdc8 | (register, 0x40d8, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x40d8, 8) | (unique, 0x23d00, 4) | inferred |
| 21 | 0x42bdcc | (unique, 0x10000132, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000132, 4) | (unique, 0x47c00, 4) | inferred |
| 22 | 0x42bdcc | (unique, 0x1000013a, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000013a, 4) | (unique, 0x48000, 4) | inferred |
| 23 | 0x42bdd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x42bdd0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x42bdd0 | (register, 0x40b8, 4) = phi((unique, 0x10000132, 4), (unique, 0x10000136, 4)) | (register, 0x40b8, 4) | (unique, 0x10000132, 4), (unique, 0x10000136, 4) | inferred |
| 26 | 0x42bdd0 | (register, 0x40b0, 4) = phi((unique, 0x1000013a, 4), (unique, 0x1000013e, 4)) | (register, 0x40b0, 4) | (unique, 0x1000013a, 4), (unique, 0x1000013e, 4) | inferred |
| 27 | 0x42bdd0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x42bdd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 29 | 0x42bdd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x42bdd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 31 | 0x42bdd8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x42bdd8 | if ((unique, 0x31500, 1)) goto (ram, 0x42be08, 1) |  | (ram, 0x42be08, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x42bde0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000be, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 34 | 0x42bde0 | (register, 0x4040, 8) = ptradd((unique, 0x100000be, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000be, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 35 | 0x42bde4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x42bde4 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x330, 8)) | (unique, 0x100000d6, 8) | (register, 0x4010, 8), (const, 0x330, 8) | inferred |
| 37 | 0x42bde4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d6, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 38 | 0x42bde8 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 39 | 0x42be00 | (ram, 0x330820, 8)((register, 0x4000, 4), (register, 0x40c0, 4), (unique, 0x48f00, 4), (register, 0x40b8, 4), (register, 0x40b0, 4), (const, 0x0, 8), (unique, 0x49a00, 4), (register, 0x4038, 8)) |  | (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (... | inferred |
| 40 | 0x42be04 | branch((ram, 0x42be38, 1)) |  | (ram, 0x42be38, 1) | inferred |
| 41 | 0x42be0c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x100000f6, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 42 | 0x42be0c | (register, 0x4040, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000f6, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x42be10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x42be10 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 45 | 0x42be14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 46 | 0x42be34 | (ram, 0x31d010, 8)((register, 0x4000, 4), (register, 0x40c0, 4), (unique, 0x48f00, 4), (register, 0x40b8, 4), (register, 0x40b0, 4), (const, 0x0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 8)) |  | (ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x40c0, 4), (... | inferred |
| 47 | 0x42be38 | (unique, 0x26500, 4) = int_sright((unique, 0x10000142, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000142, 4), (const, 0x1, 4) | inferred |
| 48 | 0x42be38 | (unique, 0x10000142, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000142, 4) | (register, 0x40b8, 4) | inferred |
| 49 | 0x42be3c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 50 | 0x42be40 | (unique, 0x26500, 4) = int_sright((unique, 0x10000146, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000146, 4), (const, 0x1, 4) | inferred |
| 51 | 0x42be40 | (unique, 0x10000146, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000146, 4) | (register, 0x40b0, 4) | inferred |
| 52 | 0x42be44 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 53 | 0x42be48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x42be48 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x42be48 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 56 | 0x42be4c | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 57 | 0x42be50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x42be50 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 59 | 0x42be50 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 60 | 0x42be58 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 61 | 0x42be5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40d8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 62 | 0x42be5c | if ((unique, 0x2400, 1)) goto (ram, 0x42bdd0, 1) |  | (ram, 0x42bdd0, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x42be5c | (unique, 0x10000136, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000136, 4) | (unique, 0x3c500, 4) | inferred |
| 64 | 0x42be5c | (unique, 0x1000013e, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000013e, 4) | (unique, 0x3c500, 4) | inferred |
| 65 | 0x42be64 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x40c8, 4) | inferred |
| 66 | 0x42be64 | if ((unique, 0x2400, 1)) goto (ram, 0x42bebc, 1) |  | (ram, 0x42bebc, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x42be6c | (register, 0x5000, 4) = copy((const, 0x461c0400, 4)) | (register, 0x5000, 4) | (const, 0x461c0400, 4) | inferred |
| 68 | 0x42be70 | branch((ram, 0x42bec4, 1)) |  | (ram, 0x42bec4, 1) | inferred |
| 69 | 0x42be94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x42be94 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 71 | 0x42be9c | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x42bea0 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 73 | 0x42bea0 | if ((unique, 0x31500, 1)) goto (ram, 0x42bdbc, 1) |  | (ram, 0x42bdbc, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x42bea4 | (unique, 0x78c00, 4) = (unique, 0x48000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 75 | 0x42bea8 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x48000, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x48000, 4) | inferred |
| 76 | 0x42beac | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 77 | 0x42beac | if ((unique, 0x31300, 1)) goto (ram, 0x42bdbc, 1) |  | (ram, 0x42bdbc, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x42beb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x42beb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 80 | 0x42beb8 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x42beb8 | if ((unique, 0x2200, 1)) goto (ram, 0x42bdbc, 1) |  | (ram, 0x42bdbc, 1), (unique, 0x2200, 1) | inferred |
| 82 | 0x42bec0 | (register, 0x5000, 4) = copy((const, 0x46180400, 4)) | (register, 0x5000, 4) | (const, 0x46180400, 4) | inferred |
| 83 | 0x42bec4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x42becc | (ram, 0x320020, 8)((register, 0x5000, 4), (unique, 0x3b200, 4), (const, 0x2801, 8)) |  | (ram, 0x320020, 8), (register, 0x5000, 4), (unique, 0x3b200, 4), (c... | inferred |
| 85 | 0x42bee0 | (ram, 0x320020, 8)((const, 0x46180400, 4), (unique, 0x3b200, 4), (const, 0x2800, 8)) |  | (ram, 0x320020, 8), (const, 0x46180400, 4), (unique, 0x3b200, 4), (... | inferred |
| 86 | 0x42bef8 | (ram, 0x320020, 8)((const, 0x47012f00, 4), (unique, 0x3b200, 4), (const, 0x2802, 8)) |  | (ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x3b200, 4), (... | inferred |
| 87 | 0x42bf28 | (register, 0x4000, 4) = (ram, 0x320020, 8)((const, 0x47012f00, 4), (unique, 0x3b200, 4), (const, 0x2803, 8)) | (register, 0x4000, 4) | (ram, 0x320020, 8), (const, 0x47012f00, 4), (unique, 0x3b200, 4), (... | inferred |
| 88 | 0x42bf28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x42bf28 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x42bd6c\n0x42bda0"]
    BB1["Block 1\n0x42bda0\n0x42bda0"]
    BB2["Block 2\n0x42bda0\n0x42bda4"]
    BB3["Block 3\n0x42be74\n0x42be94"]
    BB4["Block 4\n0x42bda8\n0x42bdb4"]
    BB5["Block 5\n0x42be98\n0x42bea0"]
    BB6["Block 6\n0x42bea4\n0x42beac"]
    BB7["Block 7\n0x42beb0\n0x42beb8"]
    BB8["Block 8\n0x42bdb8\n0x42bdb8"]
    BB9["Block 9\n0x42bdbc\n0x42bdcc"]
    BB10["Block 10\n0x42bdd0\n0x42bdd8"]
    BB11["Block 11\n0x42be08\n0x42be34"]
    BB12["Block 12\n0x42bddc\n0x42be04"]
    BB13["Block 13\n0x42be38\n0x42be48"]
    BB14["Block 14\n0x42be48\n0x42be48"]
    BB15["Block 15\n0x42be48\n0x42be50"]
    BB16["Block 16\n0x42be50\n0x42be50"]
    BB17["Block 17\n0x42be50\n0x42be5c"]
    BB18["Block 18\n0x42be60\n0x42be64"]
    BB19["Block 19\n0x42bebc\n0x42bec0"]
    BB20["Block 20\n0x42be68\n0x42be70"]
    BB21["Block 21\n0x42bec4\n0x42bf28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42bd6c | 0x42bda0 | 0 | 2 |
| 1 | 0x42bda0 | 0x42bda0 | 1 | 1 |
| 2 | 0x42bda0 | 0x42bda4 | 2 | 2 |
| 3 | 0x42be74 | 0x42be94 | 1 | 0 |
| 4 | 0x42bda8 | 0x42bdb4 | 1 | 2 |
| 5 | 0x42be98 | 0x42bea0 | 1 | 2 |
| 6 | 0x42bea4 | 0x42beac | 1 | 2 |
| 7 | 0x42beb0 | 0x42beb8 | 1 | 2 |
| 8 | 0x42bdb8 | 0x42bdb8 | 1 | 1 |
| 9 | 0x42bdbc | 0x42bdcc | 4 | 1 |
| 10 | 0x42bdd0 | 0x42bdd8 | 2 | 2 |
| 11 | 0x42be08 | 0x42be34 | 1 | 1 |
| 12 | 0x42bddc | 0x42be04 | 1 | 1 |
| 13 | 0x42be38 | 0x42be48 | 2 | 2 |
| 14 | 0x42be48 | 0x42be48 | 1 | 1 |
| 15 | 0x42be48 | 0x42be50 | 2 | 2 |
| 16 | 0x42be50 | 0x42be50 | 1 | 1 |
| 17 | 0x42be50 | 0x42be5c | 2 | 2 |
| 18 | 0x42be60 | 0x42be64 | 1 | 2 |
| 19 | 0x42bebc | 0x42bec0 | 2 | 1 |
| 20 | 0x42be68 | 0x42be70 | 1 | 1 |
| 21 | 0x42bec4 | 0x42bf28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x42bd6c\n0x42bda7"]
    BB1["Block 1\n0x42bda8\n0x42bdb7"]
    BB2["Block 2\n0x42bdb8\n0x42bdbb"]
    BB3["Block 3\n0x42bdbc\n0x42bdcf"]
    BB4["Block 4\n0x42bdd0\n0x42bddb"]
    BB5["Block 5\n0x42bddc\n0x42be07"]
    BB6["Block 6\n0x42be08\n0x42be37"]
    BB7["Block 7\n0x42be38\n0x42be5f"]
    BB8["Block 8\n0x42be60\n0x42be67"]
    BB9["Block 9\n0x42be68\n0x42be73"]
    BB10["Block 10\n0x42be74\n0x42be97"]
    BB11["Block 11\n0x42be98\n0x42bea3"]
    BB12["Block 12\n0x42bea4\n0x42beaf"]
    BB13["Block 13\n0x42beb0\n0x42bebb"]
    BB14["Block 14\n0x42bebc\n0x42bec3"]
    BB15["Block 15\n0x42bec4\n0x42bf2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42bd6c | 0x42bda7 | 15 |
| 1 | 0x42bda8 | 0x42bdb7 | 4 |
| 2 | 0x42bdb8 | 0x42bdbb | 1 |
| 3 | 0x42bdbc | 0x42bdcf | 5 |
| 4 | 0x42bdd0 | 0x42bddb | 3 |
| 5 | 0x42bddc | 0x42be07 | 11 |
| 6 | 0x42be08 | 0x42be37 | 12 |
| 7 | 0x42be38 | 0x42be5f | 10 |
| 8 | 0x42be60 | 0x42be67 | 2 |
| 9 | 0x42be68 | 0x42be73 | 3 |
| 10 | 0x42be74 | 0x42be97 | 9 |
| 11 | 0x42be98 | 0x42bea3 | 3 |
| 12 | 0x42bea4 | 0x42beaf | 3 |
| 13 | 0x42beb0 | 0x42bebb | 3 |
| 14 | 0x42bebc | 0x42bec3 | 2 |
| 15 | 0x42bec4 | 0x42bf2b | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 17 | 18 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | target | typedef GLenum uint |
| parameter | startLevel | typedef NvS32 sdword |
| parameter | pImage | NVHHDDSImage * |
| parameter | useMipmaps | typedef NvBool NvU8 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330820, 8) |
| call_arg | callee: (ram, 0x31d010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x320020, 8) |
| call_arg | callee: (ram, 0x320020, 8) |
| call_arg | callee: (ram, 0x320020, 8) |
| call_arg | callee: (ram, 0x320020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTextureFromDDSData["LoadTextureFromDDSData"]
    NvCreateTextureFromHHDDSImage_caller["NvCreateTextureFromHHDDSImage"]
    NvCreateTextureFromHHDDSImage_caller --> LoadTextureFromDDSData
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> LoadTextureFromDDSData
    glCompressedTexImage2D_callee["glCompressedTexImage2D"]
    LoadTextureFromDDSData -->|"call"| glCompressedTexImage2D_callee
    glTexImage2D_callee["glTexImage2D"]
    LoadTextureFromDDSData -->|"call"| glTexImage2D_callee
    glTexParameterf_callee["glTexParameterf"]
    LoadTextureFromDDSData -->|"call"| glTexParameterf_callee
    glTexParameterf_callee["glTexParameterf"]
    LoadTextureFromDDSData -->|"call"| glTexParameterf_callee
    glTexParameterf_callee["glTexParameterf"]
    LoadTextureFromDDSData -->|"call"| glTexParameterf_callee
    glTexParameterf_callee["glTexParameterf"]
    LoadTextureFromDDSData -->|"call"| glTexParameterf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvCreateTextureFromHHDDSImage` | `—` | `0x42bf68` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glCompressedTexImage2D` | `<EXTERNAL>` | `0x330820` | `0x42be00` | No | Yes | glCompressedTexImage2D |
| `glTexImage2D` | `<EXTERNAL>` | `0x31d010` | `0x42be34` | No | Yes | glTexImage2D |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x42becc` | No | Yes | glTexParameterf |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x42bee0` | No | Yes | glTexParameterf |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x42bef8` | No | Yes | glTexParameterf |
| `glTexParameterf` | `<EXTERNAL>` | `0x320020` | `0x42bf28` | No | Yes | glTexParameterf |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d8e0` | — | — | INDIRECTION | No | Yes |
| `0x8a35d0` | — | — | DATA | No | Yes |
| `0x42b1ec` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b20c` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b230` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b254` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b278` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b2ac` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c010` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c030` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c054` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c078` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c09c` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c0d0` | NvCreateTextureFromHHDDSImage | — | UNCONDITIONAL_CALL | Yes | Yes |
