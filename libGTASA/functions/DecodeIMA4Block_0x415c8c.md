# Function: `DecodeIMA4Block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415c8c` |
| **Signature** | `void DecodeIMA4Block(ALshort * dst, ALima4 * src, ALint numchans)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 337 |
| **Body Range** | `0x415c8c` .. `0x4161cf` |

## Function Metadata

**Comment:**

alBuffer.c:1090
DWARF DIE: 225814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415c8c
 * Signature: void DecodeIMA4Block(ALshort * dst, ALima4 * src, ALint numchans)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe7, 4) | (global)
 * TYPE: ulong * | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: ushort | ushort
 * TYPE: ALshort * | ALshort
 * TYPE: ALima4 * | ALima4
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: short | short
 * TYPE: uint3 | uint3
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[14] | undefined1[14
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: uint5 | uint5
 * TYPE: uint6 | uint6
 */

/* alBuffer.c:1090
   DWARF DIE: 225814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void DecodeIMA4Block(ALshort *dst,ALima4 *src,ALint numchans)

{
  byte *pbVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  uint3 uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  ulong uVar13;
  undefined2 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  byte *pbVar19;
  short *psVar20;
  long lVar21;
  ulong *puVar22;
  uint *puVar23;
  ulong *puVar24;
  long lVar25;
  ALshort *pAVar26;
  ALima4 *pAVar27;
  ulong uVar28;
  undefined2 *puVar29;
  long lVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  undefined2 *puVar34;
  undefined1 uVar35;
  char cVar37;
  undefined8 uVar36;
  char cVar40;
  undefined2 uVar38;
  char cVar41;
  undefined1 uVar42;
  undefined8 uVar39;
  uint5 uVar43;
  uint6 uVar44;
  undefined1[14] auVar45 [14];
  undefined1[16] auVar46 [16];
  undefined1[16] auVar47 [16];
  char cVar48;
  char cVar49;
  uint local_cc [2];
  undefined8[3] auStack_c4 [3];
  ulong local_a8 [4];
  ulong local_84 [4];
  
                    /* Unresolved local var: ALint[9] sample@[DW_OP_fbreg: +108]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: +72]
                       Unresolved local var: ALuint[9] code@[DW_OP_fbreg: +36]
                       Unresolved local var: ALsizei c@[???]
                       Unresolved local var: ALsizei j@[???]
                       Unresolved local var: ALsizei k@[???] */
  uVar15 = (ulong)(uint)numchans;
  if (numchans < 1) goto LAB_00415f20;
  uVar17 = (ulong)(uint)numchans;
  pbVar19 = src;
  if ((uint)numchans < 4) {
LAB_00415ea8:
    lVar25 = 0;
LAB_00415eac:
    lVar21 = uVar17 - lVar25;
    puVar18 = (uint *)((long)local_84 + lVar25 * 4);
    psVar20 = dst + lVar25;
    puVar23 = (uint *)((long)local_a8 + lVar25 * 4);
    do {
      bVar7 = *pbVar19;
      lVar21 = lVar21 + -1;
      *puVar18 = (uint)bVar7;
      sVar8 = CONCAT11(pbVar19[1],bVar7);
      *puVar18 = (int)sVar8;
      bVar7 = pbVar19[2];
      *puVar23 = (uint)bVar7;
      pbVar1 = pbVar19 + 3;
      pbVar19 = pbVar19 + 4;
      uVar11 = CONCAT11(*pbVar1,bVar7);
      uVar4 = (int)(short)uVar11 & ((int)((uint)uVar11 << 0x10) >> 0x1f ^ 0xffffffffU);
      if (0x57 < (int)uVar4) {
        uVar4 = 0x58;
      }
      *puVar23 = uVar4;
      *psVar20 = sVar8;
      puVar18 = puVar18 + 1;
      psVar20 = psVar20 + 1;
      puVar23 = puVar23 + 1;
    } while (lVar21 != 0);
  }
  else {
    uVar4 = numchans & 3;
    lVar21 = uVar17 - uVar4;
    if (lVar21 == 0) goto LAB_00415ea8;
    puVar22 = (ulong *)((long)local_a8 + uVar17 * 4);
    puVar24 = (ulong *)((long)local_84 + uVar17 * 4);
    puVar2 = (ulong *)(dst + uVar17);
    puVar3 = (ulong *)(src + uVar17 * 4);
    if ((((local_84 < puVar22 && local_a8 < puVar24) || (local_84 < puVar2 && dst < puVar24)) ||
        (local_84 < puVar3 && src < puVar24)) ||
       ((local_a8 < puVar2 && dst < puVar22 || (local_a8 < puVar3 && src < puVar22))))
    goto LAB_00415ea8;
    lVar25 = 0;
    if (dst < puVar3 && src < puVar2) goto LAB_00415eac;
    puVar22 = local_84;
    puVar24 = local_a8;
    lVar25 = lVar21;
    pAVar26 = dst;
    pAVar27 = src;
    do {
      uVar39 = *(undefined8 *)(pAVar27 + 8);
      uVar36 = *(undefined8 *)pAVar27;
      lVar25 = lVar25 + -4;
      cVar37 = (char)((ulong)uVar36 >> 0x28);
      uVar44 = CONCAT24((short)uVar39,(uint)(byte)((ulong)uVar36 >> 0x20) << 0x10) & 0xffffffffff;
      cVar40 = (char)((ulong)uVar39 >> 8);
      cVar41 = (char)((ulong)uVar39 >> 0x28);
      uVar42 = (undefined1)((ulong)uVar39 >> 0x30);
      uVar35 = (undefined1)(uVar44 >> 0x10);
      uVar38 = CONCAT11(cVar40,(char)(uVar44 >> 0x20));
      uVar11 = (ushort)((ulong)uVar39 >> 0x10);
      auVar45._0_12_ = ZEXT212(uVar11) << 0x40;
      auVar45[0xc] = uVar42;
      auVar45[0xd] = (char)((ulong)uVar39 >> 0x38);
      auVar46._0_4_ = (int)(short)((ulong)uVar36 >> 0x10);
      auVar46._4_4_ = (int)(short)((ulong)uVar36 >> 0x30);
      auVar46._8_4_ = (int)(short)uVar11;
      auVar46._12_4_ = (int)auVar45._12_2_;
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max)
                       Begin: inline ALint maxi(ALint a, ALint b) */
      auVar46 = NEON_smax(auVar46,ZEXT216(0),4);
      puVar24[1] = (ulong)CONCAT14(uVar42,(uint)(byte)((ulong)uVar39 >> 0x10));
      *puVar24 = (ulong)CONCAT14((char)((ulong)uVar36 >> 0x30),(uint)(byte)((ulong)uVar36 >> 0x10));
      cVar48 = (char)((ulong)uVar36 >> 8) >> 7;
      cVar40 = cVar40 >> 7;
      cVar49 = cVar41 >> 7;
      auVar47[8] = 0x58;
      auVar47._0_8_ = 0x5800000058;
      auVar47._9_3_ = 0;
      auVar47[0xc] = 0x58;
      auVar47._13_3_ = 0;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      auVar47 = NEON_smin(auVar46,auVar47,4);
      puVar22[1] = CONCAT17(cVar49,CONCAT16(cVar49,CONCAT15(cVar41,CONCAT14((char)((ulong)uVar39 >>
                                                                                  0x20),
                                                                            CONCAT13(cVar40,CONCAT12
                                                  (cVar40,uVar38))))));
      *puVar22 = CONCAT17(cVar37 >> 7,
                          CONCAT16(cVar37 >> 7,
                                   CONCAT15(cVar37,CONCAT14(uVar35,CONCAT13(cVar48,CONCAT12(cVar48,(
                                                  short)uVar36))))));
      puVar24[1] = auVar47._8_8_;
      *puVar24 = auVar47._0_8_;
      *(ulong *)pAVar26 =
           CONCAT26((short)((ulong)uVar39 >> 0x20),
                    CONCAT24(uVar38,CONCAT22(CONCAT11(cVar37,uVar35),(short)uVar36)));
      puVar22 = puVar22 + 2;
      puVar24 = puVar24 + 2;
      pAVar26 = pAVar26 + 4;
      pAVar27 = pAVar27 + 0x10;
    } while (lVar25 != 0);
    lVar25 = lVar21;
    pbVar19 = src + (uVar17 * 4 - (ulong)(uVar4 << 2));
    if (uVar4 != 0) goto LAB_00415eac;
  }
  src = src + (ulong)(numchans - 1) * 4 + 4;
LAB_00415f20:
  uVar4 = numchans & 3;
  lVar16 = uVar15 - uVar4;
  uVar17 = -(ulong)((uint)numchans >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1;
  lVar21 = 9;
  lVar25 = 1;
  puVar14 = (undefined2 *)((long)dst + uVar17);
  do {
    if (0 < numchans) {
      puVar18 = (uint *)src;
      lVar30 = 0;
      if (((uint)numchans < 4) || (lVar16 == 0)) {
LAB_004160b0:
        lVar31 = uVar15 - lVar30;
        puVar23 = local_cc + lVar30;
        do {
          uVar12 = *puVar18;
          lVar31 = lVar31 + -1;
          *puVar23 = (uint)(byte)uVar12;
          uVar11 = CONCAT11(*(byte *)((long)puVar18 + 1),(byte)uVar12);
          *puVar23 = (uint)uVar11;
          uVar9 = CONCAT12(*(byte *)((long)puVar18 + 2),uVar11);
          *puVar23 = (uint)uVar9;
          pbVar19 = (byte *)((long)puVar18 + 3);
          puVar18 = puVar18 + 1;
          *puVar23 = CONCAT13(*pbVar19,uVar9);
          puVar23 = puVar23 + 1;
        } while (lVar31 != 0);
      }
      else {
        if ((local_cc < (uint *)((long)src + uVar15 * 4)) && (src < local_cc + uVar15)) {
          lVar30 = 0;
          goto LAB_004160b0;
        }
        puVar18 = (uint *)((long)src + (uVar15 * 4 - (ulong)(uVar4 << 2)));
        puVar23 = local_cc;
        lVar30 = lVar16;
        puVar32 = (uint *)src;
        do {
          uVar36 = *(undefined8 *)puVar32;
          uVar35 = (undefined1)((ulong)uVar36 >> 0x38);
          lVar30 = lVar30 + -4;
          uVar9 = CONCAT12((char)((ulong)uVar36 >> 0x20),(short)uVar36) & 0xff00ff;
          uVar43 = CONCAT14(uVar35,(uint)CONCAT12(uVar35,(ushort)(byte)((ulong)uVar36 >> 0x18))) &
                   0xff0000ffff;
          *(undefined8 *)(puVar23 + 2) = *(undefined8 *)(puVar32 + 2);
          *(ulong *)puVar23 =
               CONCAT17((char)(uVar43 >> 0x20),
                        CONCAT16((char)((ulong)uVar36 >> 0x30),
                                 CONCAT15((char)((ulong)uVar36 >> 0x28),
                                          CONCAT14((char)(uVar9 >> 0x10),
                                                   CONCAT13((char)uVar43,
                                                            CONCAT12((char)((ulong)uVar36 >> 0x10),
                                                                     CONCAT11((char)((ulong)uVar36
                                                                                    >> 8),
                                                                              (char)uVar9)))))));
          puVar23 = puVar23 + 4;
          puVar32 = puVar32 + 4;
        } while (lVar30 != 0);
        lVar30 = lVar16;
        if (uVar4 != 0) goto LAB_004160b0;
      }
      src = (ALima4 *)((long)src + ((ulong)(numchans - 1) + 1) * 4);
    }
    iVar10 = (int)lVar25;
    puVar29 = puVar14;
    lVar30 = lVar25;
    do {
      if (0 < numchans) {
        puVar18 = local_cc;
        puVar22 = local_a8;
        puVar24 = local_84;
        uVar33 = uVar15;
        puVar34 = puVar29;
        do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int nibble@[???] */
          uVar13 = *puVar22;
          uVar33 = uVar33 - 1;
          uVar28 = (ulong)*puVar18 & 0xf;
          iVar5 = IMAStep_size[(int)(uint)uVar13];
          iVar6 = IMA4Codeword[uVar28];
          *puVar18 = *puVar18 >> 4;
          iVar5 = iVar5 * iVar6;
          iVar6 = iVar5 + 7;
          if (-1 < iVar5) {
            iVar6 = iVar5;
          }
          iVar6 = (int)*puVar24 + (iVar6 >> 3);
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max)
                       Begin: inline ALint maxi(ALint a, ALint b) */
          uVar12 = (uint)uVar13 + IMA4Index_adjust[uVar28];
          if (iVar6 < -0x7fff) {
            iVar6 = -0x8000;
          }
                    /* Begin: inline ALint clampi(ALint val, ALint min, ALint max) */
          uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline ALint mini(ALint a, ALint b) */
          if (0x7ffe < iVar6) {
            iVar6 = 0x7fff;
          }
                    /* Begin: inline ALint mini(ALint a, ALint b) */
          if (0x57 < (int)uVar12) {
            uVar12 = 0x58;
          }
          *(int *)puVar24 = iVar6;
          *(uint *)puVar22 = uVar12;
          *puVar34 = (short)iVar6;
          puVar18 = puVar18 + 1;
          puVar22 = (ulong *)((long)puVar22 + 4);
          puVar24 = (ulong *)((long)puVar24 + 4);
          puVar34 = puVar34 + 1;
        } while (uVar33 != 0);
      }
      lVar30 = lVar30 + 1;
      puVar29 = (undefined2 *)((long)puVar29 + uVar17);
    } while (lVar30 != lVar21);
    lVar21 = lVar21 + 8;
    lVar25 = lVar25 + 8;
    puVar14 = (undefined2 *)
              ((long)puVar14 + (-(ulong)((uint)numchans >> 0x1f) & 0xfffffff000000000 | uVar15 << 4)
              );
    if (0x3f < iVar10 + 7) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415c8c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100010ec, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x415c8c` | **CAST** | `(unique, 0x100010ec, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x415ca8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x415ca8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x415cac` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x415cb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x415cb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x415cb4` | **CBRANCH** | `` | `(ram, 0x415f20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x415cbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100010f0, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x415cbc` | **CAST** | `(unique, 0x100010f0, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 10 | `0x415cc0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100010f4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 11 | `0x415cc0` | **CBRANCH** | `` | `(ram, 0x415ea4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x415cc0` | **COPY** | `(unique, 0x100010e4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x415cc0` | **CAST** | `(unique, 0x100010f4, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 14 | `0x415cc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 15 | `0x415cc4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x415cc8` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer subtraction |
| 17 | `0x415ccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x415ccc` | **CBRANCH** | `` | `(ram, 0x415ea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x415cd0` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x415cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x415cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x415cdc` | **INT_ADD** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (unique, 0x10000e0c, 8)` | Integer addition |
| 23 | `0x415cdc` | **INT_MULT** | `(unique, 0x10000e0c, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 24 | `0x415cdc` | **CAST** | `(unique, 0x100010f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x415cdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001100, 8)` | Type cast without changing bit representation |
| 26 | `0x415ce0` | **INT_ADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (unique, 0x10000e14, 8)` | Integer addition |
| 27 | `0x415ce0` | **INT_MULT** | `(unique, 0x10000e14, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 28 | `0x415ce0` | **CAST** | `(unique, 0x10001108, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x415ce0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001110, 8)` | Type cast without changing bit representation |
| 30 | `0x415ce4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 31 | `0x415ce8` | **PTRADD** | `(unique, 0x10001118, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x415ce8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001118, 8)` | Type cast without changing bit representation |
| 33 | `0x415cf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 34 | `0x415cf8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 35 | `0x415cfc` | **PTRADD** | `(unique, 0x10001120, 8)` | `(register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x415cfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001120, 8)` | Type cast without changing bit representation |
| 37 | `0x415d00` | **BOOL_AND** | `(unique, 0x10000970, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 38 | `0x415d0c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 39 | `0x415d14` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 40 | `0x415d1c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 41 | `0x415d20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 42 | `0x415d2c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 43 | `0x415d34` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 44 | `0x415d3c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 45 | `0x415d44` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 46 | `0x415d4c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x415d50` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 48 | `0x415d54` | **CBRANCH** | `` | `(ram, 0x415ea8, 1), (unique, 0x10000970, 1)` | Conditional branch based on boolean condition |
| 49 | `0x415d58` | **BOOL_AND** | `(unique, 0x10000971, 1)` | `(register, 0x105, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 50 | `0x415d5c` | **CBRANCH** | `` | `(ram, 0x415ea8, 1), (unique, 0x10000971, 1)` | Conditional branch based on boolean condition |
| 51 | `0x415d60` | **BOOL_AND** | `(unique, 0x10000973, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 52 | `0x415d64` | **CBRANCH** | `` | `(ram, 0x415ea8, 1), (unique, 0x10000973, 1)` | Conditional branch based on boolean condition |
| 53 | `0x415d68` | **BOOL_AND** | `(unique, 0x10000975, 1)` | `(register, 0x105, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 54 | `0x415d6c` | **CBRANCH** | `` | `(ram, 0x415ea8, 1), (unique, 0x10000975, 1)` | Conditional branch based on boolean condition |
| 55 | `0x415d70` | **BOOL_AND** | `(unique, 0x10000977, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 56 | `0x415d74` | **CBRANCH** | `` | `(ram, 0x415ea8, 1), (unique, 0x10000977, 1)` | Conditional branch based on boolean condition |
| 57 | `0x415d78` | **BOOL_AND** | `(unique, 0x10000979, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 58 | `0x415d80` | **CBRANCH** | `` | `(ram, 0x415eac, 1), (unique, 0x10000979, 1)` | Conditional branch based on boolean condition |
| 59 | `0x415d80` | **COPY** | `(unique, 0x10000f7c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 60 | `0x415d84` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 61 | `0x415d84` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x415d8c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer subtraction |
| 63 | `0x415d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x415d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x415da0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x415db0` | **COPY** | `(unique, 0x10000fc4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x415db0` | **COPY** | `(unique, 0x10000fe4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x415db0` | **COPY** | `(unique, 0x10000ff4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 69 | `0x415db0` | **COPY** | `(unique, 0x10000ffc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x415db0` | **COPY** | `(unique, 0x1000100c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 71 | `0x415db4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x415db4` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10001128, 8)` | Load value from memory address |
| 73 | `0x415db4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001130, 8)` | Load value from memory address |
| 74 | `0x415db4` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x415db4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000fc4, 8), (unique, 0x10000fcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x415db4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000fe4, 8), (unique, 0x10000fec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x415db4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000ff4, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x415db4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000ffc, 8), (unique, 0x10001004, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x415db4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000100c, 8), (unique, 0x10001014, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x415db4` | **CAST** | `(unique, 0x10001128, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 81 | `0x415db4` | **CAST** | `(unique, 0x10001130, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 82 | `0x415db8` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 83 | `0x415dc4` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10000e9c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x415dc4` | **INT_RIGHT** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10001138, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x415dc4` | **CAST** | `(unique, 0x10001138, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 86 | `0x415dcc` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x10000ea4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x415dcc` | **INT_RIGHT** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10001140, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x415dcc` | **CAST** | `(unique, 0x10001140, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 89 | `0x415ddc` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x10000eac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x415ddc` | **INT_RIGHT** | `(unique, 0x10000eac, 8)` | `(unique, 0x10001148, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x415ddc` | **CAST** | `(unique, 0x10001148, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 92 | `0x415de0` | **INT_LEFT** | `(register, 0x5080, 4)` | `(unique, 0x10000c31, 4), (const, 0x10, 4)` | Left bit shift |
| 93 | `0x415de0` | **INT_ZEXT** | `(unique, 0x10000c31, 4)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x415de4` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x10000eb4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x415de4` | **INT_RIGHT** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10001150, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x415de4` | **CAST** | `(unique, 0x10001150, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 97 | `0x415dec` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x10000ebc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x415dec` | **INT_RIGHT** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10001158, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x415dec` | **CAST** | `(unique, 0x10001158, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 100 | `0x415e00` | **INT_AND** | `(register, 0x5080, 6)` | `(unique, 0x10000af4, 6), (const, 0xffffffffff, 6)` | Bitwise AND |
| 101 | `0x415e00` | **SUBPIECE** | `(unique, 0x1000097f, 2)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x415e00` | **PIECE** | `(unique, 0x10000af4, 6)` | `(unique, 0x1000097f, 2), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 103 | `0x415e04` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x10000ec4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x415e04` | **INT_RIGHT** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10001160, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x415e04` | **CAST** | `(unique, 0x10001160, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 106 | `0x415e0c` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x10000ecc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x415e0c` | **INT_RIGHT** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10001168, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x415e0c` | **CAST** | `(unique, 0x10001168, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 109 | `0x415e1c` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x10000ed4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x415e1c` | **INT_RIGHT** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10001170, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x415e1c` | **CAST** | `(unique, 0x10001170, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 112 | `0x415e24` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10000edc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x415e24` | **INT_RIGHT** | `(unique, 0x10000edc, 8)` | `(unique, 0x10001178, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x415e24` | **CAST** | `(unique, 0x10001178, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 115 | `0x415e2c` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000ee4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x415e2c` | **INT_RIGHT** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10001180, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x415e2c` | **CAST** | `(unique, 0x10001180, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 118 | `0x415e34` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x10000eec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x415e34` | **INT_RIGHT** | `(unique, 0x10000eec, 8)` | `(unique, 0x10001188, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x415e34` | **CAST** | `(unique, 0x10001188, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 121 | `0x415e54` | **SUBPIECE** | `(register, 0x5068, 1)` | `(unique, 0x10000ef4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x415e54` | **INT_RIGHT** | `(unique, 0x10000ef4, 6)` | `(register, 0x5080, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x415e64` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x10000efa, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x415e64` | **SUBPIECE** | `(register, 0x5060, 2)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x415e64` | **PIECE** | `(register, 0x5068, 2)` | `(register, 0x5069, 1), (register, 0x5068, 1)` | Concatenate two values into a larger one |
| 126 | `0x415e64` | **PIECE** | `(unique, 0x10000c18, 2)` | `(register, 0x5065, 1), (register, 0x5064, 1)` | Concatenate two values into a larger one |
| 127 | `0x415e64` | **SUBPIECE** | `(unique, 0x10000c53, 2)` | `(unique, 0x10000f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x415e64` | **INT_RIGHT** | `(unique, 0x10000efa, 6)` | `(register, 0x5080, 6), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x415e64` | **INT_RIGHT** | `(unique, 0x10000f00, 8)` | `(unique, 0x10001190, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x415e64` | **CAST** | `(unique, 0x10001190, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 131 | `0x415e68` | **INT_LEFT** | `(register, 0x5080, 12)` | `(unique, 0x10000c98, 12), (const, 0x40, 4)` | Left bit shift |
| 132 | `0x415e68` | **PIECE** | `(register, 0x5080, 13)` | `(register, 0x508c, 1), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 133 | `0x415e68` | **PIECE** | `(register, 0x5080, 14)` | `(register, 0x508d, 1), (register, 0x5080, 13)` | Concatenate two values into a larger one |
| 134 | `0x415e68` | **SUBPIECE** | `(unique, 0x10000a28, 2)` | `(unique, 0x10000f08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x415e68` | **SUBPIECE** | `(unique, 0x10000c8a, 2)` | `(unique, 0x10000f10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x415e68` | **SUBPIECE** | `(unique, 0x10000c8c, 2)` | `(unique, 0x10000f18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x415e68` | **INT_ZEXT** | `(unique, 0x10000c98, 12)` | `(unique, 0x10000c8a, 2)` | Zero-extend integer to a larger bit-width |
| 138 | `0x415e68` | **COPY** | `(register, 0x508d, 1)` | `(register, 0x506f, 1)` | Direct copy/assignment of a value |
| 139 | `0x415e68` | **COPY** | `(register, 0x508c, 1)` | `(register, 0x506e, 1)` | Direct copy/assignment of a value |
| 140 | `0x415e68` | **INT_RIGHT** | `(unique, 0x10000f08, 8)` | `(unique, 0x10001198, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x415e68` | **INT_RIGHT** | `(unique, 0x10000f10, 8)` | `(unique, 0x100011a8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x415e68` | **INT_RIGHT** | `(unique, 0x10000f18, 8)` | `(unique, 0x100011a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x415e68` | **CAST** | `(unique, 0x10001198, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 144 | `0x415e68` | **CAST** | `(unique, 0x100011a0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 145 | `0x415e68` | **CAST** | `(unique, 0x100011a8, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 146 | `0x415e6c` | **SUBPIECE** | `(unique, 0x10000b1b, 2)` | `(register, 0x5080, 14), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x415e70` | **INT_SEXT** | `(register, 0x5080, 4)` | `(unique, 0x10000a28, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x415e70` | **INT_SEXT** | `(register, 0x5084, 4)` | `(unique, 0x10000c8c, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x415e70` | **INT_SEXT** | `(register, 0x5088, 4)` | `(unique, 0x100011b0, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x415e70` | **INT_SEXT** | `(register, 0x508c, 4)` | `(unique, 0x10000b1b, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x415e70` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 152 | `0x415e70` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x5088, 4), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 153 | `0x415e70` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508c, 4), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 154 | `0x415e70` | **CAST** | `(unique, 0x100011b0, 2)` | `(unique, 0x10000c8a, 2)` | Type cast without changing bit representation |
| 155 | `0x415e78` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xe4, 4), (register, 0x5080, 16), (unique, 0x10000076, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x415e78` | **INT_ZEXT** | `(unique, 0x10000076, 16)` | `(const, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 157 | `0x415e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100002df, 8)` | Store value to memory address |
| 158 | `0x415e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000279, 8)` | Store value to memory address |
| 159 | `0x415e7c` | **INT_ZEXT** | `(unique, 0x10000286, 4)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x415e7c` | **INT_ZEXT** | `(unique, 0x10000279, 8)` | `(unique, 0x10000a2c, 5)` | Zero-extend integer to a larger bit-width |
| 161 | `0x415e7c` | **INT_ZEXT** | `(unique, 0x100002ec, 4)` | `(register, 0x506a, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x415e7c` | **INT_ZEXT** | `(unique, 0x100002df, 8)` | `(unique, 0x10000b87, 5)` | Zero-extend integer to a larger bit-width |
| 163 | `0x415e7c` | **PIECE** | `(unique, 0x10000a2c, 5)` | `(register, 0x5066, 1), (unique, 0x10000286, 4)` | Concatenate two values into a larger one |
| 164 | `0x415e7c` | **PIECE** | `(unique, 0x10000b87, 5)` | `(register, 0x506e, 1), (unique, 0x100002ec, 4)` | Concatenate two values into a larger one |
| 165 | `0x415e7c` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x415e80` | **INT_SRIGHT** | `(register, 0x50a2, 1)` | `(register, 0x5061, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 167 | `0x415e80` | **INT_SRIGHT** | `(register, 0x50a6, 1)` | `(register, 0x5065, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 168 | `0x415e80` | **INT_SRIGHT** | `(register, 0x50aa, 1)` | `(register, 0x5069, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 169 | `0x415e80` | **INT_SRIGHT** | `(register, 0x50ae, 1)` | `(register, 0x506d, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 170 | `0x415e84` | **PIECE** | `(register, 0x5060, 4)` | `(unique, 0x10000c18, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 171 | `0x415e84` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x5068, 2), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 172 | `0x415e84` | **PIECE** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c53, 2), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 173 | `0x415e88` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xe7, 4), (register, 0x5080, 16), (unique, 0x10000151, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x415e88` | **PIECE** | `(unique, 0x10000151, 9)` | `(unique, 0x10000159, 1), (unique, 0x10000151, 8)` | Concatenate two values into a larger one |
| 175 | `0x415e88` | **PIECE** | `(unique, 0x10000151, 12)` | `(unique, 0x1000015a, 3), (unique, 0x10000151, 9)` | Concatenate two values into a larger one |
| 176 | `0x415e88` | **PIECE** | `(unique, 0x10000151, 13)` | `(unique, 0x1000015d, 1), (unique, 0x10000151, 12)` | Concatenate two values into a larger one |
| 177 | `0x415e88` | **PIECE** | `(unique, 0x10000151, 16)` | `(unique, 0x1000015e, 3), (unique, 0x10000151, 13)` | Concatenate two values into a larger one |
| 178 | `0x415e88` | **COPY** | `(unique, 0x1000015e, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 179 | `0x415e88` | **COPY** | `(unique, 0x1000015d, 1)` | `(const, 0x58, 1)` | Direct copy/assignment of a value |
| 180 | `0x415e88` | **COPY** | `(unique, 0x1000015a, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 181 | `0x415e88` | **COPY** | `(unique, 0x10000159, 1)` | `(const, 0x58, 1)` | Direct copy/assignment of a value |
| 182 | `0x415e88` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x5800000058, 8)` | Direct copy/assignment of a value |
| 183 | `0x415e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000c6f, 8)` | Store value to memory address |
| 184 | `0x415e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x1000029c, 8)` | Store value to memory address |
| 185 | `0x415e8c` | **PIECE** | `(unique, 0x100002a6, 3)` | `(register, 0x50a2, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 186 | `0x415e8c` | **PIECE** | `(unique, 0x100002a9, 4)` | `(register, 0x50a2, 1), (unique, 0x100002a6, 3)` | Concatenate two values into a larger one |
| 187 | `0x415e8c` | **PIECE** | `(unique, 0x100002ad, 5)` | `(register, 0x5064, 1), (unique, 0x100002a9, 4)` | Concatenate two values into a larger one |
| 188 | `0x415e8c` | **PIECE** | `(unique, 0x100002b2, 6)` | `(register, 0x5065, 1), (unique, 0x100002ad, 5)` | Concatenate two values into a larger one |
| 189 | `0x415e8c` | **PIECE** | `(unique, 0x100002b8, 7)` | `(register, 0x50a6, 1), (unique, 0x100002b2, 6)` | Concatenate two values into a larger one |
| 190 | `0x415e8c` | **PIECE** | `(unique, 0x1000029c, 8)` | `(register, 0x50a6, 1), (unique, 0x100002b8, 7)` | Concatenate two values into a larger one |
| 191 | `0x415e8c` | **PIECE** | `(unique, 0x1000030c, 3)` | `(register, 0x50aa, 1), (register, 0x5068, 2)` | Concatenate two values into a larger one |
| 192 | `0x415e8c` | **PIECE** | `(unique, 0x1000030f, 4)` | `(register, 0x50aa, 1), (unique, 0x1000030c, 3)` | Concatenate two values into a larger one |
| 193 | `0x415e8c` | **PIECE** | `(unique, 0x10000c5d, 5)` | `(register, 0x506c, 1), (unique, 0x1000030f, 4)` | Concatenate two values into a larger one |
| 194 | `0x415e8c` | **PIECE** | `(unique, 0x10000c62, 6)` | `(register, 0x506d, 1), (unique, 0x10000c5d, 5)` | Concatenate two values into a larger one |
| 195 | `0x415e8c` | **PIECE** | `(unique, 0x10000c68, 7)` | `(register, 0x50ae, 1), (unique, 0x10000c62, 6)` | Concatenate two values into a larger one |
| 196 | `0x415e8c` | **PIECE** | `(unique, 0x10000c6f, 8)` | `(register, 0x50ae, 1), (unique, 0x10000c68, 7)` | Concatenate two values into a larger one |
| 197 | `0x415e8c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x415e8c` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x415e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5088, 8)` | Store value to memory address |
| 200 | `0x415e90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 8)` | Store value to memory address |
| 201 | `0x415e90` | **SUBPIECE** | `(register, 0x5080, 8)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x415e90` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x415e90` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x415e90` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x415e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b2, 8), (unique, 0x10000c55, 8)` | Store value to memory address |
| 206 | `0x415e94` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x415e94` | **CAST** | `(unique, 0x100011b2, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 208 | `0x415e98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x415e98` | **CBRANCH** | `` | `(ram, 0x415db4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x415e98` | **COPY** | `(unique, 0x10000fcc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 211 | `0x415e98` | **COPY** | `(unique, 0x10000fec, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 212 | `0x415e98` | **COPY** | `(unique, 0x10001004, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 213 | `0x415e98` | **COPY** | `(unique, 0x10001014, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 214 | `0x415e9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x415e9c` | **CBRANCH** | `` | `(ram, 0x415eac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x415e9c` | **COPY** | `(unique, 0x10000f84, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 217 | `0x415e9c` | **COPY** | `(unique, 0x10000fa4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 218 | `0x415ea8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 219 | `0x415eac` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 220 | `0x415eac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f7c, 8), (unique, 0x10000f84, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x415eac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100010e4, 8), (unique, 0x10000fa4, 8), (unique, 0x100010e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x415eb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x415ebc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 224 | `0x415ec0` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x415ec0` | **INT_ADD** | `(unique, 0x100011c2, 8)` | `(unique, 0x100011ba, 8), (unique, 0x10000e54, 8)` | Integer addition |
| 226 | `0x415ec0` | **INT_MULT** | `(unique, 0x10000e54, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 227 | `0x415ec0` | **CAST** | `(unique, 0x100011ba, 8)` | `(unique, 0x10000d54, 8)` | Type cast without changing bit representation |
| 228 | `0x415ec0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100011c2, 8)` | Type cast without changing bit representation |
| 229 | `0x415ec4` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x415ec4` | **INT_ADD** | `(unique, 0x100011d2, 8)` | `(unique, 0x100011ca, 8), (register, 0x4068, 8)` | Integer addition |
| 231 | `0x415ec4` | **CAST** | `(unique, 0x100011ca, 8)` | `(unique, 0x10000d6c, 8)` | Type cast without changing bit representation |
| 232 | `0x415ec4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100011d2, 8)` | Type cast without changing bit representation |
| 233 | `0x415ec8` | **COPY** | `(unique, 0x10000f8c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 234 | `0x415ec8` | **COPY** | `(unique, 0x10000fb4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 235 | `0x415ec8` | **COPY** | `(unique, 0x10000fd4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 236 | `0x415ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 237 | `0x415ecc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x415ecc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f8c, 8), (unique, 0x10000f94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x415ecc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x415ecc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000fb4, 8), (unique, 0x10000fbc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x415ecc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000fd4, 8), (unique, 0x10000fdc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x415ed0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 243 | `0x415ed4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4078, 4)` | Store value to memory address |
| 244 | `0x415ed4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x415ed8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x415ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x415edc` | **PIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 248 | `0x415ee0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x415ee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 250 | `0x415ee4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x415ee8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x415ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x415eec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4080, 4)` | Store value to memory address |
| 254 | `0x415eec` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x415ef0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x415ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x415ef4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x415ef8` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000bbd, 2)` | Zero-extend integer to a larger bit-width |
| 259 | `0x415ef8` | **PIECE** | `(unique, 0x10000bbd, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 260 | `0x415efc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 261 | `0x415f00` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100011da, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x415f00` | **CAST** | `(unique, 0x100011da, 2)` | `(unique, 0x10000bbd, 2)` | Type cast without changing bit representation |
| 263 | `0x415f04` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100011dc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 264 | `0x415f04` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 265 | `0x415f04` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x7cb00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 266 | `0x415f04` | **CAST** | `(unique, 0x100011dc, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 267 | `0x415f0c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x57, 4), (unique, 0x100011e0, 4)` | Signed integer less-than (<) |
| 268 | `0x415f0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x415f0c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 270 | `0x415f0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x415f0c` | **CAST** | `(unique, 0x100011e0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 272 | `0x415f10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 273 | `0x415f10` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x415f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 275 | `0x415f14` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x415f18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x415f18` | **CBRANCH** | `` | `(ram, 0x415ecc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 278 | `0x415f18` | **COPY** | `(unique, 0x10000f94, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 279 | `0x415f18` | **COPY** | `(unique, 0x10000fbc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 280 | `0x415f18` | **COPY** | `(unique, 0x10000fdc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 281 | `0x415f1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x415f20` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x415f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x415f28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 285 | `0x415f28` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x415f2c` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Integer multiplication |
| 287 | `0x415f30` | **INT_SUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | Integer subtraction |
| 288 | `0x415f38` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 289 | `0x415f38` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x415f3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x415f40` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Left bit shift |
| 292 | `0x415f40` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000694, 4)` | Zero-extend integer to a larger bit-width |
| 293 | `0x415f40` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 294 | `0x415f40` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 295 | `0x415f40` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 296 | `0x415f40` | **INT_RIGHT** | `(unique, 0x10000694, 4)` | `(unique, 0x100011e4, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 297 | `0x415f40` | **CAST** | `(unique, 0x100011e4, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 298 | `0x415f54` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8)` | Integer subtraction |
| 299 | `0x415f58` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Left bit shift |
| 300 | `0x415f58` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100006ac, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x415f58` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 302 | `0x415f58` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 303 | `0x415f58` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 304 | `0x415f58` | **INT_RIGHT** | `(unique, 0x100006ac, 4)` | `(unique, 0x100011e8, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 305 | `0x415f58` | **CAST** | `(unique, 0x100011e8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 306 | `0x415f5c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 307 | `0x415f60` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 308 | `0x415f7c` | **INT_ADD** | `(unique, 0x100011f4, 8)` | `(unique, 0x100011ec, 8), (register, 0x4060, 8)` | Integer addition |
| 309 | `0x415f7c` | **CAST** | `(unique, 0x100011ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 310 | `0x415f7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100011f4, 8)` | Type cast without changing bit representation |
| 311 | `0x415f88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x415f88` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x415f88` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x415f88` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x415f8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 316 | `0x415f8c` | **CBRANCH** | `` | `(ram, 0x4160f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x415f90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100011fc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 318 | `0x415f90` | **CAST** | `(unique, 0x100011fc, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 319 | `0x415f94` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x415f9c` | **CBRANCH** | `` | `(ram, 0x4160b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x415f9c` | **COPY** | `(unique, 0x1000101c, 8)` | `(unique, 0x10001200, 8)` | Direct copy/assignment of a value |
| 322 | `0x415f9c` | **COPY** | `(unique, 0x1000105c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 323 | `0x415f9c` | **CAST** | `(unique, 0x10001200, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 324 | `0x415fa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 325 | `0x415fa0` | **CBRANCH** | `` | `(ram, 0x4160b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x415fa4` | **INT_ADD** | `(unique, 0x10001218, 8)` | `(unique, 0x10001210, 8), (unique, 0x10001208, 8)` | Integer addition |
| 327 | `0x415fa4` | **INT_MULT** | `(unique, 0x10001208, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Integer multiplication |
| 328 | `0x415fa4` | **CAST** | `(unique, 0x10001210, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 329 | `0x415fa4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001218, 8)` | Type cast without changing bit representation |
| 330 | `0x415fac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 331 | `0x415fac` | **CBRANCH** | `` | `(ram, 0x415fc8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 332 | `0x415fb4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 333 | `0x415fb8` | **CBRANCH** | `` | `(ram, 0x415fc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 334 | `0x415fbc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 335 | `0x415fc4` | **BRANCH** | `` | `(ram, 0x4160b0, 1)` | Unconditional jump to target address |
| 336 | `0x415fc4` | **COPY** | `(unique, 0x1000106c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 337 | `0x415fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x415fd8` | **INT_ADD** | `(unique, 0x10001228, 8)` | `(unique, 0x10001220, 8), (register, 0x4058, 8)` | Integer addition |
| 339 | `0x415fd8` | **COPY** | `(unique, 0x10001034, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 340 | `0x415fd8` | **COPY** | `(unique, 0x1000107c, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 341 | `0x415fd8` | **COPY** | `(unique, 0x1000108c, 8)` | `(unique, 0x10001230, 8)` | Direct copy/assignment of a value |
| 342 | `0x415fd8` | **CAST** | `(unique, 0x10001220, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 343 | `0x415fd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001228, 8)` | Type cast without changing bit representation |
| 344 | `0x415fd8` | **CAST** | `(unique, 0x10001230, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 345 | `0x415fdc` | **LOAD** | `(unique, 0x1000021f, 8)` | `(const, 0x1b1, 4), (unique, 0x10001238, 8)` | Load value from memory address |
| 346 | `0x415fdc` | **LOAD** | `(unique, 0x100001ff, 8)` | `(const, 0x1b1, 4), (unique, 0x10001240, 8)` | Load value from memory address |
| 347 | `0x415fdc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10001034, 8), (unique, 0x1000103c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x415fdc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000107c, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x415fdc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000108c, 8), (unique, 0x10001094, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x415fdc` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000f20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x415fdc` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000f28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x415fdc` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000f30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x415fdc` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000f38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x415fdc` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000f40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x415fdc` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000f48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x415fdc` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000f50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x415fdc` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x415fdc` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f20, 8)` | `(unique, 0x10001248, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f28, 8)` | `(unique, 0x10001250, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f30, 8)` | `(unique, 0x10001258, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f38, 8)` | `(unique, 0x10001260, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f40, 8)` | `(unique, 0x10001268, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f48, 8)` | `(unique, 0x10001270, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 365 | `0x415fdc` | **INT_RIGHT** | `(unique, 0x10000f50, 8)` | `(unique, 0x10001278, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x415fdc` | **CAST** | `(unique, 0x10001238, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 367 | `0x415fdc` | **CAST** | `(unique, 0x10001240, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 368 | `0x415fdc` | **CAST** | `(unique, 0x10001248, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 369 | `0x415fdc` | **CAST** | `(unique, 0x10001250, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 370 | `0x415fdc` | **CAST** | `(unique, 0x10001258, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 371 | `0x415fdc` | **CAST** | `(unique, 0x10001260, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 372 | `0x415fdc` | **CAST** | `(unique, 0x10001268, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 373 | `0x415fdc` | **CAST** | `(unique, 0x10001270, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 374 | `0x415fdc` | **CAST** | `(unique, 0x10001278, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 375 | `0x415fe0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 376 | `0x415fe8` | **SUBPIECE** | `(unique, 0x10000a31, 2)` | `(unique, 0x100001ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x416068` | **INT_AND** | `(unique, 0x1000003a, 3)` | `(unique, 0x10000b4d, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 378 | `0x416068` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x1000003a, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x416068` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000f58, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x416068` | **PIECE** | `(unique, 0x10000b4d, 3)` | `(register, 0x5044, 1), (unique, 0x10000a31, 2)` | Concatenate two values into a larger one |
| 381 | `0x416068` | **INT_RIGHT** | `(unique, 0x10000f58, 3)` | `(unique, 0x1000003a, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x416074` | **INT_ZEXT** | `(unique, 0x1000025e, 2)` | `(register, 0x5043, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x416074` | **PIECE** | `(unique, 0x10000260, 3)` | `(register, 0x5047, 1), (unique, 0x1000025e, 2)` | Concatenate two values into a larger one |
| 384 | `0x416074` | **INT_ZEXT** | `(unique, 0x10000263, 4)` | `(unique, 0x10000260, 3)` | Zero-extend integer to a larger bit-width |
| 385 | `0x416084` | **INT_AND** | `(register, 0x5080, 5)` | `(unique, 0x10000c77, 5), (const, 0xff0000ffff, 5)` | Bitwise AND |
| 386 | `0x416084` | **PIECE** | `(unique, 0x10000c77, 5)` | `(register, 0x5047, 1), (unique, 0x10000263, 4)` | Concatenate two values into a larger one |
| 387 | `0x416090` | **SUBPIECE** | `(unique, 0x10000bc9, 1)` | `(unique, 0x10000f5b, 5), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x416090` | **INT_RIGHT** | `(unique, 0x10000f5b, 5)` | `(register, 0x5080, 5), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 389 | `0x416098` | **SUBPIECE** | `(register, 0x5083, 1)` | `(register, 0x5080, 5), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x41609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001280, 8), (unique, 0x1000021f, 8)` | Store value to memory address |
| 391 | `0x41609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001288, 8), (unique, 0x10000bb1, 8)` | Store value to memory address |
| 392 | `0x41609c` | **PIECE** | `(unique, 0x1000005b, 2)` | `(register, 0x5041, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 393 | `0x41609c` | **PIECE** | `(unique, 0x1000005d, 3)` | `(register, 0x5042, 1), (unique, 0x1000005b, 2)` | Concatenate two values into a larger one |
| 394 | `0x41609c` | **PIECE** | `(unique, 0x10000060, 4)` | `(register, 0x5083, 1), (unique, 0x1000005d, 3)` | Concatenate two values into a larger one |
| 395 | `0x41609c` | **PIECE** | `(unique, 0x10000064, 5)` | `(register, 0x5024, 1), (unique, 0x10000060, 4)` | Concatenate two values into a larger one |
| 396 | `0x41609c` | **PIECE** | `(unique, 0x10000069, 6)` | `(register, 0x5045, 1), (unique, 0x10000064, 5)` | Concatenate two values into a larger one |
| 397 | `0x41609c` | **PIECE** | `(unique, 0x1000006f, 7)` | `(register, 0x5046, 1), (unique, 0x10000069, 6)` | Concatenate two values into a larger one |
| 398 | `0x41609c` | **PIECE** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000bc9, 1), (unique, 0x1000006f, 7)` | Concatenate two values into a larger one |
| 399 | `0x41609c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x41609c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x41609c` | **CAST** | `(unique, 0x10001280, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 402 | `0x41609c` | **CAST** | `(unique, 0x10001288, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 403 | `0x4160a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x4160a0` | **CBRANCH** | `` | `(ram, 0x415fdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x4160a0` | **COPY** | `(unique, 0x1000103c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 406 | `0x4160a0` | **COPY** | `(unique, 0x10001094, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 407 | `0x4160ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x4160ac` | **CBRANCH** | `` | `(ram, 0x4160f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4160ac` | **COPY** | `(unique, 0x10001074, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 410 | `0x4160b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000101c, 8), (unique, 0x1000101c, 8), (unique, 0x1000101c...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4160b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000105c, 8), (unique, 0x1000105c, 8), (unique, 0x1000106c...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4160b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4160b4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4010, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 414 | `0x4160b4` | **COPY** | `(unique, 0x1000104c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 415 | `0x4160b8` | **LOAD** | `(unique, 0x10000f60, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 416 | `0x4160b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4160b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000104c, 8), (unique, 0x10001054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4160b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4160b8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000f60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x4160bc` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 421 | `0x4160c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 422 | `0x4160c0` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 423 | `0x4160c4` | **INT_ADD** | `(unique, 0x10001298, 8)` | `(unique, 0x10001290, 8), (const, 0x1, 8)` | Integer addition |
| 424 | `0x4160c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x4160c4` | **CAST** | `(unique, 0x10001290, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 426 | `0x4160c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001298, 8)` | Type cast without changing bit representation |
| 427 | `0x4160c8` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000bd2, 2)` | Zero-extend integer to a larger bit-width |
| 428 | `0x4160c8` | **PIECE** | `(unique, 0x10000bd2, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 429 | `0x4160cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 430 | `0x4160d0` | **INT_ADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x100012a0, 8), (const, 0x2, 8)` | Integer addition |
| 431 | `0x4160d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 432 | `0x4160d0` | **CAST** | `(unique, 0x100012a0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 433 | `0x4160d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100012a8, 8)` | Type cast without changing bit representation |
| 434 | `0x4160d4` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000bd4, 3)` | Zero-extend integer to a larger bit-width |
| 435 | `0x4160d4` | **PIECE** | `(unique, 0x10000bd4, 3)` | `(unique, 0x4a100, 1), (unique, 0x10000bd2, 2)` | Concatenate two values into a larger one |
| 436 | `0x4160d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 437 | `0x4160dc` | **INT_ADD** | `(unique, 0x100012b8, 8)` | `(unique, 0x100012b0, 8), (const, 0x3, 8)` | Integer addition |
| 438 | `0x4160dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 439 | `0x4160dc` | **CAST** | `(unique, 0x100012b0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 440 | `0x4160dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b8, 8)` | Type cast without changing bit representation |
| 441 | `0x4160e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x4160e4` | **PIECE** | `(unique, 0x28400, 4)` | `(unique, 0x4a100, 1), (unique, 0x10000bd4, 3)` | Concatenate two values into a larger one |
| 443 | `0x4160e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 444 | `0x4160e8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x4160ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x4160ec` | **CBRANCH** | `` | `(ram, 0x4160b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 447 | `0x4160ec` | **COPY** | `(unique, 0x10001054, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 448 | `0x4160f0` | **INT_ADD** | `(unique, 0x10000e8c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 449 | `0x4160f0` | **INT_ADD** | `(unique, 0x100012d0, 8)` | `(unique, 0x100012c8, 8), (unique, 0x100012c0, 8)` | Integer addition |
| 450 | `0x4160f0` | **INT_MULT** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000e8c, 8), (const, 0x4, 8)` | Integer multiplication |
| 451 | `0x4160f0` | **CAST** | `(unique, 0x100012c8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 452 | `0x4160f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012d0, 8)` | Type cast without changing bit representation |
| 453 | `0x4160f4` | **INT_ADD** | `(register, 0x40a8, 4)` | `(unique, 0x10000ae9, 4), (const, 0x7, 4)` | Integer addition |
| 454 | `0x4160f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4160fc` | **COPY** | `(unique, 0x10001044, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 456 | `0x4160fc` | **COPY** | `(unique, 0x10001084, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 457 | `0x416100` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10001044, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x416100` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10001084, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x416104` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 460 | `0x416104` | **CBRANCH** | `` | `(ram, 0x41618c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 461 | `0x416108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x41610c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x416110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x416118` | **COPY** | `(unique, 0x1000109c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 465 | `0x416118` | **COPY** | `(unique, 0x100010ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 466 | `0x416118` | **COPY** | `(unique, 0x100010bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 467 | `0x416118` | **COPY** | `(unique, 0x100010cc, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 468 | `0x416118` | **COPY** | `(unique, 0x100010d4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 469 | `0x41611c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 470 | `0x41611c` | **INT_ZEXT** | `(register, 0x40e8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x41611c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000109c, 8), (unique, 0x100010a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x41611c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100010ac, 8), (unique, 0x100010b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x41611c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100010bc, 8), (unique, 0x100010c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x41611c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100010cc, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x41611c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100010d4, 8), (unique, 0x100010dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x416120` | **LOAD** | `(unique, 0x10000f64, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 477 | `0x416120` | **INT_SEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100012d8, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x416120` | **SUBPIECE** | `(unique, 0x4cd00, 4)` | `(unique, 0x10000f64, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x416120` | **CAST** | `(unique, 0x100012d8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 480 | `0x416124` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 481 | `0x416128` | **INT_AND** | `(register, 0x4098, 8)` | `(register, 0x40e8, 8), (const, 0xf, 8)` | Bitwise AND |
| 482 | `0x416130` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x416130` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(const, 0x0, 8), (const, 0x825ae4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x416130` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cac, 8), (register, 0x40f0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x416134` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 486 | `0x416134` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(const, 0x0, 8), (const, 0x825aa4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x416134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca4, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x416138` | **INT_RIGHT** | `(unique, 0x10000922, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 489 | `0x41613c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000922, 4)` | Store value to memory address |
| 490 | `0x41613c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x416140` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 492 | `0x416140` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(const, 0x0, 8), (const, 0x825c48, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x416140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb4, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x416144` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer multiplication |
| 495 | `0x416148` | **LOAD** | `(unique, 0x10000f6c, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 496 | `0x416148` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000f6c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x41614c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 498 | `0x416150` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 499 | `0x416154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 500 | `0x416154` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000f74, 4), (unique, 0x10000f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x416154` | **COPY** | `(unique, 0x10000f74, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 502 | `0x416154` | **COPY** | `(unique, 0x10000f78, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 503 | `0x416158` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 504 | `0x416158` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x8100, 4)` | Integer addition |
| 505 | `0x416160` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 506 | `0x416164` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0xffff8001, 4)` | Signed integer less-than (<) |
| 507 | `0x416164` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x416164` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8000, 4)` | Direct copy/assignment of a value |
| 509 | `0x416164` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x416168` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100012dc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 511 | `0x416168` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 512 | `0x416168` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x23d00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 513 | `0x416168` | **CAST** | `(unique, 0x100012dc, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 514 | `0x416170` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 515 | `0x416170` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x416170` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 517 | `0x416170` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x416178` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x57, 4), (unique, 0x100012e0, 4)` | Signed integer less-than (<) |
| 519 | `0x416178` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x416178` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 521 | `0x416178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x416178` | **CAST** | `(unique, 0x100012e0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 523 | `0x41617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f4, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 524 | `0x41617c` | **INT_ADD** | `(unique, 0x100012ec, 8)` | `(unique, 0x100012e4, 8), (const, 0x4, 8)` | Integer addition |
| 525 | `0x41617c` | **CAST** | `(unique, 0x100012e4, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 526 | `0x41617c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100012ec, 8)` | Type cast without changing bit representation |
| 527 | `0x41617c` | **CAST** | `(unique, 0x100012f4, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 528 | `0x416180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130c, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 529 | `0x416180` | **INT_ADD** | `(unique, 0x10001304, 8)` | `(unique, 0x100012fc, 8), (const, 0x4, 8)` | Integer addition |
| 530 | `0x416180` | **CAST** | `(unique, 0x100012fc, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 531 | `0x416180` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001304, 8)` | Type cast without changing bit representation |
| 532 | `0x416180` | **CAST** | `(unique, 0x1000130c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 533 | `0x416184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 534 | `0x416184` | **SUBPIECE** | `(unique, 0x74b00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x416184` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x416188` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x416188` | **CBRANCH** | `` | `(ram, 0x41611c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 538 | `0x416188` | **COPY** | `(unique, 0x100010a4, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 539 | `0x416188` | **COPY** | `(unique, 0x100010b4, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 540 | `0x416188` | **COPY** | `(unique, 0x100010c4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 541 | `0x416188` | **COPY** | `(unique, 0x100010dc, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 542 | `0x41618c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 543 | `0x416190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 544 | `0x416194` | **INT_ADD** | `(unique, 0x1000131c, 8)` | `(unique, 0x10001314, 8), (register, 0x4060, 8)` | Integer addition |
| 545 | `0x416194` | **CAST** | `(unique, 0x10001314, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 546 | `0x416194` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000131c, 8)` | Type cast without changing bit representation |
| 547 | `0x416198` | **CBRANCH** | `` | `(ram, 0x416100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x41619c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer addition |
| 549 | `0x4161a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Integer addition |
| 550 | `0x4161a4` | **SUBPIECE** | `(unique, 0x10000ae9, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x4161a8` | **INT_ADD** | `(unique, 0x1000132c, 8)` | `(unique, 0x10001324, 8), (register, 0x4068, 8)` | Integer addition |
| 552 | `0x4161a8` | **CAST** | `(unique, 0x10001324, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 553 | `0x4161a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000132c, 8)` | Type cast without changing bit representation |
| 554 | `0x4161ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 555 | `0x4161ac` | **CBRANCH** | `` | `(ram, 0x415f88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4161cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| INT_LEFT | Left bit shift |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x24100, 8) | ? | — | 178 | 5638 | 5460 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 72 | 639 | 567 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 657 | 1494 | 837 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 1608 | 5664 | 4056 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1628 | 2070 | 442 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1623 | 2070 | 447 |
| iVar5 | (unique, 0x49a00, 4) | ? | — | 970 | 995 | 25 |
| iVar5 | (unique, 0x55e00, 4) | ? | — | 995 | 5583 | 4588 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 1026 | 2066 | 1040 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1022 | 2067 | 1045 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1092 | 2111 | 1019 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1069 | 2066 | 997 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1072 | 2065 | 993 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1053 | 2066 | 1013 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 976 | 995 | 19 |
| iVar6 | (unique, 0x10000f74, 4) | ? | — | 2067 | 5582 | 3515 |
| iVar6 | (unique, 0x10000f78, 4) | ? | — | 2067 | 5583 | 3516 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 1573 | 1574 | 1 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 136 | 5637 | 5501 |
| iVar10 | (unique, 0x10000ae9, 4) | ? | — | 916 | 4826 | 3910 |
| uVar11 | (unique, 0x10000bbd, 2) | ? | — | 1594 | 5662 | 4068 |
| uVar11 | (unique, 0x10000bd2, 2) | ? | — | 843 | 4889 | 4046 |
| uVar11 | (unique, 0x10000c8a, 2) | ? | — | 5479 | 5656 | 177 |
| dst | (register, 0x4000, 8) | ? | — | 166 | 5667 | 5501 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 1044 | 5698 | 4654 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 1058 | 5699 | 4641 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1096 | 2062 | 966 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1087 | 2062 | 975 |
| uVar12 | (unique, 0x10000f60, 4) | ? | — | 824 | 5579 | 4755 |
| src | (unique, 0x24100, 8) | ? | — | 2281 | 5696 | 3415 |
| src | (unique, 0x24100, 8) | ? | — | 645 | 2283 | 1638 |
| src | (register, 0x4008, 8) | ? | — | 2281 | 2282 | 1 |
| src | (register, 0x4008, 8) | ? | — | 801 | 5695 | 4894 |
| src | (register, 0x4008, 8) | ? | — | 2282 | 2283 | 1 |
| src | (register, 0x4008, 8) | ? | — | 148 | 5629 | 5481 |
| uVar13 | (unique, 0x10000f64, 8) | ? | — | 961 | 5580 | 4619 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1536 | 2414 | 878 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1569 | 4883 | 3314 |
| numchans | (register, 0x4010, 4) | ? | — | 40 | 5669 | 5629 |
| sVar8 | (unique, 0x7c800, 2) | ? | — | 1555 | 1632 | 77 |
| uVar9 | (unique, 0x1000003a, 3) | ? | — | 2915 | 5577 | 2662 |
| uVar9 | (unique, 0x10000bd4, 3) | ? | — | 865 | 4889 | 4024 |
| auVar47 | (unique, 0x10000151, 16) | ? | — | 627 | 3151 | 2524 |
| auVar47 | (register, 0x5080, 16) | ? | — | 627 | 3776 | 3149 |
| auVar45 | (register, 0x5080, 14) | ? | — | 4065 | 4838 | 773 |
| cVar48 | (register, 0x50a2, 1) | ? | — | 4138 | 4154 | 16 |
| cVar49 | (register, 0x50ae, 1) | ? | — | 4276 | 5475 | 1199 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 2567 | 5543 | 2976 |
| puVar18 | (unique, 0x24100, 8) | ? | — | 2565 | 5675 | 3110 |
| puVar18 | (unique, 0x10000f8c, 8) | ? | — | 2347 | 5586 | 3239 |
| puVar18 | (unique, 0x10000f94, 8) | ? | — | 2347 | 5587 | 3240 |
| puVar18 | (unique, 0x1000101c, 8) | ? | — | 2565 | 5604 | 3039 |
| puVar18 | (unique, 0x1000109c, 8) | ? | — | 2595 | 5620 | 3025 |
| puVar18 | (unique, 0x100010a4, 8) | ? | — | 2595 | 5621 | 3026 |
| puVar18 | (register, 0x4050, 8) | ? | — | 1540 | 5510 | 3970 |
| puVar18 | (register, 0x40a8, 8) | ? | — | 824 | 5692 | 4868 |
| puVar18 | (register, 0x40a8, 8) | ? | — | 2565 | 2567 | 2 |
| puVar18 | (register, 0x40c0, 8) | ? | — | 958 | 5523 | 4565 |
| pbVar19 | (unique, 0xbc00, 8) | ? | — | 874 | 5693 | 4819 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 1579 | 2388 | 809 |
| pbVar19 | (unique, 0x10000fa4, 8) | ? | — | 2379 | 5589 | 3210 |
| pbVar19 | (unique, 0x100010e4, 8) | ? | — | 2379 | 5629 | 3250 |
| pbVar19 | (register, 0x4058, 8) | ? | — | 1536 | 2388 | 852 |
| pbVar19 | (register, 0x4058, 8) | ? | — | 2379 | 2388 | 9 |
| psVar20 | (unique, 0x10000fb4, 8) | ? | — | 2393 | 5591 | 3198 |
| psVar20 | (unique, 0x10000fbc, 8) | ? | — | 2393 | 5592 | 3199 |
| psVar20 | (register, 0x4060, 8) | ? | — | 1632 | 5512 | 3880 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1131 | 2411 | 1280 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1538 | 2343 | 805 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1519 | 2343 | 824 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1538 | 2343 | 805 |
| lVar21 | (register, 0x4068, 8) | ? | — | 74 | 5599 | 5525 |
| lVar21 | (register, 0x4070, 8) | ? | — | 1114 | 2411 | 1297 |
| lVar21 | (register, 0x4070, 8) | ? | — | 708 | 2411 | 1703 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 2280 | 5668 | 3388 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 2280 | 5709 | 3429 |
| puVar14 | (register, 0x4000, 8) | ? | — | 2280 | 5708 | 3428 |
| uVar15 | (register, 0x4010, 8) | ? | — | 659 | 5671 | 5012 |
| lVar16 | (register, 0x4030, 8) | ? | — | 660 | 5616 | 4956 |
| uVar17 | (register, 0x4048, 8) | ? | — | 68 | 5529 | 5461 |
| uVar17 | (register, 0x4060, 8) | ? | — | 686 | 1122 | 436 |
| pAVar26 | (unique, 0x10000ffc, 8) | ? | — | 2439 | 5600 | 3161 |
| pAVar26 | (unique, 0x10001004, 8) | ? | — | 2439 | 5601 | 3162 |
| pAVar26 | (register, 0x4080, 8) | ? | — | 2439 | 5657 | 3218 |
| pAVar27 | (unique, 0x1000100c, 8) | ? | — | 2448 | 5602 | 3154 |
| pAVar27 | (unique, 0x10001014, 8) | ? | — | 2448 | 5603 | 3155 |
| pAVar27 | (register, 0x4088, 8) | ? | — | 350 | 5640 | 5290 |
| uVar28 | (register, 0x4098, 8) | ? | — | 964 | 5524 | 4560 |
| puVar29 | (unique, 0x24100, 8) | ? | — | 2573 | 5707 | 3134 |
| puVar29 | (unique, 0x10001044, 8) | ? | — | 2573 | 5609 | 3036 |
| puVar29 | (register, 0x40b0, 8) | ? | — | 2573 | 5706 | 3133 |
| puVar22 | (unique, 0x24100, 8) | ? | — | 106 | 5634 | 5528 |
| puVar22 | (unique, 0x10000fc4, 8) | ? | — | 2398 | 5593 | 3195 |
| puVar22 | (unique, 0x10000fcc, 8) | ? | — | 2398 | 5594 | 3196 |
| puVar22 | (unique, 0x100010ac, 8) | ? | — | 2684 | 5622 | 2938 |
| puVar22 | (unique, 0x100010b4, 8) | ? | — | 2684 | 5623 | 2939 |
| puVar22 | (register, 0x4068, 8) | ? | — | 1654 | 5539 | 3885 |
| puVar22 | (register, 0x40c8, 8) | ? | — | 961 | 5705 | 4744 |
| puVar23 | (unique, 0x10000fd4, 8) | ? | — | 2401 | 5595 | 3194 |
| puVar23 | (unique, 0x10000fdc, 8) | ? | — | 2401 | 5596 | 3195 |
| puVar23 | (unique, 0x10001034, 8) | ? | — | 2570 | 5607 | 3037 |
| puVar23 | (unique, 0x1000103c, 8) | ? | — | 2570 | 5608 | 3038 |
| puVar23 | (unique, 0x1000104c, 8) | ? | — | 2575 | 5610 | 3035 |
| puVar23 | (unique, 0x10001054, 8) | ? | — | 2575 | 5611 | 3036 |
| puVar23 | (register, 0x4068, 8) | ? | — | 1572 | 5511 | 3939 |
| puVar23 | (register, 0x40b0, 8) | ? | — | 2570 | 5687 | 3117 |
| puVar23 | (register, 0x40b0, 8) | ? | — | 828 | 5517 | 4689 |
| puVar24 | (unique, 0x24100, 8) | ? | — | 125 | 5636 | 5511 |
| puVar24 | (unique, 0x10000fe4, 8) | ? | — | 2408 | 5597 | 3189 |
| puVar24 | (unique, 0x10000fec, 8) | ? | — | 2408 | 5598 | 3190 |
| puVar24 | (unique, 0x100010bc, 8) | ? | — | 2693 | 5624 | 2931 |
| puVar24 | (unique, 0x100010c4, 8) | ? | — | 2693 | 5625 | 2932 |
| puVar24 | (register, 0x4070, 8) | ? | — | 1648 | 5499 | 3851 |
| puVar24 | (register, 0x40d0, 8) | ? | — | 998 | 5702 | 4704 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 1138 | 2422 | 1284 |
| lVar25 | (unique, 0x10000f7c, 8) | ? | — | 2345 | 5584 | 3239 |
| lVar25 | (unique, 0x10000f84, 8) | ? | — | 2345 | 5585 | 3240 |
| lVar25 | (unique, 0x10000ff4, 8) | ? | — | 2419 | 5599 | 3180 |
| lVar25 | (register, 0x4050, 8) | ? | — | 1496 | 5537 | 4041 |
| lVar25 | (register, 0x4050, 8) | ? | — | 2345 | 2348 | 3 |
| lVar25 | (register, 0x4078, 8) | ? | — | 354 | 2419 | 2065 |
| lVar25 | (register, 0x4078, 8) | ? | — | 354 | 2419 | 2065 |
| lVar25 | (register, 0x4078, 8) | ? | — | 1138 | 5617 | 4479 |
| lVar25 | (register, 0x4078, 8) | ? | — | 709 | 2422 | 1713 |
| puVar34 | (unique, 0x100010d4, 8) | ? | — | 2701 | 5627 | 2926 |
| puVar34 | (unique, 0x100010dc, 8) | ? | — | 2701 | 5628 | 2927 |
| puVar34 | (register, 0x40e0, 8) | ? | — | 1100 | 5527 | 4427 |
| uVar35 | (register, 0x5047, 1) | ? | — | 3180 | 5476 | 2296 |
| uVar35 | (register, 0x5064, 1) | ? | — | 3395 | 5445 | 2050 |
| uVar36 | (unique, 0x100001ff, 8) | ? | — | 1642 | 5685 | 4043 |
| uVar36 | (register, 0x5060, 8) | ? | — | 1645 | 5654 | 4009 |
| cVar37 | (register, 0x5065, 1) | ? | — | 3402 | 5445 | 2043 |
| lVar30 | (unique, 0x23700, 8) | ? | — | 1106 | 2580 | 1474 |
| lVar30 | (unique, 0x1000105c, 8) | ? | — | 2577 | 5612 | 3035 |
| lVar30 | (unique, 0x1000106c, 8) | ? | — | 2577 | 5614 | 3037 |
| lVar30 | (unique, 0x10001074, 8) | ? | — | 2577 | 5615 | 3038 |
| lVar30 | (unique, 0x1000107c, 8) | ? | — | 2579 | 5616 | 3037 |
| lVar30 | (unique, 0x10001084, 8) | ? | — | 2580 | 5617 | 3037 |
| lVar30 | (register, 0x40b8, 8) | ? | — | 822 | 5536 | 4714 |
| lVar30 | (register, 0x40b8, 8) | ? | — | 1230 | 2579 | 1349 |
| lVar30 | (register, 0x40b8, 8) | ? | — | 1230 | 2579 | 1349 |
| lVar30 | (register, 0x40b8, 8) | ? | — | 1106 | 2580 | 1474 |
| lVar31 | (register, 0x40b8, 8) | ? | — | 826 | 2582 | 1756 |
| lVar31 | (register, 0x40b8, 8) | ? | — | 822 | 2582 | 1760 |
| lVar31 | (register, 0x40b8, 8) | ? | — | 826 | 2582 | 1756 |
| puVar32 | (unique, 0x1000108c, 8) | ? | — | 2591 | 5618 | 3027 |
| puVar32 | (unique, 0x10001094, 8) | ? | — | 2591 | 5619 | 3028 |
| puVar32 | (register, 0x40c0, 8) | ? | — | 2591 | 5678 | 3087 |
| uVar33 | (unique, 0x100010cc, 8) | ? | — | 2697 | 5626 | 2929 |
| uVar33 | (register, 0x40d8, 8) | ? | — | 963 | 2697 | 1734 |
| uVar33 | (register, 0x40d8, 8) | ? | — | 963 | 2697 | 1734 |
| uVar42 | (register, 0x506e, 1) | ? | — | 3588 | 5561 | 1973 |
| auVar46 | (register, 0x5080, 16) | ? | — | 606 | 4054 | 3448 |
| auVar46 | (register, 0x5080, 16) | ? | — | 606 | 627 | 21 |
| uVar43 | (register, 0x5080, 5) | ? | — | 3747 | 5578 | 1831 |
| uVar44 | (register, 0x5080, 6) | ? | — | 3889 | 5558 | 1669 |
| uVar38 | (register, 0x5068, 2) | ? | — | 3493 | 4256 | 763 |
| uVar39 | (register, 0x5068, 8) | ? | — | 1644 | 5655 | 4011 |
| cVar40 | (register, 0x5069, 1) | ? | — | 3559 | 4268 | 709 |
| cVar40 | (register, 0x50aa, 1) | ? | — | 4256 | 4268 | 12 |
| cVar41 | (register, 0x506d, 1) | ? | — | 3583 | 5473 | 1890 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | ALshort * | 1 |
| src | ALima4 * | 6 |
| numchans | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x415f0c | STORE@0x415f10 |
| iVar6 | (unique, 0x3b200, 4) | 0x416154 | INT_SRIGHT@0x416158 |
| iVar6 | (unique, 0x3b200, 4) | 0x416170 | STORE@0x41617c, SUBPIECE@0x416184 |
| iVar6 | (unique, 0x3b200, 4) | 0x416164 | INT_SLESS@0x416170, MULTIEQUAL@0x416170 |
| uVar12 | (unique, 0x3b200, 4) | 0x416178 | STORE@0x416180 |
| src | (register, 0x4008, 8) | 0x4160f4 | MULTIEQUAL@0x415f88 |
| src | (register, 0x4008, 8) | 0x415f88 | CAST@0x415f9c, CAST@0x415fa4, INT_LESS@0x415fb4, CAST@0x415fd8, CAST@0x415fd8, CAST@0x4... |
| src | (register, 0x4008, 8) | 0x415f20 | MULTIEQUAL@0x415f88 |
| puVar18 | (register, 0x4050, 8) | 0x415ecc | STORE@0x415ed4, PTRADD@0x415ee4, STORE@0x415ee4 |
| puVar18 | (register, 0x40a8, 8) | 0x4160b8 | LOAD@0x4160b8, CAST@0x4160c4, CAST@0x4160d0, CAST@0x4160dc, PTRADD@0x4160e0 |
| puVar18 | (register, 0x40a8, 8) | 0x4160b0 | MULTIEQUAL@0x4160b8 |
| puVar18 | (register, 0x40c0, 8) | 0x41611c | LOAD@0x41611c, PTRADD@0x41613c, STORE@0x41613c |
| pbVar19 | (register, 0x4058, 8) | 0x415ecc | LOAD@0x415ecc, PTRADD@0x415ed8, PTRADD@0x415ee8, PTRADD@0x415ef0, PTRADD@0x415ef4 |
| pbVar19 | (register, 0x4058, 8) | 0x415eac | MULTIEQUAL@0x415ecc |
| psVar20 | (register, 0x4060, 8) | 0x415ecc | PTRADD@0x415f14, STORE@0x415f14 |
| lVar21 | (register, 0x4048, 8) | 0x415ecc | INT_ADD@0x415ed0 |
| lVar21 | (register, 0x4070, 8) | 0x415f88 | INT_NOTEQUAL@0x416190, INT_ADD@0x41619c |
| puVar14 | (register, 0x4000, 8) | 0x415f88 | COPY@0x4160fc, CAST@0x4161a8 |
| pAVar26 | (register, 0x4080, 8) | 0x415db4 | PTRADD@0x415e94, CAST@0x415e94 |
| pAVar27 | (register, 0x4088, 8) | 0x415db4 | PTRADD@0x415db4, PTRADD@0x415db4, CAST@0x415db4 |
| puVar29 | (register, 0x40b0, 8) | 0x416100 | COPY@0x416118, CAST@0x416194 |
| puVar22 | (register, 0x4068, 8) | 0x415db4 | PTRADD@0x415e8c, PTRADD@0x415e8c, STORE@0x415e8c |
| puVar22 | (register, 0x40c8, 8) | 0x41611c | LOAD@0x416120, CAST@0x416180, CAST@0x416180 |
| puVar23 | (register, 0x4068, 8) | 0x415ecc | STORE@0x415eec, PTRADD@0x415f10, STORE@0x415f10 |
| puVar23 | (register, 0x40b0, 8) | 0x415fdc | PTRADD@0x41609c, PTRADD@0x41609c, CAST@0x41609c |
| puVar23 | (register, 0x40b0, 8) | 0x4160b8 | STORE@0x4160c0, STORE@0x4160cc, STORE@0x4160d8, PTRADD@0x4160e8, STORE@0x4160e8 |
| puVar24 | (register, 0x4070, 8) | 0x415db4 | PTRADD@0x415e7c, STORE@0x415e7c, PTRADD@0x415e90, PTRADD@0x415e90, STORE@0x415e90 |
| puVar24 | (register, 0x40d0, 8) | 0x41611c | LOAD@0x416148, CAST@0x41617c, CAST@0x41617c |
| lVar25 | (register, 0x4050, 8) | 0x415eac | INT_MULT@0x415eac, PTRADD@0x415eb8, INT_SUB@0x415ebc, INT_MULT@0x415ec0 |
| lVar25 | (register, 0x4078, 8) | 0x415db4 | INT_ADD@0x415db8 |
| lVar25 | (register, 0x4078, 8) | 0x415f88 | SUBPIECE@0x4161a4, COPY@0x4160fc, INT_ADD@0x4161a0 |
| puVar34 | (register, 0x40e0, 8) | 0x41611c | PTRADD@0x416184, STORE@0x416184 |
| lVar30 | (register, 0x40b8, 8) | 0x4160b0 | PTRADD@0x4160b0, INT_SUB@0x4160b4 |
| lVar30 | (register, 0x40b8, 8) | 0x415fdc | INT_ADD@0x415fe0 |
| lVar30 | (register, 0x40b8, 8) | 0x416100 | INT_ADD@0x41618c |
| lVar31 | (register, 0x40b8, 8) | 0x4160b8 | INT_ADD@0x4160bc |
| puVar32 | (register, 0x40c0, 8) | 0x415fdc | PTRADD@0x415fdc, PTRADD@0x415fdc, CAST@0x415fdc |
| uVar33 | (register, 0x40d8, 8) | 0x41611c | INT_SUB@0x416124 |

### SSA Def-Use Graph

Nodes: 161 | Edges: 488

## Decompiler AST

Nodes: 1161 | Edges: 1160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415c8c | — |
| block_1 | BlockNode | B1 | 0x415cb8 | — |
| block_2 | BlockNode | B2 | 0x415cc4 | — |
| block_3 | BlockNode | B3 | 0x415cd0 | — |
| block_4 | BlockNode | B4 | 0x415d58 | — |
| block_5 | BlockNode | B5 | 0x415d60 | — |
| block_6 | BlockNode | B6 | 0x415d68 | — |
| block_7 | BlockNode | B7 | 0x415d70 | — |
| block_8 | BlockNode | B8 | 0x415ea8 | — |
| block_9 | BlockNode | B9 | 0x415d78 | — |
| block_10 | BlockNode | B10 | 0x415d84 | — |
| block_11 | BlockNode | B11 | 0x415db4 | — |
| block_12 | BlockNode | B12 | 0x415e9c | — |
| block_13 | BlockNode | B13 | 0x415eac | — |
| block_14 | BlockNode | B14 | 0x415ecc | — |
| block_15 | BlockNode | B15 | 0x415f0c | — |
| block_16 | BlockNode | B16 | 0x415f0c | — |
| block_17 | BlockNode | B17 | 0x415f1c | — |
| block_18 | BlockNode | B18 | 0x415f20 | — |
| block_19 | BlockNode | B19 | 0x415f88 | — |
| block_20 | BlockNode | B20 | 0x415f90 | — |
| block_21 | BlockNode | B21 | 0x415fa0 | — |
| block_22 | BlockNode | B22 | 0x415fa4 | — |
| block_23 | BlockNode | B23 | 0x415fb0 | — |
| block_24 | BlockNode | B24 | 0x415fbc | — |
| block_25 | BlockNode | B25 | 0x415fc8 | — |
| block_26 | BlockNode | B26 | 0x415fdc | — |
| block_27 | BlockNode | B27 | 0x4160a4 | — |
| block_28 | BlockNode | B28 | 0x4160b0 | — |
| block_29 | BlockNode | B29 | 0x4160b8 | — |
| block_30 | BlockNode | B30 | 0x4160f0 | — |
| block_31 | BlockNode | B31 | 0x4160f4 | — |
| block_32 | BlockNode | B32 | 0x416100 | — |
| block_33 | BlockNode | B33 | 0x416108 | — |
| block_34 | BlockNode | B34 | 0x41611c | — |
| block_35 | BlockNode | B35 | 0x416154 | — |
| block_36 | BlockNode | B36 | 0x416154 | — |
| block_37 | BlockNode | B37 | 0x416164 | — |
| block_38 | BlockNode | B38 | 0x416164 | — |
| block_39 | BlockNode | B39 | 0x416170 | — |
| block_40 | BlockNode | B40 | 0x416170 | — |
| block_41 | BlockNode | B41 | 0x416178 | — |
| block_42 | BlockNode | B42 | 0x416178 | — |
| block_43 | BlockNode | B43 | 0x41618c | — |
| block_44 | BlockNode | B44 | 0x41619c | — |
| block_45 | BlockNode | B45 | 0x4161b0 | — |
| stmt_0 | StmtNode | assignment | 0x415c8c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100010ec, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x415c8c | 1 |
| expr_3 | ExprNode | (unique, 0x100010ec, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x415ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x415ca8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x7a800, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x415cac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x415cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x415cb4 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x415cb4 | 7 |
| expr_15 | ExprNode | None (ram, 0x415f20, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x415cbc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x100010f0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x415cbc | 9 |
| expr_19 | ExprNode | (unique, 0x100010f0, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x415cc0 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (unique, 0x100010f4, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x415cc0 | 11 |
| expr_23 | ExprNode | None (ram, 0x415ea4, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x415cc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100010e4, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415cc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100010f4, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x415cc4 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x415cc4 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x415cc8 | 16 |
| expr_33 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x415ccc | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x415ccc | 18 |
| expr_37 | ExprNode | None (ram, 0x415ea4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x415cd0 | 19 |
| expr_39 | ExprNode | (register, 0x4078, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x415cd4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x415cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x415cdc | 22 |
| expr_45 | ExprNode | (unique, 0x10001100, 8) (unique, 0x100010f8, 8), (unique, 0x10000e0c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x415cdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000e0c, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x415cdc | 24 |
| expr_49 | ExprNode | (unique, 0x100010f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x415cdc | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x415ce0 | 26 |
| expr_53 | ExprNode | (unique, 0x10001110, 8) (unique, 0x10001108, 8), (unique, 0x10000e14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x415ce0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000e14, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x415ce0 | 28 |
| expr_57 | ExprNode | (unique, 0x10001108, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x415ce0 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001110, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x415ce4 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x415ce8 | 31 |
| expr_63 | ExprNode | (unique, 0x10001118, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x415ce8 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001118, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x415cf0 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x415cf8 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x415cfc | 35 |
| expr_71 | ExprNode | (unique, 0x10001120, 8) (register, 0x4008, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x415cfc | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001120, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x415d00 | 37 |
| expr_75 | ExprNode | (unique, 0x10000970, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x415d0c | 38 |
| expr_77 | ExprNode | (unique, 0x4f00, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x415d14 | 39 |
| expr_79 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x415d1c | 40 |
| expr_81 | ExprNode | (unique, 0x4f00, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x415d20 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x415d2c | 42 |
| expr_85 | ExprNode | (unique, 0x4f00, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x415d34 | 43 |
| expr_87 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x415d3c | 44 |
| expr_89 | ExprNode | (unique, 0x4f00, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x415d44 | 45 |
| expr_91 | ExprNode | (unique, 0x4f00, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x415d4c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x415d50 | 47 |
| expr_95 | ExprNode | (unique, 0x4f00, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x415d54 | 48 |
| expr_97 | ExprNode | None (ram, 0x415ea8, 1), (unique, 0x10000970, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x415d58 | 49 |
| expr_99 | ExprNode | (unique, 0x10000971, 1) (register, 0x105, 1), (unique, 0x4f00, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x415d5c | 50 |
| expr_101 | ExprNode | None (ram, 0x415ea8, 1), (unique, 0x10000971, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x415d60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000973, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x415d64 | 52 |
| expr_105 | ExprNode | None (ram, 0x415ea8, 1), (unique, 0x10000973, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x415d68 | 53 |
| expr_107 | ExprNode | (unique, 0x10000975, 1) (register, 0x105, 1), (unique, 0x4f00, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x415d6c | 54 |
| expr_109 | ExprNode | None (ram, 0x415ea8, 1), (unique, 0x10000975, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x415d70 | 55 |
| expr_111 | ExprNode | (unique, 0x10000977, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x415d74 | 56 |
| expr_113 | ExprNode | None (ram, 0x415ea8, 1), (unique, 0x10000977, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x415d78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000979, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x415d80 | 58 |
| expr_117 | ExprNode | None (ram, 0x415eac, 1), (unique, 0x10000979, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x415d80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000f7c, 8) (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x415d84 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x415d84 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x415d8c | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (register, 0x4078, 8), (register, 0x4058, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x415d90 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x415d94 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x415da0 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x415db0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000fc4, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x415db0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000fe4, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x415db0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000ff4, 8) (register, 0x4068, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x415db0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000ffc, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x415db0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000100c, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x415db4 | 71 |
| expr_143 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x415db4 | 72 |
| expr_145 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10001128, 8) | — | — |
| stmt_146 | StmtNode | load | 0x415db4 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10001130, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x415db4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000010, 8) (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x415db4 | 75 |
| expr_151 | ExprNode | (register, 0x4068, 8) (unique, 0x10000fc4, 8), (unique, 0x10000fcc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x415db4 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (unique, 0x10000fe4, 8), (unique, 0x10000fec, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x415db4 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (unique, 0x10000ff4, 8), (register, 0x4078, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x415db4 | 78 |
| expr_157 | ExprNode | (register, 0x4080, 8) (unique, 0x10000ffc, 8), (unique, 0x10001004, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x415db4 | 79 |
| expr_159 | ExprNode | (register, 0x4088, 8) (unique, 0x1000100c, 8), (unique, 0x10001014, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x415db4 | 80 |
| expr_161 | ExprNode | (unique, 0x10001128, 8) (unique, 0x10000010, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x415db4 | 81 |
| expr_163 | ExprNode | (unique, 0x10001130, 8) (register, 0x4088, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x415db8 | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x415dc4 | 83 |
| expr_167 | ExprNode | (register, 0x5061, 1) (unique, 0x10000e9c, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x415dc4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000e9c, 8) (unique, 0x10001138, 8), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x415dc4 | 85 |
| expr_171 | ExprNode | (unique, 0x10001138, 8) (register, 0x5060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x415dcc | 86 |
| expr_173 | ExprNode | (register, 0x5062, 1) (unique, 0x10000ea4, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x415dcc | 87 |
| expr_175 | ExprNode | (unique, 0x10000ea4, 8) (unique, 0x10001140, 8), (const, 0x10, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x415dcc | 88 |
| expr_177 | ExprNode | (unique, 0x10001140, 8) (register, 0x5060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x415ddc | 89 |
| expr_179 | ExprNode | (register, 0x5064, 1) (unique, 0x10000eac, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x415ddc | 90 |
| expr_181 | ExprNode | (unique, 0x10000eac, 8) (unique, 0x10001148, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x415ddc | 91 |
| expr_183 | ExprNode | (unique, 0x10001148, 8) (register, 0x5060, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x415de0 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (unique, 0x10000c31, 4), (const, 0x10, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x415de0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000c31, 4) (register, 0x5064, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x415de4 | 94 |
| expr_189 | ExprNode | (register, 0x5065, 1) (unique, 0x10000eb4, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x415de4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000eb4, 8) (unique, 0x10001150, 8), (const, 0x28, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x415de4 | 96 |
| expr_193 | ExprNode | (unique, 0x10001150, 8) (register, 0x5060, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x415dec | 97 |
| expr_195 | ExprNode | (register, 0x5066, 1) (unique, 0x10000ebc, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x415dec | 98 |
| expr_197 | ExprNode | (unique, 0x10000ebc, 8) (unique, 0x10001158, 8), (const, 0x30, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x415dec | 99 |
| expr_199 | ExprNode | (unique, 0x10001158, 8) (register, 0x5060, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x415e00 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 6) (unique, 0x10000af4, 6), (const, 0xffffffffff, 6) | — | — |
| stmt_202 | StmtNode | assignment | 0x415e00 | 101 |
| expr_203 | ExprNode | (unique, 0x1000097f, 2) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x415e00 | 102 |
| expr_205 | ExprNode | (unique, 0x10000af4, 6) (unique, 0x1000097f, 2), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x415e04 | 103 |
| expr_207 | ExprNode | (register, 0x5069, 1) (unique, 0x10000ec4, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x415e04 | 104 |
| expr_209 | ExprNode | (unique, 0x10000ec4, 8) (unique, 0x10001160, 8), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x415e04 | 105 |
| expr_211 | ExprNode | (unique, 0x10001160, 8) (register, 0x5068, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x415e0c | 106 |
| expr_213 | ExprNode | (register, 0x506a, 1) (unique, 0x10000ecc, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x415e0c | 107 |
| expr_215 | ExprNode | (unique, 0x10000ecc, 8) (unique, 0x10001168, 8), (const, 0x10, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x415e0c | 108 |
| expr_217 | ExprNode | (unique, 0x10001168, 8) (register, 0x5068, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x415e1c | 109 |
| expr_219 | ExprNode | (register, 0x506c, 1) (unique, 0x10000ed4, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x415e1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000ed4, 8) (unique, 0x10001170, 8), (const, 0x20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x415e1c | 111 |
| expr_223 | ExprNode | (unique, 0x10001170, 8) (register, 0x5068, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x415e24 | 112 |
| expr_225 | ExprNode | (register, 0x506d, 1) (unique, 0x10000edc, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x415e24 | 113 |
| expr_227 | ExprNode | (unique, 0x10000edc, 8) (unique, 0x10001178, 8), (const, 0x28, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x415e24 | 114 |
| expr_229 | ExprNode | (unique, 0x10001178, 8) (register, 0x5068, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x415e2c | 115 |
| expr_231 | ExprNode | (register, 0x506e, 1) (unique, 0x10000ee4, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x415e2c | 116 |
| expr_233 | ExprNode | (unique, 0x10000ee4, 8) (unique, 0x10001180, 8), (const, 0x30, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x415e2c | 117 |
| expr_235 | ExprNode | (unique, 0x10001180, 8) (register, 0x5068, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x415e34 | 118 |
| expr_237 | ExprNode | (register, 0x506f, 1) (unique, 0x10000eec, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x415e34 | 119 |
| expr_239 | ExprNode | (unique, 0x10000eec, 8) (unique, 0x10001188, 8), (const, 0x38, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x415e34 | 120 |
| expr_241 | ExprNode | (unique, 0x10001188, 8) (register, 0x5068, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x415e54 | 121 |
| expr_243 | ExprNode | (register, 0x5068, 1) (unique, 0x10000ef4, 6), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x415e54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000ef4, 6) (register, 0x5080, 6), (const, 0x20, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x415e64 | 123 |
| expr_247 | ExprNode | (register, 0x5064, 1) (unique, 0x10000efa, 6), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x415e64 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 2) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x415e64 | 125 |
| expr_251 | ExprNode | (register, 0x5068, 2) (register, 0x5069, 1), (register, 0x5068, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x415e64 | 126 |
| expr_253 | ExprNode | (unique, 0x10000c18, 2) (register, 0x5065, 1), (register, 0x5064, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x415e64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000c53, 2) (unique, 0x10000f00, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x415e64 | 128 |
| expr_257 | ExprNode | (unique, 0x10000efa, 6) (register, 0x5080, 6), (const, 0x10, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x415e64 | 129 |
| expr_259 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10001190, 8), (const, 0x20, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x415e64 | 130 |
| expr_261 | ExprNode | (unique, 0x10001190, 8) (register, 0x5068, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x415e68 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 12) (unique, 0x10000c98, 12), (const, 0x40, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x415e68 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 13) (register, 0x508c, 1), (register, 0x5080, 12) | — | — |
| stmt_266 | StmtNode | assignment | 0x415e68 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 14) (register, 0x508d, 1), (register, 0x5080, 13) | — | — |
| stmt_268 | StmtNode | assignment | 0x415e68 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a28, 2) (unique, 0x10000f08, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x415e68 | 135 |
| expr_271 | ExprNode | (unique, 0x10000c8a, 2) (unique, 0x10000f10, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x415e68 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c8c, 2) (unique, 0x10000f18, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x415e68 | 137 |
| expr_275 | ExprNode | (unique, 0x10000c98, 12) (unique, 0x10000c8a, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x415e68 | 138 |
| expr_277 | ExprNode | (register, 0x508d, 1) (register, 0x506f, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x415e68 | 139 |
| expr_279 | ExprNode | (register, 0x508c, 1) (register, 0x506e, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x415e68 | 140 |
| expr_281 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x10001198, 8), (const, 0x10, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x415e68 | 141 |
| expr_283 | ExprNode | (unique, 0x10000f10, 8) (unique, 0x100011a8, 8), (const, 0x10, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x415e68 | 142 |
| expr_285 | ExprNode | (unique, 0x10000f18, 8) (unique, 0x100011a0, 8), (const, 0x30, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x415e68 | 143 |
| expr_287 | ExprNode | (unique, 0x10001198, 8) (register, 0x5060, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x415e68 | 144 |
| expr_289 | ExprNode | (unique, 0x100011a0, 8) (register, 0x5060, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x415e68 | 145 |
| expr_291 | ExprNode | (unique, 0x100011a8, 8) (register, 0x5068, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x415e6c | 146 |
| expr_293 | ExprNode | (unique, 0x10000b1b, 2) (register, 0x5080, 14), (const, 0xc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x415e70 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (unique, 0x10000a28, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x415e70 | 148 |
| expr_297 | ExprNode | (register, 0x5084, 4) (unique, 0x10000c8c, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x415e70 | 149 |
| expr_299 | ExprNode | (register, 0x5088, 4) (unique, 0x100011b0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x415e70 | 150 |
| expr_301 | ExprNode | (register, 0x508c, 4) (unique, 0x10000b1b, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x415e70 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 8) (register, 0x5084, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x415e70 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 12) (register, 0x5088, 4), (register, 0x5080, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x415e70 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 16) (register, 0x508c, 4), (register, 0x5080, 12) | — | — |
| stmt_308 | StmtNode | assignment | 0x415e70 | 154 |
| expr_309 | ExprNode | (unique, 0x100011b0, 2) (unique, 0x10000c8a, 2) | — | — |
| stmt_310 | StmtNode | call | 0x415e78 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 16) (const, 0xe4, 4), (register, 0x5080, 16), (unique, 0x1... | — | — |
| stmt_312 | StmtNode | assignment | 0x415e78 | 156 |
| expr_313 | ExprNode | (unique, 0x10000076, 16) (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | store | 0x415e7c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100002df, 8) | — | — |
| stmt_316 | StmtNode | store | 0x415e7c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000279, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x415e7c | 159 |
| expr_319 | ExprNode | (unique, 0x10000286, 4) (register, 0x5062, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x415e7c | 160 |
| expr_321 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000a2c, 5) | — | — |
| stmt_322 | StmtNode | assignment | 0x415e7c | 161 |
| expr_323 | ExprNode | (unique, 0x100002ec, 4) (register, 0x506a, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x415e7c | 162 |
| expr_325 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000b87, 5) | — | — |
| stmt_326 | StmtNode | assignment | 0x415e7c | 163 |
| expr_327 | ExprNode | (unique, 0x10000a2c, 5) (register, 0x5066, 1), (unique, 0x10000286, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x415e7c | 164 |
| expr_329 | ExprNode | (unique, 0x10000b87, 5) (register, 0x506e, 1), (unique, 0x100002ec, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x415e7c | 165 |
| expr_331 | ExprNode | (unique, 0x10000020, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x415e80 | 166 |
| expr_333 | ExprNode | (register, 0x50a2, 1) (register, 0x5061, 1), (const, 0x7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x415e80 | 167 |
| expr_335 | ExprNode | (register, 0x50a6, 1) (register, 0x5065, 1), (const, 0x7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x415e80 | 168 |
| expr_337 | ExprNode | (register, 0x50aa, 1) (register, 0x5069, 1), (const, 0x7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x415e80 | 169 |
| expr_339 | ExprNode | (register, 0x50ae, 1) (register, 0x506d, 1), (const, 0x7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x415e84 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (unique, 0x10000c18, 2), (register, 0x5060, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x415e84 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 6) (register, 0x5068, 2), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x415e84 | 172 |
| expr_345 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x10000c53, 2), (register, 0x5060, 6) | — | — |
| stmt_346 | StmtNode | call | 0x415e88 | 173 |
| expr_347 | ExprNode | (register, 0x5080, 16) (const, 0xe7, 4), (register, 0x5080, 16), (unique, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x415e88 | 174 |
| expr_349 | ExprNode | (unique, 0x10000151, 9) (unique, 0x10000159, 1), (unique, 0x10000151, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x415e88 | 175 |
| expr_351 | ExprNode | (unique, 0x10000151, 12) (unique, 0x1000015a, 3), (unique, 0x10000151, 9) | — | — |
| stmt_352 | StmtNode | assignment | 0x415e88 | 176 |
| expr_353 | ExprNode | (unique, 0x10000151, 13) (unique, 0x1000015d, 1), (unique, 0x10000151, 12) | — | — |
| stmt_354 | StmtNode | assignment | 0x415e88 | 177 |
| expr_355 | ExprNode | (unique, 0x10000151, 16) (unique, 0x1000015e, 3), (unique, 0x10000151, 13) | — | — |
| stmt_356 | StmtNode | assignment | 0x415e88 | 178 |
| expr_357 | ExprNode | (unique, 0x1000015e, 3) (const, 0x0, 3) | — | — |
| stmt_358 | StmtNode | assignment | 0x415e88 | 179 |
| expr_359 | ExprNode | (unique, 0x1000015d, 1) (const, 0x58, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x415e88 | 180 |
| expr_361 | ExprNode | (unique, 0x1000015a, 3) (const, 0x0, 3) | — | — |
| stmt_362 | StmtNode | assignment | 0x415e88 | 181 |
| expr_363 | ExprNode | (unique, 0x10000159, 1) (const, 0x58, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x415e88 | 182 |
| expr_365 | ExprNode | (unique, 0x10000151, 8) (const, 0x5800000058, 8) | — | — |
| stmt_366 | StmtNode | store | 0x415e8c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000c6f, 8) | — | — |
| stmt_368 | StmtNode | store | 0x415e8c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x415e8c | 185 |
| expr_371 | ExprNode | (unique, 0x100002a6, 3) (register, 0x50a2, 1), (register, 0x5060, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x415e8c | 186 |
| expr_373 | ExprNode | (unique, 0x100002a9, 4) (register, 0x50a2, 1), (unique, 0x100002a6, 3) | — | — |
| stmt_374 | StmtNode | assignment | 0x415e8c | 187 |
| expr_375 | ExprNode | (unique, 0x100002ad, 5) (register, 0x5064, 1), (unique, 0x100002a9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x415e8c | 188 |
| expr_377 | ExprNode | (unique, 0x100002b2, 6) (register, 0x5065, 1), (unique, 0x100002ad, 5) | — | — |
| stmt_378 | StmtNode | assignment | 0x415e8c | 189 |
| expr_379 | ExprNode | (unique, 0x100002b8, 7) (register, 0x50a6, 1), (unique, 0x100002b2, 6) | — | — |
| stmt_380 | StmtNode | assignment | 0x415e8c | 190 |
| expr_381 | ExprNode | (unique, 0x1000029c, 8) (register, 0x50a6, 1), (unique, 0x100002b8, 7) | — | — |
| stmt_382 | StmtNode | assignment | 0x415e8c | 191 |
| expr_383 | ExprNode | (unique, 0x1000030c, 3) (register, 0x50aa, 1), (register, 0x5068, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x415e8c | 192 |
| expr_385 | ExprNode | (unique, 0x1000030f, 4) (register, 0x50aa, 1), (unique, 0x1000030c, 3) | — | — |
| stmt_386 | StmtNode | assignment | 0x415e8c | 193 |
| expr_387 | ExprNode | (unique, 0x10000c5d, 5) (register, 0x506c, 1), (unique, 0x1000030f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x415e8c | 194 |
| expr_389 | ExprNode | (unique, 0x10000c62, 6) (register, 0x506d, 1), (unique, 0x10000c5d, 5) | — | — |
| stmt_390 | StmtNode | assignment | 0x415e8c | 195 |
| expr_391 | ExprNode | (unique, 0x10000c68, 7) (register, 0x50ae, 1), (unique, 0x10000c62, 6) | — | — |
| stmt_392 | StmtNode | assignment | 0x415e8c | 196 |
| expr_393 | ExprNode | (unique, 0x10000c6f, 8) (register, 0x50ae, 1), (unique, 0x10000c68, 7) | — | — |
| stmt_394 | StmtNode | assignment | 0x415e8c | 197 |
| expr_395 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x415e8c | 198 |
| expr_397 | ExprNode | (unique, 0x10000028, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | store | 0x415e90 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5088, 8) | — | — |
| stmt_400 | StmtNode | store | 0x415e90 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x415e90 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 8) (register, 0x5080, 16), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x415e90 | 202 |
| expr_405 | ExprNode | (register, 0x5088, 8) (register, 0x5080, 16), (const, 0x8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x415e90 | 203 |
| expr_407 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x415e90 | 204 |
| expr_409 | ExprNode | (unique, 0x10000018, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | store | 0x415e94 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011b2, 8), (unique, 0x10000c55, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x415e94 | 206 |
| expr_413 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x415e94 | 207 |
| expr_415 | ExprNode | (unique, 0x100011b2, 8) (register, 0x4080, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x415e98 | 208 |
| expr_417 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x415e98 | 209 |
| expr_419 | ExprNode | None (ram, 0x415db4, 1), (unique, 0x31400, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x415e98 | 210 |
| expr_421 | ExprNode | (unique, 0x10000fcc, 8) (register, 0x4068, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x415e98 | 211 |
| expr_423 | ExprNode | (unique, 0x10000fec, 8) (register, 0x4070, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x415e98 | 212 |
| expr_425 | ExprNode | (unique, 0x10001004, 8) (register, 0x4080, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x415e98 | 213 |
| expr_427 | ExprNode | (unique, 0x10001014, 8) (register, 0x4088, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x415e9c | 214 |
| expr_429 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x415e9c | 215 |
| expr_431 | ExprNode | None (ram, 0x415eac, 1), (unique, 0x31300, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x415e9c | 216 |
| expr_433 | ExprNode | (unique, 0x10000f84, 8) (register, 0x4068, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x415e9c | 217 |
| expr_435 | ExprNode | (unique, 0x10000fa4, 8) (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x415ea8 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x415eac | 219 |
| expr_439 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x415eac | 220 |
| expr_441 | ExprNode | (register, 0x4050, 8) (unique, 0x10000f7c, 8), (unique, 0x10000f84, 8), (regi... | — | — |
| stmt_442 | StmtNode | assignment | 0x415eac | 221 |
| expr_443 | ExprNode | (register, 0x4058, 8) (unique, 0x100010e4, 8), (unique, 0x10000fa4, 8), (uniq... | — | — |
| stmt_444 | StmtNode | assignment | 0x415eb8 | 222 |
| expr_445 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_446 | StmtNode | assignment | 0x415ebc | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x415ec0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000d54, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x415ec0 | 225 |
| expr_451 | ExprNode | (unique, 0x100011c2, 8) (unique, 0x100011ba, 8), (unique, 0x10000e54, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x415ec0 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415c8c | (register, 0x4010, 8) = int_zext((unique, 0x100010ec, 4)) | (register, 0x4010, 8) | (unique, 0x100010ec, 4) | inferred |
| 1 | 0x415c8c | (unique, 0x100010ec, 4) = cast((register, 0x4010, 4)) | (unique, 0x100010ec, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x415ca8 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 3 | 0x415ca8 | (register, 0x4040, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4040, 8) | (unique, 0x7a800, 4) | inferred |
| 4 | 0x415cac | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x415cb0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 6 | 0x415cb4 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 7 | 0x415cb4 | if ((unique, 0x2400, 1)) goto (ram, 0x415f20, 1) |  | (ram, 0x415f20, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x415cbc | (register, 0x4048, 8) = int_zext((unique, 0x100010f0, 4)) | (register, 0x4048, 8) | (unique, 0x100010f0, 4) | inferred |
| 9 | 0x415cbc | (unique, 0x100010f0, 4) = cast((register, 0x4010, 4)) | (unique, 0x100010f0, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x415cc0 | (unique, 0x2000, 1) = int_less((unique, 0x100010f4, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x100010f4, 4), (const, 0x4, 4) | inferred |
| 11 | 0x415cc0 | if ((unique, 0x2000, 1)) goto (ram, 0x415ea4, 1) |  | (ram, 0x415ea4, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x415cc0 | (unique, 0x100010e4, 8) = copy((register, 0x4008, 8)) | (unique, 0x100010e4, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x415cc0 | (unique, 0x100010f4, 4) = cast((register, 0x4010, 4)) | (unique, 0x100010f4, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x415cc4 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 15 | 0x415cc4 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x415cc8 | (register, 0x4068, 8) = (register, 0x4048, 8) - (register, 0x4060, 8) | (register, 0x4068, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 17 | 0x415ccc | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 18 | 0x415ccc | if ((unique, 0x31600, 1)) goto (ram, 0x415ea4, 1) |  | (ram, 0x415ea4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x415cd0 | (register, 0x4078, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4078, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x415cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 21 | 0x415cd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 22 | 0x415cdc | (unique, 0x10001100, 8) = (unique, 0x100010f8, 8) + (unique, 0x10000e0c, 8) | (unique, 0x10001100, 8) | (unique, 0x100010f8, 8), (unique, 0x10000e0c, 8) | exact |
| 23 | 0x415cdc | (unique, 0x10000e0c, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000e0c, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x415cdc | (unique, 0x100010f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010f8, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x415cdc | (unique, 0x24100, 8) = cast((unique, 0x10001100, 8)) | (unique, 0x24100, 8) | (unique, 0x10001100, 8) | inferred |
| 26 | 0x415ce0 | (unique, 0x10001110, 8) = (unique, 0x10001108, 8) + (unique, 0x10000e14, 8) | (unique, 0x10001110, 8) | (unique, 0x10001108, 8), (unique, 0x10000e14, 8) | exact |
| 27 | 0x415ce0 | (unique, 0x10000e14, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000e14, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 28 | 0x415ce0 | (unique, 0x10001108, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001108, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x415ce0 | (unique, 0x24100, 8) = cast((unique, 0x10001110, 8)) | (unique, 0x24100, 8) | (unique, 0x10001110, 8) | inferred |
| 30 | 0x415ce4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x415ce8 | (unique, 0x10001118, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10001118, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 32 | 0x415ce8 | (unique, 0x24100, 8) = cast((unique, 0x10001118, 8)) | (unique, 0x24100, 8) | (unique, 0x10001118, 8) | inferred |
| 33 | 0x415cf0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x415cf8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 35 | 0x415cfc | (unique, 0x10001120, 8) = ptradd((register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x10001120, 8) | (register, 0x4008, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 36 | 0x415cfc | (unique, 0x24100, 8) = cast((unique, 0x10001120, 8)) | (unique, 0x24100, 8) | (unique, 0x10001120, 8) | inferred |
| 37 | 0x415d00 | (unique, 0x10000970, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000970, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 38 | 0x415d0c | (unique, 0x4f00, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 39 | 0x415d14 | (unique, 0x4f00, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x415d1c | (unique, 0x4f00, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 41 | 0x415d20 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x415d2c | (unique, 0x4f00, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x415d34 | (unique, 0x4f00, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 44 | 0x415d3c | (unique, 0x4f00, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x415d44 | (unique, 0x4f00, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x415d4c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x415d50 | (unique, 0x4f00, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (unique, 0x4f00, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 48 | 0x415d54 | if ((unique, 0x10000970, 1)) goto (ram, 0x415ea8, 1) |  | (ram, 0x415ea8, 1), (unique, 0x10000970, 1) | inferred |
| 49 | 0x415d58 | (unique, 0x10000971, 1) = bool_and((register, 0x105, 1), (unique, 0x4f00, 1)) | (unique, 0x10000971, 1) | (register, 0x105, 1), (unique, 0x4f00, 1) | inferred |
| 50 | 0x415d5c | if ((unique, 0x10000971, 1)) goto (ram, 0x415ea8, 1) |  | (ram, 0x415ea8, 1), (unique, 0x10000971, 1) | inferred |
| 51 | 0x415d60 | (unique, 0x10000973, 1) = bool_and((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x10000973, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 52 | 0x415d64 | if ((unique, 0x10000973, 1)) goto (ram, 0x415ea8, 1) |  | (ram, 0x415ea8, 1), (unique, 0x10000973, 1) | inferred |
| 53 | 0x415d68 | (unique, 0x10000975, 1) = bool_and((register, 0x105, 1), (unique, 0x4f00, 1)) | (unique, 0x10000975, 1) | (register, 0x105, 1), (unique, 0x4f00, 1) | inferred |
| 54 | 0x415d6c | if ((unique, 0x10000975, 1)) goto (ram, 0x415ea8, 1) |  | (ram, 0x415ea8, 1), (unique, 0x10000975, 1) | inferred |
| 55 | 0x415d70 | (unique, 0x10000977, 1) = bool_and((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x10000977, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 56 | 0x415d74 | if ((unique, 0x10000977, 1)) goto (ram, 0x415ea8, 1) |  | (ram, 0x415ea8, 1), (unique, 0x10000977, 1) | inferred |
| 57 | 0x415d78 | (unique, 0x10000979, 1) = bool_and((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x10000979, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 58 | 0x415d80 | if ((unique, 0x10000979, 1)) goto (ram, 0x415eac, 1) |  | (ram, 0x415eac, 1), (unique, 0x10000979, 1) | inferred |
| 59 | 0x415d80 | (unique, 0x10000f7c, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000f7c, 8) | (register, 0x4050, 8) | inferred |
| 60 | 0x415d84 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 61 | 0x415d84 | (register, 0x4058, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4058, 8) | (unique, 0x4fd00, 4) | inferred |
| 62 | 0x415d8c | (register, 0x4058, 8) = (register, 0x4078, 8) - (register, 0x4058, 8) | (register, 0x4058, 8) | (register, 0x4078, 8), (register, 0x4058, 8) | exact |
| 63 | 0x415d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 64 | 0x415d94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 65 | 0x415da0 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 66 | 0x415db0 | (unique, 0x10000fc4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fc4, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x415db0 | (unique, 0x10000fe4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fe4, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x415db0 | (unique, 0x10000ff4, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000ff4, 8) | (register, 0x4068, 8) | inferred |
| 69 | 0x415db0 | (unique, 0x10000ffc, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ffc, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x415db0 | (unique, 0x1000100c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000100c, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x415db4 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 72 | 0x415db4 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10001128, 8) | exact |
| 73 | 0x415db4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10001130, 8) | exact |
| 74 | 0x415db4 | (unique, 0x10000010, 8) = ptradd((register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 75 | 0x415db4 | (register, 0x4068, 8) = phi((unique, 0x10000fc4, 8), (unique, 0x10000fcc, 8)) | (register, 0x4068, 8) | (unique, 0x10000fc4, 8), (unique, 0x10000fcc, 8) | inferred |
| 76 | 0x415db4 | (register, 0x4070, 8) = phi((unique, 0x10000fe4, 8), (unique, 0x10000fec, 8)) | (register, 0x4070, 8) | (unique, 0x10000fe4, 8), (unique, 0x10000fec, 8) | inferred |
| 77 | 0x415db4 | (register, 0x4078, 8) = phi((unique, 0x10000ff4, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x10000ff4, 8), (register, 0x4078, 8) | inferred |
| 78 | 0x415db4 | (register, 0x4080, 8) = phi((unique, 0x10000ffc, 8), (unique, 0x10001004, 8)) | (register, 0x4080, 8) | (unique, 0x10000ffc, 8), (unique, 0x10001004, 8) | inferred |
| 79 | 0x415db4 | (register, 0x4088, 8) = phi((unique, 0x1000100c, 8), (unique, 0x10001014, 8)) | (register, 0x4088, 8) | (unique, 0x1000100c, 8), (unique, 0x10001014, 8) | inferred |
| 80 | 0x415db4 | (unique, 0x10001128, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10001128, 8) | (unique, 0x10000010, 8) | inferred |
| 81 | 0x415db4 | (unique, 0x10001130, 8) = cast((register, 0x4088, 8)) | (unique, 0x10001130, 8) | (register, 0x4088, 8) | inferred |
| 82 | 0x415db8 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 83 | 0x415dc4 | (register, 0x5061, 1) = subpiece((unique, 0x10000e9c, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x10000e9c, 8), (const, 0x0, 4) | inferred |
| 84 | 0x415dc4 | (unique, 0x10000e9c, 8) = int_right((unique, 0x10001138, 8), (const, 0x8, 4)) | (unique, 0x10000e9c, 8) | (unique, 0x10001138, 8), (const, 0x8, 4) | inferred |
| 85 | 0x415dc4 | (unique, 0x10001138, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001138, 8) | (register, 0x5060, 8) | inferred |
| 86 | 0x415dcc | (register, 0x5062, 1) = subpiece((unique, 0x10000ea4, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x10000ea4, 8), (const, 0x0, 4) | inferred |
| 87 | 0x415dcc | (unique, 0x10000ea4, 8) = int_right((unique, 0x10001140, 8), (const, 0x10, 4)) | (unique, 0x10000ea4, 8) | (unique, 0x10001140, 8), (const, 0x10, 4) | inferred |
| 88 | 0x415dcc | (unique, 0x10001140, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001140, 8) | (register, 0x5060, 8) | inferred |
| 89 | 0x415ddc | (register, 0x5064, 1) = subpiece((unique, 0x10000eac, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x10000eac, 8), (const, 0x0, 4) | inferred |
| 90 | 0x415ddc | (unique, 0x10000eac, 8) = int_right((unique, 0x10001148, 8), (const, 0x20, 4)) | (unique, 0x10000eac, 8) | (unique, 0x10001148, 8), (const, 0x20, 4) | inferred |
| 91 | 0x415ddc | (unique, 0x10001148, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001148, 8) | (register, 0x5060, 8) | inferred |
| 92 | 0x415de0 | (register, 0x5080, 4) = int_left((unique, 0x10000c31, 4), (const, 0x10, 4)) | (register, 0x5080, 4) | (unique, 0x10000c31, 4), (const, 0x10, 4) | inferred |
| 93 | 0x415de0 | (unique, 0x10000c31, 4) = int_zext((register, 0x5064, 1)) | (unique, 0x10000c31, 4) | (register, 0x5064, 1) | inferred |
| 94 | 0x415de4 | (register, 0x5065, 1) = subpiece((unique, 0x10000eb4, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x10000eb4, 8), (const, 0x0, 4) | inferred |
| 95 | 0x415de4 | (unique, 0x10000eb4, 8) = int_right((unique, 0x10001150, 8), (const, 0x28, 4)) | (unique, 0x10000eb4, 8) | (unique, 0x10001150, 8), (const, 0x28, 4) | inferred |
| 96 | 0x415de4 | (unique, 0x10001150, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001150, 8) | (register, 0x5060, 8) | inferred |
| 97 | 0x415dec | (register, 0x5066, 1) = subpiece((unique, 0x10000ebc, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x10000ebc, 8), (const, 0x0, 4) | inferred |
| 98 | 0x415dec | (unique, 0x10000ebc, 8) = int_right((unique, 0x10001158, 8), (const, 0x30, 4)) | (unique, 0x10000ebc, 8) | (unique, 0x10001158, 8), (const, 0x30, 4) | inferred |
| 99 | 0x415dec | (unique, 0x10001158, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001158, 8) | (register, 0x5060, 8) | inferred |
| 100 | 0x415e00 | (register, 0x5080, 6) = int_and((unique, 0x10000af4, 6), (const, 0xffffffffff, 6)) | (register, 0x5080, 6) | (unique, 0x10000af4, 6), (const, 0xffffffffff, 6) | inferred |
| 101 | 0x415e00 | (unique, 0x1000097f, 2) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (unique, 0x1000097f, 2) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 102 | 0x415e00 | (unique, 0x10000af4, 6) = piece((unique, 0x1000097f, 2), (register, 0x5080, 4)) | (unique, 0x10000af4, 6) | (unique, 0x1000097f, 2), (register, 0x5080, 4) | inferred |
| 103 | 0x415e04 | (register, 0x5069, 1) = subpiece((unique, 0x10000ec4, 8), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x10000ec4, 8), (const, 0x0, 4) | inferred |
| 104 | 0x415e04 | (unique, 0x10000ec4, 8) = int_right((unique, 0x10001160, 8), (const, 0x8, 4)) | (unique, 0x10000ec4, 8) | (unique, 0x10001160, 8), (const, 0x8, 4) | inferred |
| 105 | 0x415e04 | (unique, 0x10001160, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001160, 8) | (register, 0x5068, 8) | inferred |
| 106 | 0x415e0c | (register, 0x506a, 1) = subpiece((unique, 0x10000ecc, 8), (const, 0x0, 4)) | (register, 0x506a, 1) | (unique, 0x10000ecc, 8), (const, 0x0, 4) | inferred |
| 107 | 0x415e0c | (unique, 0x10000ecc, 8) = int_right((unique, 0x10001168, 8), (const, 0x10, 4)) | (unique, 0x10000ecc, 8) | (unique, 0x10001168, 8), (const, 0x10, 4) | inferred |
| 108 | 0x415e0c | (unique, 0x10001168, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001168, 8) | (register, 0x5068, 8) | inferred |
| 109 | 0x415e1c | (register, 0x506c, 1) = subpiece((unique, 0x10000ed4, 8), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x10000ed4, 8), (const, 0x0, 4) | inferred |
| 110 | 0x415e1c | (unique, 0x10000ed4, 8) = int_right((unique, 0x10001170, 8), (const, 0x20, 4)) | (unique, 0x10000ed4, 8) | (unique, 0x10001170, 8), (const, 0x20, 4) | inferred |
| 111 | 0x415e1c | (unique, 0x10001170, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001170, 8) | (register, 0x5068, 8) | inferred |
| 112 | 0x415e24 | (register, 0x506d, 1) = subpiece((unique, 0x10000edc, 8), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x10000edc, 8), (const, 0x0, 4) | inferred |
| 113 | 0x415e24 | (unique, 0x10000edc, 8) = int_right((unique, 0x10001178, 8), (const, 0x28, 4)) | (unique, 0x10000edc, 8) | (unique, 0x10001178, 8), (const, 0x28, 4) | inferred |
| 114 | 0x415e24 | (unique, 0x10001178, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001178, 8) | (register, 0x5068, 8) | inferred |
| 115 | 0x415e2c | (register, 0x506e, 1) = subpiece((unique, 0x10000ee4, 8), (const, 0x0, 4)) | (register, 0x506e, 1) | (unique, 0x10000ee4, 8), (const, 0x0, 4) | inferred |
| 116 | 0x415e2c | (unique, 0x10000ee4, 8) = int_right((unique, 0x10001180, 8), (const, 0x30, 4)) | (unique, 0x10000ee4, 8) | (unique, 0x10001180, 8), (const, 0x30, 4) | inferred |
| 117 | 0x415e2c | (unique, 0x10001180, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001180, 8) | (register, 0x5068, 8) | inferred |
| 118 | 0x415e34 | (register, 0x506f, 1) = subpiece((unique, 0x10000eec, 8), (const, 0x0, 4)) | (register, 0x506f, 1) | (unique, 0x10000eec, 8), (const, 0x0, 4) | inferred |
| 119 | 0x415e34 | (unique, 0x10000eec, 8) = int_right((unique, 0x10001188, 8), (const, 0x38, 4)) | (unique, 0x10000eec, 8) | (unique, 0x10001188, 8), (const, 0x38, 4) | inferred |
| 120 | 0x415e34 | (unique, 0x10001188, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001188, 8) | (register, 0x5068, 8) | inferred |
| 121 | 0x415e54 | (register, 0x5068, 1) = subpiece((unique, 0x10000ef4, 6), (const, 0x0, 4)) | (register, 0x5068, 1) | (unique, 0x10000ef4, 6), (const, 0x0, 4) | inferred |
| 122 | 0x415e54 | (unique, 0x10000ef4, 6) = int_right((register, 0x5080, 6), (const, 0x20, 4)) | (unique, 0x10000ef4, 6) | (register, 0x5080, 6), (const, 0x20, 4) | inferred |
| 123 | 0x415e64 | (register, 0x5064, 1) = subpiece((unique, 0x10000efa, 6), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x10000efa, 6), (const, 0x0, 4) | inferred |
| 124 | 0x415e64 | (register, 0x5060, 2) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 2) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 125 | 0x415e64 | (register, 0x5068, 2) = piece((register, 0x5069, 1), (register, 0x5068, 1)) | (register, 0x5068, 2) | (register, 0x5069, 1), (register, 0x5068, 1) | inferred |
| 126 | 0x415e64 | (unique, 0x10000c18, 2) = piece((register, 0x5065, 1), (register, 0x5064, 1)) | (unique, 0x10000c18, 2) | (register, 0x5065, 1), (register, 0x5064, 1) | inferred |
| 127 | 0x415e64 | (unique, 0x10000c53, 2) = subpiece((unique, 0x10000f00, 8), (const, 0x0, 4)) | (unique, 0x10000c53, 2) | (unique, 0x10000f00, 8), (const, 0x0, 4) | inferred |
| 128 | 0x415e64 | (unique, 0x10000efa, 6) = int_right((register, 0x5080, 6), (const, 0x10, 4)) | (unique, 0x10000efa, 6) | (register, 0x5080, 6), (const, 0x10, 4) | inferred |
| 129 | 0x415e64 | (unique, 0x10000f00, 8) = int_right((unique, 0x10001190, 8), (const, 0x20, 4)) | (unique, 0x10000f00, 8) | (unique, 0x10001190, 8), (const, 0x20, 4) | inferred |
| 130 | 0x415e64 | (unique, 0x10001190, 8) = cast((register, 0x5068, 8)) | (unique, 0x10001190, 8) | (register, 0x5068, 8) | inferred |
| 131 | 0x415e68 | (register, 0x5080, 12) = int_left((unique, 0x10000c98, 12), (const, 0x40, 4)) | (register, 0x5080, 12) | (unique, 0x10000c98, 12), (const, 0x40, 4) | inferred |
| 132 | 0x415e68 | (register, 0x5080, 13) = piece((register, 0x508c, 1), (register, 0x5080, 12)) | (register, 0x5080, 13) | (register, 0x508c, 1), (register, 0x5080, 12) | inferred |
| 133 | 0x415e68 | (register, 0x5080, 14) = piece((register, 0x508d, 1), (register, 0x5080, 13)) | (register, 0x5080, 14) | (register, 0x508d, 1), (register, 0x5080, 13) | inferred |
| 134 | 0x415e68 | (unique, 0x10000a28, 2) = subpiece((unique, 0x10000f08, 8), (const, 0x0, 4)) | (unique, 0x10000a28, 2) | (unique, 0x10000f08, 8), (const, 0x0, 4) | inferred |
| 135 | 0x415e68 | (unique, 0x10000c8a, 2) = subpiece((unique, 0x10000f10, 8), (const, 0x0, 4)) | (unique, 0x10000c8a, 2) | (unique, 0x10000f10, 8), (const, 0x0, 4) | inferred |
| 136 | 0x415e68 | (unique, 0x10000c8c, 2) = subpiece((unique, 0x10000f18, 8), (const, 0x0, 4)) | (unique, 0x10000c8c, 2) | (unique, 0x10000f18, 8), (const, 0x0, 4) | inferred |
| 137 | 0x415e68 | (unique, 0x10000c98, 12) = int_zext((unique, 0x10000c8a, 2)) | (unique, 0x10000c98, 12) | (unique, 0x10000c8a, 2) | inferred |
| 138 | 0x415e68 | (register, 0x508d, 1) = copy((register, 0x506f, 1)) | (register, 0x508d, 1) | (register, 0x506f, 1) | inferred |
| 139 | 0x415e68 | (register, 0x508c, 1) = copy((register, 0x506e, 1)) | (register, 0x508c, 1) | (register, 0x506e, 1) | inferred |
| 140 | 0x415e68 | (unique, 0x10000f08, 8) = int_right((unique, 0x10001198, 8), (const, 0x10, 4)) | (unique, 0x10000f08, 8) | (unique, 0x10001198, 8), (const, 0x10, 4) | inferred |
| 141 | 0x415e68 | (unique, 0x10000f10, 8) = int_right((unique, 0x100011a8, 8), (const, 0x10, 4)) | (unique, 0x10000f10, 8) | (unique, 0x100011a8, 8), (const, 0x10, 4) | inferred |
| 142 | 0x415e68 | (unique, 0x10000f18, 8) = int_right((unique, 0x100011a0, 8), (const, 0x30, 4)) | (unique, 0x10000f18, 8) | (unique, 0x100011a0, 8), (const, 0x30, 4) | inferred |
| 143 | 0x415e68 | (unique, 0x10001198, 8) = cast((register, 0x5060, 8)) | (unique, 0x10001198, 8) | (register, 0x5060, 8) | inferred |
| 144 | 0x415e68 | (unique, 0x100011a0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100011a0, 8) | (register, 0x5060, 8) | inferred |
| 145 | 0x415e68 | (unique, 0x100011a8, 8) = cast((register, 0x5068, 8)) | (unique, 0x100011a8, 8) | (register, 0x5068, 8) | inferred |
| 146 | 0x415e6c | (unique, 0x10000b1b, 2) = subpiece((register, 0x5080, 14), (const, 0xc, 4)) | (unique, 0x10000b1b, 2) | (register, 0x5080, 14), (const, 0xc, 4) | inferred |
| 147 | 0x415e70 | (register, 0x5080, 4) = int_sext((unique, 0x10000a28, 2)) | (register, 0x5080, 4) | (unique, 0x10000a28, 2) | inferred |
| 148 | 0x415e70 | (register, 0x5084, 4) = int_sext((unique, 0x10000c8c, 2)) | (register, 0x5084, 4) | (unique, 0x10000c8c, 2) | inferred |
| 149 | 0x415e70 | (register, 0x5088, 4) = int_sext((unique, 0x100011b0, 2)) | (register, 0x5088, 4) | (unique, 0x100011b0, 2) | inferred |
| 150 | 0x415e70 | (register, 0x508c, 4) = int_sext((unique, 0x10000b1b, 2)) | (register, 0x508c, 4) | (unique, 0x10000b1b, 2) | inferred |
| 151 | 0x415e70 | (register, 0x5080, 8) = piece((register, 0x5084, 4), (register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5084, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x415e70 | (register, 0x5080, 12) = piece((register, 0x5088, 4), (register, 0x5080, 8)) | (register, 0x5080, 12) | (register, 0x5088, 4), (register, 0x5080, 8) | inferred |
| 153 | 0x415e70 | (register, 0x5080, 16) = piece((register, 0x508c, 4), (register, 0x5080, 12)) | (register, 0x5080, 16) | (register, 0x508c, 4), (register, 0x5080, 12) | inferred |
| 154 | 0x415e70 | (unique, 0x100011b0, 2) = cast((unique, 0x10000c8a, 2)) | (unique, 0x100011b0, 2) | (unique, 0x10000c8a, 2) | inferred |
| 155 | 0x415e78 | (register, 0x5080, 16) = (const, 0xe4, 4)((register, 0x5080, 16), (unique, 0x10000076, 16), (const, 0x4, 1)) | (register, 0x5080, 16) | (const, 0xe4, 4), (register, 0x5080, 16), (unique, 0x10000076, 16),... | inferred |
| 156 | 0x415e78 | (unique, 0x10000076, 16) = int_zext((const, 0x0, 2)) | (unique, 0x10000076, 16) | (const, 0x0, 2) | inferred |
| 157 | 0x415e7c | *((unique, 0x10000020, 8)) = (unique, 0x100002df, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100002df, 8) | exact |
| 158 | 0x415e7c | *((register, 0x4070, 8)) = (unique, 0x10000279, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x10000279, 8) | exact |
| 159 | 0x415e7c | (unique, 0x10000286, 4) = int_zext((register, 0x5062, 1)) | (unique, 0x10000286, 4) | (register, 0x5062, 1) | inferred |
| 160 | 0x415e7c | (unique, 0x10000279, 8) = int_zext((unique, 0x10000a2c, 5)) | (unique, 0x10000279, 8) | (unique, 0x10000a2c, 5) | inferred |
| 161 | 0x415e7c | (unique, 0x100002ec, 4) = int_zext((register, 0x506a, 1)) | (unique, 0x100002ec, 4) | (register, 0x506a, 1) | inferred |
| 162 | 0x415e7c | (unique, 0x100002df, 8) = int_zext((unique, 0x10000b87, 5)) | (unique, 0x100002df, 8) | (unique, 0x10000b87, 5) | inferred |
| 163 | 0x415e7c | (unique, 0x10000a2c, 5) = piece((register, 0x5066, 1), (unique, 0x10000286, 4)) | (unique, 0x10000a2c, 5) | (register, 0x5066, 1), (unique, 0x10000286, 4) | inferred |
| 164 | 0x415e7c | (unique, 0x10000b87, 5) = piece((register, 0x506e, 1), (unique, 0x100002ec, 4)) | (unique, 0x10000b87, 5) | (register, 0x506e, 1), (unique, 0x100002ec, 4) | inferred |
| 165 | 0x415e7c | (unique, 0x10000020, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 166 | 0x415e80 | (register, 0x50a2, 1) = int_sright((register, 0x5061, 1), (const, 0x7, 4)) | (register, 0x50a2, 1) | (register, 0x5061, 1), (const, 0x7, 4) | inferred |
| 167 | 0x415e80 | (register, 0x50a6, 1) = int_sright((register, 0x5065, 1), (const, 0x7, 4)) | (register, 0x50a6, 1) | (register, 0x5065, 1), (const, 0x7, 4) | inferred |
| 168 | 0x415e80 | (register, 0x50aa, 1) = int_sright((register, 0x5069, 1), (const, 0x7, 4)) | (register, 0x50aa, 1) | (register, 0x5069, 1), (const, 0x7, 4) | inferred |
| 169 | 0x415e80 | (register, 0x50ae, 1) = int_sright((register, 0x506d, 1), (const, 0x7, 4)) | (register, 0x50ae, 1) | (register, 0x506d, 1), (const, 0x7, 4) | inferred |
| 170 | 0x415e84 | (register, 0x5060, 4) = piece((unique, 0x10000c18, 2), (register, 0x5060, 2)) | (register, 0x5060, 4) | (unique, 0x10000c18, 2), (register, 0x5060, 2) | inferred |
| 171 | 0x415e84 | (register, 0x5060, 6) = piece((register, 0x5068, 2), (register, 0x5060, 4)) | (register, 0x5060, 6) | (register, 0x5068, 2), (register, 0x5060, 4) | inferred |
| 172 | 0x415e84 | (unique, 0x10000c55, 8) = piece((unique, 0x10000c53, 2), (register, 0x5060, 6)) | (unique, 0x10000c55, 8) | (unique, 0x10000c53, 2), (register, 0x5060, 6) | inferred |
| 173 | 0x415e88 | (register, 0x5080, 16) = (const, 0xe7, 4)((register, 0x5080, 16), (unique, 0x10000151, 16), (const, 0x4, 1)) | (register, 0x5080, 16) | (const, 0xe7, 4), (register, 0x5080, 16), (unique, 0x10000151, 16),... | inferred |
| 174 | 0x415e88 | (unique, 0x10000151, 9) = piece((unique, 0x10000159, 1), (unique, 0x10000151, 8)) | (unique, 0x10000151, 9) | (unique, 0x10000159, 1), (unique, 0x10000151, 8) | inferred |
| 175 | 0x415e88 | (unique, 0x10000151, 12) = piece((unique, 0x1000015a, 3), (unique, 0x10000151, 9)) | (unique, 0x10000151, 12) | (unique, 0x1000015a, 3), (unique, 0x10000151, 9) | inferred |
| 176 | 0x415e88 | (unique, 0x10000151, 13) = piece((unique, 0x1000015d, 1), (unique, 0x10000151, 12)) | (unique, 0x10000151, 13) | (unique, 0x1000015d, 1), (unique, 0x10000151, 12) | inferred |
| 177 | 0x415e88 | (unique, 0x10000151, 16) = piece((unique, 0x1000015e, 3), (unique, 0x10000151, 13)) | (unique, 0x10000151, 16) | (unique, 0x1000015e, 3), (unique, 0x10000151, 13) | inferred |
| 178 | 0x415e88 | (unique, 0x1000015e, 3) = copy((const, 0x0, 3)) | (unique, 0x1000015e, 3) | (const, 0x0, 3) | inferred |
| 179 | 0x415e88 | (unique, 0x1000015d, 1) = copy((const, 0x58, 1)) | (unique, 0x1000015d, 1) | (const, 0x58, 1) | inferred |
| 180 | 0x415e88 | (unique, 0x1000015a, 3) = copy((const, 0x0, 3)) | (unique, 0x1000015a, 3) | (const, 0x0, 3) | inferred |
| 181 | 0x415e88 | (unique, 0x10000159, 1) = copy((const, 0x58, 1)) | (unique, 0x10000159, 1) | (const, 0x58, 1) | inferred |
| 182 | 0x415e88 | (unique, 0x10000151, 8) = copy((const, 0x5800000058, 8)) | (unique, 0x10000151, 8) | (const, 0x5800000058, 8) | inferred |
| 183 | 0x415e8c | *((unique, 0x10000028, 8)) = (unique, 0x10000c6f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000c6f, 8) | exact |
| 184 | 0x415e8c | *((register, 0x4068, 8)) = (unique, 0x1000029c, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x1000029c, 8) | exact |
| 185 | 0x415e8c | (unique, 0x100002a6, 3) = piece((register, 0x50a2, 1), (register, 0x5060, 2)) | (unique, 0x100002a6, 3) | (register, 0x50a2, 1), (register, 0x5060, 2) | inferred |
| 186 | 0x415e8c | (unique, 0x100002a9, 4) = piece((register, 0x50a2, 1), (unique, 0x100002a6, 3)) | (unique, 0x100002a9, 4) | (register, 0x50a2, 1), (unique, 0x100002a6, 3) | inferred |
| 187 | 0x415e8c | (unique, 0x100002ad, 5) = piece((register, 0x5064, 1), (unique, 0x100002a9, 4)) | (unique, 0x100002ad, 5) | (register, 0x5064, 1), (unique, 0x100002a9, 4) | inferred |
| 188 | 0x415e8c | (unique, 0x100002b2, 6) = piece((register, 0x5065, 1), (unique, 0x100002ad, 5)) | (unique, 0x100002b2, 6) | (register, 0x5065, 1), (unique, 0x100002ad, 5) | inferred |
| 189 | 0x415e8c | (unique, 0x100002b8, 7) = piece((register, 0x50a6, 1), (unique, 0x100002b2, 6)) | (unique, 0x100002b8, 7) | (register, 0x50a6, 1), (unique, 0x100002b2, 6) | inferred |
| 190 | 0x415e8c | (unique, 0x1000029c, 8) = piece((register, 0x50a6, 1), (unique, 0x100002b8, 7)) | (unique, 0x1000029c, 8) | (register, 0x50a6, 1), (unique, 0x100002b8, 7) | inferred |
| 191 | 0x415e8c | (unique, 0x1000030c, 3) = piece((register, 0x50aa, 1), (register, 0x5068, 2)) | (unique, 0x1000030c, 3) | (register, 0x50aa, 1), (register, 0x5068, 2) | inferred |
| 192 | 0x415e8c | (unique, 0x1000030f, 4) = piece((register, 0x50aa, 1), (unique, 0x1000030c, 3)) | (unique, 0x1000030f, 4) | (register, 0x50aa, 1), (unique, 0x1000030c, 3) | inferred |
| 193 | 0x415e8c | (unique, 0x10000c5d, 5) = piece((register, 0x506c, 1), (unique, 0x1000030f, 4)) | (unique, 0x10000c5d, 5) | (register, 0x506c, 1), (unique, 0x1000030f, 4) | inferred |
| 194 | 0x415e8c | (unique, 0x10000c62, 6) = piece((register, 0x506d, 1), (unique, 0x10000c5d, 5)) | (unique, 0x10000c62, 6) | (register, 0x506d, 1), (unique, 0x10000c5d, 5) | inferred |
| 195 | 0x415e8c | (unique, 0x10000c68, 7) = piece((register, 0x50ae, 1), (unique, 0x10000c62, 6)) | (unique, 0x10000c68, 7) | (register, 0x50ae, 1), (unique, 0x10000c62, 6) | inferred |
| 196 | 0x415e8c | (unique, 0x10000c6f, 8) = piece((register, 0x50ae, 1), (unique, 0x10000c68, 7)) | (unique, 0x10000c6f, 8) | (register, 0x50ae, 1), (unique, 0x10000c68, 7) | inferred |
| 197 | 0x415e8c | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 198 | 0x415e8c | (unique, 0x10000028, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 199 | 0x415e90 | *((unique, 0x10000018, 8)) = (register, 0x5088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5088, 8) | exact |
| 200 | 0x415e90 | *((register, 0x4070, 8)) = (register, 0x5080, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 8) | exact |
| 201 | 0x415e90 | (register, 0x5080, 8) = subpiece((register, 0x5080, 16), (const, 0x0, 4)) | (register, 0x5080, 8) | (register, 0x5080, 16), (const, 0x0, 4) | inferred |
| 202 | 0x415e90 | (register, 0x5088, 8) = subpiece((register, 0x5080, 16), (const, 0x8, 4)) | (register, 0x5088, 8) | (register, 0x5080, 16), (const, 0x8, 4) | inferred |
| 203 | 0x415e90 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 204 | 0x415e90 | (unique, 0x10000018, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 205 | 0x415e94 | *((unique, 0x100011b2, 8)) = (unique, 0x10000c55, 8) |  | (const, 0x1b1, 4), (unique, 0x100011b2, 8), (unique, 0x10000c55, 8) | exact |
| 206 | 0x415e94 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 207 | 0x415e94 | (unique, 0x100011b2, 8) = cast((register, 0x4080, 8)) | (unique, 0x100011b2, 8) | (register, 0x4080, 8) | inferred |
| 208 | 0x415e98 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 209 | 0x415e98 | if ((unique, 0x31400, 1)) goto (ram, 0x415db4, 1) |  | (ram, 0x415db4, 1), (unique, 0x31400, 1) | inferred |
| 210 | 0x415e98 | (unique, 0x10000fcc, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000fcc, 8) | (register, 0x4068, 8) | inferred |
| 211 | 0x415e98 | (unique, 0x10000fec, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000fec, 8) | (register, 0x4070, 8) | inferred |
| 212 | 0x415e98 | (unique, 0x10001004, 8) = copy((register, 0x4080, 8)) | (unique, 0x10001004, 8) | (register, 0x4080, 8) | inferred |
| 213 | 0x415e98 | (unique, 0x10001014, 8) = copy((register, 0x4088, 8)) | (unique, 0x10001014, 8) | (register, 0x4088, 8) | inferred |
| 214 | 0x415e9c | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 215 | 0x415e9c | if ((unique, 0x31300, 1)) goto (ram, 0x415eac, 1) |  | (ram, 0x415eac, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x415e9c | (unique, 0x10000f84, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000f84, 8) | (register, 0x4068, 8) | inferred |
| 217 | 0x415e9c | (unique, 0x10000fa4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000fa4, 8) | (unique, 0x24100, 8) | inferred |
| 218 | 0x415ea8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 219 | 0x415eac | (register, 0x4068, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 220 | 0x415eac | (register, 0x4050, 8) = phi((unique, 0x10000f7c, 8), (unique, 0x10000f84, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000f7c, 8), (unique, 0x10000f84, 8), (register, 0x4050... | inferred |
| 221 | 0x415eac | (register, 0x4058, 8) = phi((unique, 0x100010e4, 8), (unique, 0x10000fa4, 8), (unique, 0x100010e4, 8)) | (register, 0x4058, 8) | (unique, 0x100010e4, 8), (unique, 0x10000fa4, 8), (unique, 0x100010... | inferred |
| 222 | 0x415eb8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 223 | 0x415ebc | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 224 | 0x415ec0 | (unique, 0x10000d54, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x10000d54, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 225 | 0x415ec0 | (unique, 0x100011c2, 8) = (unique, 0x100011ba, 8) + (unique, 0x10000e54, 8) | (unique, 0x100011c2, 8) | (unique, 0x100011ba, 8), (unique, 0x10000e54, 8) | exact |
| 226 | 0x415ec0 | (unique, 0x10000e54, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000e54, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 227 | 0x415ec0 | (unique, 0x100011ba, 8) = cast((unique, 0x10000d54, 8)) | (unique, 0x100011ba, 8) | (unique, 0x10000d54, 8) | inferred |
| 228 | 0x415ec0 | (unique, 0x24100, 8) = cast((unique, 0x100011c2, 8)) | (unique, 0x24100, 8) | (unique, 0x100011c2, 8) | inferred |
| 229 | 0x415ec4 | (unique, 0x10000d6c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000d6c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 230 | 0x415ec4 | (unique, 0x100011d2, 8) = (unique, 0x100011ca, 8) + (register, 0x4068, 8) | (unique, 0x100011d2, 8) | (unique, 0x100011ca, 8), (register, 0x4068, 8) | exact |
| 231 | 0x415ec4 | (unique, 0x100011ca, 8) = cast((unique, 0x10000d6c, 8)) | (unique, 0x100011ca, 8) | (unique, 0x10000d6c, 8) | inferred |
| 232 | 0x415ec4 | (unique, 0x24100, 8) = cast((unique, 0x100011d2, 8)) | (unique, 0x24100, 8) | (unique, 0x100011d2, 8) | inferred |
| 233 | 0x415ec8 | (unique, 0x10000f8c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000f8c, 8) | (unique, 0x24100, 8) | inferred |
| 234 | 0x415ec8 | (unique, 0x10000fb4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000fb4, 8) | (unique, 0x24100, 8) | inferred |
| 235 | 0x415ec8 | (unique, 0x10000fd4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000fd4, 8) | (unique, 0x24100, 8) | inferred |
| 236 | 0x415ecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 237 | 0x415ecc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 238 | 0x415ecc | (register, 0x4050, 8) = phi((unique, 0x10000f8c, 8), (unique, 0x10000f94, 8)) | (register, 0x4050, 8) | (unique, 0x10000f8c, 8), (unique, 0x10000f94, 8) | inferred |
| 239 | 0x415ecc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x415ecc | (register, 0x4060, 8) = phi((unique, 0x10000fb4, 8), (unique, 0x10000fbc, 8)) | (register, 0x4060, 8) | (unique, 0x10000fb4, 8), (unique, 0x10000fbc, 8) | inferred |
| 241 | 0x415ecc | (register, 0x4068, 8) = phi((unique, 0x10000fd4, 8), (unique, 0x10000fdc, 8)) | (register, 0x4068, 8) | (unique, 0x10000fd4, 8), (unique, 0x10000fdc, 8) | inferred |
| 242 | 0x415ed0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 243 | 0x415ed4 | *((register, 0x4050, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4078, 4) | exact |
| 244 | 0x415ed4 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 245 | 0x415ed8 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 246 | 0x415ed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x415edc | (unique, 0x7c800, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x7c800, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 248 | 0x415ee0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 249 | 0x415ee4 | *((register, 0x4050, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x7cb00, 4) | exact |
| 250 | 0x415ee4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 251 | 0x415ee8 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 252 | 0x415ee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x415eec | *((register, 0x4068, 8)) = (register, 0x4080, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4080, 4) | exact |
| 254 | 0x415eec | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 255 | 0x415ef0 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 256 | 0x415ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x415ef4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 258 | 0x415ef8 | (unique, 0x28400, 4) = int_zext((unique, 0x10000bbd, 2)) | (unique, 0x28400, 4) | (unique, 0x10000bbd, 2) | inferred |
| 259 | 0x415ef8 | (unique, 0x10000bbd, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000bbd, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 260 | 0x415efc | (unique, 0x4fd00, 4) = int_left((unique, 0x28400, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x28400, 4), (const, 0x10, 4) | inferred |
| 261 | 0x415f00 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100011da, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100011da, 2) | inferred |
| 262 | 0x415f00 | (unique, 0x100011da, 2) = cast((unique, 0x10000bbd, 2)) | (unique, 0x100011da, 2) | (unique, 0x10000bbd, 2) | inferred |
| 263 | 0x415f04 | (unique, 0x8100, 4) = int_sright((unique, 0x100011dc, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100011dc, 4), (const, 0x1f, 4) | inferred |
| 264 | 0x415f04 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 265 | 0x415f04 | (unique, 0x2b900, 4) = int_and((unique, 0x7cb00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x7cb00, 4), (unique, 0x2b700, 4) | inferred |
| 266 | 0x415f04 | (unique, 0x100011dc, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100011dc, 4) | (unique, 0x4fd00, 4) | inferred |
| 267 | 0x415f0c | (unique, 0x3d00, 1) = int_sless((const, 0x57, 4), (unique, 0x100011e0, 4)) | (unique, 0x3d00, 1) | (const, 0x57, 4), (unique, 0x100011e0, 4) | inferred |
| 268 | 0x415f0c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 269 | 0x415f0c | (unique, 0x3b200, 4) = copy((const, 0x58, 4)) | (unique, 0x3b200, 4) | (const, 0x58, 4) | inferred |
| 270 | 0x415f0c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 271 | 0x415f0c | (unique, 0x100011e0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100011e0, 4) | (unique, 0x2b900, 4) | inferred |
| 272 | 0x415f10 | *((register, 0x4068, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x3b200, 4) | exact |
| 273 | 0x415f10 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 274 | 0x415f14 | *((register, 0x4060, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x7c800, 2) | exact |
| 275 | 0x415f14 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 276 | 0x415f18 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 277 | 0x415f18 | if ((unique, 0x31400, 1)) goto (ram, 0x415ecc, 1) |  | (ram, 0x415ecc, 1), (unique, 0x31400, 1) | inferred |
| 278 | 0x415f18 | (unique, 0x10000f94, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000f94, 8) | (register, 0x4050, 8) | inferred |
| 279 | 0x415f18 | (unique, 0x10000fbc, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000fbc, 8) | (register, 0x4060, 8) | inferred |
| 280 | 0x415f18 | (unique, 0x10000fdc, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000fdc, 8) | (register, 0x4068, 8) | inferred |
| 281 | 0x415f1c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 282 | 0x415f20 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 283 | 0x415f24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 284 | 0x415f28 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 285 | 0x415f28 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 286 | 0x415f2c | (register, 0x4028, 8) = int_mult((register, 0x4010, 8), (const, 0x4, 8)) | (register, 0x4028, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 287 | 0x415f30 | (register, 0x4030, 8) = (register, 0x4010, 8) - (register, 0x4058, 8) | (register, 0x4030, 8) | (register, 0x4010, 8), (register, 0x4058, 8) | exact |
| 288 | 0x415f38 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 289 | 0x415f38 | (register, 0x4098, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4098, 8) | (unique, 0x4fd00, 4) | inferred |
| 290 | 0x415f3c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 291 | 0x415f40 | (unique, 0x67500, 8) = int_left((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 292 | 0x415f40 | (unique, 0x67600, 8) = int_zext((unique, 0x10000694, 4)) | (unique, 0x67600, 8) | (unique, 0x10000694, 4) | inferred |
| 293 | 0x415f40 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 294 | 0x415f40 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 295 | 0x415f40 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 296 | 0x415f40 | (unique, 0x10000694, 4) = int_right((unique, 0x100011e4, 4), (const, 0x1f, 8)) | (unique, 0x10000694, 4) | (unique, 0x100011e4, 4), (const, 0x1f, 8) | inferred |
| 297 | 0x415f40 | (unique, 0x100011e4, 4) = cast((register, 0x4010, 4)) | (unique, 0x100011e4, 4) | (register, 0x4010, 4) | inferred |
| 298 | 0x415f54 | (register, 0x4058, 8) = (register, 0x4028, 8) - (register, 0x4098, 8) | (register, 0x4058, 8) | (register, 0x4028, 8), (register, 0x4098, 8) | exact |
| 299 | 0x415f58 | (unique, 0x67500, 8) = int_left((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 300 | 0x415f58 | (unique, 0x67600, 8) = int_zext((unique, 0x100006ac, 4)) | (unique, 0x67600, 8) | (unique, 0x100006ac, 4) | inferred |
| 301 | 0x415f58 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 302 | 0x415f58 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 303 | 0x415f58 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 304 | 0x415f58 | (unique, 0x100006ac, 4) = int_right((unique, 0x100011e8, 4), (const, 0x1f, 8)) | (unique, 0x100006ac, 4) | (unique, 0x100011e8, 4), (const, 0x1f, 8) | inferred |
| 305 | 0x415f58 | (unique, 0x100011e8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100011e8, 4) | (register, 0x4010, 4) | inferred |
| 306 | 0x415f5c | (register, 0x4070, 8) = copy((const, 0x9, 8)) | (register, 0x4070, 8) | (const, 0x9, 8) | inferred |
| 307 | 0x415f60 | (register, 0x4078, 8) = copy((const, 0x1, 8)) | (register, 0x4078, 8) | (const, 0x1, 8) | inferred |
| 308 | 0x415f7c | (unique, 0x100011f4, 8) = (unique, 0x100011ec, 8) + (register, 0x4060, 8) | (unique, 0x100011f4, 8) | (unique, 0x100011ec, 8), (register, 0x4060, 8) | exact |
| 309 | 0x415f7c | (unique, 0x100011ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100011ec, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x415f7c | (unique, 0x24100, 8) = cast((unique, 0x100011f4, 8)) | (unique, 0x24100, 8) | (unique, 0x100011f4, 8) | inferred |
| 311 | 0x415f88 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 312 | 0x415f88 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 313 | 0x415f88 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x415f88 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 315 | 0x415f8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 316 | 0x415f8c | if ((unique, 0x2400, 1)) goto (ram, 0x4160f4, 1) |  | (ram, 0x4160f4, 1), (unique, 0x2400, 1) | inferred |
| 317 | 0x415f90 | (register, 0x105, 1) = int_less((unique, 0x100011fc, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x100011fc, 4), (const, 0x4, 4) | inferred |
| 318 | 0x415f90 | (unique, 0x100011fc, 4) = cast((register, 0x4010, 4)) | (unique, 0x100011fc, 4) | (register, 0x4010, 4) | inferred |
| 319 | 0x415f94 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x415f9c | if ((register, 0x105, 1)) goto (ram, 0x4160b0, 1) |  | (ram, 0x4160b0, 1), (register, 0x105, 1) | inferred |
| 321 | 0x415f9c | (unique, 0x1000101c, 8) = copy((unique, 0x10001200, 8)) | (unique, 0x1000101c, 8) | (unique, 0x10001200, 8) | inferred |
| 322 | 0x415f9c | (unique, 0x1000105c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000105c, 8) | (register, 0x40b8, 8) | inferred |
| 323 | 0x415f9c | (unique, 0x10001200, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001200, 8) | (register, 0x4008, 8) | inferred |
| 324 | 0x415fa0 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 325 | 0x415fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x4160b0, 1) |  | (ram, 0x4160b0, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x415fa4 | (unique, 0x10001218, 8) = (unique, 0x10001210, 8) + (unique, 0x10001208, 8) | (unique, 0x10001218, 8) | (unique, 0x10001210, 8), (unique, 0x10001208, 8) | exact |
| 327 | 0x415fa4 | (unique, 0x10001208, 8) = int_mult((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10001208, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 328 | 0x415fa4 | (unique, 0x10001210, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001210, 8) | (register, 0x4008, 8) | inferred |
| 329 | 0x415fa4 | (unique, 0x24100, 8) = cast((unique, 0x10001218, 8)) | (unique, 0x24100, 8) | (unique, 0x10001218, 8) | inferred |
| 330 | 0x415fac | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 331 | 0x415fac | if ((unique, 0x2000, 1)) goto (ram, 0x415fc8, 1) |  | (ram, 0x415fc8, 1), (unique, 0x2000, 1) | inferred |
| 332 | 0x415fb4 | (register, 0x105, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 333 | 0x415fb8 | if ((register, 0x105, 1)) goto (ram, 0x415fc8, 1) |  | (ram, 0x415fc8, 1), (register, 0x105, 1) | inferred |
| 334 | 0x415fbc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 335 | 0x415fc4 | branch((ram, 0x4160b0, 1)) |  | (ram, 0x4160b0, 1) | inferred |
| 336 | 0x415fc4 | (unique, 0x1000106c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000106c, 8) | (register, 0x40b8, 8) | inferred |
| 337 | 0x415fcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 338 | 0x415fd8 | (unique, 0x10001228, 8) = (unique, 0x10001220, 8) + (register, 0x4058, 8) | (unique, 0x10001228, 8) | (unique, 0x10001220, 8), (register, 0x4058, 8) | exact |
| 339 | 0x415fd8 | (unique, 0x10001034, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001034, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x415fd8 | (unique, 0x1000107c, 8) = copy((register, 0x4030, 8)) | (unique, 0x1000107c, 8) | (register, 0x4030, 8) | inferred |
| 341 | 0x415fd8 | (unique, 0x1000108c, 8) = copy((unique, 0x10001230, 8)) | (unique, 0x1000108c, 8) | (unique, 0x10001230, 8) | inferred |
| 342 | 0x415fd8 | (unique, 0x10001220, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001220, 8) | (register, 0x4008, 8) | inferred |
| 343 | 0x415fd8 | (unique, 0x24100, 8) = cast((unique, 0x10001228, 8)) | (unique, 0x24100, 8) | (unique, 0x10001228, 8) | inferred |
| 344 | 0x415fd8 | (unique, 0x10001230, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001230, 8) | (register, 0x4008, 8) | inferred |
| 345 | 0x415fdc | (unique, 0x1000021f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021f, 8) | (const, 0x1b1, 4), (unique, 0x10001238, 8) | exact |
| 346 | 0x415fdc | (unique, 0x100001ff, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ff, 8) | (const, 0x1b1, 4), (unique, 0x10001240, 8) | exact |
| 347 | 0x415fdc | (register, 0x40b0, 8) = phi((unique, 0x10001034, 8), (unique, 0x1000103c, 8)) | (register, 0x40b0, 8) | (unique, 0x10001034, 8), (unique, 0x1000103c, 8) | inferred |
| 348 | 0x415fdc | (register, 0x40b8, 8) = phi((unique, 0x1000107c, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000107c, 8), (register, 0x40b8, 8) | inferred |
| 349 | 0x415fdc | (register, 0x40c0, 8) = phi((unique, 0x1000108c, 8), (unique, 0x10001094, 8)) | (register, 0x40c0, 8) | (unique, 0x1000108c, 8), (unique, 0x10001094, 8) | inferred |
| 350 | 0x415fdc | (register, 0x5041, 1) = subpiece((unique, 0x10000f20, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x10000f20, 8), (const, 0x0, 4) | inferred |
| 351 | 0x415fdc | (register, 0x5042, 1) = subpiece((unique, 0x10000f28, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x10000f28, 8), (const, 0x0, 4) | inferred |
| 352 | 0x415fdc | (register, 0x5043, 1) = subpiece((unique, 0x10000f30, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x10000f30, 8), (const, 0x0, 4) | inferred |
| 353 | 0x415fdc | (register, 0x5044, 1) = subpiece((unique, 0x10000f38, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x10000f38, 8), (const, 0x0, 4) | inferred |
| 354 | 0x415fdc | (register, 0x5045, 1) = subpiece((unique, 0x10000f40, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000f40, 8), (const, 0x0, 4) | inferred |
| 355 | 0x415fdc | (register, 0x5046, 1) = subpiece((unique, 0x10000f48, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x10000f48, 8), (const, 0x0, 4) | inferred |
| 356 | 0x415fdc | (register, 0x5047, 1) = subpiece((unique, 0x10000f50, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000f50, 8), (const, 0x0, 4) | inferred |
| 357 | 0x415fdc | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 358 | 0x415fdc | (unique, 0x10000008, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 359 | 0x415fdc | (unique, 0x10000f20, 8) = int_right((unique, 0x10001248, 8), (const, 0x8, 4)) | (unique, 0x10000f20, 8) | (unique, 0x10001248, 8), (const, 0x8, 4) | inferred |
| 360 | 0x415fdc | (unique, 0x10000f28, 8) = int_right((unique, 0x10001250, 8), (const, 0x10, 4)) | (unique, 0x10000f28, 8) | (unique, 0x10001250, 8), (const, 0x10, 4) | inferred |
| 361 | 0x415fdc | (unique, 0x10000f30, 8) = int_right((unique, 0x10001258, 8), (const, 0x18, 4)) | (unique, 0x10000f30, 8) | (unique, 0x10001258, 8), (const, 0x18, 4) | inferred |
| 362 | 0x415fdc | (unique, 0x10000f38, 8) = int_right((unique, 0x10001260, 8), (const, 0x20, 4)) | (unique, 0x10000f38, 8) | (unique, 0x10001260, 8), (const, 0x20, 4) | inferred |
| 363 | 0x415fdc | (unique, 0x10000f40, 8) = int_right((unique, 0x10001268, 8), (const, 0x28, 4)) | (unique, 0x10000f40, 8) | (unique, 0x10001268, 8), (const, 0x28, 4) | inferred |
| 364 | 0x415fdc | (unique, 0x10000f48, 8) = int_right((unique, 0x10001270, 8), (const, 0x30, 4)) | (unique, 0x10000f48, 8) | (unique, 0x10001270, 8), (const, 0x30, 4) | inferred |
| 365 | 0x415fdc | (unique, 0x10000f50, 8) = int_right((unique, 0x10001278, 8), (const, 0x38, 4)) | (unique, 0x10000f50, 8) | (unique, 0x10001278, 8), (const, 0x38, 4) | inferred |
| 366 | 0x415fdc | (unique, 0x10001238, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10001238, 8) | (unique, 0x10000008, 8) | inferred |
| 367 | 0x415fdc | (unique, 0x10001240, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10001240, 8) | (register, 0x40c0, 8) | inferred |
| 368 | 0x415fdc | (unique, 0x10001248, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001248, 8) | (unique, 0x100001ff, 8) | inferred |
| 369 | 0x415fdc | (unique, 0x10001250, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001250, 8) | (unique, 0x100001ff, 8) | inferred |
| 370 | 0x415fdc | (unique, 0x10001258, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001258, 8) | (unique, 0x100001ff, 8) | inferred |
| 371 | 0x415fdc | (unique, 0x10001260, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001260, 8) | (unique, 0x100001ff, 8) | inferred |
| 372 | 0x415fdc | (unique, 0x10001268, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001268, 8) | (unique, 0x100001ff, 8) | inferred |
| 373 | 0x415fdc | (unique, 0x10001270, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001270, 8) | (unique, 0x100001ff, 8) | inferred |
| 374 | 0x415fdc | (unique, 0x10001278, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10001278, 8) | (unique, 0x100001ff, 8) | inferred |
| 375 | 0x415fe0 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 376 | 0x415fe8 | (unique, 0x10000a31, 2) = subpiece((unique, 0x100001ff, 8), (const, 0x0, 4)) | (unique, 0x10000a31, 2) | (unique, 0x100001ff, 8), (const, 0x0, 4) | inferred |
| 377 | 0x416068 | (unique, 0x1000003a, 3) = int_and((unique, 0x10000b4d, 3), (const, 0xff00ff, 3)) | (unique, 0x1000003a, 3) | (unique, 0x10000b4d, 3), (const, 0xff00ff, 3) | inferred |
| 378 | 0x416068 | (register, 0x5020, 1) = subpiece((unique, 0x1000003a, 3), (const, 0x0, 4)) | (register, 0x5020, 1) | (unique, 0x1000003a, 3), (const, 0x0, 4) | inferred |
| 379 | 0x416068 | (register, 0x5024, 1) = subpiece((unique, 0x10000f58, 3), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x10000f58, 3), (const, 0x0, 4) | inferred |
| 380 | 0x416068 | (unique, 0x10000b4d, 3) = piece((register, 0x5044, 1), (unique, 0x10000a31, 2)) | (unique, 0x10000b4d, 3) | (register, 0x5044, 1), (unique, 0x10000a31, 2) | inferred |
| 381 | 0x416068 | (unique, 0x10000f58, 3) = int_right((unique, 0x1000003a, 3), (const, 0x10, 4)) | (unique, 0x10000f58, 3) | (unique, 0x1000003a, 3), (const, 0x10, 4) | inferred |
| 382 | 0x416074 | (unique, 0x1000025e, 2) = int_zext((register, 0x5043, 1)) | (unique, 0x1000025e, 2) | (register, 0x5043, 1) | inferred |
| 383 | 0x416074 | (unique, 0x10000260, 3) = piece((register, 0x5047, 1), (unique, 0x1000025e, 2)) | (unique, 0x10000260, 3) | (register, 0x5047, 1), (unique, 0x1000025e, 2) | inferred |
| 384 | 0x416074 | (unique, 0x10000263, 4) = int_zext((unique, 0x10000260, 3)) | (unique, 0x10000263, 4) | (unique, 0x10000260, 3) | inferred |
| 385 | 0x416084 | (register, 0x5080, 5) = int_and((unique, 0x10000c77, 5), (const, 0xff0000ffff, 5)) | (register, 0x5080, 5) | (unique, 0x10000c77, 5), (const, 0xff0000ffff, 5) | inferred |
| 386 | 0x416084 | (unique, 0x10000c77, 5) = piece((register, 0x5047, 1), (unique, 0x10000263, 4)) | (unique, 0x10000c77, 5) | (register, 0x5047, 1), (unique, 0x10000263, 4) | inferred |
| 387 | 0x416090 | (unique, 0x10000bc9, 1) = subpiece((unique, 0x10000f5b, 5), (const, 0x0, 4)) | (unique, 0x10000bc9, 1) | (unique, 0x10000f5b, 5), (const, 0x0, 4) | inferred |
| 388 | 0x416090 | (unique, 0x10000f5b, 5) = int_right((register, 0x5080, 5), (const, 0x20, 4)) | (unique, 0x10000f5b, 5) | (register, 0x5080, 5), (const, 0x20, 4) | inferred |
| 389 | 0x416098 | (register, 0x5083, 1) = subpiece((register, 0x5080, 5), (const, 0x0, 4)) | (register, 0x5083, 1) | (register, 0x5080, 5), (const, 0x0, 4) | inferred |
| 390 | 0x41609c | *((unique, 0x10001280, 8)) = (unique, 0x1000021f, 8) |  | (const, 0x1b1, 4), (unique, 0x10001280, 8), (unique, 0x1000021f, 8) | exact |
| 391 | 0x41609c | *((unique, 0x10001288, 8)) = (unique, 0x10000bb1, 8) |  | (const, 0x1b1, 4), (unique, 0x10001288, 8), (unique, 0x10000bb1, 8) | exact |
| 392 | 0x41609c | (unique, 0x1000005b, 2) = piece((register, 0x5041, 1), (register, 0x5020, 1)) | (unique, 0x1000005b, 2) | (register, 0x5041, 1), (register, 0x5020, 1) | inferred |
| 393 | 0x41609c | (unique, 0x1000005d, 3) = piece((register, 0x5042, 1), (unique, 0x1000005b, 2)) | (unique, 0x1000005d, 3) | (register, 0x5042, 1), (unique, 0x1000005b, 2) | inferred |
| 394 | 0x41609c | (unique, 0x10000060, 4) = piece((register, 0x5083, 1), (unique, 0x1000005d, 3)) | (unique, 0x10000060, 4) | (register, 0x5083, 1), (unique, 0x1000005d, 3) | inferred |
| 395 | 0x41609c | (unique, 0x10000064, 5) = piece((register, 0x5024, 1), (unique, 0x10000060, 4)) | (unique, 0x10000064, 5) | (register, 0x5024, 1), (unique, 0x10000060, 4) | inferred |
| 396 | 0x41609c | (unique, 0x10000069, 6) = piece((register, 0x5045, 1), (unique, 0x10000064, 5)) | (unique, 0x10000069, 6) | (register, 0x5045, 1), (unique, 0x10000064, 5) | inferred |
| 397 | 0x41609c | (unique, 0x1000006f, 7) = piece((register, 0x5046, 1), (unique, 0x10000069, 6)) | (unique, 0x1000006f, 7) | (register, 0x5046, 1), (unique, 0x10000069, 6) | inferred |
| 398 | 0x41609c | (unique, 0x10000bb1, 8) = piece((unique, 0x10000bc9, 1), (unique, 0x1000006f, 7)) | (unique, 0x10000bb1, 8) | (unique, 0x10000bc9, 1), (unique, 0x1000006f, 7) | inferred |
| 399 | 0x41609c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 400 | 0x41609c | (unique, 0x10000000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 401 | 0x41609c | (unique, 0x10001280, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10001280, 8) | (unique, 0x10000000, 8) | inferred |
| 402 | 0x41609c | (unique, 0x10001288, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10001288, 8) | (register, 0x40b0, 8) | inferred |
| 403 | 0x4160a0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4160a0 | if ((unique, 0x31400, 1)) goto (ram, 0x415fdc, 1) |  | (ram, 0x415fdc, 1), (unique, 0x31400, 1) | inferred |
| 405 | 0x4160a0 | (unique, 0x1000103c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000103c, 8) | (register, 0x40b0, 8) | inferred |
| 406 | 0x4160a0 | (unique, 0x10001094, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10001094, 8) | (register, 0x40c0, 8) | inferred |
| 407 | 0x4160ac | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 408 | 0x4160ac | if ((unique, 0x31500, 1)) goto (ram, 0x4160f0, 1) |  | (ram, 0x4160f0, 1), (unique, 0x31500, 1) | inferred |
| 409 | 0x4160ac | (unique, 0x10001074, 8) = copy((register, 0x4030, 8)) | (unique, 0x10001074, 8) | (register, 0x4030, 8) | inferred |
| 410 | 0x4160b0 | (register, 0x40a8, 8) = phi((unique, 0x1000101c, 8), (unique, 0x1000101c, 8), (unique, 0x1000101c, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (unique, 0x1000101c, 8), (unique, 0x1000101c, 8), (unique, 0x100010... | inferred |
| 411 | 0x4160b0 | (register, 0x40b8, 8) = phi((unique, 0x1000105c, 8), (unique, 0x1000105c, 8), (unique, 0x1000106c, 8), (unique, 0x10001074, 8)) | (register, 0x40b8, 8) | (unique, 0x1000105c, 8), (unique, 0x1000105c, 8), (unique, 0x100010... | inferred |
| 412 | 0x4160b0 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 413 | 0x4160b4 | (register, 0x40b8, 8) = (register, 0x4010, 8) - (register, 0x40b8, 8) | (register, 0x40b8, 8) | (register, 0x4010, 8), (register, 0x40b8, 8) | exact |
| 414 | 0x4160b4 | (unique, 0x1000104c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000104c, 8) | (unique, 0x24100, 8) | inferred |
| 415 | 0x4160b8 | (unique, 0x10000f60, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f60, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 416 | 0x4160b8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 417 | 0x4160b8 | (register, 0x40b0, 8) = phi((unique, 0x1000104c, 8), (unique, 0x10001054, 8)) | (register, 0x40b0, 8) | (unique, 0x1000104c, 8), (unique, 0x10001054, 8) | inferred |
| 418 | 0x4160b8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 419 | 0x4160b8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000f60, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000f60, 4), (const, 0x0, 4) | inferred |
| 420 | 0x4160bc | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 421 | 0x4160c0 | *((register, 0x40b0, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x40c0, 4) | exact |
| 422 | 0x4160c0 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 423 | 0x4160c4 | (unique, 0x10001298, 8) = (unique, 0x10001290, 8) + (const, 0x1, 8) | (unique, 0x10001298, 8) | (unique, 0x10001290, 8), (const, 0x1, 8) | exact |
| 424 | 0x4160c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x4160c4 | (unique, 0x10001290, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10001290, 8) | (register, 0x40a8, 8) | inferred |
| 426 | 0x4160c4 | (unique, 0xbc00, 8) = cast((unique, 0x10001298, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001298, 8) | inferred |
| 427 | 0x4160c8 | (unique, 0x28400, 4) = int_zext((unique, 0x10000bd2, 2)) | (unique, 0x28400, 4) | (unique, 0x10000bd2, 2) | inferred |
| 428 | 0x4160c8 | (unique, 0x10000bd2, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000bd2, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 429 | 0x4160cc | *((register, 0x40b0, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4) | exact |
| 430 | 0x4160d0 | (unique, 0x100012a8, 8) = (unique, 0x100012a0, 8) + (const, 0x2, 8) | (unique, 0x100012a8, 8) | (unique, 0x100012a0, 8), (const, 0x2, 8) | exact |
| 431 | 0x4160d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 432 | 0x4160d0 | (unique, 0x100012a0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100012a0, 8) | (register, 0x40a8, 8) | inferred |
| 433 | 0x4160d0 | (unique, 0xbc00, 8) = cast((unique, 0x100012a8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012a8, 8) | inferred |
| 434 | 0x4160d4 | (unique, 0x28400, 4) = int_zext((unique, 0x10000bd4, 3)) | (unique, 0x28400, 4) | (unique, 0x10000bd4, 3) | inferred |
| 435 | 0x4160d4 | (unique, 0x10000bd4, 3) = piece((unique, 0x4a100, 1), (unique, 0x10000bd2, 2)) | (unique, 0x10000bd4, 3) | (unique, 0x4a100, 1), (unique, 0x10000bd2, 2) | inferred |
| 436 | 0x4160d8 | *((register, 0x40b0, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4) | exact |
| 437 | 0x4160dc | (unique, 0x100012b8, 8) = (unique, 0x100012b0, 8) + (const, 0x3, 8) | (unique, 0x100012b8, 8) | (unique, 0x100012b0, 8), (const, 0x3, 8) | exact |
| 438 | 0x4160dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 439 | 0x4160dc | (unique, 0x100012b0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100012b0, 8) | (register, 0x40a8, 8) | inferred |
| 440 | 0x4160dc | (unique, 0xbc00, 8) = cast((unique, 0x100012b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012b8, 8) | inferred |
| 441 | 0x4160e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 442 | 0x4160e4 | (unique, 0x28400, 4) = piece((unique, 0x4a100, 1), (unique, 0x10000bd4, 3)) | (unique, 0x28400, 4) | (unique, 0x4a100, 1), (unique, 0x10000bd4, 3) | inferred |
| 443 | 0x4160e8 | *((register, 0x40b0, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x28400, 4) | exact |
| 444 | 0x4160e8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 445 | 0x4160ec | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 446 | 0x4160ec | if ((unique, 0x31400, 1)) goto (ram, 0x4160b8, 1) |  | (ram, 0x4160b8, 1), (unique, 0x31400, 1) | inferred |
| 447 | 0x4160ec | (unique, 0x10001054, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10001054, 8) | (register, 0x40b0, 8) | inferred |
| 448 | 0x4160f0 | (unique, 0x10000e8c, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000e8c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 449 | 0x4160f0 | (unique, 0x100012d0, 8) = (unique, 0x100012c8, 8) + (unique, 0x100012c0, 8) | (unique, 0x100012d0, 8) | (unique, 0x100012c8, 8), (unique, 0x100012c0, 8) | exact |
| 450 | 0x4160f0 | (unique, 0x100012c0, 8) = int_mult((unique, 0x10000e8c, 8), (const, 0x4, 8)) | (unique, 0x100012c0, 8) | (unique, 0x10000e8c, 8), (const, 0x4, 8) | inferred |
| 451 | 0x4160f0 | (unique, 0x100012c8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100012c8, 8) | (register, 0x4008, 8) | inferred |
| 452 | 0x4160f0 | (unique, 0x24100, 8) = cast((unique, 0x100012d0, 8)) | (unique, 0x24100, 8) | (unique, 0x100012d0, 8) | inferred |
| 453 | 0x4160f4 | (register, 0x40a8, 4) = (unique, 0x10000ae9, 4) + (const, 0x7, 4) | (register, 0x40a8, 4) | (unique, 0x10000ae9, 4), (const, 0x7, 4) | exact |
| 454 | 0x4160f4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 455 | 0x4160fc | (unique, 0x10001044, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001044, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x4160fc | (unique, 0x10001084, 8) = copy((register, 0x4078, 8)) | (unique, 0x10001084, 8) | (register, 0x4078, 8) | inferred |
| 457 | 0x416100 | (register, 0x40b0, 8) = phi((unique, 0x10001044, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x10001044, 8), (unique, 0x24100, 8) | inferred |
| 458 | 0x416100 | (register, 0x40b8, 8) = phi((unique, 0x10001084, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x10001084, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x416104 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 460 | 0x416104 | if ((unique, 0x2400, 1)) goto (ram, 0x41618c, 1) |  | (ram, 0x41618c, 1), (unique, 0x2400, 1) | inferred |
| 461 | 0x416108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 462 | 0x41610c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 463 | 0x416110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 464 | 0x416118 | (unique, 0x1000109c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000109c, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x416118 | (unique, 0x100010ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010ac, 8) | (unique, 0x23700, 8) | inferred |
| 466 | 0x416118 | (unique, 0x100010bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010bc, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x416118 | (unique, 0x100010cc, 8) = copy((register, 0x4010, 8)) | (unique, 0x100010cc, 8) | (register, 0x4010, 8) | inferred |
| 468 | 0x416118 | (unique, 0x100010d4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100010d4, 8) | (register, 0x40b0, 8) | inferred |
| 469 | 0x41611c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 470 | 0x41611c | (register, 0x40e8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e8, 8) | (unique, 0x48f00, 4) | inferred |
| 471 | 0x41611c | (register, 0x40c0, 8) = phi((unique, 0x1000109c, 8), (unique, 0x100010a4, 8)) | (register, 0x40c0, 8) | (unique, 0x1000109c, 8), (unique, 0x100010a4, 8) | inferred |
| 472 | 0x41611c | (register, 0x40c8, 8) = phi((unique, 0x100010ac, 8), (unique, 0x100010b4, 8)) | (register, 0x40c8, 8) | (unique, 0x100010ac, 8), (unique, 0x100010b4, 8) | inferred |
| 473 | 0x41611c | (register, 0x40d0, 8) = phi((unique, 0x100010bc, 8), (unique, 0x100010c4, 8)) | (register, 0x40d0, 8) | (unique, 0x100010bc, 8), (unique, 0x100010c4, 8) | inferred |
| 474 | 0x41611c | (register, 0x40d8, 8) = phi((unique, 0x100010cc, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x100010cc, 8), (register, 0x40d8, 8) | inferred |
| 475 | 0x41611c | (register, 0x40e0, 8) = phi((unique, 0x100010d4, 8), (unique, 0x100010dc, 8)) | (register, 0x40e0, 8) | (unique, 0x100010d4, 8), (unique, 0x100010dc, 8) | inferred |
| 476 | 0x416120 | (unique, 0x10000f64, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000f64, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 477 | 0x416120 | (register, 0x40f0, 8) = int_sext((unique, 0x100012d8, 4)) | (register, 0x40f0, 8) | (unique, 0x100012d8, 4) | inferred |
| 478 | 0x416120 | (unique, 0x4cd00, 4) = subpiece((unique, 0x10000f64, 8), (const, 0x0, 4)) | (unique, 0x4cd00, 4) | (unique, 0x10000f64, 8), (const, 0x0, 4) | inferred |
| 479 | 0x416120 | (unique, 0x100012d8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100012d8, 4) | (unique, 0x4cd00, 4) | inferred |
| 480 | 0x416124 | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 481 | 0x416128 | (register, 0x4098, 8) = int_and((register, 0x40e8, 8), (const, 0xf, 8)) | (register, 0x4098, 8) | (register, 0x40e8, 8), (const, 0xf, 8) | inferred |
| 482 | 0x416130 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x416130 | (unique, 0x10000cac, 8) = ptrsub((const, 0x0, 8), (const, 0x825ae4, 8)) | (unique, 0x10000cac, 8) | (const, 0x0, 8), (const, 0x825ae4, 8) | inferred |
| 484 | 0x416130 | (unique, 0xe300, 8) = ptradd((unique, 0x10000cac, 8), (register, 0x40f0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cac, 8), (register, 0x40f0, 8), (const, 0x4, 8) | inferred |
| 485 | 0x416134 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 486 | 0x416134 | (unique, 0x10000ca4, 8) = ptrsub((const, 0x0, 8), (const, 0x825aa4, 8)) | (unique, 0x10000ca4, 8) | (const, 0x0, 8), (const, 0x825aa4, 8) | inferred |
| 487 | 0x416134 | (unique, 0xe300, 8) = ptradd((unique, 0x10000ca4, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ca4, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 488 | 0x416138 | (unique, 0x10000922, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 8)) | (unique, 0x10000922, 4) | (unique, 0x48f00, 4), (const, 0x4, 8) | inferred |
| 489 | 0x41613c | *((register, 0x40c0, 8)) = (unique, 0x10000922, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000922, 4) | exact |
| 490 | 0x41613c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 491 | 0x416140 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 492 | 0x416140 | (unique, 0x10000cb4, 8) = ptrsub((const, 0x0, 8), (const, 0x825c48, 8)) | (unique, 0x10000cb4, 8) | (const, 0x0, 8), (const, 0x825c48, 8) | inferred |
| 493 | 0x416140 | (unique, 0xe300, 8) = ptradd((unique, 0x10000cb4, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cb4, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 494 | 0x416144 | (unique, 0x55e00, 4) = int_mult((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 495 | 0x416148 | (unique, 0x10000f6c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000f6c, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 496 | 0x416148 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000f6c, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000f6c, 8), (const, 0x0, 4) | inferred |
| 497 | 0x41614c | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 498 | 0x416150 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 499 | 0x416154 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1[16] | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x415c8c\n0x415cb4"]
    BB1["Block 1\n0x415cb8\n0x415cc0"]
    BB2["Block 2\n0x415cc4\n0x415ccc"]
    BB3["Block 3\n0x415cd0\n0x415d54"]
    BB4["Block 4\n0x415d58\n0x415d5c"]
    BB5["Block 5\n0x415d60\n0x415d64"]
    BB6["Block 6\n0x415d68\n0x415d6c"]
    BB7["Block 7\n0x415d70\n0x415d74"]
    BB8["Block 8\n0x415ea8\n0x415ea8"]
    BB9["Block 9\n0x415d78\n0x415d80"]
    BB10["Block 10\n0x415d84\n0x415db0"]
    BB11["Block 11\n0x415db4\n0x415e98"]
    BB12["Block 12\n0x415e9c\n0x415e9c"]
    BB13["Block 13\n0x415eac\n0x415ec8"]
    BB14["Block 14\n0x415ecc\n0x415f0c"]
    BB15["Block 15\n0x415f0c\n0x415f0c"]
    BB16["Block 16\n0x415f0c\n0x415f18"]
    BB17["Block 17\n0x415f1c\n0x415f1c"]
    BB18["Block 18\n0x415f20\n0x415f84"]
    BB19["Block 19\n0x415f88\n0x415f8c"]
    BB20["Block 20\n0x415f90\n0x415f9c"]
    BB21["Block 21\n0x415fa0\n0x415fa0"]
    BB22["Block 22\n0x415fa4\n0x415fac"]
    BB23["Block 23\n0x415fb0\n0x415fb8"]
    BB24["Block 24\n0x415fbc\n0x415fc4"]
    BB25["Block 25\n0x415fc8\n0x415fd8"]
    BB26["Block 26\n0x415fdc\n0x4160a0"]
    BB27["Block 27\n0x4160a4\n0x4160ac"]
    BB28["Block 28\n0x4160b0\n0x4160b4"]
    BB29["Block 29\n0x4160b8\n0x4160ec"]
    BB30["Block 30\n0x4160f0\n0x4160f0"]
    BB31["Block 31\n0x4160f4\n0x4160fc"]
    BB32["Block 32\n0x416100\n0x416104"]
    BB33["Block 33\n0x416108\n0x416118"]
    BB34["Block 34\n0x41611c\n0x416154"]
    BB35["Block 35\n0x416154\n0x416154"]
    BB36["Block 36\n0x416154\n0x416164"]
    BB37["Block 37\n0x416164\n0x416164"]
    BB38["Block 38\n0x416164\n0x416170"]
    BB39["Block 39\n0x416170\n0x416170"]
    BB40["Block 40\n0x416170\n0x416178"]
    BB41["Block 41\n0x416178\n0x416178"]
    BB42["Block 42\n0x416178\n0x416188"]
    BB43["Block 43\n0x41618c\n0x416198"]
    BB44["Block 44\n0x41619c\n0x4161ac"]
    BB45["Block 45\n0x4161b0\n0x4161cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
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
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB34
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB32
    BB44 -->|"branch false"| BB19
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415c8c | 0x415cb4 | 0 | 2 |
| 1 | 0x415cb8 | 0x415cc0 | 1 | 2 |
| 2 | 0x415cc4 | 0x415ccc | 1 | 2 |
| 3 | 0x415cd0 | 0x415d54 | 1 | 2 |
| 4 | 0x415d58 | 0x415d5c | 1 | 2 |
| 5 | 0x415d60 | 0x415d64 | 1 | 2 |
| 6 | 0x415d68 | 0x415d6c | 1 | 2 |
| 7 | 0x415d70 | 0x415d74 | 1 | 2 |
| 8 | 0x415ea8 | 0x415ea8 | 7 | 1 |
| 9 | 0x415d78 | 0x415d80 | 1 | 2 |
| 10 | 0x415d84 | 0x415db0 | 1 | 1 |
| 11 | 0x415db4 | 0x415e98 | 2 | 2 |
| 12 | 0x415e9c | 0x415e9c | 1 | 2 |
| 13 | 0x415eac | 0x415ec8 | 3 | 1 |
| 14 | 0x415ecc | 0x415f0c | 2 | 2 |
| 15 | 0x415f0c | 0x415f0c | 1 | 1 |
| 16 | 0x415f0c | 0x415f18 | 2 | 2 |
| 17 | 0x415f1c | 0x415f1c | 2 | 1 |
| 18 | 0x415f20 | 0x415f84 | 2 | 1 |
| 19 | 0x415f88 | 0x415f8c | 2 | 2 |
| 20 | 0x415f90 | 0x415f9c | 1 | 2 |
| 21 | 0x415fa0 | 0x415fa0 | 1 | 2 |
| 22 | 0x415fa4 | 0x415fac | 1 | 2 |
| 23 | 0x415fb0 | 0x415fb8 | 1 | 2 |
| 24 | 0x415fbc | 0x415fc4 | 1 | 1 |
| 25 | 0x415fc8 | 0x415fd8 | 2 | 1 |
| 26 | 0x415fdc | 0x4160a0 | 2 | 2 |
| 27 | 0x4160a4 | 0x4160ac | 1 | 2 |
| 28 | 0x4160b0 | 0x4160b4 | 4 | 1 |
| 29 | 0x4160b8 | 0x4160ec | 2 | 2 |
| 30 | 0x4160f0 | 0x4160f0 | 2 | 1 |
| 31 | 0x4160f4 | 0x4160fc | 2 | 1 |
| 32 | 0x416100 | 0x416104 | 2 | 2 |
| 33 | 0x416108 | 0x416118 | 1 | 1 |
| 34 | 0x41611c | 0x416154 | 2 | 2 |
| 35 | 0x416154 | 0x416154 | 1 | 1 |
| 36 | 0x416154 | 0x416164 | 2 | 2 |
| 37 | 0x416164 | 0x416164 | 1 | 1 |
| 38 | 0x416164 | 0x416170 | 2 | 2 |
| 39 | 0x416170 | 0x416170 | 1 | 1 |
| 40 | 0x416170 | 0x416178 | 2 | 2 |
| 41 | 0x416178 | 0x416178 | 1 | 1 |
| 42 | 0x416178 | 0x416188 | 2 | 2 |
| 43 | 0x41618c | 0x416198 | 2 | 2 |
| 44 | 0x41619c | 0x4161ac | 1 | 2 |
| 45 | 0x4161b0 | 0x4161cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x415c8c\n0x415cb7"]
    BB1["Block 1\n0x415cb8\n0x415cc3"]
    BB2["Block 2\n0x415cc4\n0x415ccf"]
    BB3["Block 3\n0x415cd0\n0x415d57"]
    BB4["Block 4\n0x415d58\n0x415d5f"]
    BB5["Block 5\n0x415d60\n0x415d67"]
    BB6["Block 6\n0x415d68\n0x415d6f"]
    BB7["Block 7\n0x415d70\n0x415d77"]
    BB8["Block 8\n0x415d78\n0x415d83"]
    BB9["Block 9\n0x415d84\n0x415db3"]
    BB10["Block 10\n0x415db4\n0x415e9b"]
    BB11["Block 11\n0x415e9c\n0x415e9f"]
    BB12["Block 12\n0x415ea0\n0x415ea3"]
    BB13["Block 13\n0x415ea4\n0x415ea7"]
    BB14["Block 14\n0x415ea8\n0x415eab"]
    BB15["Block 15\n0x415eac\n0x415ecb"]
    BB16["Block 16\n0x415ecc\n0x415f1b"]
    BB17["Block 17\n0x415f1c\n0x415f1f"]
    BB18["Block 18\n0x415f20\n0x415f87"]
    BB19["Block 19\n0x415f88\n0x415f8f"]
    BB20["Block 20\n0x415f90\n0x415f9f"]
    BB21["Block 21\n0x415fa0\n0x415fa3"]
    BB22["Block 22\n0x415fa4\n0x415faf"]
    BB23["Block 23\n0x415fb0\n0x415fbb"]
    BB24["Block 24\n0x415fbc\n0x415fc7"]
    BB25["Block 25\n0x415fc8\n0x415fdb"]
    BB26["Block 26\n0x415fdc\n0x4160a3"]
    BB27["Block 27\n0x4160a4\n0x4160af"]
    BB28["Block 28\n0x4160b0\n0x4160b7"]
    BB29["Block 29\n0x4160b8\n0x4160ef"]
    BB30["Block 30\n0x4160f0\n0x4160f3"]
    BB31["Block 31\n0x4160f4\n0x4160ff"]
    BB32["Block 32\n0x416100\n0x416107"]
    BB33["Block 33\n0x416108\n0x41611b"]
    BB34["Block 34\n0x41611c\n0x41618b"]
    BB35["Block 35\n0x41618c\n0x41619b"]
    BB36["Block 36\n0x41619c\n0x4161af"]
    BB37["Block 37\n0x4161b0\n0x4161cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB19
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415c8c | 0x415cb7 | 11 |
| 1 | 0x415cb8 | 0x415cc3 | 3 |
| 2 | 0x415cc4 | 0x415ccf | 3 |
| 3 | 0x415cd0 | 0x415d57 | 34 |
| 4 | 0x415d58 | 0x415d5f | 2 |
| 5 | 0x415d60 | 0x415d67 | 2 |
| 6 | 0x415d68 | 0x415d6f | 2 |
| 7 | 0x415d70 | 0x415d77 | 2 |
| 8 | 0x415d78 | 0x415d83 | 3 |
| 9 | 0x415d84 | 0x415db3 | 12 |
| 10 | 0x415db4 | 0x415e9b | 58 |
| 11 | 0x415e9c | 0x415e9f | 1 |
| 12 | 0x415ea0 | 0x415ea3 | 1 |
| 13 | 0x415ea4 | 0x415ea7 | 1 |
| 14 | 0x415ea8 | 0x415eab | 1 |
| 15 | 0x415eac | 0x415ecb | 8 |
| 16 | 0x415ecc | 0x415f1b | 20 |
| 17 | 0x415f1c | 0x415f1f | 1 |
| 18 | 0x415f20 | 0x415f87 | 26 |
| 19 | 0x415f88 | 0x415f8f | 2 |
| 20 | 0x415f90 | 0x415f9f | 4 |
| 21 | 0x415fa0 | 0x415fa3 | 1 |
| 22 | 0x415fa4 | 0x415faf | 3 |
| 23 | 0x415fb0 | 0x415fbb | 3 |
| 24 | 0x415fbc | 0x415fc7 | 3 |
| 25 | 0x415fc8 | 0x415fdb | 5 |
| 26 | 0x415fdc | 0x4160a3 | 50 |
| 27 | 0x4160a4 | 0x4160af | 3 |
| 28 | 0x4160b0 | 0x4160b7 | 2 |
| 29 | 0x4160b8 | 0x4160ef | 14 |
| 30 | 0x4160f0 | 0x4160f3 | 1 |
| 31 | 0x4160f4 | 0x4160ff | 3 |
| 32 | 0x416100 | 0x416107 | 2 |
| 33 | 0x416108 | 0x41611b | 5 |
| 34 | 0x41611c | 0x41618b | 28 |
| 35 | 0x41618c | 0x41619b | 4 |
| 36 | 0x41619c | 0x4161af | 5 |
| 37 | 0x4161b0 | 0x4161cf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 13 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 20 | 28 |
| 28 | 29 |
| 20 | 30 |
| 19 | 31 |
| 32 | 33 |
| 43 | 44 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dst | ALshort * |
| parameter | src | ALima4 * |
| parameter | numchans | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe4, 4) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (register, 0x4070, 8) |
| call_arg | callee: (const, 0xe7, 4) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0x100011b2, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x10001280, 8) |
| global_write | addr: (unique, 0x10001288, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x100012f4, 8) |
| global_write | addr: (unique, 0x1000130c, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecodeIMA4Block["DecodeIMA4Block"]
    ConvertData_caller["ConvertData"]
    ConvertData_caller --> DecodeIMA4Block
    None_callee[""]
    DecodeIMA4Block -->|"call"| None_callee
    None_callee[""]
    DecodeIMA4Block -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertData` | `—` | `0x3ef810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x415e78` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x415e88` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb48` | — | — | INDIRECTION | No | Yes |
| `0x89fcd0` | — | — | DATA | No | Yes |
| `0x3f635c` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f5908` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f5018` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f4a98` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f452c` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f3cc0` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f3430` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f2ad0` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f217c` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f17b0` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f0dbc` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f07a8` | ConvertData | — | UNCONDITIONAL_CALL | Yes | Yes |
