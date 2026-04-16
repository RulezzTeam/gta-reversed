# Function: `EncodeIMA4Block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4161d0` |
| **Signature** | `void EncodeIMA4Block(ALima4 * dst, ALshort * src, ALint * sample, ALint * index, ALint numchans)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x4161d0` .. `0x416433` |

## Function Metadata

**Comment:**

alBuffer.c:1140
DWARF DIE: 2259ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4161d0
 * Signature: void EncodeIMA4Block(ALima4 * dst, ALshort * src, ALint * sample, ALint * index, ALint numchans)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALint * | ALint
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: ALima4 * | ALima4
 * TYPE: short * | short
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ALshort * | ALshort
 * TYPE: long | long
 */

/* alBuffer.c:1140
   DWARF DIE: 2259ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void EncodeIMA4Block(ALima4 *dst,ALshort *src,ALint *sample,ALint *index,ALint numchans)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ALima4 *pAVar7;
  short *psVar8;
  ulong uVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ALint *pAVar15;
  short *psVar16;
  ALshort *pAVar17;
  uint uVar18;
  ulong uVar19;
  
                    /* Unresolved local var: ALsizei c@[???]
                       Unresolved local var: ALsizei j@[???]
                       Unresolved local var: ALsizei k@[???] */
  if (0 < numchans) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int step@[???]
                       Unresolved local var: int diff@[???]
                       Unresolved local var: int nibble@[???] */
    uVar12 = (ulong)(uint)numchans;
    pAVar7 = dst;
    puVar14 = (uint *)index;
    pAVar15 = sample;
    pAVar17 = src;
    do {
      uVar12 = uVar12 - 1;
      iVar2 = IMAStep_size[(int)*puVar14];
      uVar5 = (int)*pAVar17 - *pAVar15;
      uVar18 = -uVar5;
      if (-1 < (int)uVar5) {
        uVar18 = uVar5;
      }
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      if (iVar2 * 2 <= (int)uVar18) {
        uVar18 = iVar2 * 2;
      }
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = (int)(uVar18 << 3) / iVar2;
      }
      if (-1 < iVar4 + -1) {
        iVar4 = iVar4 + -1;
      }
      uVar9 = -(ulong)((uint)(iVar4 >> 1) >> 0x1f) & 0xfffffffc00000000 |
              (ulong)(uVar5 >> 0x1c & 8 | iVar4 >> 1) << 2;
      iVar3 = *(int *)((long)IMA4Index_adjust + uVar9);
      iVar2 = *(int *)((long)IMA4Codeword + uVar9) * iVar2;
      iVar4 = iVar2 + 7;
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      iVar2 = *pAVar15 + (iVar4 >> 3);
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max)
                       Begin: inline ALint maxi(ALint a, ALint b) */
      if (iVar2 < -0x7fff) {
        iVar2 = -0x8000;
      }
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      if (0x7ffe < iVar2) {
        iVar2 = 0x7fff;
      }
      *pAVar15 = iVar2;
      uVar18 = *puVar14 + iVar3;
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max) */
      uVar18 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      if (0x57 < (int)uVar18) {
        uVar18 = 0x58;
      }
      *puVar14 = uVar18;
      *pAVar7 = (ALima4)*pAVar15;
      pAVar7[1] = (ALima4)((uint)*pAVar15 >> 8);
      pAVar7[2] = (ALima4)*puVar14;
      pAVar7[3] = (ALima4)(*puVar14 >> 8);
      pAVar7 = pAVar7 + 4;
      puVar14 = puVar14 + 1;
      pAVar15 = pAVar15 + 1;
      pAVar17 = pAVar17 + 1;
    } while (uVar12 != 0);
    dst = dst + (ulong)(numchans - 1) * 4 + 4;
  }
  uVar12 = -(ulong)((uint)numchans >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)numchans << 1;
  psVar16 = (short *)((long)src + uVar12);
  lVar13 = 1;
  do {
    if (0 < numchans) {
      uVar9 = 0;
      psVar8 = psVar16;
      do {
        uVar10 = 0;
        pbVar6 = dst;
        psVar11 = psVar8;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int step@[???]
                       Unresolved local var: int diff@[???]
                       Unresolved local var: int nibble@[???] */
          iVar2 = IMAStep_size[index[uVar9]];
          uVar5 = (int)*psVar11 - sample[uVar9];
          uVar18 = -uVar5;
          if (-1 < (int)uVar5) {
            uVar18 = uVar5;
          }
                    /* Begin: inline ALint mini(ALint a, ALint b) */
          if (iVar2 * 2 <= (int)uVar18) {
            uVar18 = iVar2 * 2;
          }
          iVar4 = 0;
          if (iVar2 != 0) {
            iVar4 = (int)(uVar18 << 3) / iVar2;
          }
          if (-1 < iVar4 + -1) {
            iVar4 = iVar4 + -1;
          }
          uVar18 = uVar5 >> 0x1c & 8 | iVar4 >> 1;
          uVar19 = -(ulong)((uint)(iVar4 >> 1) >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
          iVar2 = *(int *)((long)IMA4Codeword + uVar19) * iVar2;
          iVar4 = iVar2 + 7;
          if (-1 < iVar2) {
            iVar4 = iVar2;
          }
          iVar2 = sample[uVar9] + (iVar4 >> 3);
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max)
                       Begin: inline ALint maxi(ALint a, ALint b) */
          if (iVar2 < -0x7fff) {
            iVar2 = -0x8000;
          }
                    /* Begin: inline ALint mini(ALint a, ALint b) */
          if (0x7ffe < iVar2) {
            iVar2 = 0x7fff;
          }
          sample[uVar9] = iVar2;
          uVar5 = index[uVar9] + *(int *)((long)IMA4Index_adjust + uVar19);
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max) */
          uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline ALint mini(ALint a, ALint b) */
          if (0x57 < (int)uVar5) {
            uVar5 = 0x58;
          }
          index[uVar9] = uVar5;
          dst = pbVar6;
          if ((uVar10 & 1) != 0) {
            dst = pbVar6 + 1;
            uVar18 = (uint)*pbVar6 | uVar18 << 4;
          }
          uVar10 = uVar10 + 1;
          *pbVar6 = (byte)uVar18;
          psVar11 = (short *)((long)psVar11 + uVar12);
          pbVar6 = dst;
        } while (uVar10 != 8);
        uVar9 = uVar9 + 1;
        psVar8 = psVar8 + 1;
      } while (uVar9 != (uint)numchans);
    }
    psVar16 = (short *)((long)psVar16 +
                       (-(ulong)((uint)numchans >> 0x1f) & 0xfffffff000000000 |
                       (ulong)(uint)numchans << 4));
    bVar1 = lVar13 < 0x39;
    lVar13 = lVar13 + 8;
  } while (bVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4161d0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x1000023b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4161d0` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 2 | `0x4161e0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x4161e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4161e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 5 | `0x4161e4` | **CBRANCH** | `` | `(ram, 0x4162f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4161e8` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x4161f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000023f, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4161f8` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 9 | `0x416210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 10 | `0x416224` | **COPY** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x416224` | **COPY** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000243, 8)` | Direct copy/assignment of a value |
| 12 | `0x416224` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 13 | `0x416224` | **COPY** | `(unique, 0x1000022b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 14 | `0x416224` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 15 | `0x416228` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 16 | `0x416228` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100001eb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x416228` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x416228` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000020b, 8), (unique, 0x10000213, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x416228` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000021b, 8), (unique, 0x10000223, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x416228` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x416228` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x41622c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 23 | `0x41622c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000024b, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x41622c` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 25 | `0x416230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 26 | `0x416234` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 27 | `0x416238` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x416238` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x825ae4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x416238` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010b, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x41623c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4030, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 31 | `0x41623c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000024f, 4)` | Signed integer less-than (<) |
| 32 | `0x41623c` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x41623c` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x7b600, 4)` | Type cast without changing bit representation |
| 34 | `0x416240` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 35 | `0x416240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 36 | `0x416240` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x416240` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x416240` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 39 | `0x416244` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x7b600, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x416248` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 41 | `0x416250` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4fd00, 4), (unique, 0x10000253, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x416250` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x416250` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x416250` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 45 | `0x416250` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 46 | `0x416250` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 47 | `0x416254` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 48 | `0x416258` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x416258` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x416258` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x416258` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x10000257, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 52 | `0x416258` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x416258` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 54 | `0x41625c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x6bf00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x416260` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 56 | `0x416264` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Bitwise AND |
| 57 | `0x416268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 58 | `0x416268` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x416268` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x6bf00, 4)` | Direct copy/assignment of a value |
| 60 | `0x416268` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 61 | `0x41626c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 62 | `0x41626c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x8100, 4)` | Bitwise OR |
| 63 | `0x41626c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x416270` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4030, 8), (const, 0x2, 8)` | Left bit shift |
| 65 | `0x416270` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000028, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x416270` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 67 | `0x416270` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 68 | `0x416270` | **INT_OR** | `(register, 0x4030, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 69 | `0x416270` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(unique, 0x1000025b, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 70 | `0x416270` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x8100, 4)` | Type cast without changing bit representation |
| 71 | `0x416274` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (register, 0x4030, 8)` | Integer addition |
| 72 | `0x416274` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x416274` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0x825aa4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x416274` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 75 | `0x416274` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 76 | `0x416278` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (register, 0x4030, 8)` | Integer addition |
| 77 | `0x416278` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x416278` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x825c48, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x416278` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 80 | `0x416278` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 81 | `0x41627c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 82 | `0x416280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 83 | `0x416284` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 84 | `0x416288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 85 | `0x416288` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x416288` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x416288` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 88 | `0x41628c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 89 | `0x41628c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x8100, 4)` | Integer addition |
| 90 | `0x416294` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffff8001, 4)` | Signed integer less-than (<) |
| 91 | `0x416294` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x416294` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8000, 4)` | Direct copy/assignment of a value |
| 93 | `0x416294` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x41629c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 95 | `0x41629c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x41629c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 97 | `0x41629c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4162a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 99 | `0x4162a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 100 | `0x4162a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 101 | `0x4162ac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000027f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 102 | `0x4162ac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 103 | `0x4162ac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x23d00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 104 | `0x4162ac` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 105 | `0x4162b4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x57, 4), (unique, 0x10000283, 4)` | Signed integer less-than (<) |
| 106 | `0x4162b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4162b4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 108 | `0x4162b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4162b4` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 110 | `0x4162b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 111 | `0x4162bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 112 | `0x4162c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 113 | `0x4162c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x4162c4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 115 | `0x4162c4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4162cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4162cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 118 | `0x4162cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x4162cc` | **INT_RIGHT** | `(unique, 0x10000183, 4)` | `(unique, 0x10000287, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x4162cc` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 121 | `0x4162d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 122 | `0x4162d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4162d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 124 | `0x4162d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x4162d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 126 | `0x4162d8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4162e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4162e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 129 | `0x4162e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000187, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x4162e0` | **INT_RIGHT** | `(unique, 0x10000187, 4)` | `(unique, 0x49300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x4162e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4162e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x4162e8` | **CBRANCH** | `` | `(ram, 0x416228, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4162e8` | **COPY** | `(unique, 0x10000213, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 135 | `0x4162e8` | **COPY** | `(unique, 0x10000223, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 136 | `0x4162e8` | **COPY** | `(unique, 0x10000233, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 137 | `0x4162ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4162f0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4020, 8), (const, 0x1, 8)` | Left bit shift |
| 139 | `0x4162f0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x4162f0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 141 | `0x4162f0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 142 | `0x4162f0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 143 | `0x4162f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4162f0` | **INT_RIGHT** | `(unique, 0x10000044, 4)` | `(unique, 0x1000028b, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 145 | `0x4162f0` | **CAST** | `(unique, 0x1000028b, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 146 | `0x416300` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000028f, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x416300` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 148 | `0x416304` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Left bit shift |
| 149 | `0x416304` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000054, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x416304` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 151 | `0x416304` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 152 | `0x416304` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 153 | `0x416304` | **INT_RIGHT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000293, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 154 | `0x416304` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 155 | `0x416308` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 156 | `0x416320` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (register, 0x4048, 8)` | Integer addition |
| 157 | `0x416320` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 158 | `0x416320` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 159 | `0x416324` | **COPY** | `(unique, 0x100001fb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 160 | `0x416328` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x416328` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001fb, 8), (unique, 0x10000203, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x416328` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x41632c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 164 | `0x41632c` | **CBRANCH** | `` | `(ram, 0x416410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x416330` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x416334` | **COPY** | `(unique, 0x100001e3, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 167 | `0x416338` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x416338` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x416338` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x416338` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100001e3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x416340` | **COPY** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 172 | `0x416340` | **COPY** | `(unique, 0x100001f3, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 173 | `0x416344` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001d3, 8), (unique, 0x100001db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x416344` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x416344` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x100001f3, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x416348` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x416348` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x416348` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x41634c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 180 | `0x416350` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x416350` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x416354` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x416354` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x825ae4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x416354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x416358` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x40a0, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 186 | `0x416358` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002a7, 4)` | Signed integer less-than (<) |
| 187 | `0x416358` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x416358` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x7b600, 4)` | Type cast without changing bit representation |
| 189 | `0x41635c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 190 | `0x41635c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 191 | `0x41635c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x41635c` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 193 | `0x41635c` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 194 | `0x416360` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 195 | `0x416368` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4fd00, 4), (unique, 0x100002ab, 4)` | Signed integer less-than-or-equal (<=) |
| 196 | `0x416368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 197 | `0x416368` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x416368` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 199 | `0x416368` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 200 | `0x416368` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 201 | `0x41636c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 202 | `0x416370` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x416370` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x416370` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 205 | `0x416370` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x100002af, 4), (unique, 0x49a00, 4)` | Signed integer division |
| 206 | `0x416370` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x416370` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 208 | `0x416374` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x6bf00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 209 | `0x416378` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x7b600, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x41637c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 211 | `0x416380` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Bitwise AND |
| 212 | `0x416384` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 213 | `0x416384` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x416384` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x6bf00, 4)` | Direct copy/assignment of a value |
| 215 | `0x416384` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 216 | `0x416388` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 217 | `0x416388` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x8100, 4)` | Bitwise OR |
| 218 | `0x416388` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x41638c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 220 | `0x41638c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000078, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x41638c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 222 | `0x41638c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 223 | `0x41638c` | **INT_OR** | `(register, 0x40c0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 224 | `0x41638c` | **INT_RIGHT** | `(unique, 0x10000078, 4)` | `(unique, 0x100002b3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 225 | `0x41638c` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x8100, 4)` | Type cast without changing bit representation |
| 226 | `0x416390` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (register, 0x40c0, 8)` | Integer addition |
| 227 | `0x416390` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x416390` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0x825aa4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x416390` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 230 | `0x416390` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 231 | `0x416394` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 232 | `0x416398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 233 | `0x41639c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 234 | `0x4163a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4163a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4163a0` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 237 | `0x4163a0` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 238 | `0x4163a4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 239 | `0x4163a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x8100, 4)` | Integer addition |
| 240 | `0x4163ac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffff8001, 4)` | Signed integer less-than (<) |
| 241 | `0x4163ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4163ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8000, 4)` | Direct copy/assignment of a value |
| 243 | `0x4163ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4163b4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 245 | `0x4163b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4163b4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 247 | `0x4163b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4163b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 249 | `0x4163b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4163bc` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (register, 0x40c0, 8)` | Integer addition |
| 251 | `0x4163bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 252 | `0x4163bc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x825c48, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4163bc` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 254 | `0x4163bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 255 | `0x4163c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x4163c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4163c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 258 | `0x4163c8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002d7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 259 | `0x4163c8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 260 | `0x4163c8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x23d00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 261 | `0x4163c8` | **CAST** | `(unique, 0x100002d7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 262 | `0x4163d0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x57, 4), (unique, 0x100002db, 4)` | Signed integer less-than (<) |
| 263 | `0x4163d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4163d0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 265 | `0x4163d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4163d0` | **CAST** | `(unique, 0x100002db, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 267 | `0x4163d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 268 | `0x4163d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4163d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x4163d8` | **CBRANCH** | `` | `(ram, 0x4163e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x4163d8` | **INT_AND** | `(unique, 0x10000088, 8)` | `(register, 0x4030, 8), (const, 0x1, 8)` | Bitwise AND |
| 272 | `0x4163d8` | **COPY** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 273 | `0x4163e0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4163e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 275 | `0x4163e4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Left bit shift |
| 276 | `0x4163e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a8, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 277 | `0x4163e4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 278 | `0x4163e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x1, 8)` | Integer addition |
| 279 | `0x4163e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001cb, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4163e8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4163ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 282 | `0x4163ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x4163f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 284 | `0x4163f4` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (register, 0x4048, 8)` | Integer addition |
| 285 | `0x4163f4` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 286 | `0x4163f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 287 | `0x4163fc` | **CBRANCH** | `` | `(ram, 0x416344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x4163fc` | **COPY** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 289 | `0x416400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 290 | `0x416404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 291 | `0x416408` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x41640c` | **CBRANCH** | `` | `(ram, 0x416338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x416410` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x416414` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 295 | `0x416418` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (register, 0x4050, 8)` | Integer addition |
| 296 | `0x416418` | **CAST** | `(unique, 0x100002ef, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 297 | `0x416418` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 298 | `0x41641c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (const, 0x39, 8)` | Signed integer less-than (<) |
| 299 | `0x41641c` | **CBRANCH** | `` | `(ram, 0x416328, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x41641c` | **COPY** | `(unique, 0x10000203, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 301 | `0x416430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4018, 8) | ? | — | 1598 | 1639 | 41 |
| numchans | (register, 0x4020, 4) | ? | — | 24 | 1654 | 1630 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 731 | 732 | 1 |
| pbVar6 | (unique, 0x100001d3, 8) | ? | — | 1231 | 1624 | 393 |
| pbVar6 | (unique, 0x100001db, 8) | ? | — | 1231 | 1625 | 394 |
| pbVar6 | (register, 0x4000, 8) | ? | — | 646 | 1623 | 977 |
| pAVar7 | (unique, 0x23700, 8) | ? | — | 317 | 1250 | 933 |
| pAVar7 | (unique, 0x100001eb, 8) | ? | — | 1250 | 1627 | 377 |
| pAVar7 | (register, 0x4028, 8) | ? | — | 289 | 1250 | 961 |
| psVar8 | (unique, 0x23700, 8) | ? | — | 1249 | 1604 | 355 |
| psVar8 | (unique, 0x100001e3, 8) | ? | — | 1249 | 1626 | 377 |
| psVar8 | (register, 0x4028, 8) | ? | — | 1249 | 1628 | 379 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 685 | 1237 | 552 |
| uVar9 | (register, 0x4008, 8) | ? | — | 685 | 1603 | 918 |
| uVar9 | (register, 0x4008, 8) | ? | — | 412 | 1237 | 825 |
| uVar9 | (register, 0x4030, 8) | ? | — | 173 | 183 | 10 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 214 | 988 | 774 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 552 | 981 | 429 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 251 | 987 | 736 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 245 | 988 | 743 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 248 | 987 | 739 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 234 | 988 | 754 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 593 | 980 | 387 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 583 | 981 | 398 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 586 | 980 | 394 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 572 | 981 | 409 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 93 | 186 | 93 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 437 | 524 | 87 |
| iVar2 | (unique, 0x55e00, 4) | ? | — | 186 | 1618 | 1432 |
| iVar2 | (unique, 0x55e00, 4) | ? | — | 524 | 1612 | 1088 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 184 | 258 | 74 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 156 | 991 | 835 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 210 | 990 | 780 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 500 | 986 | 486 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 548 | 982 | 434 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 137 | 1619 | 1482 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 132 | 1135 | 1003 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 135 | 1135 | 1000 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 479 | 1613 | 1134 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 474 | 1131 | 657 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 477 | 1131 | 654 |
| iVar4 | (unique, 0x1000019b, 4) | ? | — | 982 | 1611 | 629 |
| iVar4 | (unique, 0x1000019f, 4) | ? | — | 982 | 1612 | 630 |
| iVar4 | (unique, 0x100001a3, 4) | ? | — | 986 | 1613 | 627 |
| iVar4 | (unique, 0x100001a7, 4) | ? | — | 986 | 1614 | 628 |
| iVar4 | (unique, 0x100001b3, 4) | ? | — | 990 | 1617 | 627 |
| iVar4 | (unique, 0x100001b7, 4) | ? | — | 990 | 1618 | 628 |
| iVar4 | (unique, 0x100001bb, 4) | ? | — | 991 | 1619 | 628 |
| iVar4 | (unique, 0x100001bf, 4) | ? | — | 991 | 1620 | 629 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 609 | 1665 | 1056 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 616 | 1666 | 1050 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 638 | 976 | 338 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 631 | 976 | 345 |
| uVar5 | (unique, 0x7b600, 4) | ? | — | 98 | 1641 | 1543 |
| uVar5 | (unique, 0x7b600, 4) | ? | — | 442 | 1657 | 1215 |
| puVar14 | (unique, 0x1000020b, 8) | ? | — | 1325 | 1631 | 306 |
| puVar14 | (unique, 0x10000213, 8) | ? | — | 1325 | 1632 | 307 |
| puVar14 | (register, 0x4080, 8) | ? | — | 83 | 1597 | 1514 |
| pAVar15 | (unique, 0x1000021b, 8) | ? | — | 1327 | 1633 | 306 |
| pAVar15 | (unique, 0x10000223, 8) | ? | — | 1327 | 1634 | 307 |
| pAVar15 | (register, 0x4088, 8) | ? | — | 86 | 1596 | 1510 |
| psVar16 | (unique, 0x24100, 8) | ? | — | 1329 | 1656 | 327 |
| psVar16 | (unique, 0x24100, 8) | ? | — | 1329 | 1670 | 341 |
| psVar16 | (register, 0x4088, 8) | ? | — | 1329 | 1669 | 340 |
| pAVar17 | (unique, 0x1000022b, 8) | ? | — | 1332 | 1635 | 303 |
| pAVar17 | (unique, 0x10000233, 8) | ? | — | 1332 | 1636 | 304 |
| pAVar17 | (register, 0x4090, 8) | ? | — | 80 | 1594 | 1514 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 655 | 1276 | 621 |
| uVar10 | (register, 0x4030, 8) | ? | — | 655 | 1554 | 899 |
| uVar10 | (register, 0x4030, 8) | ? | — | 414 | 1276 | 862 |
| psVar11 | (unique, 0x24100, 8) | ? | — | 1298 | 1668 | 370 |
| psVar11 | (unique, 0x100001f3, 8) | ? | — | 1298 | 1628 | 330 |
| psVar11 | (register, 0x4038, 8) | ? | — | 425 | 1667 | 1242 |
| uVar12 | (register, 0x4040, 8) | ? | — | 88 | 1305 | 1217 |
| uVar12 | (register, 0x4040, 8) | ? | — | 38 | 1305 | 1267 |
| uVar12 | (register, 0x4040, 8) | ? | — | 88 | 1305 | 1217 |
| uVar12 | (register, 0x4048, 8) | ? | — | 344 | 675 | 331 |
| lVar13 | (unique, 0x100001fb, 8) | ? | — | 1309 | 1629 | 320 |
| lVar13 | (unique, 0x10000203, 8) | ? | — | 1309 | 1630 | 321 |
| lVar13 | (register, 0x4058, 8) | ? | — | 720 | 1309 | 589 |
| uVar18 | (unique, 0x23d00, 4) | ? | — | 258 | 1649 | 1391 |
| uVar18 | (unique, 0x2b900, 4) | ? | — | 265 | 1650 | 1385 |
| uVar18 | (unique, 0x39c00, 4) | ? | — | 973 | 1642 | 669 |
| uVar18 | (unique, 0x39c00, 4) | ? | — | 968 | 1658 | 690 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 130 | 992 | 862 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 283 | 983 | 700 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 280 | 983 | 703 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 472 | 989 | 517 |
| uVar18 | (unique, 0x5a100, 4) | ? | — | 501 | 1557 | 1056 |
| uVar18 | (unique, 0x5a100, 4) | ? | — | 650 | 1557 | 907 |
| uVar18 | (unique, 0x1000018b, 4) | ? | — | 968 | 1607 | 639 |
| uVar18 | (unique, 0x1000018f, 4) | ? | — | 968 | 1608 | 640 |
| uVar18 | (unique, 0x10000193, 4) | ? | — | 973 | 1609 | 636 |
| uVar18 | (unique, 0x10000197, 4) | ? | — | 973 | 1610 | 637 |
| uVar18 | (unique, 0x100001ab, 4) | ? | — | 989 | 1615 | 626 |
| uVar18 | (unique, 0x100001af, 4) | ? | — | 989 | 1616 | 627 |
| uVar18 | (unique, 0x100001c3, 4) | ? | — | 992 | 1621 | 629 |
| uVar18 | (unique, 0x100001c7, 4) | ? | — | 992 | 1622 | 630 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 1153 | 1557 | 404 |
| dst | (unique, 0x24100, 8) | ? | — | 326 | 1234 | 908 |
| dst | (unique, 0x100001cb, 8) | ? | — | 1230 | 1623 | 393 |
| dst | (register, 0x4000, 8) | ? | — | 1233 | 1624 | 391 |
| dst | (register, 0x4000, 8) | ? | — | 1232 | 1235 | 3 |
| dst | (register, 0x4000, 8) | ? | — | 1232 | 1235 | 3 |
| dst | (register, 0x4000, 8) | ? | — | 1230 | 1625 | 395 |
| dst | (register, 0x4000, 8) | ? | — | 646 | 1230 | 584 |
| dst | (register, 0x4000, 8) | ? | — | 1234 | 1235 | 1 |
| dst | (register, 0x4000, 8) | ? | — | 326 | 1627 | 1301 |
| uVar19 | (register, 0x40c0, 8) | ? | — | 517 | 597 | 80 |
| src | (register, 0x4008, 8) | ? | — | 1635 | 1655 | 20 |
| sample | (register, 0x4010, 8) | ? | — | 1599 | 1633 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | ALint * | 1 |
| numchans | typedef ALint int | 1 |
| dst | ALima4 * | 9 |
| src | ALshort * | 1 |
| sample | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar6 | (register, 0x4000, 8) | 0x416344 | COPY@0x4163d8, PTRADD@0x4163e0, LOAD@0x4163e0, STORE@0x4163ec |
| pAVar7 | (register, 0x4028, 8) | 0x416228 | STORE@0x4162c0, PTRADD@0x4162cc, PTRADD@0x4162d4, PTRADD@0x4162e0, PTRADD@0x4162e4 |
| psVar8 | (register, 0x4028, 8) | 0x416338 | COPY@0x416340, PTRADD@0x416408 |
| uVar9 | (register, 0x4008, 8) | 0x416338 | PTRADD@0x416348, PTRADD@0x416350, PTRADD@0x4163b8, PTRADD@0x4163c0, PTRADD@0x4163d4, IN... |
| iVar2 | (unique, 0x3b200, 4) | 0x41629c | STORE@0x4162a0 |
| iVar2 | (unique, 0x3b200, 4) | 0x416294 | INT_SLESS@0x41629c, MULTIEQUAL@0x41629c |
| iVar2 | (unique, 0x3b200, 4) | 0x4163b4 | STORE@0x4163b8 |
| iVar2 | (unique, 0x3b200, 4) | 0x4163ac | INT_SLESS@0x4163b4, MULTIEQUAL@0x4163b4 |
| iVar4 | (unique, 0x3b200, 4) | 0x416268 | INT_SRIGHT@0x41626c |
| iVar4 | (unique, 0x3b200, 4) | 0x416288 | INT_SRIGHT@0x41628c |
| iVar4 | (unique, 0x3b200, 4) | 0x416384 | INT_SRIGHT@0x416388 |
| iVar4 | (unique, 0x3b200, 4) | 0x4163a0 | INT_SRIGHT@0x4163a4 |
| iVar4 | (unique, 0x6bf00, 4) | 0x416258 | INT_ADD@0x41625c, COPY@0x416268 |
| iVar4 | (unique, 0x6bf00, 4) | 0x416370 | INT_ADD@0x416374, COPY@0x416384 |
| uVar5 | (unique, 0x3b200, 4) | 0x4163d0 | STORE@0x4163d4 |
| puVar14 | (register, 0x4080, 8) | 0x416228 | LOAD@0x41622c, LOAD@0x4162a4, STORE@0x4162b8, LOAD@0x4162d0, PTRADD@0x4162d8, LOAD@0x41... |
| pAVar15 | (register, 0x4088, 8) | 0x416228 | LOAD@0x416230, STORE@0x4162a0, LOAD@0x4162bc, PTRADD@0x4162c4, LOAD@0x4162c4 |
| psVar16 | (register, 0x4088, 8) | 0x416328 | COPY@0x416334, CAST@0x416418 |
| pAVar17 | (register, 0x4090, 8) | 0x416228 | PTRADD@0x416228, LOAD@0x416228 |
| uVar10 | (register, 0x4030, 8) | 0x416344 | INT_AND@0x4163d8, INT_ADD@0x4163e8 |
| psVar11 | (register, 0x4038, 8) | 0x416344 | LOAD@0x41634c, CAST@0x4163f4 |
| uVar12 | (register, 0x4040, 8) | 0x416228 | INT_SUB@0x416234 |
| lVar13 | (register, 0x4058, 8) | 0x416328 | INT_ADD@0x416414, INT_SLESS@0x41641c |
| uVar18 | (unique, 0x39c00, 4) | 0x416240 | CAST@0x416250, COPY@0x416250 |
| uVar18 | (unique, 0x39c00, 4) | 0x41635c | CAST@0x416368, COPY@0x416368 |
| uVar18 | (unique, 0x3b200, 4) | 0x416250 | INT_LEFT@0x416254 |
| uVar18 | (unique, 0x3b200, 4) | 0x4162b4 | STORE@0x4162b8 |
| uVar18 | (unique, 0x3b200, 4) | 0x416368 | INT_LEFT@0x41636c |
| uVar18 | (register, 0x40a0, 4) | 0x4163e8 | SUBPIECE@0x4163ec |
| dst | (register, 0x4000, 8) | 0x416338 | COPY@0x416340 |
| dst | (register, 0x4000, 8) | 0x416410 | MULTIEQUAL@0x416328 |
| dst | (register, 0x4000, 8) | 0x416328 | MULTIEQUAL@0x416338, MULTIEQUAL@0x416410 |
| dst | (register, 0x4000, 8) | 0x4163e8 | MULTIEQUAL@0x416338, COPY@0x4163fc, MULTIEQUAL@0x416410 |
| dst | (register, 0x4000, 8) | 0x4162f0 | MULTIEQUAL@0x416328 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 298

## Decompiler AST

Nodes: 651 | Edges: 650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4161d0 | — |
| block_1 | BlockNode | B1 | 0x4161e8 | — |
| block_2 | BlockNode | B2 | 0x416228 | — |
| block_3 | BlockNode | B3 | 0x416240 | — |
| block_4 | BlockNode | B4 | 0x416240 | — |
| block_5 | BlockNode | B5 | 0x416250 | — |
| block_6 | BlockNode | B6 | 0x416250 | — |
| block_7 | BlockNode | B7 | 0x416258 | — |
| block_8 | BlockNode | B8 | 0x416258 | — |
| block_9 | BlockNode | B9 | 0x416268 | — |
| block_10 | BlockNode | B10 | 0x416268 | — |
| block_11 | BlockNode | B11 | 0x416288 | — |
| block_12 | BlockNode | B12 | 0x416288 | — |
| block_13 | BlockNode | B13 | 0x416294 | — |
| block_14 | BlockNode | B14 | 0x416294 | — |
| block_15 | BlockNode | B15 | 0x41629c | — |
| block_16 | BlockNode | B16 | 0x41629c | — |
| block_17 | BlockNode | B17 | 0x4162b4 | — |
| block_18 | BlockNode | B18 | 0x4162b4 | — |
| block_19 | BlockNode | B19 | 0x4162ec | — |
| block_20 | BlockNode | B20 | 0x4162f0 | — |
| block_21 | BlockNode | B21 | 0x416328 | — |
| block_22 | BlockNode | B22 | 0x416330 | — |
| block_23 | BlockNode | B23 | 0x416338 | — |
| block_24 | BlockNode | B24 | 0x416344 | — |
| block_25 | BlockNode | B25 | 0x41635c | — |
| block_26 | BlockNode | B26 | 0x41635c | — |
| block_27 | BlockNode | B27 | 0x416368 | — |
| block_28 | BlockNode | B28 | 0x416368 | — |
| block_29 | BlockNode | B29 | 0x416370 | — |
| block_30 | BlockNode | B30 | 0x416370 | — |
| block_31 | BlockNode | B31 | 0x416384 | — |
| block_32 | BlockNode | B32 | 0x416384 | — |
| block_33 | BlockNode | B33 | 0x4163a0 | — |
| block_34 | BlockNode | B34 | 0x4163a0 | — |
| block_35 | BlockNode | B35 | 0x4163ac | — |
| block_36 | BlockNode | B36 | 0x4163ac | — |
| block_37 | BlockNode | B37 | 0x4163b4 | — |
| block_38 | BlockNode | B38 | 0x4163b4 | — |
| block_39 | BlockNode | B39 | 0x4163d0 | — |
| block_40 | BlockNode | B40 | 0x4163d0 | — |
| block_41 | BlockNode | B41 | 0x4163dc | — |
| block_42 | BlockNode | B42 | 0x4163e8 | — |
| block_43 | BlockNode | B43 | 0x416400 | — |
| block_44 | BlockNode | B44 | 0x416410 | — |
| block_45 | BlockNode | B45 | 0x416420 | — |
| stmt_0 | StmtNode | assignment | 0x4161d0 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (unique, 0x1000023b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4161d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000023b, 4) (register, 0x4020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4161e0 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4161e0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x7a800, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4161e4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4161e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4162f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4161e8 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4161f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000023f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4161f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000023f, 4) (register, 0x4020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x416210 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x416224 | 10 |
| expr_21 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x416224 | 11 |
| expr_23 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000243, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x416224 | 12 |
| expr_25 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x416224 | 13 |
| expr_27 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x416224 | 14 |
| expr_29 | ExprNode | (unique, 0x10000243, 8) (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | load | 0x416228 | 15 |
| expr_31 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x416228 | 16 |
| expr_33 | ExprNode | (register, 0x4028, 8) (unique, 0x100001eb, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x416228 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x416228 | 18 |
| expr_37 | ExprNode | (register, 0x4080, 8) (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x416228 | 19 |
| expr_39 | ExprNode | (register, 0x4088, 8) (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x416228 | 20 |
| expr_41 | ExprNode | (register, 0x4090, 8) (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x416228 | 21 |
| expr_43 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | load | 0x41622c | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41622c | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (unique, 0x1000024b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41622c | 24 |
| expr_49 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x416230 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x416234 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x416238 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x416238 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x825ae4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x416238 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010b, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x41623c | 30 |
| expr_61 | ExprNode | (unique, 0x7b600, 4) (register, 0x4030, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41623c | 31 |
| expr_63 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000024f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41623c | 32 |
| expr_65 | ExprNode | (register, 0x4030, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x41623c | 33 |
| expr_67 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x7b600, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x416240 | 34 |
| expr_69 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x416240 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x416240 | 36 |
| expr_73 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000193, 4), (unique, 0x10000197, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x416240 | 37 |
| expr_75 | ExprNode | (unique, 0x10000193, 4) (unique, 0x39c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x416240 | 38 |
| expr_77 | ExprNode | (unique, 0x10000197, 4) (unique, 0x7b600, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x416244 | 39 |
| expr_79 | ExprNode | (unique, 0x50c00, 4) (unique, 0x7b600, 4), (const, 0x1c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x416248 | 40 |
| expr_81 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x416250 | 41 |
| expr_83 | ExprNode | (unique, 0x4100, 1) (unique, 0x4fd00, 4), (unique, 0x10000253, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x416250 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x416250 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x416250 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c3, 4) (unique, 0x39c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x416250 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c7, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x416250 | 46 |
| expr_93 | ExprNode | (unique, 0x10000253, 4) (unique, 0x39c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x416254 | 47 |
| expr_95 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x416258 | 48 |
| expr_97 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x416258 | 49 |
| expr_99 | ExprNode | (unique, 0x6c000, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x416258 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x416258 | 51 |
| expr_103 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x10000257, 4), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x416258 | 52 |
| expr_105 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x416258 | 53 |
| expr_107 | ExprNode | (unique, 0x10000257, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41625c | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x6bf00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x416260 | 55 |
| expr_111 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x416264 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x416268 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x416268 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001bb, 4), (unique, 0x100001bf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x416268 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bb, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x416268 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41626c | 61 |
| expr_123 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41626c | 62 |
| expr_125 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x8100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41626c | 63 |
| expr_127 | ExprNode | (register, 0x4030, 8) (unique, 0x5a100, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x416270 | 64 |
| expr_129 | ExprNode | (unique, 0x67500, 8) (register, 0x4030, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x416270 | 65 |
| expr_131 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000028, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x416270 | 66 |
| expr_133 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x416270 | 67 |
| expr_135 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x416270 | 68 |
| expr_137 | ExprNode | (register, 0x4030, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x416270 | 69 |
| expr_139 | ExprNode | (unique, 0x10000028, 4) (unique, 0x1000025b, 4), (const, 0x1f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x416270 | 70 |
| expr_141 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x8100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x416274 | 71 |
| expr_143 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (register, 0x4030, 8) | — | — |
| stmt_144 | StmtNode | load | 0x416274 | 72 |
| expr_145 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x416274 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0x825aa4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x416274 | 74 |
| expr_149 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x416274 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000267, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x416278 | 76 |
| expr_153 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (register, 0x4030, 8) | — | — |
| stmt_154 | StmtNode | load | 0x416278 | 77 |
| expr_155 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x416278 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0x825c48, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x416278 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x416278 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000277, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41627c | 81 |
| expr_163 | ExprNode | (unique, 0x55e00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x416280 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x416284 | 83 |
| expr_167 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x416288 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x416288 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b3, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x416288 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x416288 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x55e00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41628c | 88 |
| expr_177 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41628c | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x8100, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x416294 | 90 |
| expr_181 | ExprNode | (unique, 0x4100, 1) (unique, 0x23d00, 4), (const, 0xffff8001, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x416294 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x416294 | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (const, 0xffff8000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x416294 | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41629c | 94 |
| expr_189 | ExprNode | (unique, 0x3d00, 1) (const, 0x7ffe, 4), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x41629c | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x41629c | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (const, 0x7fff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41629c | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | store | 0x4162a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4162a4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4162a8 | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4162ac | 101 |
| expr_203 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000027f, 4), (const, 0x1f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4162ac | 102 |
| expr_205 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4162ac | 103 |
| expr_207 | ExprNode | (unique, 0x2b900, 4) (unique, 0x23d00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4162ac | 104 |
| expr_209 | ExprNode | (unique, 0x1000027f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4162b4 | 105 |
| expr_211 | ExprNode | (unique, 0x3d00, 1) (const, 0x57, 4), (unique, 0x10000283, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4162b4 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4162b4 | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (const, 0x58, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4162b4 | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4162b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000283, 4) (unique, 0x2b900, 4) | — | — |
| stmt_220 | StmtNode | store | 0x4162b8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x3b200, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4162bc | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_224 | StmtNode | store | 0x4162c0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4162c0 | 113 |
| expr_227 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x4162c4 | 114 |
| expr_229 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4162c4 | 115 |
| expr_231 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4162cc | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x4162cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4162cc | 118 |
| expr_237 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000183, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4162cc | 119 |
| expr_239 | ExprNode | (unique, 0x10000183, 4) (unique, 0x10000287, 4), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4162cc | 120 |
| expr_241 | ExprNode | (unique, 0x10000287, 4) (unique, 0x49300, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4162d0 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4162d4 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x4162d4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4162d4 | 124 |
| expr_249 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4162d8 | 125 |
| expr_251 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4162d8 | 126 |
| expr_253 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4162e0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4162e0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4162e0 | 129 |
| expr_259 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000187, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4162e0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000187, 4) (unique, 0x49300, 4), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4162e4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4162e8 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4162e8 | 133 |
| expr_267 | ExprNode | None (ram, 0x416228, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4162e8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000213, 8) (register, 0x4080, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4162e8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000223, 8) (register, 0x4088, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4162e8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000233, 8) (register, 0x4090, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4162ec | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_276 | StmtNode | assignment | 0x4162f0 | 138 |
| expr_277 | ExprNode | (unique, 0x67500, 8) (register, 0x4020, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4162f0 | 139 |
| expr_279 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000044, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4162f0 | 140 |
| expr_281 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4162f0 | 141 |
| expr_283 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4162f0 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4162f0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4162f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000044, 4) (unique, 0x1000028b, 4), (const, 0x1f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4162f0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000028b, 4) (register, 0x4020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x416300 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x416300 | 147 |
| expr_295 | ExprNode | (unique, 0x1000028f, 4) (register, 0x4020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x416304 | 148 |
| expr_297 | ExprNode | (unique, 0x67500, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x416304 | 149 |
| expr_299 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000054, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x416304 | 150 |
| expr_301 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x416304 | 151 |
| expr_303 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x416304 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x416304 | 153 |
| expr_307 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000293, 4), (const, 0x1f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x416304 | 154 |
| expr_309 | ExprNode | (unique, 0x10000293, 4) (register, 0x4020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x416308 | 155 |
| expr_311 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x416320 | 156 |
| expr_313 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x416320 | 157 |
| expr_315 | ExprNode | (unique, 0x10000297, 8) (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x416320 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x416324 | 159 |
| expr_319 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4058, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x416328 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x416328 | 161 |
| expr_323 | ExprNode | (register, 0x4058, 8) (unique, 0x100001fb, 8), (unique, 0x10000203, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x416328 | 162 |
| expr_325 | ExprNode | (register, 0x4088, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x41632c | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x41632c | 164 |
| expr_329 | ExprNode | None (ram, 0x416410, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x416330 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x416334 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4088, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x416338 | 167 |
| expr_335 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x416338 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x416338 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x416338 | 170 |
| expr_341 | ExprNode | (register, 0x4028, 8) (unique, 0x100001e3, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x416340 | 171 |
| expr_343 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x416340 | 172 |
| expr_345 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4028, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x416344 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d3, 8), (unique, 0x100001db, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x416344 | 174 |
| expr_349 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x416344 | 175 |
| expr_351 | ExprNode | (register, 0x4038, 8) (unique, 0x100001f3, 8), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | load | 0x416348 | 176 |
| expr_353 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x416348 | 177 |
| expr_355 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x416348 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4... | — | — |
| stmt_358 | StmtNode | load | 0x41634c | 179 |
| expr_359 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4038, 8) | — | — |
| stmt_360 | StmtNode | load | 0x416350 | 180 |
| expr_361 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x416350 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | load | 0x416354 | 182 |
| expr_365 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x416354 | 183 |
| expr_367 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x825ae4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x416354 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000113, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x416358 | 185 |
| expr_371 | ExprNode | (unique, 0x7b600, 4) (register, 0x40a0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x416358 | 186 |
| expr_373 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100002a7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x416358 | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x416358 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a7, 4) (unique, 0x7b600, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41635c | 189 |
| expr_379 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x41635c | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x41635c | 191 |
| expr_383 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000018b, 4), (unique, 0x1000018f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41635c | 192 |
| expr_385 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x39c00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41635c | 193 |
| expr_387 | ExprNode | (unique, 0x1000018f, 4) (unique, 0x7b600, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x416360 | 194 |
| expr_389 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x416368 | 195 |
| expr_391 | ExprNode | (unique, 0x4100, 1) (unique, 0x4fd00, 4), (unique, 0x100002ab, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x416368 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x416368 | 197 |
| expr_395 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x416368 | 198 |
| expr_397 | ExprNode | (unique, 0x100001ab, 4) (unique, 0x39c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x416368 | 199 |
| expr_399 | ExprNode | (unique, 0x100001af, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x416368 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ab, 4) (unique, 0x39c00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41636c | 201 |
| expr_403 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x416370 | 202 |
| expr_405 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x416370 | 203 |
| expr_407 | ExprNode | (unique, 0x6c000, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x416370 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x416370 | 205 |
| expr_411 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x100002af, 4), (unique, 0x49a00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x416370 | 206 |
| expr_413 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x416370 | 207 |
| expr_415 | ExprNode | (unique, 0x100002af, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x416374 | 208 |
| expr_417 | ExprNode | (unique, 0x78c00, 4) (unique, 0x6bf00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x416378 | 209 |
| expr_419 | ExprNode | (unique, 0x50c00, 4) (unique, 0x7b600, 4), (const, 0x1c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41637c | 210 |
| expr_421 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x416380 | 211 |
| expr_423 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x416384 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x416384 | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a3, 4), (unique, 0x100001a7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x416384 | 214 |
| expr_429 | ExprNode | (unique, 0x100001a3, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x416384 | 215 |
| expr_431 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x78c00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x416388 | 216 |
| expr_433 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x416388 | 217 |
| expr_435 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x8100, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x416388 | 218 |
| expr_437 | ExprNode | (register, 0x40a0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41638c | 219 |
| expr_439 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x41638c | 220 |
| expr_441 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000078, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41638c | 221 |
| expr_443 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x41638c | 222 |
| expr_445 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x41638c | 223 |
| expr_447 | ExprNode | (register, 0x40c0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x41638c | 224 |
| expr_449 | ExprNode | (unique, 0x10000078, 4) (unique, 0x100002b3, 4), (const, 0x1f, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x41638c | 225 |
| expr_451 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x8100, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x416390 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4161d0 | (register, 0x4020, 8) = int_zext((unique, 0x1000023b, 4)) | (register, 0x4020, 8) | (unique, 0x1000023b, 4) | inferred |
| 1 | 0x4161d0 | (unique, 0x1000023b, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000023b, 4) | (register, 0x4020, 4) | inferred |
| 2 | 0x4161e0 | (unique, 0x7a800, 4) = (register, 0x4020, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 3 | 0x4161e0 | (register, 0x4040, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4040, 8) | (unique, 0x7a800, 4) | inferred |
| 4 | 0x4161e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 5 | 0x4161e4 | if ((unique, 0x2400, 1)) goto (ram, 0x4162f0, 1) |  | (ram, 0x4162f0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x4161e8 | (register, 0x4068, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4161f8 | (register, 0x4040, 8) = int_zext((unique, 0x1000023f, 4)) | (register, 0x4040, 8) | (unique, 0x1000023f, 4) | inferred |
| 8 | 0x4161f8 | (unique, 0x1000023f, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000023f, 4) | (register, 0x4020, 4) | inferred |
| 9 | 0x416210 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8) | exact |
| 10 | 0x416224 | (unique, 0x100001eb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x416224 | (unique, 0x1000020b, 8) = copy((unique, 0x10000243, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000243, 8) | inferred |
| 12 | 0x416224 | (unique, 0x1000021b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000021b, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x416224 | (unique, 0x1000022b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000022b, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x416224 | (unique, 0x10000243, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000243, 8) | (register, 0x4018, 8) | inferred |
| 15 | 0x416228 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 16 | 0x416228 | (register, 0x4028, 8) = phi((unique, 0x100001eb, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x100001eb, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x416228 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x416228 | (register, 0x4080, 8) = phi((unique, 0x1000020b, 8), (unique, 0x10000213, 8)) | (register, 0x4080, 8) | (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | inferred |
| 19 | 0x416228 | (register, 0x4088, 8) = phi((unique, 0x1000021b, 8), (unique, 0x10000223, 8)) | (register, 0x4088, 8) | (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | inferred |
| 20 | 0x416228 | (register, 0x4090, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8)) | (register, 0x4090, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | inferred |
| 21 | 0x416228 | (register, 0x4090, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 22 | 0x41622c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 23 | 0x41622c | (register, 0x4098, 8) = int_sext((unique, 0x1000024b, 4)) | (register, 0x4098, 8) | (unique, 0x1000024b, 4) | inferred |
| 24 | 0x41622c | (unique, 0x1000024b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000024b, 4) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x416230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 26 | 0x416234 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 27 | 0x416238 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x416238 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x825ae4, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x825ae4, 8) | inferred |
| 29 | 0x416238 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010b, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 30 | 0x41623c | (unique, 0x7b600, 4) = (register, 0x4030, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (register, 0x4030, 4), (unique, 0x48f00, 4) | exact |
| 31 | 0x41623c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000024f, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000024f, 4) | inferred |
| 32 | 0x41623c | (register, 0x4030, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4030, 4) | (unique, 0x4bf00, 2) | inferred |
| 33 | 0x41623c | (unique, 0x1000024f, 4) = cast((unique, 0x7b600, 4)) | (unique, 0x1000024f, 4) | (unique, 0x7b600, 4) | inferred |
| 34 | 0x416240 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 35 | 0x416240 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 36 | 0x416240 | (unique, 0x39c00, 4) = phi((unique, 0x10000193, 4), (unique, 0x10000197, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000193, 4), (unique, 0x10000197, 4) | inferred |
| 37 | 0x416240 | (unique, 0x10000193, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000193, 4) | (unique, 0x39c00, 4) | inferred |
| 38 | 0x416240 | (unique, 0x10000197, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000197, 4) | (unique, 0x7b600, 4) | inferred |
| 39 | 0x416244 | (unique, 0x50c00, 4) = int_right((unique, 0x7b600, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x7b600, 4), (const, 0x1c, 4) | inferred |
| 40 | 0x416248 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 41 | 0x416250 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4fd00, 4), (unique, 0x10000253, 4)) | (unique, 0x4100, 1) | (unique, 0x4fd00, 4), (unique, 0x10000253, 4) | inferred |
| 42 | 0x416250 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 43 | 0x416250 | (unique, 0x3b200, 4) = phi((unique, 0x100001c3, 4), (unique, 0x100001c7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | inferred |
| 44 | 0x416250 | (unique, 0x100001c3, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100001c3, 4) | (unique, 0x39c00, 4) | inferred |
| 45 | 0x416250 | (unique, 0x100001c7, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100001c7, 4) | (unique, 0x4fd00, 4) | inferred |
| 46 | 0x416250 | (unique, 0x10000253, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x10000253, 4) | (unique, 0x39c00, 4) | inferred |
| 47 | 0x416254 | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 48 | 0x416258 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x416258 | (unique, 0x6c000, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x416258 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 51 | 0x416258 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x10000257, 4), (unique, 0x49a00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x10000257, 4), (unique, 0x49a00, 4) | inferred |
| 52 | 0x416258 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 53 | 0x416258 | (unique, 0x10000257, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000257, 4) | (unique, 0x4fd00, 4) | inferred |
| 54 | 0x41625c | (unique, 0x78c00, 4) = (unique, 0x6bf00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x6bf00, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x416260 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 56 | 0x416264 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x8, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | inferred |
| 57 | 0x416268 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 58 | 0x416268 | (unique, 0x3b200, 4) = phi((unique, 0x100001bb, 4), (unique, 0x100001bf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001bb, 4), (unique, 0x100001bf, 4) | inferred |
| 59 | 0x416268 | (unique, 0x100001bb, 4) = copy((unique, 0x6bf00, 4)) | (unique, 0x100001bb, 4) | (unique, 0x6bf00, 4) | inferred |
| 60 | 0x416268 | (unique, 0x100001bf, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001bf, 4) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x41626c | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 62 | 0x41626c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x8100, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x8100, 4) | inferred |
| 63 | 0x41626c | (register, 0x4030, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4030, 8) | (unique, 0x5a100, 4) | inferred |
| 64 | 0x416270 | (unique, 0x67500, 8) = int_left((register, 0x4030, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4030, 8), (const, 0x2, 8) | inferred |
| 65 | 0x416270 | (unique, 0x67600, 8) = int_zext((unique, 0x10000028, 4)) | (unique, 0x67600, 8) | (unique, 0x10000028, 4) | inferred |
| 66 | 0x416270 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 67 | 0x416270 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 68 | 0x416270 | (register, 0x4030, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4030, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 69 | 0x416270 | (unique, 0x10000028, 4) = int_right((unique, 0x1000025b, 4), (const, 0x1f, 8)) | (unique, 0x10000028, 4) | (unique, 0x1000025b, 4), (const, 0x1f, 8) | inferred |
| 70 | 0x416270 | (unique, 0x1000025b, 4) = cast((unique, 0x8100, 4)) | (unique, 0x1000025b, 4) | (unique, 0x8100, 4) | inferred |
| 71 | 0x416274 | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (register, 0x4030, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (register, 0x4030, 8) | exact |
| 72 | 0x416274 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x416274 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0x825aa4, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0x825aa4, 8) | inferred |
| 74 | 0x416274 | (unique, 0x1000025f, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100000fb, 8) | inferred |
| 75 | 0x416274 | (unique, 0xe300, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8) | inferred |
| 76 | 0x416278 | (unique, 0x10000277, 8) = (unique, 0x1000026f, 8) + (register, 0x4030, 8) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (register, 0x4030, 8) | exact |
| 77 | 0x416278 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x416278 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x825c48, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x825c48, 8) | inferred |
| 79 | 0x416278 | (unique, 0x1000026f, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000011b, 8) | inferred |
| 80 | 0x416278 | (unique, 0xe300, 8) = cast((unique, 0x10000277, 8)) | (unique, 0xe300, 8) | (unique, 0x10000277, 8) | inferred |
| 81 | 0x41627c | (unique, 0x55e00, 4) = int_mult((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 82 | 0x416280 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 83 | 0x416284 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 84 | 0x416288 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 85 | 0x416288 | (unique, 0x3b200, 4) = phi((unique, 0x100001b3, 4), (unique, 0x100001b7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b3, 4), (unique, 0x100001b7, 4) | inferred |
| 86 | 0x416288 | (unique, 0x100001b3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x416288 | (unique, 0x100001b7, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100001b7, 4) | (unique, 0x55e00, 4) | inferred |
| 88 | 0x41628c | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 89 | 0x41628c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x8100, 4) | exact |
| 90 | 0x416294 | (unique, 0x4100, 1) = int_sless((unique, 0x23d00, 4), (const, 0xffff8001, 4)) | (unique, 0x4100, 1) | (unique, 0x23d00, 4), (const, 0xffff8001, 4) | inferred |
| 91 | 0x416294 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 92 | 0x416294 | (unique, 0x3b200, 4) = copy((const, 0xffff8000, 4)) | (unique, 0x3b200, 4) | (const, 0xffff8000, 4) | inferred |
| 93 | 0x416294 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 94 | 0x41629c | (unique, 0x3d00, 1) = int_sless((const, 0x7ffe, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (const, 0x7ffe, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x41629c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 96 | 0x41629c | (unique, 0x3b200, 4) = copy((const, 0x7fff, 4)) | (unique, 0x3b200, 4) | (const, 0x7fff, 4) | inferred |
| 97 | 0x41629c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 98 | 0x4162a0 | *((register, 0x4088, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x3b200, 4) | exact |
| 99 | 0x4162a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 100 | 0x4162a8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | exact |
| 101 | 0x4162ac | (unique, 0x8100, 4) = int_sright((unique, 0x1000027f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000027f, 4), (const, 0x1f, 4) | inferred |
| 102 | 0x4162ac | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 103 | 0x4162ac | (unique, 0x2b900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x23d00, 4), (unique, 0x2b700, 4) | inferred |
| 104 | 0x4162ac | (unique, 0x1000027f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000027f, 4) | (unique, 0x23d00, 4) | inferred |
| 105 | 0x4162b4 | (unique, 0x3d00, 1) = int_sless((const, 0x57, 4), (unique, 0x10000283, 4)) | (unique, 0x3d00, 1) | (const, 0x57, 4), (unique, 0x10000283, 4) | inferred |
| 106 | 0x4162b4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 107 | 0x4162b4 | (unique, 0x3b200, 4) = copy((const, 0x58, 4)) | (unique, 0x3b200, 4) | (const, 0x58, 4) | inferred |
| 108 | 0x4162b4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 109 | 0x4162b4 | (unique, 0x10000283, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000283, 4) | (unique, 0x2b900, 4) | inferred |
| 110 | 0x4162b8 | *((register, 0x4080, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x3b200, 4) | exact |
| 111 | 0x4162bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 112 | 0x4162c0 | *((register, 0x4028, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | exact |
| 113 | 0x4162c0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x4162c4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 115 | 0x4162c4 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4162cc | (unique, 0xbc00, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 117 | 0x4162cc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 118 | 0x4162cc | (unique, 0x74700, 1) = subpiece((unique, 0x10000183, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000183, 4), (const, 0x0, 4) | inferred |
| 119 | 0x4162cc | (unique, 0x10000183, 4) = int_right((unique, 0x10000287, 4), (const, 0x8, 4)) | (unique, 0x10000183, 4) | (unique, 0x10000287, 4), (const, 0x8, 4) | inferred |
| 120 | 0x4162cc | (unique, 0x10000287, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000287, 4) | (unique, 0x49300, 4) | inferred |
| 121 | 0x4162d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 122 | 0x4162d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 123 | 0x4162d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 124 | 0x4162d4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x4162d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 126 | 0x4162d8 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4162e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4028, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 128 | 0x4162e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 129 | 0x4162e0 | (unique, 0x74700, 1) = subpiece((unique, 0x10000187, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000187, 4), (const, 0x0, 4) | inferred |
| 130 | 0x4162e0 | (unique, 0x10000187, 4) = int_right((unique, 0x49300, 4), (const, 0x8, 4)) | (unique, 0x10000187, 4) | (unique, 0x49300, 4), (const, 0x8, 4) | inferred |
| 131 | 0x4162e4 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 132 | 0x4162e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4162e8 | if ((unique, 0x31400, 1)) goto (ram, 0x416228, 1) |  | (ram, 0x416228, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x4162e8 | (unique, 0x10000213, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000213, 8) | (register, 0x4080, 8) | inferred |
| 135 | 0x4162e8 | (unique, 0x10000223, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000223, 8) | (register, 0x4088, 8) | inferred |
| 136 | 0x4162e8 | (unique, 0x10000233, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000233, 8) | (register, 0x4090, 8) | inferred |
| 137 | 0x4162ec | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 138 | 0x4162f0 | (unique, 0x67500, 8) = int_left((register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 139 | 0x4162f0 | (unique, 0x67600, 8) = int_zext((unique, 0x10000044, 4)) | (unique, 0x67600, 8) | (unique, 0x10000044, 4) | inferred |
| 140 | 0x4162f0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 141 | 0x4162f0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 142 | 0x4162f0 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 143 | 0x4162f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x4162f0 | (unique, 0x10000044, 4) = int_right((unique, 0x1000028b, 4), (const, 0x1f, 8)) | (unique, 0x10000044, 4) | (unique, 0x1000028b, 4), (const, 0x1f, 8) | inferred |
| 145 | 0x4162f0 | (unique, 0x1000028b, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000028b, 4) | (register, 0x4020, 4) | inferred |
| 146 | 0x416300 | (register, 0x4040, 8) = int_zext((unique, 0x1000028f, 4)) | (register, 0x4040, 8) | (unique, 0x1000028f, 4) | inferred |
| 147 | 0x416300 | (unique, 0x1000028f, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000028f, 4) | (register, 0x4020, 4) | inferred |
| 148 | 0x416304 | (unique, 0x67500, 8) = int_left((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 149 | 0x416304 | (unique, 0x67600, 8) = int_zext((unique, 0x10000054, 4)) | (unique, 0x67600, 8) | (unique, 0x10000054, 4) | inferred |
| 150 | 0x416304 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 151 | 0x416304 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 152 | 0x416304 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 153 | 0x416304 | (unique, 0x10000054, 4) = int_right((unique, 0x10000293, 4), (const, 0x1f, 8)) | (unique, 0x10000054, 4) | (unique, 0x10000293, 4), (const, 0x1f, 8) | inferred |
| 154 | 0x416304 | (unique, 0x10000293, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000293, 4) | (register, 0x4020, 4) | inferred |
| 155 | 0x416308 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 156 | 0x416320 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (register, 0x4048, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (register, 0x4048, 8) | exact |
| 157 | 0x416320 | (unique, 0x10000297, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000297, 8) | (register, 0x4008, 8) | inferred |
| 158 | 0x416320 | (unique, 0x24100, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029f, 8) | inferred |
| 159 | 0x416324 | (unique, 0x100001fb, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001fb, 8) | (register, 0x4058, 8) | inferred |
| 160 | 0x416328 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x416328 | (register, 0x4058, 8) = phi((unique, 0x100001fb, 8), (unique, 0x10000203, 8)) | (register, 0x4058, 8) | (unique, 0x100001fb, 8), (unique, 0x10000203, 8) | inferred |
| 162 | 0x416328 | (register, 0x4088, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 163 | 0x41632c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 164 | 0x41632c | if ((unique, 0x2400, 1)) goto (ram, 0x416410, 1) |  | (ram, 0x416410, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x416330 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x416334 | (unique, 0x100001e3, 8) = copy((register, 0x4088, 8)) | (unique, 0x100001e3, 8) | (register, 0x4088, 8) | inferred |
| 167 | 0x416338 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x416338 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x416338 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x416338 | (register, 0x4028, 8) = phi((unique, 0x100001e3, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x100001e3, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x416340 | (unique, 0x100001d3, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x416340 | (unique, 0x100001f3, 8) = copy((register, 0x4028, 8)) | (unique, 0x100001f3, 8) | (register, 0x4028, 8) | inferred |
| 173 | 0x416344 | (register, 0x4000, 8) = phi((unique, 0x100001d3, 8), (unique, 0x100001db, 8)) | (register, 0x4000, 8) | (unique, 0x100001d3, 8), (unique, 0x100001db, 8) | inferred |
| 174 | 0x416344 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x416344 | (register, 0x4038, 8) = phi((unique, 0x100001f3, 8), (unique, 0x24100, 8)) | (register, 0x4038, 8) | (unique, 0x100001f3, 8), (unique, 0x24100, 8) | inferred |
| 176 | 0x416348 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x416348 | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 178 | 0x416348 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 179 | 0x41634c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 180 | 0x416350 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x416350 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 182 | 0x416354 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x416354 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x825ae4, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x825ae4, 8) | inferred |
| 184 | 0x416354 | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 185 | 0x416358 | (unique, 0x7b600, 4) = (register, 0x40a0, 4) - (unique, 0x49a00, 4) | (unique, 0x7b600, 4) | (register, 0x40a0, 4), (unique, 0x49a00, 4) | exact |
| 186 | 0x416358 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002a7, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100002a7, 4) | inferred |
| 187 | 0x416358 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 188 | 0x416358 | (unique, 0x100002a7, 4) = cast((unique, 0x7b600, 4)) | (unique, 0x100002a7, 4) | (unique, 0x7b600, 4) | inferred |
| 189 | 0x41635c | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 190 | 0x41635c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 191 | 0x41635c | (unique, 0x39c00, 4) = phi((unique, 0x1000018b, 4), (unique, 0x1000018f, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000018b, 4), (unique, 0x1000018f, 4) | inferred |
| 192 | 0x41635c | (unique, 0x1000018b, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000018b, 4) | (unique, 0x39c00, 4) | inferred |
| 193 | 0x41635c | (unique, 0x1000018f, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000018f, 4) | (unique, 0x7b600, 4) | inferred |
| 194 | 0x416360 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 195 | 0x416368 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4fd00, 4), (unique, 0x100002ab, 4)) | (unique, 0x4100, 1) | (unique, 0x4fd00, 4), (unique, 0x100002ab, 4) | inferred |
| 196 | 0x416368 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 197 | 0x416368 | (unique, 0x3b200, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001af, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | inferred |
| 198 | 0x416368 | (unique, 0x100001ab, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100001ab, 4) | (unique, 0x39c00, 4) | inferred |
| 199 | 0x416368 | (unique, 0x100001af, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100001af, 4) | (unique, 0x4fd00, 4) | inferred |
| 200 | 0x416368 | (unique, 0x100002ab, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100002ab, 4) | (unique, 0x39c00, 4) | inferred |
| 201 | 0x41636c | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 202 | 0x416370 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x416370 | (unique, 0x6c000, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x416370 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 205 | 0x416370 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x100002af, 4), (unique, 0x49a00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x100002af, 4), (unique, 0x49a00, 4) | inferred |
| 206 | 0x416370 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 207 | 0x416370 | (unique, 0x100002af, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100002af, 4) | (unique, 0x4fd00, 4) | inferred |
| 208 | 0x416374 | (unique, 0x78c00, 4) = (unique, 0x6bf00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x6bf00, 4), (const, 0xffffffff, 4) | exact |
| 209 | 0x416378 | (unique, 0x50c00, 4) = int_right((unique, 0x7b600, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (unique, 0x7b600, 4), (const, 0x1c, 4) | inferred |
| 210 | 0x41637c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 211 | 0x416380 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x8, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | inferred |
| 212 | 0x416384 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 213 | 0x416384 | (unique, 0x3b200, 4) = phi((unique, 0x100001a3, 4), (unique, 0x100001a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a3, 4), (unique, 0x100001a7, 4) | inferred |
| 214 | 0x416384 | (unique, 0x100001a3, 4) = copy((unique, 0x6bf00, 4)) | (unique, 0x100001a3, 4) | (unique, 0x6bf00, 4) | inferred |
| 215 | 0x416384 | (unique, 0x100001a7, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001a7, 4) | (unique, 0x78c00, 4) | inferred |
| 216 | 0x416388 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 217 | 0x416388 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x8100, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x8100, 4) | inferred |
| 218 | 0x416388 | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 219 | 0x41638c | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 220 | 0x41638c | (unique, 0x67600, 8) = int_zext((unique, 0x10000078, 4)) | (unique, 0x67600, 8) | (unique, 0x10000078, 4) | inferred |
| 221 | 0x41638c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 222 | 0x41638c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 223 | 0x41638c | (register, 0x40c0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40c0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 224 | 0x41638c | (unique, 0x10000078, 4) = int_right((unique, 0x100002b3, 4), (const, 0x1f, 8)) | (unique, 0x10000078, 4) | (unique, 0x100002b3, 4), (const, 0x1f, 8) | inferred |
| 225 | 0x41638c | (unique, 0x100002b3, 4) = cast((unique, 0x8100, 4)) | (unique, 0x100002b3, 4) | (unique, 0x8100, 4) | inferred |
| 226 | 0x416390 | (unique, 0x100002bf, 8) = (unique, 0x100002b7, 8) + (register, 0x40c0, 8) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (register, 0x40c0, 8) | exact |
| 227 | 0x416390 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x416390 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0x825aa4, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0x825aa4, 8) | inferred |
| 229 | 0x416390 | (unique, 0x100002b7, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000103, 8) | inferred |
| 230 | 0x416390 | (unique, 0xe300, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bf, 8) | inferred |
| 231 | 0x416394 | (unique, 0x55e00, 4) = int_mult((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 232 | 0x416398 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 233 | 0x41639c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 234 | 0x4163a0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 235 | 0x4163a0 | (unique, 0x3b200, 4) = phi((unique, 0x1000019b, 4), (unique, 0x1000019f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000019b, 4), (unique, 0x1000019f, 4) | inferred |
| 236 | 0x4163a0 | (unique, 0x1000019b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000019b, 4) | (unique, 0x22f00, 4) | inferred |
| 237 | 0x4163a0 | (unique, 0x1000019f, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000019f, 4) | (unique, 0x55e00, 4) | inferred |
| 238 | 0x4163a4 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 239 | 0x4163a4 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x8100, 4) | exact |
| 240 | 0x4163ac | (unique, 0x4100, 1) = int_sless((unique, 0x23d00, 4), (const, 0xffff8001, 4)) | (unique, 0x4100, 1) | (unique, 0x23d00, 4), (const, 0xffff8001, 4) | inferred |
| 241 | 0x4163ac | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 242 | 0x4163ac | (unique, 0x3b200, 4) = copy((const, 0xffff8000, 4)) | (unique, 0x3b200, 4) | (const, 0xffff8000, 4) | inferred |
| 243 | 0x4163ac | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 244 | 0x4163b4 | (unique, 0x3d00, 1) = int_sless((const, 0x7ffe, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (const, 0x7ffe, 4), (unique, 0x3b200, 4) | inferred |
| 245 | 0x4163b4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 246 | 0x4163b4 | (unique, 0x3b200, 4) = copy((const, 0x7fff, 4)) | (unique, 0x3b200, 4) | (const, 0x7fff, 4) | inferred |
| 247 | 0x4163b4 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 248 | 0x4163b8 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 249 | 0x4163b8 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 250 | 0x4163bc | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (register, 0x40c0, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (register, 0x40c0, 8) | exact |
| 251 | 0x4163bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 252 | 0x4163bc | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x825c48, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x825c48, 8) | inferred |
| 253 | 0x4163bc | (unique, 0x100002c7, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000123, 8) | inferred |
| 254 | 0x4163bc | (unique, 0xe300, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cf, 8) | inferred |
| 255 | 0x4163c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x4163c0 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 257 | 0x4163c4 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 258 | 0x4163c8 | (unique, 0x8100, 4) = int_sright((unique, 0x100002d7, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002d7, 4), (const, 0x1f, 4) | inferred |
| 259 | 0x4163c8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 260 | 0x4163c8 | (unique, 0x2b900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x23d00, 4), (unique, 0x2b700, 4) | inferred |
| 261 | 0x4163c8 | (unique, 0x100002d7, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002d7, 4) | (unique, 0x23d00, 4) | inferred |
| 262 | 0x4163d0 | (unique, 0x3d00, 1) = int_sless((const, 0x57, 4), (unique, 0x100002db, 4)) | (unique, 0x3d00, 1) | (const, 0x57, 4), (unique, 0x100002db, 4) | inferred |
| 263 | 0x4163d0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 264 | 0x4163d0 | (unique, 0x3b200, 4) = copy((const, 0x58, 4)) | (unique, 0x3b200, 4) | (const, 0x58, 4) | inferred |
| 265 | 0x4163d0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 266 | 0x4163d0 | (unique, 0x100002db, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002db, 4) | (unique, 0x2b900, 4) | inferred |
| 267 | 0x4163d4 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 268 | 0x4163d4 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 269 | 0x4163d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4163d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4163e8, 1) |  | (ram, 0x4163e8, 1), (unique, 0x30c00, 1) | inferred |
| 271 | 0x4163d8 | (unique, 0x10000088, 8) = int_and((register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 272 | 0x4163d8 | (unique, 0x100001cb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x4163e0 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 274 | 0x4163e0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 275 | 0x4163e4 | (unique, 0x7d00, 4) = int_left((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 276 | 0x4163e4 | (unique, 0x5a100, 4) = int_or((register, 0x40a8, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a8, 4), (unique, 0x7d00, 4) | inferred |
| 277 | 0x4163e4 | (register, 0x40a8, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x40a8, 4) | (unique, 0x49f00, 1) | inferred |
| 278 | 0x4163e8 | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x1, 8) | exact |
| 279 | 0x4163e8 | (register, 0x4000, 8) = phi((unique, 0x100001cb, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001cb, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x4163e8 | (register, 0x40a0, 4) = phi((unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (register, 0x40a0, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 281 | 0x4163ec | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 282 | 0x4163ec | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 283 | 0x4163f0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 284 | 0x4163f4 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (register, 0x4048, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (register, 0x4048, 8) | exact |
| 285 | 0x4163f4 | (unique, 0x100002df, 8) = cast((register, 0x4038, 8)) | (unique, 0x100002df, 8) | (register, 0x4038, 8) | inferred |
| 286 | 0x4163f4 | (unique, 0x24100, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e7, 8) | inferred |
| 287 | 0x4163fc | if ((register, 0x108, 1)) goto (ram, 0x416344, 1) |  | (ram, 0x416344, 1), (register, 0x108, 1) | inferred |
| 288 | 0x4163fc | (unique, 0x100001db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x416400 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 290 | 0x416404 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 291 | 0x416408 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 292 | 0x41640c | if ((register, 0x108, 1)) goto (ram, 0x416338, 1) |  | (ram, 0x416338, 1), (register, 0x108, 1) | inferred |
| 293 | 0x416410 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x416414 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 295 | 0x416418 | (unique, 0x100002f7, 8) = (unique, 0x100002ef, 8) + (register, 0x4050, 8) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (register, 0x4050, 8) | exact |
| 296 | 0x416418 | (unique, 0x100002ef, 8) = cast((register, 0x4088, 8)) | (unique, 0x100002ef, 8) | (register, 0x4088, 8) | inferred |
| 297 | 0x416418 | (unique, 0x24100, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x24100, 8) | (unique, 0x100002f7, 8) | inferred |
| 298 | 0x41641c | (unique, 0x2400, 1) = int_sless((register, 0x4058, 8), (const, 0x39, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (const, 0x39, 8) | inferred |
| 299 | 0x41641c | if ((unique, 0x2400, 1)) goto (ram, 0x416328, 1) |  | (ram, 0x416328, 1), (unique, 0x2400, 1) | inferred |
| 300 | 0x41641c | (unique, 0x10000203, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000203, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x416430 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x4161d0\n0x4161e4"]
    BB1["Block 1\n0x4161e8\n0x416224"]
    BB2["Block 2\n0x416228\n0x416240"]
    BB3["Block 3\n0x416240\n0x416240"]
    BB4["Block 4\n0x416240\n0x416250"]
    BB5["Block 5\n0x416250\n0x416250"]
    BB6["Block 6\n0x416250\n0x416258"]
    BB7["Block 7\n0x416258\n0x416258"]
    BB8["Block 8\n0x416258\n0x416268"]
    BB9["Block 9\n0x416268\n0x416268"]
    BB10["Block 10\n0x416268\n0x416288"]
    BB11["Block 11\n0x416288\n0x416288"]
    BB12["Block 12\n0x416288\n0x416294"]
    BB13["Block 13\n0x416294\n0x416294"]
    BB14["Block 14\n0x416294\n0x41629c"]
    BB15["Block 15\n0x41629c\n0x41629c"]
    BB16["Block 16\n0x41629c\n0x4162b4"]
    BB17["Block 17\n0x4162b4\n0x4162b4"]
    BB18["Block 18\n0x4162b4\n0x4162e8"]
    BB19["Block 19\n0x4162ec\n0x4162ec"]
    BB20["Block 20\n0x4162f0\n0x416324"]
    BB21["Block 21\n0x416328\n0x41632c"]
    BB22["Block 22\n0x416330\n0x416334"]
    BB23["Block 23\n0x416338\n0x416340"]
    BB24["Block 24\n0x416344\n0x41635c"]
    BB25["Block 25\n0x41635c\n0x41635c"]
    BB26["Block 26\n0x41635c\n0x416368"]
    BB27["Block 27\n0x416368\n0x416368"]
    BB28["Block 28\n0x416368\n0x416370"]
    BB29["Block 29\n0x416370\n0x416370"]
    BB30["Block 30\n0x416370\n0x416384"]
    BB31["Block 31\n0x416384\n0x416384"]
    BB32["Block 32\n0x416384\n0x4163a0"]
    BB33["Block 33\n0x4163a0\n0x4163a0"]
    BB34["Block 34\n0x4163a0\n0x4163ac"]
    BB35["Block 35\n0x4163ac\n0x4163ac"]
    BB36["Block 36\n0x4163ac\n0x4163b4"]
    BB37["Block 37\n0x4163b4\n0x4163b4"]
    BB38["Block 38\n0x4163b4\n0x4163d0"]
    BB39["Block 39\n0x4163d0\n0x4163d0"]
    BB40["Block 40\n0x4163d0\n0x4163d8"]
    BB41["Block 41\n0x4163dc\n0x4163e4"]
    BB42["Block 42\n0x4163e8\n0x4163fc"]
    BB43["Block 43\n0x416400\n0x41640c"]
    BB44["Block 44\n0x416410\n0x41641c"]
    BB45["Block 45\n0x416420\n0x416430"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB44
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB24
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB23
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4161d0 | 0x4161e4 | 0 | 2 |
| 1 | 0x4161e8 | 0x416224 | 1 | 1 |
| 2 | 0x416228 | 0x416240 | 2 | 2 |
| 3 | 0x416240 | 0x416240 | 1 | 1 |
| 4 | 0x416240 | 0x416250 | 2 | 2 |
| 5 | 0x416250 | 0x416250 | 1 | 1 |
| 6 | 0x416250 | 0x416258 | 2 | 2 |
| 7 | 0x416258 | 0x416258 | 1 | 1 |
| 8 | 0x416258 | 0x416268 | 2 | 2 |
| 9 | 0x416268 | 0x416268 | 1 | 1 |
| 10 | 0x416268 | 0x416288 | 2 | 2 |
| 11 | 0x416288 | 0x416288 | 1 | 1 |
| 12 | 0x416288 | 0x416294 | 2 | 2 |
| 13 | 0x416294 | 0x416294 | 1 | 1 |
| 14 | 0x416294 | 0x41629c | 2 | 2 |
| 15 | 0x41629c | 0x41629c | 1 | 1 |
| 16 | 0x41629c | 0x4162b4 | 2 | 2 |
| 17 | 0x4162b4 | 0x4162b4 | 1 | 1 |
| 18 | 0x4162b4 | 0x4162e8 | 2 | 2 |
| 19 | 0x4162ec | 0x4162ec | 1 | 1 |
| 20 | 0x4162f0 | 0x416324 | 2 | 1 |
| 21 | 0x416328 | 0x41632c | 2 | 2 |
| 22 | 0x416330 | 0x416334 | 1 | 1 |
| 23 | 0x416338 | 0x416340 | 2 | 1 |
| 24 | 0x416344 | 0x41635c | 2 | 2 |
| 25 | 0x41635c | 0x41635c | 1 | 1 |
| 26 | 0x41635c | 0x416368 | 2 | 2 |
| 27 | 0x416368 | 0x416368 | 1 | 1 |
| 28 | 0x416368 | 0x416370 | 2 | 2 |
| 29 | 0x416370 | 0x416370 | 1 | 1 |
| 30 | 0x416370 | 0x416384 | 2 | 2 |
| 31 | 0x416384 | 0x416384 | 1 | 1 |
| 32 | 0x416384 | 0x4163a0 | 2 | 2 |
| 33 | 0x4163a0 | 0x4163a0 | 1 | 1 |
| 34 | 0x4163a0 | 0x4163ac | 2 | 2 |
| 35 | 0x4163ac | 0x4163ac | 1 | 1 |
| 36 | 0x4163ac | 0x4163b4 | 2 | 2 |
| 37 | 0x4163b4 | 0x4163b4 | 1 | 1 |
| 38 | 0x4163b4 | 0x4163d0 | 2 | 2 |
| 39 | 0x4163d0 | 0x4163d0 | 1 | 1 |
| 40 | 0x4163d0 | 0x4163d8 | 2 | 2 |
| 41 | 0x4163dc | 0x4163e4 | 1 | 1 |
| 42 | 0x4163e8 | 0x4163fc | 2 | 2 |
| 43 | 0x416400 | 0x41640c | 1 | 2 |
| 44 | 0x416410 | 0x41641c | 2 | 2 |
| 45 | 0x416420 | 0x416430 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4161d0\n0x4161e7"]
    BB1["Block 1\n0x4161e8\n0x416227"]
    BB2["Block 2\n0x416228\n0x4162eb"]
    BB3["Block 3\n0x4162ec\n0x4162ef"]
    BB4["Block 4\n0x4162f0\n0x416327"]
    BB5["Block 5\n0x416328\n0x41632f"]
    BB6["Block 6\n0x416330\n0x416337"]
    BB7["Block 7\n0x416338\n0x416343"]
    BB8["Block 8\n0x416344\n0x4163db"]
    BB9["Block 9\n0x4163dc\n0x4163e7"]
    BB10["Block 10\n0x4163e8\n0x4163ff"]
    BB11["Block 11\n0x416400\n0x41640f"]
    BB12["Block 12\n0x416410\n0x41641f"]
    BB13["Block 13\n0x416420\n0x416433"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4161d0 | 0x4161e7 | 6 |
| 1 | 0x4161e8 | 0x416227 | 16 |
| 2 | 0x416228 | 0x4162eb | 49 |
| 3 | 0x4162ec | 0x4162ef | 1 |
| 4 | 0x4162f0 | 0x416327 | 14 |
| 5 | 0x416328 | 0x41632f | 2 |
| 6 | 0x416330 | 0x416337 | 2 |
| 7 | 0x416338 | 0x416343 | 3 |
| 8 | 0x416344 | 0x4163db | 38 |
| 9 | 0x4163dc | 0x4163e7 | 3 |
| 10 | 0x4163e8 | 0x4163ff | 6 |
| 11 | 0x416400 | 0x41640f | 4 |
| 12 | 0x416410 | 0x41641f | 4 |
| 13 | 0x416420 | 0x416433 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 18 | 19 |
| 21 | 22 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | ALint * |
| parameter | numchans | typedef ALint int |
| parameter | dst | ALima4 * |
| parameter | src | ALshort * |
| parameter | sample | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4088, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EncodeIMA4Block["EncodeIMA4Block"]
    ConvertData_caller["ConvertData"]
    ConvertData_caller --> EncodeIMA4Block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertData` | `—` | `0x3ef810` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb50` | — | — | INDIRECTION | No | Yes |
| `0x89fd00` | — | — | DATA | No | Yes |
| `0x3f01fc` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f658c` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f66a0` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f67bc` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f68d8` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f6a10` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f6c58` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f6e7c` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f6f28` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f6fd0` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7070` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7110` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | EncodeIMA4Block | — | WRITE | Yes | Yes |
