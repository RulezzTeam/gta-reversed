_Part 1 of 6_ | [Next part](ConvertData_0x3ef810_2.md)

---

# Function: `ConvertData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef810` |
| **Signature** | `void ConvertData(ALvoid * dst, UserFmtType dstType, ALvoid * src, UserFmtType srcType, ALsizei numchans, ALsizei len)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7777 |
| **Body Range** | `0x3ef810` .. `0x3f7193` |

## Function Metadata

**Comment:**

alBuffer.c:1887
DWARF DIE: 20977e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef810
 * Signature: void ConvertData(ALvoid * dst, UserFmtType dstType, ALvoid * src, UserFmtType srcType, ALsizei numchans, ALsizei len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EncodeIMA4Block @ 0x4161d0 | (global)
 * CALLEE: DecodeIMA4Block @ 0x415c8c | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ALint[10] | ALint[10
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: double | double
 * TYPE: undefined2 | undefined2
 * TYPE: uint3 | uint3
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: ALvoid * | ALvoid
 * TYPE: ushort | ushort
 * TYPE: ALshort * | ALshort
 * TYPE: undefined1 * | undefined1
 * TYPE: UserFmtType | UserFmtType
 * TYPE: undefined1[9] | undefined1[9
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: undefined3 * | undefined3
 * TYPE: char | char
 */

/* alBuffer.c:1887
   DWARF DIE: 20977e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ConvertData(ALvoid *dst,UserFmtType dstType,ALvoid *src,UserFmtType srcType,ALsizei numchans,
                ALsizei len)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  short *psVar3;
  float *pfVar4;
  double *pdVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  short *psVar10;
  undefined1[16] auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1[16] auVar15 [16];
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  unkbyte9 Var24;
  uint3 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  undefined1 (*pauVar42) [16];
  ushort uVar43;
  uint uVar44;
  byte *pbVar45;
  undefined2 *puVar46;
  short *psVar47;
  ALvoid *pAVar48;
  float *pfVar49;
  double *pdVar50;
  ushort *puVar51;
  ALshort *pAVar52;
  byte *pbVar53;
  ulong *puVar54;
  undefined8 *puVar55;
  float *pfVar56;
  double *pdVar57;
  long lVar58;
  ulong uVar59;
  undefined2 *puVar60;
  short *psVar61;
  long lVar62;
  ushort *puVar63;
  undefined1 *puVar64;
  char *pcVar65;
  uint *puVar66;
  int *piVar67;
  undefined4 *puVar68;
  ulong *puVar69;
  undefined1 *puVar70;
  uint3 *puVar71;
  char cVar72;
  char *pcVar73;
  uint *puVar74;
  undefined1 (*pauVar75) [16];
  char *pcVar76;
  byte *pbVar77;
  short *psVar78;
  uint *puVar79;
  ushort *puVar80;
  float *pfVar81;
  undefined4 *puVar82;
  double *pdVar83;
  undefined8 *puVar84;
  undefined2 uVar85;
  uint uVar86;
  char *pcVar87;
  byte *pbVar88;
  short *psVar89;
  ushort *puVar90;
  float *pfVar91;
  double *pdVar92;
  undefined8 *puVar93;
  undefined3 *puVar94;
  undefined8 *puVar95;
  long lVar96;
  long lVar97;
  long lVar98;
  long lVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1[16] auVar102 [16];
  undefined1[16] auVar103 [16];
  undefined1[16] auVar104 [16];
  undefined1[16] auVar105 [16];
  undefined1[16] auVar106 [16];
  undefined1[16] auVar107 [16];
  undefined1[16] auVar108 [16];
  undefined1[16] auVar109 [16];
  undefined1[16] auVar110 [16];
  undefined1[16] auVar111 [16];
  undefined1[16] auVar112 [16];
  float fVar113;
  float fVar114;
  undefined8 uVar115;
  undefined1[12] auVar118 [12];
  double dVar116;
  ulong uVar117;
  undefined1[16] auVar119 [16];
  undefined1[16] auVar120 [16];
  undefined1[16] auVar121 [16];
  undefined1[16] auVar122 [16];
  undefined1[16] auVar123 [16];
  undefined1[16] auVar124 [16];
  undefined1[16] auVar125 [16];
  undefined1[16] auVar127 [16];
  undefined1[16] auVar128 [16];
  undefined1[16] auVar129 [16];
  undefined1[16] auVar130 [16];
  undefined8 uVar131;
  undefined1[12] auVar132 [12];
  undefined1[16] auVar133 [16];
  undefined1[16] auVar134 [16];
  undefined1[16] auVar135 [16];
  undefined1[16] auVar136 [16];
  undefined1[16] auVar137 [16];
  undefined1[16] auVar139 [16];
  undefined1[16] auVar140 [16];
  int iVar141;
  int iVar146;
  ulong uVar142;
  int iVar147;
  undefined1[16] auVar143 [16];
  undefined1[16] auVar144 [16];
  undefined1[16] auVar145 [16];
  int iVar148;
  int iVar149;
  int iVar153;
  int iVar154;
  undefined1[16] auVar150 [16];
  undefined1[16] auVar151 [16];
  undefined1[16] auVar152 [16];
  int iVar155;
  long lVar156;
  undefined1[16] auVar157 [16];
  undefined1[16] auVar158 [16];
  undefined1[16] auVar159 [16];
  long lVar160;
  int iVar161;
  short sVar166;
  ulong uVar162;
  short sVar168;
  int iVar169;
  undefined1[16] auVar163 [16];
  undefined1[16] auVar164 [16];
  int iVar167;
  int iVar170;
  undefined1[16] auVar165 [16];
  byte bVar173;
  byte bVar174;
  int iVar171;
  byte bVar175;
  byte bVar178;
  byte bVar179;
  int iVar176;
  int iVar177;
  byte bVar180;
  long lVar172;
  byte bVar184;
  byte bVar185;
  uint uVar181;
  int iVar182;
  byte bVar186;
  byte bVar190;
  byte bVar191;
  uint uVar187;
  uint uVar188;
  int iVar189;
  byte bVar192;
  long lVar183;
  long lVar193;
  long lVar195;
  undefined1[16] auVar194 [16];
  ulong uVar196;
  short sVar197;
  short sVar198;
  byte bVar200;
  byte bVar201;
  int iVar199;
  byte bVar202;
  short sVar203;
  short sVar204;
  byte bVar206;
  byte bVar207;
  int iVar205;
  byte bVar208;
  short sVar209;
  short sVar210;
  byte bVar212;
  byte bVar213;
  int iVar211;
  byte bVar214;
  short sVar215;
  short sVar216;
  byte bVar218;
  byte bVar219;
  int iVar217;
  byte bVar220;
  int iVar221;
  int iVar223;
  long lVar222;
  int iVar224;
  int iVar226;
  long lVar225;
  long lVar227;
  long lVar228;
  undefined1[16] local_574;
  ulong uStack_56c;
  ulong auStack_564 [144];
  ALint local_e0 [10];
  ALint local_b8 [10];
  undefined1[16] auVar126 [16];
  undefined1[16] auVar138 [16];
  
  switch(dstType) {
  case UserFmtByte:
                    /* Begin: inline void Convert_ALbyte(ALbyte * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALbyte_ALbyte(ALbyte * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar64 = dst;
            puVar70 = src;
            if (uVar59 < 0x20) {
LAB_003ef8e0:
              iVar146 = 0;
LAB_003ef920:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar64 = *puVar70;
                puVar64 = puVar64 + 1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003ef920;
              if ((dst < (undefined1 *)((long)src + uVar59)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003ef8e0;
              puVar64 = (undefined1 *)((long)dst + lVar99);
              puVar70 = (undefined1 *)((long)src + lVar99);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x20;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003ef920;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALbyte_ALubyte(ALbyte * dst, ALubyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pcVar65 = dst;
            pcVar73 = src;
            if (uVar59 < 0x20) {
LAB_003f026c:
              iVar146 = 0;
LAB_003f02b4:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pcVar65 = *pcVar73 + -0x80;
                pcVar65 = pcVar65 + 1;
                pcVar73 = pcVar73 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f02b4;
              if ((dst < (char *)((long)src + uVar59)) && (src < (char *)((long)dst + uVar59)))
              goto LAB_003f026c;
              pcVar65 = (char *)((long)dst + lVar99);
              pcVar73 = (char *)((long)src + lVar99);
              pauVar75 = (undefined1 (*) [16])((long)src + 0x10);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pauVar42 = pauVar75 + -1;
                uVar162 = *(ulong *)pauVar75[-1];
                auVar165 = *pauVar75;
                pauVar75 = pauVar75 + 2;
                lVar62 = lVar62 + -0x20;
                auVar103._0_8_ = auVar165._0_8_ | 0x8080808080808080;
                    /* Begin: inline ALbyte Conv_ALbyte_ALubyte(ALubyte val) */
                auVar103[8] = auVar165[8] | 0x80;
                auVar103[9] = auVar165[9] | 0x80;
                auVar103[10] = auVar165[10] | 0x80;
                auVar103[0xb] = auVar165[0xb] | 0x80;
                auVar103[0xc] = auVar165[0xc] | 0x80;
                auVar103[0xd] = auVar165[0xd] | 0x80;
                auVar103[0xe] = auVar165[0xe] | 0x80;
                auVar103[0xf] = auVar165[0xf] | 0x80;
                puVar54[-1] = *(ulong *)(*pauVar42 + 8) | 0x8080808080808080;
                puVar54[-2] = uVar162 | 0x8080808080808080;
                puVar54[1] = auVar103._8_8_;
                *puVar54 = auVar103._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003f02b4;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALbyte_ALshort(ALbyte * dst, ALshort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar70 = dst;
            puVar64 = src;
            if (uVar59 < 0x10) {
LAB_003f0334:
              iVar146 = 0;
LAB_003f037c:
              iVar146 = numchans - iVar146;
              do {
                puVar1 = puVar64 + 1;
                puVar64 = puVar64 + 2;
                iVar146 = iVar146 + -1;
                *puVar70 = *puVar1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f037c;
              if ((dst < (undefined1 *)((long)src + uVar59 * 2)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003f0334;
              puVar70 = (undefined1 *)((long)dst + lVar99);
              puVar64 = (undefined1 *)((long)src + lVar99 * 2);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = puVar55[-1];
                uVar115 = puVar55[-2];
                uVar22 = puVar55[1];
                uVar21 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALbyte Conv_ALbyte_ALshort(ALshort val) */
                puVar84[-1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                       CONCAT16((char)((ulong)uVar131 >> 0x28),
                                                CONCAT15((char)((ulong)uVar131 >> 0x18),
                                                         CONCAT14((char)((ulong)uVar131 >> 8),
                                                                  CONCAT13((char)((ulong)uVar115 >>
                                                                                 0x38),
                                                                           CONCAT12((char)((ulong)
                                                  uVar115 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar115 >> 0x18),
                                                           (char)((ulong)uVar115 >> 8))))))));
                *puVar84 = CONCAT17((char)((ulong)uVar22 >> 0x38),
                                    CONCAT16((char)((ulong)uVar22 >> 0x28),
                                             CONCAT15((char)((ulong)uVar22 >> 0x18),
                                                      CONCAT14((char)((ulong)uVar22 >> 8),
                                                               CONCAT13((char)((ulong)uVar21 >> 0x38
                                                                              ),CONCAT12((char)((
                                                  ulong)uVar21 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar21 >> 0x18),
                                                           (char)((ulong)uVar21 >> 8))))))));
                puVar84 = puVar84 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f037c;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALbyte_ALushort(ALbyte * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pcVar65 = dst;
            pcVar73 = src;
            if (uVar59 < 0x10) {
LAB_003f0400:
              iVar146 = 0;
LAB_003f0458:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pcVar65 = (char)((ushort)*(undefined2 *)pcVar73 >> 8) + -0x80;
                pcVar65 = pcVar65 + 1;
                pcVar73 = pcVar73 + 2;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f0458;
              if ((dst < (char *)((long)src + uVar59 * 2)) && (src < (char *)((long)dst + uVar59)))
              goto LAB_003f0400;
              pcVar65 = (char *)((long)dst + lVar99);
              pcVar73 = (char *)((long)src + lVar99 * 2);
              pcVar76 = (char *)((long)src + 0x10);
              pcVar87 = (char *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = *(undefined8 *)(pcVar76 + -8);
                uVar115 = *(undefined8 *)(pcVar76 + -0x10);
                uVar85 = *(undefined2 *)pcVar76;
                uVar26 = *(undefined2 *)(pcVar76 + 2);
                uVar27 = *(undefined2 *)(pcVar76 + 4);
                uVar28 = *(undefined2 *)(pcVar76 + 6);
                uVar29 = *(undefined2 *)(pcVar76 + 8);
                uVar30 = *(undefined2 *)(pcVar76 + 10);
                uVar31 = *(undefined2 *)(pcVar76 + 0xc);
                uVar32 = *(undefined2 *)(pcVar76 + 0xe);
                    /* Begin: inline ALbyte Conv_ALbyte_ALushort(ALushort val) */
                pcVar76 = pcVar76 + 0x20;
                lVar62 = lVar62 + -0x10;
                *(ulong *)(pcVar87 + -8) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38) + -0x80,
                              CONCAT16((char)((ulong)uVar131 >> 0x28) + -0x80,
                                       CONCAT15((char)((ulong)uVar131 >> 0x18) + -0x80,
                                                CONCAT14((char)((ulong)uVar131 >> 8) + -0x80,
                                                         CONCAT13((char)((ulong)uVar115 >> 0x38) +
                                                                  -0x80,CONCAT12((char)((ulong)
                                                  uVar115 >> 0x28) + -0x80,
                                                  CONCAT11((char)((ulong)uVar115 >> 0x18) + -0x80,
                                                           (char)((ulong)uVar115 >> 8) + -0x80))))))
                             );
                *(ulong *)pcVar87 =
                     CONCAT17((char)((ushort)uVar32 >> 8) + -0x80,
                              CONCAT16((char)((ushort)uVar31 >> 8) + -0x80,
                                       CONCAT15((char)((ushort)uVar30 >> 8) + -0x80,
                                                CONCAT14((char)((ushort)uVar29 >> 8) + -0x80,
                                                         CONCAT13((char)((ushort)uVar28 >> 8) +
                                                                  -0x80,CONCAT12((char)((ushort)
                                                  uVar27 >> 8) + -0x80,
                                                  CONCAT11((char)((ushort)uVar26 >> 8) + -0x80,
                                                           (char)((ushort)uVar85 >> 8) + -0x80))))))
                             );
                pcVar87 = pcVar87 + 0x10;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f0458;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALbyte_ALint(ALbyte * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)pAVar48 + 3);
              puVar64 = puVar64 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALbyte_ALuint(ALbyte * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *pcVar65 = *(char *)((long)pAVar48 + 3) + -0x80;
              pcVar65 = pcVar65 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALbyte_ALfloat(ALbyte * dst, ALfloat * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pfVar49 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALbyte Conv_ALbyte_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  uVar100 = (undefined1)(int)(fVar113 * 127.0);
                }
                else {
                  uVar100 = 0x80;
                }
              }
              else {
                uVar100 = 0x7f;
              }
              iVar146 = iVar146 + -1;
              *puVar64 = uVar100;
              puVar64 = puVar64 + 1;
              pfVar49 = pfVar49 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALbyte_ALdouble(ALbyte * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pdVar50 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALbyte Conv_ALbyte_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  uVar100 = (undefined1)(int)(dVar116 * 127.0);
                }
                else {
                  uVar100 = 0x80;
                }
              }
              else {
                uVar100 = 0x7f;
              }
              iVar146 = iVar146 + -1;
              *puVar64 = uVar100;
              puVar64 = puVar64 + 1;
              pdVar50 = pdVar50 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 8);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALbyte_ALbyte3(ALbyte * dst, ALbyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)pAVar48 + 2);
              puVar64 = puVar64 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALbyte_ALubyte3(ALbyte * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte Conv_ALbyte_ALubyte3(ALubyte3 val) */
              iVar146 = iVar146 + -1;
              *pcVar65 = *(char *)((long)pAVar48 + 2) + -0x80;
              pcVar65 = pcVar65 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALbyte_ALmulaw(ALbyte * dst, ALmulaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte Conv_ALbyte_ALmulaw(ALmulaw val)
                       Begin: inline ALshort DecodeMuLaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)muLawDecompressionTable + (ulong)*pbVar45 * 2 + 1);
              puVar64 = puVar64 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALbyte_ALalaw(ALbyte * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte Conv_ALbyte_ALalaw(ALalaw val)
                       Begin: inline ALshort DecodeALaw(ALalaw val) */
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)aLawDecompressionTable + (ulong)*pbVar45 * 2 + 1);
              puVar64 = puVar64 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALbyte_ALima4(ALbyte * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              puVar64 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                  uVar59 = uVar59 - 1;
                  *puVar64 = *(undefined1 *)((long)&local_574 + (ulong)uVar188 * 2 + 1);
                  puVar64 = puVar64 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + (ulong)(numchans - 1) + 1);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtUByte:
                    /* Begin: inline void Convert_ALubyte(ALubyte * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALubyte_ALbyte(ALubyte * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pcVar65 = dst;
            pcVar73 = src;
            if (uVar59 < 0x20) {
LAB_003ef9c4:
              iVar146 = 0;
LAB_003efa0c:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pcVar65 = *pcVar73 + -0x80;
                pcVar65 = pcVar65 + 1;
                pcVar73 = pcVar73 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003efa0c;
              if ((dst < (char *)((long)src + uVar59)) && (src < (char *)((long)dst + uVar59)))
              goto LAB_003ef9c4;
              pcVar65 = (char *)((long)dst + lVar99);
              pcVar73 = (char *)((long)src + lVar99);
              pauVar75 = (undefined1 (*) [16])((long)src + 0x10);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pauVar42 = pauVar75 + -1;
                uVar162 = *(ulong *)pauVar75[-1];
                auVar165 = *pauVar75;
                pauVar75 = pauVar75 + 2;
                lVar62 = lVar62 + -0x20;
                auVar102._0_8_ = auVar165._0_8_ | 0x8080808080808080;
                    /* Begin: inline ALubyte Conv_ALubyte_ALbyte(ALbyte val) */
                auVar102[8] = auVar165[8] | 0x80;
                auVar102[9] = auVar165[9] | 0x80;
                auVar102[10] = auVar165[10] | 0x80;
                auVar102[0xb] = auVar165[0xb] | 0x80;
                auVar102[0xc] = auVar165[0xc] | 0x80;
                auVar102[0xd] = auVar165[0xd] | 0x80;
                auVar102[0xe] = auVar165[0xe] | 0x80;
                auVar102[0xf] = auVar165[0xf] | 0x80;
                puVar54[-1] = *(ulong *)(*pauVar42 + 8) | 0x8080808080808080;
                puVar54[-2] = uVar162 | 0x8080808080808080;
                puVar54[1] = auVar102._8_8_;
                *puVar54 = auVar102._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003efa0c;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALubyte_ALubyte(ALubyte * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar64 = dst;
            puVar70 = src;
            if (uVar59 < 0x20) {
LAB_003f087c:
              iVar146 = 0;
LAB_003f08bc:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar64 = *puVar70;
                puVar64 = puVar64 + 1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f08bc;
              if ((dst < (undefined1 *)((long)src + uVar59)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003f087c;
              puVar64 = (undefined1 *)((long)dst + lVar99);
              puVar70 = (undefined1 *)((long)src + lVar99);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x20;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003f08bc;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALubyte_ALshort(ALubyte * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pcVar65 = dst;
            pcVar73 = src;
            if (uVar59 < 0x10) {
LAB_003f093c:
              iVar146 = 0;
LAB_003f0994:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pcVar65 = (char)((ushort)*(undefined2 *)pcVar73 >> 8) + -0x80;
                pcVar65 = pcVar65 + 1;
                pcVar73 = pcVar73 + 2;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f0994;
              if ((dst < (char *)((long)src + uVar59 * 2)) && (src < (char *)((long)dst + uVar59)))
              goto LAB_003f093c;
              pcVar65 = (char *)((long)dst + lVar99);
              pcVar73 = (char *)((long)src + lVar99 * 2);
              pcVar76 = (char *)((long)src + 0x10);
              pcVar87 = (char *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = *(undefined8 *)(pcVar76 + -8);
                uVar115 = *(undefined8 *)(pcVar76 + -0x10);
                uVar85 = *(undefined2 *)pcVar76;
                uVar26 = *(undefined2 *)(pcVar76 + 2);
                uVar27 = *(undefined2 *)(pcVar76 + 4);
                uVar28 = *(undefined2 *)(pcVar76 + 6);
                uVar29 = *(undefined2 *)(pcVar76 + 8);
                uVar30 = *(undefined2 *)(pcVar76 + 10);
                uVar31 = *(undefined2 *)(pcVar76 + 0xc);
                uVar32 = *(undefined2 *)(pcVar76 + 0xe);
                    /* Begin: inline ALubyte Conv_ALubyte_ALshort(ALshort val) */
                pcVar76 = pcVar76 + 0x20;
                lVar62 = lVar62 + -0x10;
                *(ulong *)(pcVar87 + -8) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38) + -0x80,
                              CONCAT16((char)((ulong)uVar131 >> 0x28) + -0x80,
                                       CONCAT15((char)((ulong)uVar131 >> 0x18) + -0x80,
                                                CONCAT14((char)((ulong)uVar131 >> 8) + -0x80,
                                                         CONCAT13((char)((ulong)uVar115 >> 0x38) +
                                                                  -0x80,CONCAT12((char)((ulong)
                                                  uVar115 >> 0x28) + -0x80,
                                                  CONCAT11((char)((ulong)uVar115 >> 0x18) + -0x80,
                                                           (char)((ulong)uVar115 >> 8) + -0x80))))))
                             );
                *(ulong *)pcVar87 =
                     CONCAT17((char)((ushort)uVar32 >> 8) + -0x80,
                              CONCAT16((char)((ushort)uVar31 >> 8) + -0x80,
                                       CONCAT15((char)((ushort)uVar30 >> 8) + -0x80,
                                                CONCAT14((char)((ushort)uVar29 >> 8) + -0x80,
                                                         CONCAT13((char)((ushort)uVar28 >> 8) +
                                                                  -0x80,CONCAT12((char)((ushort)
                                                  uVar27 >> 8) + -0x80,
                                                  CONCAT11((char)((ushort)uVar26 >> 8) + -0x80,
                                                           (char)((ushort)uVar85 >> 8) + -0x80))))))
                             );
                pcVar87 = pcVar87 + 0x10;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f0994;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALubyte_ALushort(ALubyte * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar70 = dst;
            puVar64 = src;
            if (uVar59 < 0x10) {
LAB_003f0a18:
              iVar146 = 0;
LAB_003f0a60:
              iVar146 = numchans - iVar146;
              do {
                puVar1 = puVar64 + 1;
                puVar64 = puVar64 + 2;
                iVar146 = iVar146 + -1;
                *puVar70 = *puVar1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f0a60;
              if ((dst < (undefined1 *)((long)src + uVar59 * 2)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003f0a18;
              puVar70 = (undefined1 *)((long)dst + lVar99);
              puVar64 = (undefined1 *)((long)src + lVar99 * 2);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = puVar55[-1];
                uVar115 = puVar55[-2];
                uVar22 = puVar55[1];
                uVar21 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALubyte Conv_ALubyte_ALushort(ALushort val) */
                puVar84[-1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                       CONCAT16((char)((ulong)uVar131 >> 0x28),
                                                CONCAT15((char)((ulong)uVar131 >> 0x18),
                                                         CONCAT14((char)((ulong)uVar131 >> 8),
                                                                  CONCAT13((char)((ulong)uVar115 >>
                                                                                 0x38),
                                                                           CONCAT12((char)((ulong)
                                                  uVar115 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar115 >> 0x18),
                                                           (char)((ulong)uVar115 >> 8))))))));
                *puVar84 = CONCAT17((char)((ulong)uVar22 >> 0x38),
                                    CONCAT16((char)((ulong)uVar22 >> 0x28),
                                             CONCAT15((char)((ulong)uVar22 >> 0x18),
                                                      CONCAT14((char)((ulong)uVar22 >> 8),
                                                               CONCAT13((char)((ulong)uVar21 >> 0x38
                                                                              ),CONCAT12((char)((
                                                  ulong)uVar21 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar21 >> 0x18),
                                                           (char)((ulong)uVar21 >> 8))))))));
                puVar84 = puVar84 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f0a60;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALubyte_ALint(ALubyte * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *pcVar65 = *(char *)((long)pAVar48 + 3) + -0x80;
              pcVar65 = pcVar65 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALubyte_ALuint(ALubyte * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)pAVar48 + 3);
              puVar64 = puVar64 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALubyte_ALfloat(ALubyte * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pfVar49 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALubyte Conv_ALubyte_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  cVar72 = (char)(int)(fVar113 * 127.0) + -0x80;
                }
                else {
                  cVar72 = '\0';
                }
              }
              else {
                cVar72 = -1;
              }
              iVar146 = iVar146 + -1;
              *pcVar65 = cVar72;
              pcVar65 = pcVar65 + 1;
              pfVar49 = pfVar49 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALubyte_ALdouble(ALubyte * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pdVar50 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALubyte Conv_ALubyte_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  cVar72 = (char)(int)(dVar116 * 127.0) + -0x80;
                }
                else {
                  cVar72 = '\0';
                }
              }
              else {
                cVar72 = -1;
              }
              iVar146 = iVar146 + -1;
              *pcVar65 = cVar72;
              pcVar65 = pcVar65 + 1;
              pdVar50 = pdVar50 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 8);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALubyte_ALbyte3(ALubyte * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte Conv_ALubyte_ALbyte3(ALbyte3 val) */
              iVar146 = iVar146 + -1;
              *pcVar65 = *(char *)((long)pAVar48 + 2) + -0x80;
              pcVar65 = pcVar65 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALubyte_ALubyte3(ALubyte * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar64 = *(undefined1 *)((long)pAVar48 + 2);
              puVar64 = puVar64 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALubyte_ALmulaw(ALubyte * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte Conv_ALubyte_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALubyte Conv_ALubyte_ALshort(ALshort val) */
              *pcVar65 = (char)((ushort)muLawDecompressionTable[*pbVar45] >> 8) + -0x80;
              pcVar65 = pcVar65 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALubyte_ALalaw(ALubyte * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pcVar65 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte Conv_ALubyte_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALubyte Conv_ALubyte_ALshort(ALshort val) */
              *pcVar65 = (char)((ushort)aLawDecompressionTable[*pbVar45] >> 8) + -0x80;
              pcVar65 = pcVar65 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALubyte_ALima4(ALubyte * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              pcVar65 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALubyte Conv_ALubyte_ALshort(ALshort val) */
                  uVar59 = uVar59 - 1;
                  *pcVar65 = (char)((ushort)*(undefined2 *)((long)&local_574 + (ulong)uVar188 * 2)
                                   >> 8) + -0x80;
                  pcVar65 = pcVar65 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + (ulong)(numchans - 1) + 1);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtShort:
                    /* Begin: inline void Convert_ALshort(ALshort * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALshort_ALbyte(ALshort * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pbVar45 = dst;
            pbVar53 = src;
            if (uVar59 < 0x10) {
LAB_003efab0:
              iVar146 = 0;
LAB_003efaf8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(ushort *)pbVar45 = (ushort)*pbVar53 << 8;
                pbVar45 = pbVar45 + 2;
                pbVar53 = pbVar53 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003efaf8;
              if ((dst < (byte *)((long)src + uVar59)) && (src < (byte *)((long)dst + uVar59 * 2)))
              goto LAB_003efab0;
              pbVar45 = (byte *)((long)dst + lVar99 * 2);
              pbVar53 = (byte *)((long)src + lVar99);
              pbVar77 = (byte *)((long)src + 8);
              pbVar88 = (byte *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pbVar77 + -8);
                uVar131 = *(undefined8 *)pbVar77;
                pbVar77 = pbVar77 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALbyte(ALbyte val) */
                *(ulong *)(pbVar88 + -8) =
                     CONCAT17((char)((ulong)uVar115 >> 0x38),
                              (uint7)CONCAT15((char)((ulong)uVar115 >> 0x30),
                                              (uint5)CONCAT13((char)((ulong)uVar115 >> 0x28),
                                                              (uint3)(byte)((ulong)uVar115 >> 0x20)
                                                              << 8)));
                *(ulong *)(pbVar88 + -0x10) =
                     CONCAT17((char)((ulong)uVar115 >> 0x18),
                              (uint7)CONCAT15((char)((ulong)uVar115 >> 0x10),
                                              (uint5)CONCAT13((char)((ulong)uVar115 >> 8),
                                                              (uint3)(byte)uVar115 << 8)));
                *(ulong *)(pbVar88 + 8) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38),
                              (uint7)CONCAT15((char)((ulong)uVar131 >> 0x30),
                                              (uint5)CONCAT13((char)((ulong)uVar131 >> 0x28),
                                                              (uint3)(byte)((ulong)uVar131 >> 0x20)
                                                              << 8)));
                *(ulong *)pbVar88 =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              (uint7)CONCAT15((char)((ulong)uVar131 >> 0x10),
                                              (uint5)CONCAT13((char)((ulong)uVar131 >> 8),
                                                              (uint3)(byte)uVar131 << 8)));
                pbVar88 = pbVar88 + 0x20;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003efaf8;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALshort_ALubyte(ALshort * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pbVar45 = dst;
            pbVar53 = src;
            if (uVar59 < 0x10) {
LAB_003f0e98:
              iVar146 = 0;
LAB_003f0f10:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(ushort *)pbVar45 = (ushort)*pbVar53 * 0x100 + -0x8000;
                pbVar45 = pbVar45 + 2;
                pbVar53 = pbVar53 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f0f10;
              if ((dst < (byte *)((long)src + uVar59)) && (src < (byte *)((long)dst + uVar59 * 2)))
              goto LAB_003f0e98;
              pbVar45 = (byte *)((long)dst + lVar99 * 2);
              pbVar53 = (byte *)((long)src + lVar99);
              pbVar77 = (byte *)((long)src + 8);
              pbVar88 = (byte *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pbVar77 + -8);
                uVar131 = *(undefined8 *)pbVar77;
                pbVar77 = pbVar77 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALubyte(ALubyte val) */
                auVar120._0_8_ =
                     CONCAT26((ushort)(byte)((ulong)uVar115 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((ushort)(byte)((ulong)uVar115 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((ushort)(byte)((ulong)uVar115 >> 8) * 0x100 +
                                                -0x8000,(ushort)(byte)uVar115 * 0x100 + -0x8000)));
                auVar134._0_8_ =
                     CONCAT26((ushort)(byte)((ulong)uVar131 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((ushort)(byte)((ulong)uVar131 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((ushort)(byte)((ulong)uVar131 >> 8) * 0x100 +
                                                -0x8000,(ushort)(byte)uVar131 * 0x100 + -0x8000)));
                auVar120._8_2_ = (ushort)(byte)((ulong)uVar115 >> 0x20) * 0x100 + -0x8000;
                auVar120._10_2_ = (ushort)(byte)((ulong)uVar115 >> 0x28) * 0x100 + -0x8000;
                auVar120._12_2_ = (ushort)(byte)((ulong)uVar115 >> 0x30) * 0x100 + -0x8000;
                auVar120._14_2_ = (ushort)(byte)((ulong)uVar115 >> 0x38) * 0x100 + -0x8000;
                auVar134._8_2_ = (ushort)(byte)((ulong)uVar131 >> 0x20) * 0x100 + -0x8000;
                auVar134._10_2_ = (ushort)(byte)((ulong)uVar131 >> 0x28) * 0x100 + -0x8000;
                auVar134._12_2_ = (ushort)(byte)((ulong)uVar131 >> 0x30) * 0x100 + -0x8000;
                auVar134._14_2_ = (ushort)(byte)((ulong)uVar131 >> 0x38) * 0x100 + -0x8000;
                *(long *)(pbVar88 + -8) = auVar120._8_8_;
                *(undefined8 *)(pbVar88 + -0x10) = auVar120._0_8_;
                *(long *)(pbVar88 + 8) = auVar134._8_8_;
                *(undefined8 *)pbVar88 = auVar134._0_8_;
                pbVar88 = pbVar88 + 0x20;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f0f10;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALshort_ALshort(ALshort * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar46 = dst;
            puVar60 = src;
            if (uVar59 < 0x10) {
LAB_003f0f98:
              iVar146 = 0;
LAB_003f0fdc:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar46 = *puVar60;
                puVar46 = puVar46 + 1;
                puVar60 = puVar60 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f0fdc;
              if ((dst < (undefined2 *)((long)src + uVar59 * 2)) &&
                 (src < (undefined2 *)((long)dst + uVar59 * 2))) goto LAB_003f0f98;
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar46 = (undefined2 *)((long)dst + lVar99 * 2);
              puVar60 = (undefined2 *)((long)src + lVar99 * 2);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x10;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f0fdc;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALshort_ALushort(ALshort * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            psVar47 = dst;
            psVar61 = src;
            if (uVar59 < 0x10) {
LAB_003f105c:
              iVar146 = 0;
LAB_003f10a8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *psVar47 = *psVar61 + -0x8000;
                psVar47 = psVar47 + 1;
                psVar61 = psVar61 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f10a8;
              if ((dst < (short *)((long)src + uVar59 * 2)) &&
                 (src < (short *)((long)dst + uVar59 * 2))) goto LAB_003f105c;
              puVar54 = (ulong *)((long)src + 0x10);
              psVar47 = (short *)((long)dst + lVar99 * 2);
              psVar61 = (short *)((long)src + lVar99 * 2);
              puVar69 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar8 = puVar54 + -1;
                uVar162 = puVar54[-2];
                uVar142 = puVar54[1];
                uVar117 = *puVar54;
                puVar54 = puVar54 + 4;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALushort(ALushort val) */
                puVar69[-1] = *puVar8 | 0x8000800080008000;
                puVar69[-2] = uVar162 | 0x8000800080008000;
                puVar69[1] = uVar142 | 0x8000800080008000;
                *puVar69 = uVar117 | 0x8000800080008000;
                puVar69 = puVar69 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f10a8;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALshort_ALint(ALshort * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar60 = dst;
            puVar46 = src;
            if (uVar59 < 8) {
LAB_003f1128:
              iVar146 = 0;
LAB_003f1170:
              iVar146 = numchans - iVar146;
              do {
                puVar2 = puVar46 + 1;
                puVar46 = puVar46 + 2;
                iVar146 = iVar146 + -1;
                *puVar60 = *puVar2;
                puVar60 = puVar60 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1170;
              if ((dst < (undefined2 *)((long)src + uVar59 * 2 * 2)) &&
                 (src < (undefined2 *)((long)dst + uVar59 * 2))) goto LAB_003f1128;
              puVar60 = (undefined2 *)((long)dst + lVar99 * 2);
              puVar46 = (undefined2 *)((long)src + lVar99 * 2 * 2);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = puVar55[-1];
                uVar115 = puVar55[-2];
                uVar22 = puVar55[1];
                uVar21 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALshort Conv_ALshort_ALint(ALint val) */
                puVar84[-1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                       CONCAT16((char)((ulong)uVar131 >> 0x30),
                                                CONCAT15((char)((ulong)uVar131 >> 0x18),
                                                         CONCAT14((char)((ulong)uVar131 >> 0x10),
                                                                  CONCAT13((char)((ulong)uVar115 >>
                                                                                 0x38),
                                                                           CONCAT12((char)((ulong)
                                                  uVar115 >> 0x30),(short)((ulong)uVar115 >> 0x10)))
                                                  ))));
                *puVar84 = CONCAT17((char)((ulong)uVar22 >> 0x38),
                                    CONCAT16((char)((ulong)uVar22 >> 0x30),
                                             CONCAT15((char)((ulong)uVar22 >> 0x18),
                                                      CONCAT14((char)((ulong)uVar22 >> 0x10),
                                                               CONCAT13((char)((ulong)uVar21 >> 0x38
                                                                              ),CONCAT12((char)((
                                                  ulong)uVar21 >> 0x30),
                                                  (short)((ulong)uVar21 >> 0x10)))))));
                puVar84 = puVar84 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f1170;
            }
            src = (ALvoid *)((long)src + uVar59 * 2 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALshort_ALuint(ALshort * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            psVar61 = dst;
            psVar47 = src;
            if (uVar59 < 8) {
LAB_003f11f4:
              iVar146 = 0;
LAB_003f124c:
              iVar146 = numchans - iVar146;
              do {
                psVar78 = psVar47 + 1;
                psVar47 = psVar47 + 2;
                iVar146 = iVar146 + -1;
                *psVar61 = *psVar78 + -0x8000;
                psVar61 = psVar61 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f124c;
              if ((dst < (short *)((long)src + uVar59 * 2 * 2)) &&
                 (src < (short *)((long)dst + uVar59 * 2))) goto LAB_003f11f4;
              psVar61 = (short *)((long)dst + lVar99 * 2);
              psVar47 = (short *)((long)src + lVar99 * 2 * 2);
              psVar78 = (short *)((long)src + 0x10);
              psVar89 = (short *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                psVar3 = psVar78 + -8;
                psVar10 = psVar78 + -4;
                uVar6 = *(undefined4 *)psVar78;
                uVar33 = *(undefined4 *)(psVar78 + 2);
                uVar34 = *(undefined4 *)(psVar78 + 4);
                uVar35 = *(undefined4 *)(psVar78 + 6);
                    /* Begin: inline ALshort Conv_ALshort_ALuint(ALuint val) */
                psVar78 = psVar78 + 0x10;
                iVar146 = (uint)((ulong)*(undefined8 *)psVar3 >> 0x30) + 0x8000;
                iVar147 = ((uint)*(undefined8 *)psVar10 >> 0x10) + 0x8000;
                iVar148 = (uint)((ulong)*(undefined8 *)psVar10 >> 0x30) + 0x8000;
                lVar62 = lVar62 + -8;
                *(ulong *)(psVar89 + -4) =
                     CONCAT17((char)((uint)iVar148 >> 8),
                              CONCAT16((char)iVar148,
                                       CONCAT15((char)((uint)iVar147 >> 8),
                                                CONCAT14((char)iVar147,
                                                         CONCAT13((char)((uint)iVar146 >> 8),
                                                                  CONCAT12((char)iVar146,
                                                                           (short)((ulong)*(
                                                  undefined8 *)psVar3 >> 0x10) + -0x8000))))));
                *(ulong *)psVar89 =
                     CONCAT26((short)((uint)uVar35 >> 0x10) + -0x8000,
                              CONCAT24((short)((uint)uVar34 >> 0x10) + -0x8000,
                                       CONCAT22((short)((uint)uVar33 >> 0x10) + -0x8000,
                                                (short)((uint)uVar6 >> 0x10) + -0x8000)));
                psVar89 = psVar89 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f124c;
            }
            src = (ALvoid *)((long)src + uVar59 * 2 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALshort_ALfloat(ALshort * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3f800000,4);
        auVar194 = NEON_fmov(0xbf800000,4);
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f12f8:
              iVar146 = 0;
LAB_003f1410:
              iVar146 = numchans - iVar146;
              do {
                fVar113 = *pfVar56;
                if (fVar113 <= 1.0) {
                  if (-1.0 <= fVar113) {
                    uVar85 = (undefined2)(int)(fVar113 * 32767.0);
                  }
                  else {
                    uVar85 = 0x8000;
                  }
                }
                else {
                  uVar85 = 0x7fff;
                }
                iVar146 = iVar146 + -1;
                *(undefined2 *)pfVar49 = uVar85;
                pfVar49 = (float *)((long)pfVar49 + 2);
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1410;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 2))) goto LAB_003f12f8;
              pfVar49 = (float *)((long)dst + lVar99 * 2);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar81 = (float *)((long)src + 0x10);
              pfVar91 = (float *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                fVar14 = pfVar81[-4];
                fVar16 = pfVar81[-3];
                fVar17 = pfVar81[-2];
                fVar114 = pfVar81[-1];
                fVar113 = *pfVar81;
                fVar20 = pfVar81[1];
                fVar12 = pfVar81[2];
                fVar13 = pfVar81[3];
                pfVar81 = pfVar81 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALshort Conv_ALshort_ALfloat(ALfloat val) */
                sVar166 = -(ushort)(auVar165._0_4_ < fVar14);
                sVar168 = -(ushort)(auVar165._4_4_ < fVar16);
                sVar197 = -(ushort)(auVar165._8_4_ < fVar17);
                sVar203 = -(ushort)(auVar165._12_4_ < fVar114);
                uVar44 = (int)(fVar14 * 32767.0) & 0xffff;
                uVar162 = CONCAT62((int6)(((ulong)CONCAT22(sVar203,sVar197) << 0x20) >> 0x10),
                                   sVar166) & 0xffffffffffff7fff;
                uVar117 = CONCAT44((int)(uVar162 >> 0x20),CONCAT22(sVar168,(short)uVar162)) &
                          0xffffffff7fffffff;
                uVar162 = CONCAT26((short)(uVar117 >> 0x30),
                                   CONCAT24((short)(uVar162 >> 0x20),(int)uVar117)) &
                          0x7fff7fffffffffff;
                uVar117 = CONCAT17((byte)(uVar162 >> 0x38) |
                                   (byte)((uint)(int)(fVar114 * 32767.0) >> 8) &
                                   ~(byte)((ushort)sVar203 >> 8),
                                   CONCAT16((byte)(uVar162 >> 0x30) |
                                            (byte)(int)(fVar114 * 32767.0) & ~(byte)sVar203,
                                            CONCAT15((byte)(uVar162 >> 0x28) |
                                                     (byte)((uint)(int)(fVar17 * 32767.0) >> 8) &
                                                     ~(byte)((ushort)sVar197 >> 8),
                                                     CONCAT14((byte)(uVar162 >> 0x20) |
                                                              (byte)(int)(fVar17 * 32767.0) &
                                                              ~(byte)sVar197,
                                                              CONCAT13((byte)(uVar162 >> 0x18) |
                                                                       (byte)((uint)(int)(fVar16 * 
                                                  32767.0) >> 8) & ~(byte)((ushort)sVar168 >> 8),
                                                  CONCAT12((byte)(uVar162 >> 0x10) |
                                                           (byte)(int)(fVar16 * 32767.0) &
                                                           ~(byte)sVar168,
                                                           CONCAT11((byte)(uVar162 >> 8) |
                                                                    (byte)(uVar44 >> 8) &
                                                                    ~(byte)((ushort)sVar166 >> 8),
                                                                    (byte)uVar162 |
                                                                    (byte)uVar44 & ~(byte)sVar166)))
                                                  ))));
                iVar146 = -(uint)(auVar165._0_4_ < fVar113);
                iVar147 = -(uint)(auVar165._4_4_ < fVar20);
                iVar148 = -(uint)(auVar165._8_4_ < fVar12);
                iVar149 = -(uint)(auVar165._12_4_ < fVar13);
                uVar44 = (int)(fVar113 * 32767.0) & 0xffff;
                uVar162 = CONCAT26((short)iVar149,
                                   CONCAT24((short)iVar148,CONCAT22((short)iVar147,(short)iVar146)))
                          & 0x7fff7fff7fff7fff;
                uVar162 = CONCAT17((byte)(uVar162 >> 0x38) |
                                   (byte)((uint)(int)(fVar13 * 32767.0) >> 8) &
                                   ~(byte)((uint)iVar149 >> 8),
                                   CONCAT16((byte)(uVar162 >> 0x30) |
                                            (byte)(int)(fVar13 * 32767.0) & ~(byte)iVar149,
                                            CONCAT15((byte)(uVar162 >> 0x28) |
                                                     (byte)((uint)(int)(fVar12 * 32767.0) >> 8) &
                                                     ~(byte)((uint)iVar148 >> 8),
                                                     CONCAT14((byte)(uVar162 >> 0x20) |
                                                              (byte)(int)(fVar12 * 32767.0) &
                                                              ~(byte)iVar148,
                                                              CONCAT13((byte)(uVar162 >> 0x18) |
                                                                       (byte)((uint)(int)(fVar20 * 
                                                  32767.0) >> 8) & ~(byte)((uint)iVar147 >> 8),
                                                  CONCAT12((byte)(uVar162 >> 0x10) |
                                                           (byte)(int)(fVar20 * 32767.0) &
                                                           ~(byte)iVar147,
                                                           CONCAT11((byte)(uVar162 >> 8) |
                                                                    (byte)(uVar44 >> 8) &
                                                                    ~(byte)((uint)iVar146 >> 8),
                                                                    (byte)uVar162 |
                                                                    (byte)uVar44 & ~(byte)iVar146)))
                                                  ))));
                iVar153 = -(uint)(fVar113 < auVar194._0_4_);
                iVar154 = -(uint)(fVar20 < auVar194._4_4_);
                iVar155 = -(uint)(fVar12 < auVar194._8_4_);
                iVar176 = -(uint)(fVar13 < auVar194._12_4_);
                iVar146 = -(uint)(fVar14 < auVar194._0_4_);
                iVar147 = -(uint)(fVar16 < auVar194._4_4_);
                iVar148 = -(uint)(fVar17 < auVar194._8_4_);
                iVar149 = -(uint)(fVar114 < auVar194._12_4_);
                *(ulong *)(pfVar91 + -2) =
                     uVar117 ^ (uVar117 ^ 0x8000800080008000) &
                               CONCAT26(CONCAT11((byte)((uint)iVar149 >> 8) &
                                                 (byte)(-(uint)(fVar114 <= 1.0) >> 8),
                                                 (byte)iVar149 & (byte)-(uint)(fVar114 <= 1.0)),
                                        CONCAT24(CONCAT11((byte)((uint)iVar148 >> 8) &
                                                          (byte)(-(uint)(fVar17 <= 1.0) >> 8),
                                                          (byte)iVar148 &
                                                          (byte)-(uint)(fVar17 <= 1.0)),
                                                 CONCAT22(CONCAT11((byte)((uint)iVar147 >> 8) &
                                                                   (byte)(-(uint)(fVar16 <= 1.0) >>
                                                                         8),(byte)iVar147 &
                                                                            (byte)-(uint)(fVar16 <=
                                                                                         1.0)),
                                                          CONCAT11((byte)((uint)iVar146 >> 8) &
                                                                   (byte)(-(uint)(fVar14 <= 1.0) >>
                                                                         8),(byte)iVar146 &
                                                                            (byte)-(uint)(fVar14 <=
                                                                                         1.0)))));
                *(ulong *)pfVar91 =
                     uVar162 ^ (uVar162 ^ 0x8000800080008000) &
                               CONCAT26(CONCAT11((byte)((uint)iVar176 >> 8) &
                                                 (byte)(-(uint)(fVar13 <= 1.0) >> 8),
                                                 (byte)iVar176 & (byte)-(uint)(fVar13 <= 1.0)),
                                        CONCAT24(CONCAT11((byte)((uint)iVar155 >> 8) &
                                                          (byte)(-(uint)(fVar12 <= 1.0) >> 8),
                                                          (byte)iVar155 &
                                                          (byte)-(uint)(fVar12 <= 1.0)),
                                                 CONCAT22(CONCAT11((byte)((uint)iVar154 >> 8) &
                                                                   (byte)(-(uint)(fVar20 <= 1.0) >>
                                                                         8),(byte)iVar154 &
                                                                            (byte)-(uint)(fVar20 <=
                                                                                         1.0)),
                                                          CONCAT11((byte)((uint)iVar153 >> 8) &
                                                                   (byte)(-(uint)(fVar113 <= 1.0) >>
                                                                         8),(byte)iVar153 &
                                                                            (byte)-(uint)(fVar113 <=
                                                                                         1.0)))));
                pfVar91 = pfVar91 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f1410;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALshort_ALdouble(ALshort * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3ff0000000000000,8);
        auVar194 = NEON_fmov(0xbff0000000000000,8);
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f14e0:
              iVar146 = 0;
LAB_003f15cc:
              iVar146 = numchans - iVar146;
              do {
                dVar116 = *pdVar57;
                if (dVar116 <= 1.0) {
                  if (-1.0 <= dVar116) {
                    uVar85 = (undefined2)(int)(dVar116 * 32767.0);
                  }
                  else {
                    uVar85 = 0x8000;
                  }
                }
                else {
                  uVar85 = 0x7fff;
                }
                iVar146 = iVar146 + -1;
                *(undefined2 *)pdVar50 = uVar85;
                pdVar50 = (double *)((long)pdVar50 + 2);
                pdVar57 = pdVar57 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f15cc;
              if ((dst < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)dst + uVar59 * 2))) goto LAB_003f14e0;
              pdVar50 = (double *)((long)dst + lVar99 * 2);
              pdVar57 = (double *)((long)src + lVar99 * 8);
              pdVar83 = (double *)((long)src + 0x10);
              puVar46 = (undefined2 *)((long)dst + 4);
              lVar62 = lVar99;
              do {
                dVar19 = pdVar83[-2];
                dVar23 = pdVar83[-1];
                dVar116 = *pdVar83;
                dVar18 = pdVar83[1];
                pdVar83 = pdVar83 + 4;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALshort Conv_ALshort_ALdouble(ALdouble val) */
                uVar117 = CONCAT44((int)(long)(dVar18 * 32767.0),(int)(long)(dVar116 * 32767.0));
                uVar117 = uVar117 ^ (uVar117 ^ 0x7fff00007fff) &
                                    CONCAT44(-(uint)(auVar165._8_8_ < dVar18),
                                             -(uint)(auVar165._0_8_ < dVar116));
                uVar162 = CONCAT44((int)(long)(dVar23 * 32767.0),(int)(long)(dVar19 * 32767.0));
                uVar162 = uVar162 ^ (uVar162 ^ 0x7fff00007fff) &
                                    CONCAT44(-(uint)(auVar165._8_8_ < dVar23),
                                             -(uint)(auVar165._0_8_ < dVar19));
                uVar162 = uVar162 ^ (uVar162 ^ 0x800000008000) &
                                    CONCAT44(-(uint)(dVar23 < auVar194._8_8_),
                                             -(uint)(dVar19 < auVar194._0_8_)) &
                                    CONCAT44(-(uint)(dVar23 <= 1.0),-(uint)(dVar19 <= 1.0));
                uVar117 = uVar117 ^ (uVar117 ^ 0x800000008000) &
                                    CONCAT44(-(uint)(dVar18 < auVar194._8_8_),
                                             -(uint)(dVar116 < auVar194._0_8_)) &
                                    CONCAT44(-(uint)(dVar18 <= 1.0),-(uint)(dVar116 <= 1.0));
                puVar46[-2] = (short)uVar162;
                puVar46[-1] = (short)(uVar162 >> 0x20);
                *puVar46 = (short)uVar117;
                puVar46[1] = (short)(uVar117 >> 0x20);
                puVar46 = puVar46 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f15cc;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALshort_ALbyte3(ALshort * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          puVar51 = dst;
          puVar63 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar51 = *puVar63 >> 8 | (ushort)(((uint)(byte)puVar63[1] << 0x10) >> 8);
              puVar51 = puVar51 + 1;
              puVar63 = (ushort *)((long)puVar63 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALshort_ALubyte3(ALshort * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = dst;
          puVar51 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *psVar47 = (*puVar51 >> 8 | (ushort)(((uint)(byte)puVar51[1] << 0x10) >> 8)) + 0x8000;
              psVar47 = psVar47 + 1;
              puVar51 = (ushort *)((long)puVar51 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALshort_ALmulaw(ALshort * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pAVar52 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALshort Conv_ALshort_ALmulaw(ALmulaw val)
                       Begin: inline ALshort DecodeMuLaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
              *pAVar52 = muLawDecompressionTable[*pbVar45];
              pAVar52 = pAVar52 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALshort_ALalaw(ALshort * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pAVar52 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALshort Conv_ALshort_ALalaw(ALalaw val)
                       Begin: inline ALshort DecodeALaw(ALalaw val) */
              iVar146 = iVar146 + -1;
              *pAVar52 = aLawDecompressionTable[*pbVar45];
              pAVar52 = pAVar52 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALshort_ALima4(ALshort * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              puVar46 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                  uVar59 = uVar59 - 1;
                  *puVar46 = *(undefined2 *)((long)&local_574 + (ulong)uVar188 * 2);
                  puVar46 = puVar46 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 2);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtUShort:
                    /* Begin: inline void Convert_ALushort(ALushort * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALushort_ALbyte(ALushort * dst, ALbyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pbVar45 = dst;
            pbVar53 = src;
            if (uVar59 < 0x10) {
LAB_003efba0:
              iVar146 = 0;
LAB_003efc18:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(ushort *)pbVar45 = (ushort)*pbVar53 * 0x100 + -0x8000;
                pbVar45 = pbVar45 + 2;
                pbVar53 = pbVar53 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003efc18;
              if ((dst < (byte *)((long)src + uVar59)) && (src < (byte *)((long)dst + uVar59 * 2)))
              goto LAB_003efba0;
              pbVar45 = (byte *)((long)dst + lVar99 * 2);
              pbVar53 = (byte *)((long)src + lVar99);
              pbVar77 = (byte *)((long)src + 8);
              pbVar88 = (byte *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pbVar77 + -8);
                uVar131 = *(undefined8 *)pbVar77;
                pbVar77 = pbVar77 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALushort Conv_ALushort_ALbyte(ALbyte val) */
                auVar119._0_8_ =
                     CONCAT26((char)((ulong)uVar115 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((char)((ulong)uVar115 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((char)((ulong)uVar115 >> 8) * 0x100 + -0x8000,
                                                (char)uVar115 * 0x100 + -0x8000)));
                auVar133._0_8_ =
                     CONCAT26((char)((ulong)uVar131 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((char)((ulong)uVar131 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((char)((ulong)uVar131 >> 8) * 0x100 + -0x8000,
                                                (char)uVar131 * 0x100 + -0x8000)));
                auVar119._8_2_ = (ushort)(byte)((ulong)uVar115 >> 0x20) * 0x100 + -0x8000;
                auVar119._10_2_ = (ushort)(byte)((ulong)uVar115 >> 0x28) * 0x100 + -0x8000;
                auVar119._12_2_ = (ushort)(byte)((ulong)uVar115 >> 0x30) * 0x100 + -0x8000;
                auVar119._14_2_ = (ushort)(byte)((ulong)uVar115 >> 0x38) * 0x100 + -0x8000;
                auVar133._8_2_ = (char)((ulong)uVar131 >> 0x20) * 0x100 + -0x8000;
                auVar133._10_2_ = (char)((ulong)uVar131 >> 0x28) * 0x100 + -0x8000;
                auVar133._12_2_ = (char)((ulong)uVar131 >> 0x30) * 0x100 + -0x8000;
                auVar133._14_2_ = (char)((ulong)uVar131 >> 0x38) * 0x100 + -0x8000;
                *(long *)(pbVar88 + -8) = auVar119._8_8_;
                *(undefined8 *)(pbVar88 + -0x10) = auVar119._0_8_;
                *(long *)(pbVar88 + 8) = auVar133._8_8_;
                *(undefined8 *)pbVar88 = auVar133._0_8_;
                pbVar88 = pbVar88 + 0x20;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003efc18;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALushort_ALubyte(ALushort * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pbVar45 = dst;
            pbVar53 = src;
            if (uVar59 < 0x10) {
LAB_003f1880:
              iVar146 = 0;
LAB_003f18c8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(ushort *)pbVar45 = (ushort)*pbVar53 << 8;
                pbVar45 = pbVar45 + 2;
                pbVar53 = pbVar53 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f18c8;
              if ((dst < (byte *)((long)src + uVar59)) && (src < (byte *)((long)dst + uVar59 * 2)))
              goto LAB_003f1880;
              pbVar45 = (byte *)((long)dst + lVar99 * 2);
              pbVar53 = (byte *)((long)src + lVar99);
              pbVar77 = (byte *)((long)src + 8);
              pbVar88 = (byte *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pbVar77 + -8);
                uVar131 = *(undefined8 *)pbVar77;
                pbVar77 = pbVar77 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALushort Conv_ALushort_ALubyte(ALubyte val) */
                *(ulong *)(pbVar88 + -8) =
                     CONCAT17((char)((ulong)uVar115 >> 0x38),
                              (uint7)CONCAT15((char)((ulong)uVar115 >> 0x30),
                                              (uint5)CONCAT13((char)((ulong)uVar115 >> 0x28),
                                                              (uint3)(byte)((ulong)uVar115 >> 0x20)
                                                              << 8)));
                *(ulong *)(pbVar88 + -0x10) =
                     CONCAT17((char)((ulong)uVar115 >> 0x18),
                              (uint7)CONCAT15((char)((ulong)uVar115 >> 0x10),
                                              (uint5)CONCAT13((char)((ulong)uVar115 >> 8),
                                                              (uint3)(byte)uVar115 << 8)));
                *(ulong *)(pbVar88 + 8) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38),
                              (uint7)CONCAT15((char)((ulong)uVar131 >> 0x30),
                                              (uint5)CONCAT13((char)((ulong)uVar131 >> 0x28),
                                                              (uint3)(byte)((ulong)uVar131 >> 0x20)
                                                              << 8)));
                *(ulong *)pbVar88 =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              (uint7)CONCAT15((char)((ulong)uVar131 >> 0x10),
                                              (uint5)CONCAT13((char)((ulong)uVar131 >> 8),
                                                              (uint3)(byte)uVar131 << 8)));
                pbVar88 = pbVar88 + 0x20;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f18c8;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALushort_ALshort(ALushort * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            psVar47 = dst;
            psVar61 = src;
            if (uVar59 < 0x10) {
LAB_003f194c:
              iVar146 = 0;
LAB_003f1998:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *psVar47 = *psVar61 + -0x8000;
                psVar47 = psVar47 + 1;
                psVar61 = psVar61 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1998;
              if ((dst < (short *)((long)src + uVar59 * 2)) &&
                 (src < (short *)((long)dst + uVar59 * 2))) goto LAB_003f194c;
              puVar54 = (ulong *)((long)src + 0x10);
              psVar47 = (short *)((long)dst + lVar99 * 2);
              psVar61 = (short *)((long)src + lVar99 * 2);
              puVar69 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar8 = puVar54 + -1;
                uVar162 = puVar54[-2];
                uVar142 = puVar54[1];
                uVar117 = *puVar54;
                puVar54 = puVar54 + 4;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALushort Conv_ALushort_ALshort(ALshort val) */
                puVar69[-1] = *puVar8 | 0x8000800080008000;
                puVar69[-2] = uVar162 | 0x8000800080008000;
                puVar69[1] = uVar142 | 0x8000800080008000;
                *puVar69 = uVar117 | 0x8000800080008000;
                puVar69 = puVar69 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f1998;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALushort_ALushort(ALushort * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0xfU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar46 = dst;
            puVar60 = src;
            if (uVar59 < 0x10) {
LAB_003f1a1c:
              iVar146 = 0;
LAB_003f1a60:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar46 = *puVar60;
                puVar46 = puVar46 + 1;
                puVar60 = puVar60 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1a60;
              if ((dst < (undefined2 *)((long)src + uVar59 * 2)) &&
                 (src < (undefined2 *)((long)dst + uVar59 * 2))) goto LAB_003f1a1c;
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar46 = (undefined2 *)((long)dst + lVar99 * 2);
              puVar60 = (undefined2 *)((long)src + lVar99 * 2);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x10;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0xfU) != 0) goto LAB_003f1a60;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALushort_ALint(ALushort * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            psVar61 = dst;
            psVar47 = src;
            if (uVar59 < 8) {
LAB_003f1ae0:
              iVar146 = 0;
LAB_003f1b38:
              iVar146 = numchans - iVar146;
              do {
                psVar78 = psVar47 + 1;
                psVar47 = psVar47 + 2;
                iVar146 = iVar146 + -1;
                *psVar61 = *psVar78 + -0x8000;
                psVar61 = psVar61 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1b38;
              if ((dst < (short *)((long)src + uVar59 * 2 * 2)) &&
                 (src < (short *)((long)dst + uVar59 * 2))) goto LAB_003f1ae0;
              psVar61 = (short *)((long)dst + lVar99 * 2);
              psVar47 = (short *)((long)src + lVar99 * 2 * 2);
              psVar78 = (short *)((long)src + 0x10);
              psVar89 = (short *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                psVar3 = psVar78 + -8;
                psVar10 = psVar78 + -4;
                uVar6 = *(undefined4 *)psVar78;
                uVar33 = *(undefined4 *)(psVar78 + 2);
                uVar34 = *(undefined4 *)(psVar78 + 4);
                uVar35 = *(undefined4 *)(psVar78 + 6);
                    /* Begin: inline ALushort Conv_ALushort_ALint(ALint val) */
                psVar78 = psVar78 + 0x10;
                iVar146 = (uint)((ulong)*(undefined8 *)psVar3 >> 0x30) + 0x8000;
                iVar147 = ((uint)*(undefined8 *)psVar10 >> 0x10) + 0x8000;
                iVar148 = (uint)((ulong)*(undefined8 *)psVar10 >> 0x30) + 0x8000;
                lVar62 = lVar62 + -8;
                *(ulong *)(psVar89 + -4) =
                     CONCAT17((char)((uint)iVar148 >> 8),
                              CONCAT16((char)iVar148,
                                       CONCAT15((char)((uint)iVar147 >> 8),
                                                CONCAT14((char)iVar147,
                                                         CONCAT13((char)((uint)iVar146 >> 8),
                                                                  CONCAT12((char)iVar146,
                                                                           (short)((ulong)*(
                                                  undefined8 *)psVar3 >> 0x10) + -0x8000))))));
                *(ulong *)psVar89 =
                     CONCAT26((short)((uint)uVar35 >> 0x10) + -0x8000,
                              CONCAT24((short)((uint)uVar34 >> 0x10) + -0x8000,
                                       CONCAT22((short)((uint)uVar33 >> 0x10) + -0x8000,
                                                (short)((uint)uVar6 >> 0x10) + -0x8000)));
                psVar89 = psVar89 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f1b38;
            }
            src = (ALvoid *)((long)src + uVar59 * 2 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALushort_ALuint(ALushort * dst, ALuint * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar60 = dst;
            puVar46 = src;
            if (uVar59 < 8) {
LAB_003f1bbc:
              iVar146 = 0;
LAB_003f1c04:
              iVar146 = numchans - iVar146;
              do {
                puVar2 = puVar46 + 1;
                puVar46 = puVar46 + 2;
                iVar146 = iVar146 + -1;
                *puVar60 = *puVar2;
                puVar60 = puVar60 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1c04;
              if ((dst < (undefined2 *)((long)src + uVar59 * 2 * 2)) &&
                 (src < (undefined2 *)((long)dst + uVar59 * 2))) goto LAB_003f1bbc;
              puVar60 = (undefined2 *)((long)dst + lVar99 * 2);
              puVar46 = (undefined2 *)((long)src + lVar99 * 2 * 2);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                uVar131 = puVar55[-1];
                uVar115 = puVar55[-2];
                uVar22 = puVar55[1];
                uVar21 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALushort Conv_ALushort_ALuint(ALuint val) */
                puVar84[-1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                       CONCAT16((char)((ulong)uVar131 >> 0x30),
                                                CONCAT15((char)((ulong)uVar131 >> 0x18),
                                                         CONCAT14((char)((ulong)uVar131 >> 0x10),
                                                                  CONCAT13((char)((ulong)uVar115 >>
                                                                                 0x38),
                                                                           CONCAT12((char)((ulong)
                                                  uVar115 >> 0x30),(short)((ulong)uVar115 >> 0x10)))
                                                  ))));
                *puVar84 = CONCAT17((char)((ulong)uVar22 >> 0x38),
                                    CONCAT16((char)((ulong)uVar22 >> 0x30),
                                             CONCAT15((char)((ulong)uVar22 >> 0x18),
                                                      CONCAT14((char)((ulong)uVar22 >> 0x10),
                                                               CONCAT13((char)((ulong)uVar21 >> 0x38
                                                                              ),CONCAT12((char)((
                                                  ulong)uVar21 >> 0x30),
                                                  (short)((ulong)uVar21 >> 0x10)))))));
                puVar84 = puVar84 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f1c04;
            }
            src = (ALvoid *)((long)src + uVar59 * 2 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALushort_ALfloat(ALushort * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3f800000,4);
        auVar194 = NEON_fmov(0xbf800000,4);
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f1cac:
              iVar146 = 0;
LAB_003f1dc4:
              iVar146 = numchans - iVar146;
              do {
                fVar113 = *pfVar56;
                if (fVar113 <= 1.0) {
                  if (-1.0 <= fVar113) {
                    sVar166 = (short)(int)(fVar113 * 32767.0) + -0x8000;
                  }
                  else {
                    sVar166 = 0;
                  }
                }
                else {
                  sVar166 = -1;
                }
                iVar146 = iVar146 + -1;
                *(short *)pfVar49 = sVar166;
                pfVar49 = (float *)((long)pfVar49 + 2);
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1dc4;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 2))) goto LAB_003f1cac;
              pfVar49 = (float *)((long)dst + lVar99 * 2);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar81 = (float *)((long)src + 0x10);
              pfVar91 = (float *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                fVar14 = pfVar81[-4];
                fVar16 = pfVar81[-3];
                fVar17 = pfVar81[-2];
                fVar114 = pfVar81[-1];
                fVar113 = *pfVar81;
                fVar20 = pfVar81[1];
                fVar12 = pfVar81[2];
                fVar13 = pfVar81[3];
                pfVar81 = pfVar81 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALushort Conv_ALushort_ALfloat(ALfloat val) */
                sVar197 = -(ushort)(auVar165._0_4_ < fVar14);
                sVar203 = -(ushort)(auVar165._4_4_ < fVar16);
                sVar209 = -(ushort)(auVar165._8_4_ < fVar17);
                sVar215 = -(ushort)(auVar165._12_4_ < fVar114);
                iVar155 = -(uint)(fVar14 < auVar194._0_4_);
                iVar176 = -(uint)(fVar16 < auVar194._4_4_);
                iVar161 = -(uint)(fVar17 < auVar194._8_4_);
                iVar167 = -(uint)(fVar114 < auVar194._12_4_);
                iVar146 = (int)(fVar14 * 32767.0) + 0x8000;
                sVar166 = (short)(int)(fVar16 * 32767.0) + -0x8000;
                sVar168 = (short)(int)(fVar17 * 32767.0) + -0x8000;
                iVar147 = (int)(fVar114 * 32767.0) + 0x8000;
                bVar186 = (byte)sVar197;
                bVar190 = (byte)((ushort)sVar197 >> 8);
                bVar191 = (byte)sVar203;
                bVar192 = (byte)((ushort)sVar203 >> 8);
                bVar200 = (byte)sVar209;
                bVar201 = (byte)((ushort)sVar209 >> 8);
                bVar202 = (byte)sVar215;
                bVar206 = (byte)((ushort)sVar215 >> 8);
                sVar197 = -(ushort)(auVar165._0_4_ < fVar113);
                sVar203 = -(ushort)(auVar165._4_4_ < fVar20);
                sVar209 = -(ushort)(auVar165._8_4_ < fVar12);
                sVar215 = -(ushort)(auVar165._12_4_ < fVar13);
                sVar198 = (short)(int)(fVar113 * 32767.0) + -0x8000;
                sVar204 = (short)(int)(fVar20 * 32767.0) + -0x8000;
                sVar210 = (short)(int)(fVar12 * 32767.0) + -0x8000;
                sVar216 = (short)(int)(fVar13 * 32767.0) + -0x8000;
                bVar173 = (byte)sVar197;
                bVar174 = (byte)((ushort)sVar197 >> 8);
                bVar175 = (byte)sVar203;
                bVar178 = (byte)((ushort)sVar203 >> 8);
                bVar179 = (byte)sVar209;
                bVar180 = (byte)((ushort)sVar209 >> 8);
                bVar184 = (byte)sVar215;
                bVar185 = (byte)((ushort)sVar215 >> 8);
                iVar148 = -(uint)(fVar113 < auVar194._0_4_);
                iVar149 = -(uint)(fVar20 < auVar194._4_4_);
                iVar153 = -(uint)(fVar12 < auVar194._8_4_);
                iVar154 = -(uint)(fVar13 < auVar194._12_4_);
                *(ulong *)(pfVar91 + -2) =
                     CONCAT17((bVar206 | (byte)((uint)iVar147 >> 8) & ~bVar206) &
                              ~((byte)((uint)iVar167 >> 8) & (byte)(-(uint)(fVar114 <= 1.0) >> 8)),
                              CONCAT16((bVar202 | (byte)iVar147 & ~bVar202) &
                                       ~((byte)iVar167 & (byte)-(uint)(fVar114 <= 1.0)),
                                       CONCAT15((bVar201 | (byte)((ushort)sVar168 >> 8) & ~bVar201)
                                                & ~((byte)((uint)iVar161 >> 8) &
                                                   (byte)(-(uint)(fVar17 <= 1.0) >> 8)),
                                                CONCAT14((bVar200 | (byte)sVar168 & ~bVar200) &
                                                         ~((byte)iVar161 &
                                                          (byte)-(uint)(fVar17 <= 1.0)),
                                                         CONCAT13((bVar192 |
                                                                  (byte)((ushort)sVar166 >> 8) &
                                                                  ~bVar192) &
                                                                  ~((byte)((uint)iVar176 >> 8) &
                                                                   (byte)(-(uint)(fVar16 <= 1.0) >>
                                                                         8)),
                                                                  CONCAT12((bVar191 |
                                                                           (byte)sVar166 & ~bVar191)
                                                                           & ~((byte)iVar176 &
                                                                              (byte)-(uint)(fVar16 
                                                  <= 1.0)),CONCAT11((bVar190 |
                                                                    (byte)((uint)iVar146 >> 8) &
                                                                    ~bVar190) &
                                                                    ~((byte)((uint)iVar155 >> 8) &
                                                                     (byte)(-(uint)(fVar14 <= 1.0)
                                                                           >> 8)),
                                                                    (bVar186 |
                                                                    (byte)iVar146 & ~bVar186) &
                                                                    ~((byte)iVar155 &
                                                                     (byte)-(uint)(fVar14 <= 1.0))))
                                                  )))));
                *(ulong *)pfVar91 =
                     CONCAT17((bVar185 | (byte)((ushort)sVar216 >> 8) & ~bVar185) &
                              ~((byte)((uint)iVar154 >> 8) & (byte)(-(uint)(fVar13 <= 1.0) >> 8)),
                              CONCAT16((bVar184 | (byte)sVar216 & ~bVar184) &
                                       ~((byte)iVar154 & (byte)-(uint)(fVar13 <= 1.0)),
                                       CONCAT15((bVar180 | (byte)((ushort)sVar210 >> 8) & ~bVar180)
                                                & ~((byte)((uint)iVar153 >> 8) &
                                                   (byte)(-(uint)(fVar12 <= 1.0) >> 8)),
                                                CONCAT14((bVar179 | (byte)sVar210 & ~bVar179) &
                                                         ~((byte)iVar153 &
                                                          (byte)-(uint)(fVar12 <= 1.0)),
                                                         CONCAT13((bVar178 |
                                                                  (byte)((ushort)sVar204 >> 8) &
                                                                  ~bVar178) &
                                                                  ~((byte)((uint)iVar149 >> 8) &
                                                                   (byte)(-(uint)(fVar20 <= 1.0) >>
                                                                         8)),
                                                                  CONCAT12((bVar175 |
                                                                           (byte)sVar204 & ~bVar175)
                                                                           & ~((byte)iVar149 &
                                                                              (byte)-(uint)(fVar20 
                                                  <= 1.0)),CONCAT11((bVar174 |
                                                                    (byte)((ushort)sVar198 >> 8) &
                                                                    ~bVar174) &
                                                                    ~((byte)((uint)iVar148 >> 8) &
                                                                     (byte)(-(uint)(fVar113 <= 1.0)
                                                                           >> 8)),
                                                                    (bVar173 |
                                                                    (byte)sVar198 & ~bVar173) &
                                                                    ~((byte)iVar148 &
                                                                     (byte)-(uint)(fVar113 <= 1.0)))
                                                  ))))));
                pfVar91 = pfVar91 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f1dc4;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALushort_ALdouble(ALushort * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3ff0000000000000,8);
        auVar194 = NEON_fmov(0xbff0000000000000,8);
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f1e98:
              iVar146 = 0;
LAB_003f1f8c:
              iVar146 = numchans - iVar146;
              do {
                dVar116 = *pdVar57;
                if (dVar116 <= 1.0) {
                  if (-1.0 <= dVar116) {
                    sVar166 = (short)(int)(dVar116 * 32767.0) + -0x8000;
                  }
                  else {
                    sVar166 = 0;
                  }
                }
                else {
                  sVar166 = -1;
                }
                iVar146 = iVar146 + -1;
                *(short *)pdVar50 = sVar166;
                pdVar50 = (double *)((long)pdVar50 + 2);
                pdVar57 = pdVar57 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f1f8c;
              if ((dst < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)dst + uVar59 * 2))) goto LAB_003f1e98;
              pdVar50 = (double *)((long)dst + lVar99 * 2);
              pdVar57 = (double *)((long)src + lVar99 * 8);
              pdVar83 = (double *)((long)src + 0x10);
              psVar47 = (short *)((long)dst + 4);
              lVar62 = lVar99;
              do {
                dVar19 = pdVar83[-2];
                dVar23 = pdVar83[-1];
                dVar116 = *pdVar83;
                dVar18 = pdVar83[1];
                pdVar83 = pdVar83 + 4;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALushort Conv_ALushort_ALdouble(ALdouble val) */
                uVar117 = CONCAT44((int)(long)(dVar18 * 32767.0) + 0x8000,
                                   (int)(long)(dVar116 * 32767.0) + 0x8000);
                uVar117 = uVar117 ^ (uVar117 ^ 0xffff0000ffff) &
                                    CONCAT44(-(uint)(auVar165._8_8_ < dVar18),
                                             -(uint)(auVar165._0_8_ < dVar116));
                uVar196 = CONCAT44((int)(long)(dVar23 * 32767.0) + 0x8000,
                                   (int)(long)(dVar19 * 32767.0) + 0x8000);
                uVar196 = uVar196 ^ (uVar196 ^ 0xffff0000ffff) &
                                    CONCAT44(-(uint)(auVar165._8_8_ < dVar23),
                                             -(uint)(auVar165._0_8_ < dVar19));
                uVar162 = CONCAT44(-(uint)(dVar23 < auVar194._8_8_),-(uint)(dVar19 < auVar194._0_8_)
                                  ) & CONCAT44(-(uint)(dVar23 <= 1.0),-(uint)(dVar19 <= 1.0));
                uVar142 = CONCAT44(-(uint)(dVar18 < auVar194._8_8_),
                                   -(uint)(dVar116 < auVar194._0_8_)) &
                          CONCAT44(-(uint)(dVar18 <= 1.0),-(uint)(dVar116 <= 1.0));
                psVar47[-2] = CONCAT11((byte)(uVar196 >> 8) & ~(byte)(uVar162 >> 8),
                                       (byte)uVar196 & ~(byte)uVar162);
                psVar47[-1] = CONCAT11((byte)(uVar196 >> 0x28) & ~(byte)(uVar162 >> 0x28),
                                       (byte)(uVar196 >> 0x20) & ~(byte)(uVar162 >> 0x20));
                *psVar47 = CONCAT11((byte)(uVar117 >> 8) & ~(byte)(uVar142 >> 8),
                                    (byte)uVar117 & ~(byte)uVar142);
                psVar47[1] = CONCAT11((byte)(uVar117 >> 0x28) & ~(byte)(uVar142 >> 0x28),
                                      (byte)(uVar117 >> 0x20) & ~(byte)(uVar142 >> 0x20));
                psVar47 = psVar47 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f1f8c;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALushort_ALbyte3(ALushort * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = dst;
          puVar51 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *psVar47 = (*puVar51 >> 8 | (ushort)(((uint)(byte)puVar51[1] << 0x10) >> 8)) + 0x8000;
              psVar47 = psVar47 + 1;
              puVar51 = (ushort *)((long)puVar51 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALushort_ALubyte3(ALushort * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          puVar51 = dst;
          puVar63 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *puVar51 = *puVar63 >> 8 | (ushort)(((uint)(byte)puVar63[1] << 0x10) >> 8);
              puVar51 = puVar51 + 1;
              puVar63 = (ushort *)((long)puVar63 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALushort_ALmulaw(ALushort * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          psVar47 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALushort Conv_ALushort_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALushort Conv_ALushort_ALshort(ALshort val) */
              *psVar47 = muLawDecompressionTable[*pbVar45] + -0x8000;
              psVar47 = psVar47 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALushort_ALalaw(ALushort * dst, ALalaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          psVar47 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALushort Conv_ALushort_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALushort Conv_ALushort_ALshort(ALshort val) */
              *psVar47 = aLawDecompressionTable[*pbVar45] + -0x8000;
              psVar47 = psVar47 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALushort_ALima4(ALushort * dst, ALima4 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              psVar47 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALushort Conv_ALushort_ALshort(ALshort val) */
                  uVar59 = uVar59 - 1;
                  *psVar47 = *(short *)((long)&local_574 + (ulong)uVar188 * 2) + -0x8000;
                  psVar47 = psVar47 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 2);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtInt:
                    /* Begin: inline void Convert_ALint(ALint * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALint_ALbyte(ALint * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALint Conv_ALint_ALbyte(ALbyte val) */
              iVar146 = iVar146 + -1;
              *piVar67 = (uint)*pbVar45 << 0x18;
              piVar67 = piVar67 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALint_ALubyte(ALint * dst, ALubyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALint Conv_ALint_ALubyte(ALubyte val) */
              iVar146 = iVar146 + -1;
              *puVar66 = (uint)*pbVar45 << 0x18 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALint_ALshort(ALint * dst, ALshort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar51 = dst;
            puVar63 = src;
            if (uVar59 < 8) {
LAB_003f22a0:
              iVar146 = 0;
LAB_003f22e8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(uint *)puVar51 = (uint)*puVar63 << 0x10;
                puVar51 = puVar51 + 2;
                puVar63 = puVar63 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f22e8;
              if ((dst < (ushort *)((long)src + uVar59 * 2)) &&
                 (src < (ushort *)((long)dst + uVar59 * 2 * 2))) goto LAB_003f22a0;
              puVar51 = (ushort *)((long)dst + lVar99 * 2 * 2);
              puVar63 = (ushort *)((long)src + lVar99 * 2);
              puVar80 = (ushort *)((long)src + 8);
              puVar90 = (ushort *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(puVar80 + -4);
                uVar131 = *(undefined8 *)puVar80;
                puVar80 = puVar80 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALint Conv_ALint_ALshort(ALshort val) */
                *(ulong *)(puVar90 + -4) =
                     CONCAT17((char)((ulong)uVar115 >> 0x38),
                              CONCAT16((char)((ulong)uVar115 >> 0x30),
                                       (uint6)(ushort)((ulong)uVar115 >> 0x20) << 0x10));
                *(ulong *)(puVar90 + -8) =
                     CONCAT17((char)((ulong)uVar115 >> 0x18),
                              CONCAT16((char)((ulong)uVar115 >> 0x10),(uint6)(ushort)uVar115 << 0x10
                                      ));
                *(ulong *)(puVar90 + 4) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38),
                              CONCAT16((char)((ulong)uVar131 >> 0x30),
                                       (uint6)(ushort)((ulong)uVar131 >> 0x20) << 0x10));
                *(ulong *)puVar90 =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              CONCAT16((char)((ulong)uVar131 >> 0x10),(uint6)(ushort)uVar131 << 0x10
                                      ));
                puVar90 = puVar90 + 0x10;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f22e8;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALint_ALushort(ALint * dst, ALushort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar66 = dst;
            puVar74 = src;
            if (uVar59 < 8) {
LAB_003f236c:
              iVar146 = 0;
LAB_003f23bc:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar66 = (uint)(ushort)*puVar74 << 0x10 ^ 0x80000000;
                puVar66 = puVar66 + 1;
                puVar74 = (uint *)((long)puVar74 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f23bc;
              if ((dst < (uint *)((long)src + uVar59 * 2)) &&
                 (src < (uint *)((long)dst + uVar59 * 4))) goto LAB_003f236c;
              puVar66 = (uint *)((long)dst + lVar99 * 4);
              puVar74 = (uint *)((long)src + lVar99 * 2);
              puVar79 = (uint *)((long)src + 8);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(puVar79 + -2);
                uVar131 = *(undefined8 *)puVar79;
                puVar79 = puVar79 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALint Conv_ALint_ALushort(ALushort val) */
                auVar104._0_8_ =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              CONCAT16((char)((ulong)uVar131 >> 0x10),
                                       (uint6)((uint)(ushort)uVar131 << 0x10 ^ 0x80000000))) ^
                     0x8000000000000000;
                auVar104._8_2_ = 0;
                auVar104[10] = (undefined1)((ulong)uVar131 >> 0x20);
                auVar104[0xb] = (byte)((ulong)uVar131 >> 0x28) ^ 0x80;
                auVar104._12_2_ = 0;
                auVar104[0xe] = (undefined1)((ulong)uVar131 >> 0x30);
                auVar104[0xf] = (byte)((ulong)uVar131 >> 0x38) ^ 0x80;
                puVar54[-1] = CONCAT17((char)((ulong)uVar115 >> 0x38),
                                       CONCAT16((char)((ulong)uVar115 >> 0x30),
                                                (uint6)((uint)(ushort)((ulong)uVar115 >> 0x20) <<
                                                        0x10 ^ 0x80000000))) ^ 0x8000000000000000;
                puVar54[-2] = CONCAT17((char)((ulong)uVar115 >> 0x18),
                                       CONCAT16((char)((ulong)uVar115 >> 0x10),
                                                (uint6)((uint)(ushort)uVar115 << 0x10 ^ 0x80000000))
                                      ) ^ 0x8000000000000000;
                puVar54[1] = auVar104._8_8_;
                *puVar54 = auVar104._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f23bc;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALint_ALint(ALint * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar68 = dst;
            puVar82 = src;
            if (uVar59 < 8) {
LAB_003f2444:
              iVar146 = 0;
LAB_003f2488:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar68 = *puVar82;
                puVar68 = puVar68 + 1;
                puVar82 = puVar82 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2488;
              if ((dst < (undefined4 *)((long)src + uVar59 * 4)) &&
                 (src < (undefined4 *)((long)dst + uVar59 * 4))) goto LAB_003f2444;
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar68 = (undefined4 *)((long)dst + lVar99 * 4);
              puVar82 = (undefined4 *)((long)src + lVar99 * 4);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2488;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALint_ALuint(ALint * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar66 = dst;
            puVar74 = src;
            if (uVar59 < 8) {
LAB_003f250c:
              iVar146 = 0;
LAB_003f2558:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar66 = *puVar74 ^ 0x80000000;
                puVar66 = puVar66 + 1;
                puVar74 = puVar74 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2558;
              if ((dst < (uint *)((long)src + uVar59 * 4)) &&
                 (src < (uint *)((long)dst + uVar59 * 4))) goto LAB_003f250c;
              pauVar75 = (undefined1 (*) [16])((long)src + 0x10);
              puVar66 = (uint *)((long)dst + lVar99 * 4);
              puVar74 = (uint *)((long)src + lVar99 * 4);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pauVar42 = pauVar75 + -1;
                uVar162 = *(ulong *)pauVar75[-1];
                auVar165 = *pauVar75;
                pauVar75 = pauVar75 + 2;
                lVar62 = lVar62 + -8;
                auVar105._0_8_ = auVar165._0_8_ ^ 0x8000000080000000;
                auVar105[8] = auVar165[8];
                auVar105[9] = auVar165[9];
                auVar105[10] = auVar165[10];
                    /* Begin: inline ALint Conv_ALint_ALuint(ALuint val) */
                auVar105[0xb] = auVar165[0xb] ^ 0x80;
                auVar105[0xc] = auVar165[0xc];
                auVar105[0xd] = auVar165[0xd];
                auVar105[0xe] = auVar165[0xe];
                auVar105[0xf] = auVar165[0xf] ^ 0x80;
                puVar54[-1] = *(ulong *)((long)*pauVar42 + 8) ^ 0x8000000080000000;
                puVar54[-2] = uVar162 ^ 0x8000000080000000;
                puVar54[1] = auVar105._8_8_;
                *puVar54 = auVar105._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2558;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALint_ALfloat(ALint * dst, ALfloat * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3f800000,4);
        auVar194 = NEON_fmov(0xbf800000,4);
        lVar99 = uVar59 - (numchans & 7U);
        auVar150._8_4_ = 0x80000000;
        auVar150._0_8_ = 0x8000000080000000;
        auVar150._12_4_ = 0x80000000;
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f2608:
              iVar146 = 0;
LAB_003f273c:
              iVar146 = numchans - iVar146;
              do {
                fVar113 = *pfVar56;
                if (fVar113 <= 1.0) {
                  if (-1.0 <= fVar113) {
                    fVar113 = (float)(int)(fVar113 * 2.1474836e+09);
                  }
                  else {
                    fVar113 = -0.0;
                  }
                }
                else {
                  fVar113 = NAN;
                }
                iVar146 = iVar146 + -1;
                *pfVar49 = fVar113;
                pfVar49 = pfVar49 + 1;
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f273c;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f2608;
              pfVar81 = (float *)((long)src + 0x10);
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar91 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                fVar14 = pfVar81[-4];
                fVar16 = pfVar81[-3];
                fVar17 = pfVar81[-2];
                fVar114 = pfVar81[-1];
                fVar113 = *pfVar81;
                fVar20 = pfVar81[1];
                fVar12 = pfVar81[2];
                fVar13 = pfVar81[3];
                pfVar81 = pfVar81 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALint Conv_ALint_ALfloat(ALfloat val) */
                iVar146 = -(uint)(fVar16 <= 1.0);
                iVar147 = -(uint)(fVar14 <= 1.0);
                lVar172 = (long)(fVar14 * 2.1474836e+09);
                lVar183 = (long)(fVar16 * 2.1474836e+09);
                iVar148 = -(uint)(fVar17 <= 1.0);
                lVar58 = (long)(fVar17 * 2.1474836e+09);
                lVar97 = (long)(fVar114 * 2.1474836e+09);
                lVar156 = (long)(fVar113 * 2.1474836e+09);
                lVar160 = (long)(fVar20 * 2.1474836e+09);
                lVar96 = (long)(fVar12 * 2.1474836e+09);
                lVar98 = (long)(fVar13 * 2.1474836e+09);
                iVar149 = -(uint)(fVar114 <= 1.0);
                iVar155 = -(uint)(auVar165._0_4_ < fVar113);
                iVar176 = -(uint)(auVar165._4_4_ < fVar20);
                uVar44 = -(uint)(auVar165._8_4_ < fVar12);
                uVar187 = -(uint)(auVar165._12_4_ < fVar13);
                iVar153 = -(uint)(fVar20 <= 1.0);
                uVar162 = CONCAT44(iVar176,iVar155) & 0x7fffffff7fffffff;
                uVar181 = uVar44 & 0x7fffffff;
                uVar188 = uVar187 & 0x7fffffff;
                iVar154 = -(uint)(fVar113 <= 1.0);
                auVar158[0] = (byte)uVar162 | (byte)lVar156 & ~(byte)iVar155;
                auVar158[1] = (byte)(uVar162 >> 8) |
                              (byte)((ulong)lVar156 >> 8) & ~(byte)((uint)iVar155 >> 8);
                auVar158[2] = (byte)(uVar162 >> 0x10) |
                              (byte)((ulong)lVar156 >> 0x10) & ~(byte)((uint)iVar155 >> 0x10);
                auVar158[3] = (byte)(uVar162 >> 0x18) |
                              (byte)((ulong)lVar156 >> 0x18) & ~(byte)((uint)iVar155 >> 0x18);
                auVar158[4] = (byte)(uVar162 >> 0x20) | (byte)lVar160 & ~(byte)iVar176;
                auVar158[5] = (byte)(uVar162 >> 0x28) |
                              (byte)((ulong)lVar160 >> 8) & ~(byte)((uint)iVar176 >> 8);
                auVar158[6] = (byte)(uVar162 >> 0x30) |
                              (byte)((ulong)lVar160 >> 0x10) & ~(byte)((uint)iVar176 >> 0x10);
                auVar158[7] = (byte)(uVar162 >> 0x38) |
                              (byte)((ulong)lVar160 >> 0x18) & ~(byte)((uint)iVar176 >> 0x18);
                auVar158[8] = (byte)uVar181 | (byte)lVar96 & ~(byte)uVar44;
                auVar158[9] = (byte)(uVar181 >> 8) |
                              (byte)((ulong)lVar96 >> 8) & ~(byte)(uVar44 >> 8);
                auVar158[10] = (byte)(uVar181 >> 0x10) |
                               (byte)((ulong)lVar96 >> 0x10) & ~(byte)(uVar44 >> 0x10);
                auVar158[0xb] =
                     (byte)(uVar181 >> 0x18) |
                     (byte)((ulong)lVar96 >> 0x18) & ~(byte)(uVar44 >> 0x18);
                auVar158[0xc] = (byte)uVar188 | (byte)lVar98 & ~(byte)uVar187;
                auVar158[0xd] =
                     (byte)(uVar188 >> 8) | (byte)((ulong)lVar98 >> 8) & ~(byte)(uVar187 >> 8);
                auVar158[0xe] =
                     (byte)(uVar188 >> 0x10) |
                     (byte)((ulong)lVar98 >> 0x10) & ~(byte)(uVar187 >> 0x10);
                auVar158[0xf] =
                     (byte)(uVar188 >> 0x18) |
                     (byte)((ulong)lVar98 >> 0x18) & ~(byte)(uVar187 >> 0x18);
                iVar171 = -(uint)(auVar165._0_4_ < fVar14);
                iVar177 = -(uint)(auVar165._4_4_ < fVar16);
                iVar182 = -(uint)(auVar165._8_4_ < fVar17);
                iVar189 = -(uint)(auVar165._12_4_ < fVar114);
                iVar155 = -(uint)(fVar12 <= 1.0);
                iVar161 = -(uint)(fVar14 < auVar194._0_4_);
                iVar167 = -(uint)(fVar16 < auVar194._4_4_);
                iVar169 = -(uint)(fVar17 < auVar194._8_4_);
                iVar170 = -(uint)(fVar114 < auVar194._12_4_);
                uVar162 = CONCAT44(iVar177,iVar171) & 0x7fffffff7fffffff;
                uVar117 = CONCAT44(iVar189,iVar182) & 0x7fffffff7fffffff;
                iVar176 = -(uint)(fVar13 <= 1.0);
                iVar199 = -(uint)(fVar113 < auVar194._0_4_);
                iVar205 = -(uint)(fVar20 < auVar194._4_4_);
                iVar211 = -(uint)(fVar12 < auVar194._8_4_);
                iVar217 = -(uint)(fVar13 < auVar194._12_4_);
                auVar164[0] = (byte)uVar162 | (byte)lVar172 & ~(byte)iVar171;
                auVar164[1] = (byte)(uVar162 >> 8) |
                              (byte)((ulong)lVar172 >> 8) & ~(byte)((uint)iVar171 >> 8);
                auVar164[2] = (byte)(uVar162 >> 0x10) |
                              (byte)((ulong)lVar172 >> 0x10) & ~(byte)((uint)iVar171 >> 0x10);
                auVar164[3] = (byte)(uVar162 >> 0x18) |
                              (byte)((ulong)lVar172 >> 0x18) & ~(byte)((uint)iVar171 >> 0x18);
                auVar164[4] = (byte)(uVar162 >> 0x20) | (byte)lVar183 & ~(byte)iVar177;
                auVar164[5] = (byte)(uVar162 >> 0x28) |
                              (byte)((ulong)lVar183 >> 8) & ~(byte)((uint)iVar177 >> 8);
                auVar164[6] = (byte)(uVar162 >> 0x30) |
                              (byte)((ulong)lVar183 >> 0x10) & ~(byte)((uint)iVar177 >> 0x10);
                auVar164[7] = (byte)(uVar162 >> 0x38) |
                              (byte)((ulong)lVar183 >> 0x18) & ~(byte)((uint)iVar177 >> 0x18);
                auVar164[8] = (byte)uVar117 | (byte)lVar58 & ~(byte)iVar182;
                auVar164[9] = (byte)(uVar117 >> 8) |
                              (byte)((ulong)lVar58 >> 8) & ~(byte)((uint)iVar182 >> 8);
                auVar164[10] = (byte)(uVar117 >> 0x10) |
                               (byte)((ulong)lVar58 >> 0x10) & ~(byte)((uint)iVar182 >> 0x10);
                auVar164[0xb] =
                     (byte)(uVar117 >> 0x18) |
                     (byte)((ulong)lVar58 >> 0x18) & ~(byte)((uint)iVar182 >> 0x18);
                auVar164[0xc] = (byte)(uVar117 >> 0x20) | (byte)lVar97 & ~(byte)iVar189;
                auVar164[0xd] =
                     (byte)(uVar117 >> 0x28) |
                     (byte)((ulong)lVar97 >> 8) & ~(byte)((uint)iVar189 >> 8);
                auVar164[0xe] =
                     (byte)(uVar117 >> 0x30) |
                     (byte)((ulong)lVar97 >> 0x10) & ~(byte)((uint)iVar189 >> 0x10);
                auVar164[0xf] =
                     (byte)(uVar117 >> 0x38) |
                     (byte)((ulong)lVar97 >> 0x18) & ~(byte)((uint)iVar189 >> 0x18);
                auVar163[0] = (byte)iVar161 & (byte)iVar147;
                auVar163[1] = (byte)((uint)iVar161 >> 8) & (byte)((uint)iVar147 >> 8);
                auVar163[2] = (byte)((uint)iVar161 >> 0x10) & (byte)((uint)iVar147 >> 0x10);
                auVar163[3] = (byte)((uint)iVar161 >> 0x18) & (byte)((uint)iVar147 >> 0x18);
                auVar163[4] = (byte)iVar167 & (byte)iVar146;
                auVar163[5] = (byte)((uint)iVar167 >> 8) & (byte)((uint)iVar146 >> 8);
                auVar163[6] = (byte)((uint)iVar167 >> 0x10) & (byte)((uint)iVar146 >> 0x10);
                auVar163[7] = (byte)((uint)iVar167 >> 0x18) & (byte)((uint)iVar146 >> 0x18);
                auVar163[8] = (byte)iVar169 & (byte)iVar148;
                auVar163[9] = (byte)((uint)iVar169 >> 8) & (byte)((uint)iVar148 >> 8);
                auVar163[10] = (byte)((uint)iVar169 >> 0x10) & (byte)((uint)iVar148 >> 0x10);
                auVar163[0xb] = (byte)((uint)iVar169 >> 0x18) & (byte)((uint)iVar148 >> 0x18);
                auVar163[0xc] = (byte)iVar170 & (byte)iVar149;
                auVar163[0xd] = (byte)((uint)iVar170 >> 8) & (byte)((uint)iVar149 >> 8);
                auVar163[0xe] = (byte)((uint)iVar170 >> 0x10) & (byte)((uint)iVar149 >> 0x10);
                auVar163[0xf] = (byte)((uint)iVar170 >> 0x18) & (byte)((uint)iVar149 >> 0x18);
                auVar164 = auVar164 ^ (auVar164 ^ auVar150) & auVar163;
                auVar157[0] = (byte)iVar199 & (byte)iVar154;
                auVar157[1] = (byte)((uint)iVar199 >> 8) & (byte)((uint)iVar154 >> 8);
                auVar157[2] = (byte)((uint)iVar199 >> 0x10) & (byte)((uint)iVar154 >> 0x10);
                auVar157[3] = (byte)((uint)iVar199 >> 0x18) & (byte)((uint)iVar154 >> 0x18);
                auVar157[4] = (byte)iVar205 & (byte)iVar153;
                auVar157[5] = (byte)((uint)iVar205 >> 8) & (byte)((uint)iVar153 >> 8);
                auVar157[6] = (byte)((uint)iVar205 >> 0x10) & (byte)((uint)iVar153 >> 0x10);
                auVar157[7] = (byte)((uint)iVar205 >> 0x18) & (byte)((uint)iVar153 >> 0x18);
                auVar157[8] = (byte)iVar211 & (byte)iVar155;
                auVar157[9] = (byte)((uint)iVar211 >> 8) & (byte)((uint)iVar155 >> 8);
                auVar157[10] = (byte)((uint)iVar211 >> 0x10) & (byte)((uint)iVar155 >> 0x10);
                auVar157[0xb] = (byte)((uint)iVar211 >> 0x18) & (byte)((uint)iVar155 >> 0x18);
                auVar157[0xc] = (byte)iVar217 & (byte)iVar176;
                auVar157[0xd] = (byte)((uint)iVar217 >> 8) & (byte)((uint)iVar176 >> 8);
                auVar157[0xe] = (byte)((uint)iVar217 >> 0x10) & (byte)((uint)iVar176 >> 0x10);
                auVar157[0xf] = (byte)((uint)iVar217 >> 0x18) & (byte)((uint)iVar176 >> 0x18);
                auVar158 = auVar158 ^ (auVar158 ^ auVar150) & auVar157;
                *(long *)(pfVar91 + -2) = auVar164._8_8_;
                *(long *)(pfVar91 + -4) = auVar164._0_8_;
                *(long *)(pfVar91 + 2) = auVar158._8_8_;
                *(long *)pfVar91 = auVar158._0_8_;
                pfVar91 = pfVar91 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f273c;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALint_ALdouble(ALint * dst, ALdouble * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3ff0000000000000,8);
        auVar194 = NEON_fmov(0xbff0000000000000,8);
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f2814:
              iVar146 = 0;
LAB_003f28ec:
              iVar146 = numchans - iVar146;
              do {
                dVar116 = *pdVar57;
                if (dVar116 <= 1.0) {
                  if (-1.0 <= dVar116) {
                    iVar147 = (int)(dVar116 * 2147483647.0);
                  }
                  else {
                    iVar147 = -0x80000000;
                  }
                }
                else {
                  iVar147 = 0x7fffffff;
                }
                iVar146 = iVar146 + -1;
                *(int *)pdVar50 = iVar147;
                pdVar50 = (double *)((long)pdVar50 + 4);
                pdVar57 = pdVar57 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f28ec;
              if ((dst < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)dst + uVar59 * 4))) goto LAB_003f2814;
              pdVar50 = (double *)((long)dst + lVar99 * 4);
              pdVar57 = (double *)((long)src + lVar99 * 8);
              pdVar83 = (double *)((long)src + 0x10);
              pdVar92 = (double *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                dVar19 = pdVar83[-2];
                dVar23 = pdVar83[-1];
                dVar116 = *pdVar83;
                dVar18 = pdVar83[1];
                pdVar83 = pdVar83 + 4;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALint Conv_ALint_ALdouble(ALdouble val) */
                lVar58 = -(ulong)(dVar23 <= 1.0);
                lVar193 = -(ulong)(auVar165._0_8_ < dVar19);
                lVar195 = -(ulong)(auVar165._8_8_ < dVar23);
                lVar172 = (long)(dVar19 * 2147483647.0);
                lVar183 = (long)(dVar23 * 2147483647.0);
                lVar97 = -(ulong)(dVar19 <= 1.0);
                lVar98 = -(ulong)(dVar18 <= 1.0);
                lVar222 = -(ulong)(dVar19 < auVar194._0_8_);
                lVar225 = -(ulong)(dVar23 < auVar194._8_8_);
                uVar162 = CONCAT44((int)lVar195,(int)lVar193) & 0x7fffffff7fffffff;
                lVar96 = -(ulong)(dVar116 <= 1.0);
                iVar146 = -(uint)(auVar165._0_8_ < dVar116);
                iVar147 = -(uint)(auVar165._8_8_ < dVar18);
                lVar227 = -(ulong)(dVar116 < auVar194._0_8_);
                lVar228 = -(ulong)(dVar18 < auVar194._8_8_);
                lVar156 = (long)(dVar116 * 2147483647.0);
                lVar160 = (long)(dVar18 * 2147483647.0);
                uVar162 = CONCAT17((byte)(uVar162 >> 0x38) |
                                   (byte)((ulong)lVar183 >> 0x18) & ~(byte)((ulong)lVar195 >> 0x18),
                                   CONCAT16((byte)(uVar162 >> 0x30) |
                                            (byte)((ulong)lVar183 >> 0x10) &
                                            ~(byte)((ulong)lVar195 >> 0x10),
                                            CONCAT15((byte)(uVar162 >> 0x28) |
                                                     (byte)((ulong)lVar183 >> 8) &
                                                     ~(byte)((ulong)lVar195 >> 8),
                                                     CONCAT14((byte)(uVar162 >> 0x20) |
                                                              (byte)lVar183 & ~(byte)lVar195,
                                                              CONCAT13((byte)(uVar162 >> 0x18) |
                                                                       (byte)((ulong)lVar172 >> 0x18
                                                                             ) & ~(byte)((ulong)
                                                  lVar193 >> 0x18),
                                                  CONCAT12((byte)(uVar162 >> 0x10) |
                                                           (byte)((ulong)lVar172 >> 0x10) &
                                                           ~(byte)((ulong)lVar193 >> 0x10),
                                                           CONCAT11((byte)(uVar162 >> 8) |
                                                                    (byte)((ulong)lVar172 >> 8) &
                                                                    ~(byte)((ulong)lVar193 >> 8),
                                                                    (byte)uVar162 |
                                                                    (byte)lVar172 & ~(byte)lVar193))
                                                  )))));
                uVar117 = CONCAT44(iVar147,iVar146) & 0x7fffffff7fffffff;
                uVar117 = CONCAT17((byte)(uVar117 >> 0x38) |
                                   (byte)((ulong)lVar160 >> 0x18) & ~(byte)((uint)iVar147 >> 0x18),
                                   CONCAT16((byte)(uVar117 >> 0x30) |
                                            (byte)((ulong)lVar160 >> 0x10) &
                                            ~(byte)((uint)iVar147 >> 0x10),
                                            CONCAT15((byte)(uVar117 >> 0x28) |
                                                     (byte)((ulong)lVar160 >> 8) &
                                                     ~(byte)((uint)iVar147 >> 8),
                                                     CONCAT14((byte)(uVar117 >> 0x20) |
                                                              (byte)lVar160 & ~(byte)iVar147,
                                                              CONCAT13((byte)(uVar117 >> 0x18) |
                                                                       (byte)((ulong)lVar156 >> 0x18
                                                                             ) & ~(byte)((uint)
                                                  iVar146 >> 0x18),
                                                  CONCAT12((byte)(uVar117 >> 0x10) |
                                                           (byte)((ulong)lVar156 >> 0x10) &
                                                           ~(byte)((uint)iVar146 >> 0x10),
                                                           CONCAT11((byte)(uVar117 >> 8) |
                                                                    (byte)((ulong)lVar156 >> 8) &
                                                                    ~(byte)((uint)iVar146 >> 8),
                                                                    (byte)uVar117 |
                                                                    (byte)lVar156 & ~(byte)iVar146))
                                                  )))));
                pdVar92[-1] = (double)(uVar162 ^
                                      (uVar162 ^ 0x8000000080000000) &
                                      CONCAT44(CONCAT13((byte)((ulong)lVar225 >> 0x18) &
                                                        (byte)((ulong)lVar58 >> 0x18),
                                                        CONCAT12((byte)((ulong)lVar225 >> 0x10) &
                                                                 (byte)((ulong)lVar58 >> 0x10),
                                                                 CONCAT11((byte)((ulong)lVar225 >> 8
                                                                                ) & (byte)((ulong)
                                                  lVar58 >> 8),(byte)lVar225 & (byte)lVar58))),
                                               CONCAT13((byte)((ulong)lVar222 >> 0x18) &
                                                        (byte)((ulong)lVar97 >> 0x18),
                                                        CONCAT12((byte)((ulong)lVar222 >> 0x10) &
                                                                 (byte)((ulong)lVar97 >> 0x10),
                                                                 CONCAT11((byte)((ulong)lVar222 >> 8
                                                                                ) & (byte)((ulong)
                                                  lVar97 >> 8),(byte)lVar222 & (byte)lVar97)))));
                *pdVar92 = (double)(uVar117 ^
                                   (uVar117 ^ 0x8000000080000000) &
                                   CONCAT44(CONCAT13((byte)((ulong)lVar228 >> 0x18) &
                                                     (byte)((ulong)lVar98 >> 0x18),
                                                     CONCAT12((byte)((ulong)lVar228 >> 0x10) &
                                                              (byte)((ulong)lVar98 >> 0x10),
                                                              CONCAT11((byte)((ulong)lVar228 >> 8) &
                                                                       (byte)((ulong)lVar98 >> 8),
                                                                       (byte)lVar228 & (byte)lVar98)
                                                             )),
                                            CONCAT13((byte)((ulong)lVar227 >> 0x18) &
                                                     (byte)((ulong)lVar96 >> 0x18),
                                                     CONCAT12((byte)((ulong)lVar227 >> 0x10) &
                                                              (byte)((ulong)lVar96 >> 0x10),
                                                              CONCAT11((byte)((ulong)lVar227 >> 8) &
                                                                       (byte)((ulong)lVar96 >> 8),
                                                                       (byte)lVar227 & (byte)lVar96)
                                                             ))));
                pdVar92 = pdVar92 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f28ec;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALint_ALbyte3(ALint * dst, ALbyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *piVar67 = (uint)*puVar71 << 8;
              piVar67 = piVar67 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALint_ALubyte3(ALint * dst, ALubyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALint Conv_ALint_ALubyte3(ALubyte3 val) */
              *puVar66 = (uint)*puVar71 << 8 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALint_ALmulaw(ALint * dst, ALmulaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALint Conv_ALint_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALint Conv_ALint_ALshort(ALshort val) */
              *piVar67 = (uint)(ushort)muLawDecompressionTable[*pbVar45] << 0x10;
              piVar67 = piVar67 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALint_ALalaw(ALint * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALint Conv_ALint_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALint Conv_ALint_ALshort(ALshort val) */
              *piVar67 = (uint)(ushort)aLawDecompressionTable[*pbVar45] << 0x10;
              piVar67 = piVar67 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALint_ALima4(ALint * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              piVar67 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALint Conv_ALint_ALshort(ALshort val) */
                  uVar59 = uVar59 - 1;
                  *piVar67 = (uint)*(ushort *)((long)&local_574 + (ulong)uVar188 * 2) << 0x10;
                  piVar67 = piVar67 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 4);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtUInt:
                    /* Begin: inline void Convert_ALuint(ALuint * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALuint_ALbyte(ALuint * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALuint Conv_ALuint_ALbyte(ALbyte val) */
              iVar146 = iVar146 + -1;
              *puVar66 = (uint)*pbVar45 << 0x18 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALuint_ALubyte(ALuint * dst, ALubyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALuint Conv_ALuint_ALubyte(ALubyte val) */
              iVar146 = iVar146 + -1;
              *piVar67 = (uint)*pbVar45 << 0x18;
              piVar67 = piVar67 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALuint_ALshort(ALuint * dst, ALshort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar66 = dst;
            puVar74 = src;
            if (uVar59 < 8) {
LAB_003f2bf4:
              iVar146 = 0;
LAB_003f2c44:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar66 = (uint)(ushort)*puVar74 << 0x10 ^ 0x80000000;
                puVar66 = puVar66 + 1;
                puVar74 = (uint *)((long)puVar74 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2c44;
              if ((dst < (uint *)((long)src + uVar59 * 2)) &&
                 (src < (uint *)((long)dst + uVar59 * 4))) goto LAB_003f2bf4;
              puVar66 = (uint *)((long)dst + lVar99 * 4);
              puVar74 = (uint *)((long)src + lVar99 * 2);
              puVar79 = (uint *)((long)src + 8);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(puVar79 + -2);
                uVar131 = *(undefined8 *)puVar79;
                puVar79 = puVar79 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALuint Conv_ALuint_ALshort(ALshort val) */
                auVar106._0_8_ =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              CONCAT16((char)((ulong)uVar131 >> 0x10),
                                       (uint6)((uint)(ushort)uVar131 << 0x10 ^ 0x80000000))) ^
                     0x8000000000000000;
                auVar106._8_2_ = 0;
                auVar106[10] = (undefined1)((ulong)uVar131 >> 0x20);
                auVar106[0xb] = (byte)((ulong)uVar131 >> 0x28) ^ 0x80;
                auVar106._12_2_ = 0;
                auVar106[0xe] = (undefined1)((ulong)uVar131 >> 0x30);
                auVar106[0xf] = (byte)((ulong)uVar131 >> 0x38) ^ 0x80;
                puVar54[-1] = CONCAT17((char)((ulong)uVar115 >> 0x38),
                                       CONCAT16((char)((ulong)uVar115 >> 0x30),
                                                (uint6)((uint)(ushort)((ulong)uVar115 >> 0x20) <<
                                                        0x10 ^ 0x80000000))) ^ 0x8000000000000000;
                puVar54[-2] = CONCAT17((char)((ulong)uVar115 >> 0x18),
                                       CONCAT16((char)((ulong)uVar115 >> 0x10),
                                                (uint6)((uint)(ushort)uVar115 << 0x10 ^ 0x80000000))
                                      ) ^ 0x8000000000000000;
                puVar54[1] = auVar106._8_8_;
                *puVar54 = auVar106._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2c44;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALuint_ALushort(ALuint * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar51 = dst;
            puVar63 = src;
            if (uVar59 < 8) {
LAB_003f2cc8:
              iVar146 = 0;
LAB_003f2d10:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(uint *)puVar51 = (uint)*puVar63 << 0x10;
                puVar51 = puVar51 + 2;
                puVar63 = puVar63 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2d10;
              if ((dst < (ushort *)((long)src + uVar59 * 2)) &&
                 (src < (ushort *)((long)dst + uVar59 * 2 * 2))) goto LAB_003f2cc8;
              puVar51 = (ushort *)((long)dst + lVar99 * 2 * 2);
              puVar63 = (ushort *)((long)src + lVar99 * 2);
              puVar80 = (ushort *)((long)src + 8);
              puVar90 = (ushort *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(puVar80 + -4);
                uVar131 = *(undefined8 *)puVar80;
                puVar80 = puVar80 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALuint Conv_ALuint_ALushort(ALushort val) */
                *(ulong *)(puVar90 + -4) =
                     CONCAT17((char)((ulong)uVar115 >> 0x38),
                              CONCAT16((char)((ulong)uVar115 >> 0x30),
                                       (uint6)(ushort)((ulong)uVar115 >> 0x20) << 0x10));
                *(ulong *)(puVar90 + -8) =
                     CONCAT17((char)((ulong)uVar115 >> 0x18),
                              CONCAT16((char)((ulong)uVar115 >> 0x10),(uint6)(ushort)uVar115 << 0x10
                                      ));
                *(ulong *)(puVar90 + 4) =
                     CONCAT17((char)((ulong)uVar131 >> 0x38),
                              CONCAT16((char)((ulong)uVar131 >> 0x30),
                                       (uint6)(ushort)((ulong)uVar131 >> 0x20) << 0x10));
                *(ulong *)puVar90 =
                     CONCAT17((char)((ulong)uVar131 >> 0x18),
                              CONCAT16((char)((ulong)uVar131 >> 0x10),(uint6)(ushort)uVar131 << 0x10
                                      ));
                puVar90 = puVar90 + 0x10;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2d10;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 2 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALuint_ALint(ALuint * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar66 = dst;
            puVar74 = src;
            if (uVar59 < 8) {
LAB_003f2d98:
              iVar146 = 0;
LAB_003f2de4:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar66 = *puVar74 ^ 0x80000000;
                puVar66 = puVar66 + 1;
                puVar74 = puVar74 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2de4;
              if ((dst < (uint *)((long)src + uVar59 * 4)) &&
                 (src < (uint *)((long)dst + uVar59 * 4))) goto LAB_003f2d98;
              pauVar75 = (undefined1 (*) [16])((long)src + 0x10);
              puVar66 = (uint *)((long)dst + lVar99 * 4);
              puVar74 = (uint *)((long)src + lVar99 * 4);
              puVar54 = (ulong *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pauVar42 = pauVar75 + -1;
                uVar162 = *(ulong *)pauVar75[-1];
                auVar165 = *pauVar75;
                pauVar75 = pauVar75 + 2;
                lVar62 = lVar62 + -8;
                auVar107._0_8_ = auVar165._0_8_ ^ 0x8000000080000000;
                auVar107[8] = auVar165[8];
                auVar107[9] = auVar165[9];
                auVar107[10] = auVar165[10];
                    /* Begin: inline ALuint Conv_ALuint_ALint(ALint val) */
                auVar107[0xb] = auVar165[0xb] ^ 0x80;
                auVar107[0xc] = auVar165[0xc];
                auVar107[0xd] = auVar165[0xd];
                auVar107[0xe] = auVar165[0xe];
                auVar107[0xf] = auVar165[0xf] ^ 0x80;
                puVar54[-1] = *(ulong *)((long)*pauVar42 + 8) ^ 0x8000000080000000;
                puVar54[-2] = uVar162 ^ 0x8000000080000000;
                puVar54[1] = auVar107._8_8_;
                *puVar54 = auVar107._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2de4;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALuint_ALuint(ALuint * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar68 = dst;
            puVar82 = src;
            if (uVar59 < 8) {
LAB_003f2e68:
              iVar146 = 0;
LAB_003f2eac:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar68 = *puVar82;
                puVar68 = puVar68 + 1;
                puVar82 = puVar82 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f2eac;
              if ((dst < (undefined4 *)((long)src + uVar59 * 4)) &&
                 (src < (undefined4 *)((long)dst + uVar59 * 4))) goto LAB_003f2e68;
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar68 = (undefined4 *)((long)dst + lVar99 * 4);
              puVar82 = (undefined4 *)((long)src + lVar99 * 4);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f2eac;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALuint_ALfloat(ALuint * dst, ALfloat * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3f800000,4);
        auVar194 = NEON_fmov(0xbf800000,4);
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f2f58:
              iVar146 = 0;
LAB_003f308c:
              iVar146 = numchans - iVar146;
              do {
                fVar113 = *pfVar56;
                if (fVar113 <= 1.0) {
                  if (-1.0 <= fVar113) {
                    fVar113 = -(float)(int)(fVar113 * 2.1474836e+09);
                  }
                  else {
                    fVar113 = 0.0;
                  }
                }
                else {
                  fVar113 = -NAN;
                }
                iVar146 = iVar146 + -1;
                *pfVar49 = fVar113;
                pfVar49 = pfVar49 + 1;
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f308c;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f2f58;
              pfVar81 = (float *)((long)src + 0x10);
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar91 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                fVar14 = pfVar81[-4];
                fVar16 = pfVar81[-3];
                fVar17 = pfVar81[-2];
                fVar114 = pfVar81[-1];
                fVar113 = *pfVar81;
                fVar20 = pfVar81[1];
                fVar12 = pfVar81[2];
                fVar13 = pfVar81[3];
                pfVar81 = pfVar81 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALuint Conv_ALuint_ALfloat(ALfloat val) */
                iVar146 = -(uint)(fVar16 <= 1.0);
                iVar147 = -(uint)(fVar14 <= 1.0);
                lVar172 = (long)(fVar14 * 2.1474836e+09);
                lVar183 = (long)(fVar16 * 2.1474836e+09);
                iVar148 = -(uint)(fVar17 <= 1.0);
                lVar58 = (long)(fVar17 * 2.1474836e+09);
                lVar97 = (long)(fVar114 * 2.1474836e+09);
                lVar156 = (long)(fVar113 * 2.1474836e+09);
                lVar160 = (long)(fVar20 * 2.1474836e+09);
                lVar96 = (long)(fVar12 * 2.1474836e+09);
                lVar98 = (long)(fVar13 * 2.1474836e+09);
                iVar149 = -(uint)(fVar114 <= 1.0);
                iVar171 = -(uint)(auVar165._0_4_ < fVar113);
                iVar177 = -(uint)(auVar165._4_4_ < fVar20);
                iVar182 = -(uint)(auVar165._8_4_ < fVar12);
                iVar189 = -(uint)(auVar165._12_4_ < fVar13);
                iVar153 = -(uint)(fVar20 <= 1.0);
                bVar173 = (byte)((uint)iVar171 >> 8);
                bVar174 = (byte)((uint)iVar171 >> 0x10);
                bVar175 = (byte)((uint)iVar171 >> 0x18);
                bVar178 = (byte)((uint)iVar177 >> 8);
                bVar179 = (byte)((uint)iVar177 >> 0x10);
                bVar180 = (byte)((uint)iVar177 >> 0x18);
                bVar184 = (byte)((uint)iVar182 >> 8);
                bVar185 = (byte)((uint)iVar182 >> 0x10);
                bVar186 = (byte)((uint)iVar182 >> 0x18);
                bVar190 = (byte)((uint)iVar189 >> 8);
                bVar191 = (byte)((uint)iVar189 >> 0x10);
                bVar192 = (byte)((uint)iVar189 >> 0x18);
                iVar154 = -(uint)(fVar113 <= 1.0);
                iVar199 = -(uint)(auVar165._0_4_ < fVar14);
                iVar205 = -(uint)(auVar165._4_4_ < fVar16);
                iVar211 = -(uint)(auVar165._8_4_ < fVar17);
                iVar217 = -(uint)(auVar165._12_4_ < fVar114);
                iVar161 = -(uint)(fVar14 < auVar194._0_4_);
                iVar167 = -(uint)(fVar16 < auVar194._4_4_);
                iVar169 = -(uint)(fVar17 < auVar194._8_4_);
                iVar170 = -(uint)(fVar114 < auVar194._12_4_);
                iVar221 = -(uint)(fVar113 < auVar194._0_4_);
                iVar223 = -(uint)(fVar20 < auVar194._4_4_);
                iVar224 = -(uint)(fVar12 < auVar194._8_4_);
                iVar226 = -(uint)(fVar13 < auVar194._12_4_);
                bVar200 = (byte)((uint)iVar199 >> 8);
                bVar201 = (byte)((uint)iVar199 >> 0x10);
                bVar202 = (byte)((uint)iVar199 >> 0x18);
                bVar206 = (byte)((uint)iVar205 >> 8);
                bVar207 = (byte)((uint)iVar205 >> 0x10);
                bVar208 = (byte)((uint)iVar205 >> 0x18);
                bVar212 = (byte)((uint)iVar211 >> 8);
                bVar213 = (byte)((uint)iVar211 >> 0x10);
                bVar214 = (byte)((uint)iVar211 >> 0x18);
                bVar218 = (byte)((uint)iVar217 >> 8);
                bVar219 = (byte)((uint)iVar217 >> 0x10);
                bVar220 = (byte)((uint)iVar217 >> 0x18);
                iVar155 = -(uint)(fVar12 <= 1.0);
                iVar176 = -(uint)(fVar13 <= 1.0);
                *(byte *)(pfVar91 + -2) =
                     ((byte)iVar211 | (byte)lVar58 & ~(byte)iVar211) &
                     ~((byte)iVar169 & (byte)iVar148);
                *(byte *)((long)pfVar91 + -7) =
                     (bVar212 | (byte)((ulong)lVar58 >> 8) & ~bVar212) &
                     ~((byte)((uint)iVar169 >> 8) & (byte)((uint)iVar148 >> 8));
                *(byte *)((long)pfVar91 + -6) =
                     (bVar213 | (byte)((ulong)lVar58 >> 0x10) & ~bVar213) &
                     ~((byte)((uint)iVar169 >> 0x10) & (byte)((uint)iVar148 >> 0x10));
                *(byte *)((long)pfVar91 + -5) =
                     (bVar214 | ((byte)((ulong)lVar58 >> 0x18) ^ 0x80) & ~bVar214) &
                     ~((byte)((uint)iVar169 >> 0x18) & (byte)((uint)iVar148 >> 0x18));
                *(byte *)(pfVar91 + -1) =
                     ((byte)iVar217 | (byte)lVar97 & ~(byte)iVar217) &
                     ~((byte)iVar170 & (byte)iVar149);
                *(byte *)((long)pfVar91 + -3) =
                     (bVar218 | (byte)((ulong)lVar97 >> 8) & ~bVar218) &
                     ~((byte)((uint)iVar170 >> 8) & (byte)((uint)iVar149 >> 8));
                *(byte *)((long)pfVar91 + -2) =
                     (bVar219 | (byte)((ulong)lVar97 >> 0x10) & ~bVar219) &
                     ~((byte)((uint)iVar170 >> 0x10) & (byte)((uint)iVar149 >> 0x10));
                *(byte *)((long)pfVar91 + -1) =
                     (bVar220 | ((byte)((ulong)lVar97 >> 0x18) ^ 0x80) & ~bVar220) &
                     ~((byte)((uint)iVar170 >> 0x18) & (byte)((uint)iVar149 >> 0x18));
                *(byte *)(pfVar91 + -4) =
                     ((byte)iVar199 | (byte)lVar172 & ~(byte)iVar199) &
                     ~((byte)iVar161 & (byte)iVar147);
                *(byte *)((long)pfVar91 + -0xf) =
                     (bVar200 | (byte)((ulong)lVar172 >> 8) & ~bVar200) &
                     ~((byte)((uint)iVar161 >> 8) & (byte)((uint)iVar147 >> 8));
                *(byte *)((long)pfVar91 + -0xe) =
                     (bVar201 | (byte)((ulong)lVar172 >> 0x10) & ~bVar201) &
                     ~((byte)((uint)iVar161 >> 0x10) & (byte)((uint)iVar147 >> 0x10));
                *(byte *)((long)pfVar91 + -0xd) =
                     (bVar202 | ((byte)((ulong)lVar172 >> 0x18) ^ 0x80) & ~bVar202) &
                     ~((byte)((uint)iVar161 >> 0x18) & (byte)((uint)iVar147 >> 0x18));
                *(byte *)(pfVar91 + -3) =
                     ((byte)iVar205 | (byte)lVar183 & ~(byte)iVar205) &
                     ~((byte)iVar167 & (byte)iVar146);
                *(byte *)((long)pfVar91 + -0xb) =
                     (bVar206 | (byte)((ulong)lVar183 >> 8) & ~bVar206) &
                     ~((byte)((uint)iVar167 >> 8) & (byte)((uint)iVar146 >> 8));
                *(byte *)((long)pfVar91 + -10) =
                     (bVar207 | (byte)((ulong)lVar183 >> 0x10) & ~bVar207) &
                     ~((byte)((uint)iVar167 >> 0x10) & (byte)((uint)iVar146 >> 0x10));
                *(byte *)((long)pfVar91 + -9) =
                     (bVar208 | ((byte)((ulong)lVar183 >> 0x18) ^ 0x80) & ~bVar208) &
                     ~((byte)((uint)iVar167 >> 0x18) & (byte)((uint)iVar146 >> 0x18));
                auVar159._0_8_ =
                     CONCAT17((bVar180 | ((byte)((ulong)lVar160 >> 0x18) ^ 0x80) & ~bVar180) &
                              ~((byte)((uint)iVar223 >> 0x18) & (byte)((uint)iVar153 >> 0x18)),
                              CONCAT16((bVar179 | (byte)((ulong)lVar160 >> 0x10) & ~bVar179) &
                                       ~((byte)((uint)iVar223 >> 0x10) &
                                        (byte)((uint)iVar153 >> 0x10)),
                                       CONCAT15((bVar178 | (byte)((ulong)lVar160 >> 8) & ~bVar178) &
                                                ~((byte)((uint)iVar223 >> 8) &
                                                 (byte)((uint)iVar153 >> 8)),
                                                CONCAT14(((byte)iVar177 |
                                                         (byte)lVar160 & ~(byte)iVar177) &
                                                         ~((byte)iVar223 & (byte)iVar153),
                                                         CONCAT13((bVar175 |
                                                                  ((byte)((ulong)lVar156 >> 0x18) ^
                                                                  0x80) & ~bVar175) &
                                                                  ~((byte)((uint)iVar221 >> 0x18) &
                                                                   (byte)((uint)iVar154 >> 0x18)),
                                                                  CONCAT12((bVar174 |
                                                                           (byte)((ulong)lVar156 >>
                                                                                 0x10) & ~bVar174) &
                                                                           ~((byte)((uint)iVar221 >>
                                                                                   0x10) &
                                                                            (byte)((uint)iVar154 >>
                                                                                  0x10)),
                                                                           CONCAT11((bVar173 |
                                                                                    (byte)((ulong)
                                                  lVar156 >> 8) & ~bVar173) &
                                                  ~((byte)((uint)iVar221 >> 8) &
                                                   (byte)((uint)iVar154 >> 8)),
                                                  ((byte)iVar171 | (byte)lVar156 & ~(byte)iVar171) &
                                                  ~((byte)iVar221 & (byte)iVar154))))))));
                auVar159[8] = ((byte)iVar182 | (byte)lVar96 & ~(byte)iVar182) &
                              ~((byte)iVar224 & (byte)iVar155);
                auVar159[9] = (bVar184 | (byte)((ulong)lVar96 >> 8) & ~bVar184) &
                              ~((byte)((uint)iVar224 >> 8) & (byte)((uint)iVar155 >> 8));
                auVar159[10] = (bVar185 | (byte)((ulong)lVar96 >> 0x10) & ~bVar185) &
                               ~((byte)((uint)iVar224 >> 0x10) & (byte)((uint)iVar155 >> 0x10));
                auVar159[0xb] =
                     (bVar186 | ((byte)((ulong)lVar96 >> 0x18) ^ 0x80) & ~bVar186) &
                     ~((byte)((uint)iVar224 >> 0x18) & (byte)((uint)iVar155 >> 0x18));
                auVar159[0xc] =
                     ((byte)iVar189 | (byte)lVar98 & ~(byte)iVar189) &
                     ~((byte)iVar226 & (byte)iVar176);
                auVar159[0xd] =
                     (bVar190 | (byte)((ulong)lVar98 >> 8) & ~bVar190) &
                     ~((byte)((uint)iVar226 >> 8) & (byte)((uint)iVar176 >> 8));
                auVar159[0xe] =
                     (bVar191 | (byte)((ulong)lVar98 >> 0x10) & ~bVar191) &
                     ~((byte)((uint)iVar226 >> 0x10) & (byte)((uint)iVar176 >> 0x10));
                auVar159[0xf] =
                     (bVar192 | ((byte)((ulong)lVar98 >> 0x18) ^ 0x80) & ~bVar192) &
                     ~((byte)((uint)iVar226 >> 0x18) & (byte)((uint)iVar176 >> 0x18));
                *(long *)(pfVar91 + 2) = auVar159._8_8_;
                *(undefined8 *)pfVar91 = auVar159._0_8_;
                pfVar91 = pfVar91 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f308c;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALuint_ALdouble(ALuint * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        auVar165 = NEON_fmov(0x3ff0000000000000,8);
        auVar194 = NEON_fmov(0xbff0000000000000,8);
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f3168:
              iVar146 = 0;
LAB_003f3240:
              iVar146 = numchans - iVar146;
              do {
                dVar116 = *pdVar57;
                if (dVar116 <= 1.0) {
                  if (-1.0 <= dVar116) {
                    uVar44 = (int)(dVar116 * 2147483647.0) ^ 0x80000000;
                  }
                  else {
                    uVar44 = 0;
                  }
                }
                else {
                  uVar44 = 0xffffffff;
                }
                iVar146 = iVar146 + -1;
                *(uint *)pdVar50 = uVar44;
                pdVar50 = (double *)((long)pdVar50 + 4);
                pdVar57 = pdVar57 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f3240;
              if ((dst < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)dst + uVar59 * 4))) goto LAB_003f3168;
              pdVar50 = (double *)((long)dst + lVar99 * 4);
              pdVar57 = (double *)((long)src + lVar99 * 8);
              pdVar83 = (double *)((long)src + 0x10);
              pdVar92 = (double *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                dVar116 = pdVar83[-2];
                dVar18 = pdVar83[-1];
                dVar19 = *pdVar83;
                dVar23 = pdVar83[1];
                pdVar83 = pdVar83 + 4;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALuint Conv_ALuint_ALdouble(ALdouble val) */
                lVar58 = -(ulong)(dVar18 <= 1.0);
                lVar172 = (long)(dVar116 * 2147483647.0);
                lVar183 = (long)(dVar18 * 2147483647.0);
                lVar97 = -(ulong)(dVar116 <= 1.0);
                lVar193 = -(ulong)(auVar165._0_8_ < dVar116);
                lVar195 = -(ulong)(auVar165._8_8_ < dVar18);
                lVar222 = -(ulong)(dVar116 < auVar194._0_8_);
                lVar225 = -(ulong)(dVar18 < auVar194._8_8_);
                lVar98 = -(ulong)(dVar23 <= 1.0);
                lVar156 = (long)(dVar19 * 2147483647.0);
                lVar160 = (long)(dVar23 * 2147483647.0);
                lVar96 = -(ulong)(dVar19 <= 1.0);
                iVar146 = -(uint)(auVar165._0_8_ < dVar19);
                iVar147 = -(uint)(auVar165._8_8_ < dVar23);
                lVar227 = -(ulong)(dVar19 < auVar194._0_8_);
                lVar228 = -(ulong)(dVar23 < auVar194._8_8_);
                bVar173 = (byte)((ulong)lVar193 >> 8);
                bVar174 = (byte)((ulong)lVar193 >> 0x10);
                bVar175 = (byte)((ulong)lVar193 >> 0x18);
                bVar178 = (byte)((ulong)lVar195 >> 8);
                bVar179 = (byte)((ulong)lVar195 >> 0x10);
                bVar180 = (byte)((ulong)lVar195 >> 0x18);
                bVar184 = (byte)((uint)iVar146 >> 8);
                bVar185 = (byte)((uint)iVar146 >> 0x10);
                bVar186 = (byte)((uint)iVar146 >> 0x18);
                bVar190 = (byte)((uint)iVar147 >> 8);
                bVar191 = (byte)((uint)iVar147 >> 0x10);
                bVar192 = (byte)((uint)iVar147 >> 0x18);
                pdVar92[-1] = (double)CONCAT17((bVar180 |
                                               ((byte)((ulong)lVar183 >> 0x18) ^ 0x80) & ~bVar180) &
                                               ~((byte)((ulong)lVar225 >> 0x18) &
                                                (byte)((ulong)lVar58 >> 0x18)),
                                               CONCAT16((bVar179 |
                                                        (byte)((ulong)lVar183 >> 0x10) & ~bVar179) &
                                                        ~((byte)((ulong)lVar225 >> 0x10) &
                                                         (byte)((ulong)lVar58 >> 0x10)),
                                                        CONCAT15((bVar178 |
                                                                 (byte)((ulong)lVar183 >> 8) &
                                                                 ~bVar178) &
                                                                 ~((byte)((ulong)lVar225 >> 8) &
                                                                  (byte)((ulong)lVar58 >> 8)),
                                                                 CONCAT14(((byte)lVar195 |
                                                                          (byte)lVar183 &
                                                                          ~(byte)lVar195) &
                                                                          ~((byte)lVar225 &
                                                                           (byte)lVar58),
                                                                          CONCAT13((bVar175 |
                                                                                   ((byte)((ulong)
                                                  lVar172 >> 0x18) ^ 0x80) & ~bVar175) &
                                                  ~((byte)((ulong)lVar222 >> 0x18) &
                                                   (byte)((ulong)lVar97 >> 0x18)),
                                                  CONCAT12((bVar174 |
                                                           (byte)((ulong)lVar172 >> 0x10) & ~bVar174
                                                           ) & ~((byte)((ulong)lVar222 >> 0x10) &
                                                                (byte)((ulong)lVar97 >> 0x10)),
                                                           CONCAT11((bVar173 |
                                                                    (byte)((ulong)lVar172 >> 8) &
                                                                    ~bVar173) &
                                                                    ~((byte)((ulong)lVar222 >> 8) &
                                                                     (byte)((ulong)lVar97 >> 8)),
                                                                    ((byte)lVar193 |
                                                                    (byte)lVar172 & ~(byte)lVar193)
                                                                    & ~((byte)lVar222 & (byte)lVar97
                                                                       ))))))));
                *pdVar92 = (double)CONCAT17((bVar192 |
                                            ((byte)((ulong)lVar160 >> 0x18) ^ 0x80) & ~bVar192) &
                                            ~((byte)((ulong)lVar228 >> 0x18) &
                                             (byte)((ulong)lVar98 >> 0x18)),
                                            CONCAT16((bVar191 |
                                                     (byte)((ulong)lVar160 >> 0x10) & ~bVar191) &
                                                     ~((byte)((ulong)lVar228 >> 0x10) &
                                                      (byte)((ulong)lVar98 >> 0x10)),
                                                     CONCAT15((bVar190 |
                                                              (byte)((ulong)lVar160 >> 8) & ~bVar190
                                                              ) & ~((byte)((ulong)lVar228 >> 8) &
                                                                   (byte)((ulong)lVar98 >> 8)),
                                                              CONCAT14(((byte)iVar147 |
                                                                       (byte)lVar160 &
                                                                       ~(byte)iVar147) &
                                                                       ~((byte)lVar228 &
                                                                        (byte)lVar98),
                                                                       CONCAT13((bVar186 |
                                                                                ((byte)((ulong)
                                                  lVar156 >> 0x18) ^ 0x80) & ~bVar186) &
                                                  ~((byte)((ulong)lVar227 >> 0x18) &
                                                   (byte)((ulong)lVar96 >> 0x18)),
                                                  CONCAT12((bVar185 |
                                                           (byte)((ulong)lVar156 >> 0x10) & ~bVar185
                                                           ) & ~((byte)((ulong)lVar227 >> 0x10) &
                                                                (byte)((ulong)lVar96 >> 0x10)),
                                                           CONCAT11((bVar184 |
                                                                    (byte)((ulong)lVar156 >> 8) &
                                                                    ~bVar184) &
                                                                    ~((byte)((ulong)lVar227 >> 8) &
                                                                     (byte)((ulong)lVar96 >> 8)),
                                                                    ((byte)iVar146 |
                                                                    (byte)lVar156 & ~(byte)iVar146)
                                                                    & ~((byte)lVar227 & (byte)lVar96
                                                                       ))))))));
                pdVar92 = pdVar92 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f3240;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALuint_ALbyte3(ALuint * dst, ALbyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALuint Conv_ALuint_ALbyte3(ALbyte3 val) */
              *puVar66 = (uint)*puVar71 << 8 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALuint_ALubyte3(ALuint * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          piVar67 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
              *piVar67 = (uint)*puVar71 << 8;
              piVar67 = piVar67 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALuint_ALmulaw(ALuint * dst, ALmulaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALuint Conv_ALuint_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALuint Conv_ALuint_ALshort(ALshort val) */
              *puVar66 = (uint)(ushort)muLawDecompressionTable[*pbVar45] << 0x10 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALuint_ALalaw(ALuint * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar66 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALuint Conv_ALuint_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALuint Conv_ALuint_ALshort(ALshort val) */
              *puVar66 = (uint)(ushort)aLawDecompressionTable[*pbVar45] << 0x10 ^ 0x80000000;
              puVar66 = puVar66 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALuint_ALima4(ALuint * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              puVar66 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALuint Conv_ALuint_ALshort(ALshort val) */
                  uVar59 = uVar59 - 1;
                  *puVar66 = (uint)*(ushort *)((long)&local_574 + (ulong)uVar188 * 2) << 0x10 ^
                             0x80000000;
                  puVar66 = puVar66 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 4);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtFloat:
                    /* Begin: inline void Convert_ALfloat(ALfloat * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALfloat_ALbyte(ALfloat * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          pcVar65 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALfloat Conv_ALfloat_ALbyte(ALbyte val) */
              *pfVar49 = (float)(int)*pcVar65 * 0.007874016;
              pfVar49 = pfVar49 + 1;
              pcVar65 = pcVar65 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALfloat_ALubyte(ALfloat * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALfloat Conv_ALfloat_ALubyte(ALubyte val) */
              iVar146 = iVar146 + -1;
              *pfVar49 = (float)(int)(*pbVar45 - 0x80) * 0.007874016;
              pfVar49 = pfVar49 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALfloat_ALshort(ALfloat * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f3578:
              iVar146 = 0;
LAB_003f35d0:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pfVar49 = (float)(int)*(short *)pfVar56 * 3.051851e-05;
                pfVar49 = pfVar49 + 1;
                pfVar56 = (float *)((long)pfVar56 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f35d0;
              if ((dst < (float *)((long)src + uVar59 * 2)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f3578;
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 2);
              pfVar81 = (float *)((long)src + 8);
              pfVar91 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pfVar81 + -2);
                uVar131 = *(undefined8 *)pfVar81;
                pfVar81 = pfVar81 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALfloat Conv_ALfloat_ALshort(ALshort val) */
                auVar108._0_4_ = (int)(short)uVar115;
                auVar108._4_4_ = (int)(short)((ulong)uVar115 >> 0x10);
                auVar108._8_4_ = (int)(short)((ulong)uVar115 >> 0x20);
                auVar108._12_4_ = (int)(short)((ulong)uVar115 >> 0x30);
                auVar121._0_4_ = (int)(short)uVar131;
                auVar121._4_4_ = (int)(short)((ulong)uVar131 >> 0x10);
                auVar121._8_4_ = (int)(short)((ulong)uVar131 >> 0x20);
                auVar121._12_4_ = (int)(short)((ulong)uVar131 >> 0x30);
                auVar165 = NEON_scvtf(auVar108,4);
                auVar194 = NEON_scvtf(auVar121,4);
                auVar109._0_8_ =
                     CONCAT44(auVar165._4_4_ * 3.051851e-05,auVar165._0_4_ * 3.051851e-05);
                auVar109._8_4_ = auVar165._8_4_ * 3.051851e-05;
                auVar109._12_4_ = auVar165._12_4_ * 3.051851e-05;
                auVar122._0_8_ =
                     CONCAT44(auVar194._4_4_ * 3.051851e-05,auVar194._0_4_ * 3.051851e-05);
                auVar122._8_4_ = auVar194._8_4_ * 3.051851e-05;
                auVar122._12_4_ = auVar194._12_4_ * 3.051851e-05;
                *(long *)(pfVar91 + -2) = auVar109._8_8_;
                *(undefined8 *)(pfVar91 + -4) = auVar109._0_8_;
                *(long *)(pfVar91 + 2) = auVar122._8_8_;
                *(undefined8 *)pfVar91 = auVar122._0_8_;
                pfVar91 = pfVar91 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f35d0;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALfloat_ALushort(ALfloat * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f366c:
              iVar146 = 0;
LAB_003f36c4:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pfVar49 = (float)(int)(*(ushort *)pfVar56 - 0x8000) * 3.051851e-05;
                pfVar49 = pfVar49 + 1;
                pfVar56 = (float *)((long)pfVar56 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f36c4;
              if ((dst < (float *)((long)src + uVar59 * 2)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f366c;
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 2);
              pfVar81 = (float *)((long)src + 8);
              pfVar91 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                uVar115 = *(undefined8 *)(pfVar81 + -2);
                uVar131 = *(undefined8 *)pfVar81;
                pfVar81 = pfVar81 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALfloat Conv_ALfloat_ALushort(ALushort val) */
                auVar123._0_4_ = (ushort)uVar115 - 0x8000;
                auVar123._4_4_ = (ushort)((ulong)uVar115 >> 0x10) - 0x8000;
                auVar123._8_4_ = (ushort)((ulong)uVar115 >> 0x20) - 0x8000;
                auVar123._12_4_ = (ushort)((ulong)uVar115 >> 0x30) - 0x8000;
                auVar135._0_4_ = (ushort)uVar131 - 0x8000;
                auVar135._4_4_ = (ushort)((ulong)uVar131 >> 0x10) - 0x8000;
                auVar135._8_4_ = (ushort)((ulong)uVar131 >> 0x20) - 0x8000;
                auVar135._12_4_ = (ushort)((ulong)uVar131 >> 0x30) - 0x8000;
                auVar165 = NEON_scvtf(auVar123,4);
                auVar194 = NEON_scvtf(auVar135,4);
                auVar124._0_8_ =
                     CONCAT44(auVar165._4_4_ * 3.051851e-05,auVar165._0_4_ * 3.051851e-05);
                auVar124._8_4_ = auVar165._8_4_ * 3.051851e-05;
                auVar124._12_4_ = auVar165._12_4_ * 3.051851e-05;
                auVar136._0_8_ =
                     CONCAT44(auVar194._4_4_ * 3.051851e-05,auVar194._0_4_ * 3.051851e-05);
                auVar136._8_4_ = auVar194._8_4_ * 3.051851e-05;
                auVar136._12_4_ = auVar194._12_4_ * 3.051851e-05;
                *(long *)(pfVar91 + -2) = auVar124._8_8_;
                *(undefined8 *)(pfVar91 + -4) = auVar124._0_8_;
                *(long *)(pfVar91 + 2) = auVar136._8_8_;
                *(undefined8 *)pfVar91 = auVar136._0_8_;
                pfVar91 = pfVar91 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f36c4;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALfloat_ALint(ALfloat * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f3764:
              iVar146 = 0;
LAB_003f37e8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pfVar49 = (float)(int)*pfVar56 * 4.656613e-10;
                pfVar49 = pfVar49 + 1;
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f37e8;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f3764;
              pfVar81 = (float *)((long)src + 0x10);
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar91 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pfVar4 = pfVar81 + -4;
                pfVar36 = pfVar81 + -3;
                pfVar37 = pfVar81 + -2;
                pfVar38 = pfVar81 + -1;
                fVar113 = *pfVar81;
                pfVar39 = pfVar81 + 1;
                pfVar40 = pfVar81 + 2;
                pfVar41 = pfVar81 + 3;
                pfVar81 = pfVar81 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALfloat Conv_ALfloat_ALint(ALint val) */
                auVar137._0_8_ = (long)(int)*pfVar4;
                auVar137._8_8_ = (long)(int)*pfVar36;
                auVar143._0_8_ = (long)(int)fVar113;
                auVar143._8_8_ = (long)(int)*pfVar39;
                auVar110._0_8_ = (long)(int)*pfVar37;
                auVar110._8_8_ = (long)(int)*pfVar38;
                auVar125._0_8_ = (long)(int)*pfVar40;
                auVar125._8_8_ = (long)(int)*pfVar41;
                auVar145 = NEON_scvtf(auVar137,8);
                auVar152 = NEON_scvtf(auVar143,8);
                auVar165 = NEON_scvtf(auVar110,8);
                auVar194 = NEON_scvtf(auVar125,8);
                *(ulong *)(pfVar91 + -2) =
                     CONCAT44((float)(auVar165._8_8_ * 4.656612875245797e-10),
                              (float)(auVar165._0_8_ * 4.656612875245797e-10));
                *(ulong *)(pfVar91 + -4) =
                     CONCAT44((float)(auVar145._8_8_ * 4.656612875245797e-10),
                              (float)(auVar145._0_8_ * 4.656612875245797e-10));
                *(ulong *)(pfVar91 + 2) =
                     CONCAT44((float)(auVar194._8_8_ * 4.656612875245797e-10),
                              (float)(auVar194._0_8_ * 4.656612875245797e-10));
                *(ulong *)pfVar91 =
                     CONCAT44((float)(auVar152._8_8_ * 4.656612875245797e-10),
                              (float)(auVar152._0_8_ * 4.656612875245797e-10));
                pfVar91 = pfVar91 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f37e8;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALfloat_ALuint(ALfloat * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pfVar49 = dst;
            pfVar56 = src;
            if (uVar59 < 8) {
LAB_003f388c:
              iVar146 = 0;
LAB_003f3918:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pfVar49 = (float)(int)-*pfVar56 * 4.656613e-10;
                pfVar49 = pfVar49 + 1;
                pfVar56 = pfVar56 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f3918;
              if ((dst < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)dst + uVar59 * 4))) goto LAB_003f388c;
              pauVar75 = (undefined1 (*) [16])((long)src + 0x10);
              pfVar49 = (float *)((long)dst + lVar99 * 4);
              pfVar56 = (float *)((long)src + lVar99 * 4);
              pfVar81 = (float *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                auVar165 = pauVar75[-1];
                auVar194 = *pauVar75;
                pauVar75 = pauVar75 + 2;
                lVar62 = lVar62 + -8;
                auVar118._0_8_ = auVar165._0_8_ ^ 0x8000000080000000;
                auVar118[8] = auVar165[8];
                auVar118[9] = auVar165[9];
                auVar118[10] = auVar165[10];
                    /* Begin: inline ALfloat Conv_ALfloat_ALuint(ALuint val) */
                auVar118[0xb] = auVar165[0xb] ^ 0x80;
                auVar126[0xc] = auVar165[0xc];
                auVar126._0_12_ = auVar118;
                auVar126[0xd] = auVar165[0xd];
                auVar126[0xe] = auVar165[0xe];
                auVar126[0xf] = auVar165[0xf] ^ 0x80;
                auVar132._0_8_ = auVar194._0_8_ ^ 0x8000000080000000;
                auVar132[8] = auVar194[8];
                auVar132[9] = auVar194[9];
                auVar132[10] = auVar194[10];
                auVar132[0xb] = auVar194[0xb] ^ 0x80;
                auVar138[0xc] = auVar194[0xc];
                auVar138._0_12_ = auVar132;
                auVar138[0xd] = auVar194[0xd];
                auVar138[0xe] = auVar194[0xe];
                auVar138[0xf] = auVar194[0xf] ^ 0x80;
                auVar144._0_8_ = (long)(int)auVar118._0_8_;
                auVar144._8_8_ = (long)(int)(auVar118._0_8_ >> 0x20);
                auVar151._0_8_ = (long)(int)auVar132._0_8_;
                auVar151._8_8_ = (long)(int)(auVar132._0_8_ >> 0x20);
                auVar127._0_8_ = (long)auVar118._8_4_;
                auVar127._8_8_ = (long)auVar126._12_4_;
                auVar139._0_8_ = (long)auVar132._8_4_;
                auVar139._8_8_ = (long)auVar138._12_4_;
                auVar145 = NEON_scvtf(auVar144,8);
                auVar152 = NEON_scvtf(auVar151,8);
                auVar165 = NEON_scvtf(auVar127,8);
                auVar194 = NEON_scvtf(auVar139,8);
                *(ulong *)(pfVar81 + -2) =
                     CONCAT44((float)(auVar165._8_8_ * 4.656612875245797e-10),
                              (float)(auVar165._0_8_ * 4.656612875245797e-10));
                *(ulong *)(pfVar81 + -4) =
                     CONCAT44((float)(auVar145._8_8_ * 4.656612875245797e-10),
                              (float)(auVar145._0_8_ * 4.656612875245797e-10));
                *(ulong *)(pfVar81 + 2) =
                     CONCAT44((float)(auVar194._8_8_ * 4.656612875245797e-10),
                              (float)(auVar194._0_8_ * 4.656612875245797e-10));
                *(ulong *)pfVar81 =
                     CONCAT44((float)(auVar152._8_8_ * 4.656612875245797e-10),
                              (float)(auVar152._0_8_ * 4.656612875245797e-10));
                pfVar81 = pfVar81 + 8;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f3918;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALfloat_ALfloat(ALfloat * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 7U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar68 = dst;
            puVar82 = src;
            if (uVar59 < 8) {
LAB_003f39a8:
              iVar146 = 0;
LAB_003f39ec:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar68 = *puVar82;
                puVar68 = puVar68 + 1;
                puVar82 = puVar82 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f39ec;
              if ((dst < (undefined4 *)((long)src + uVar59 * 4)) &&
                 (src < (undefined4 *)((long)dst + uVar59 * 4))) goto LAB_003f39a8;
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar68 = (undefined4 *)((long)dst + lVar99 * 4);
              puVar82 = (undefined4 *)((long)src + lVar99 * 4);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 7U) != 0) goto LAB_003f39ec;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALfloat_ALdouble(ALfloat * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f3a68:
              iVar146 = 0;
LAB_003f3ab0:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *(float *)pdVar50 = (float)*pdVar57;
                pdVar50 = (double *)((long)pdVar50 + 4);
                pdVar57 = pdVar57 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f3ab0;
              if ((dst < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)dst + uVar59 * 4))) goto LAB_003f3a68;
              pdVar50 = (double *)((long)dst + lVar99 * 4);
              pdVar57 = (double *)((long)src + lVar99 * 8);
              pdVar83 = (double *)((long)src + 0x10);
              pdVar92 = (double *)((long)dst + 8);
              lVar62 = lVar99;
              do {
                pdVar5 = pdVar83 + -2;
                dVar116 = pdVar83[-1];
                dVar18 = pdVar83[1];
                Var24 = *(unkbyte9 *)pdVar83;
                pdVar83 = pdVar83 + 4;
                lVar62 = lVar62 + -4;
                auVar11[9] = (char)((ulong)dVar116 >> 8);
                auVar11._0_9_ = *(unkbyte9 *)pdVar5;
                auVar11[10] = (char)((ulong)dVar116 >> 0x10);
                auVar11[0xb] = (char)((ulong)dVar116 >> 0x18);
                auVar11[0xc] = (char)((ulong)dVar116 >> 0x20);
                auVar11[0xd] = (char)((ulong)dVar116 >> 0x28);
                auVar11[0xe] = (char)((ulong)dVar116 >> 0x30);
                auVar11[0xf] = (char)((ulong)dVar116 >> 0x38);
                    /* Begin: inline ALfloat Conv_ALfloat_ALdouble(ALdouble val) */
                fVar113 = (float)auVar11._8_8_;
                auVar15[9] = (char)((ulong)dVar18 >> 8);
                auVar15._0_9_ = Var24;
                auVar15[10] = (char)((ulong)dVar18 >> 0x10);
                auVar15[0xb] = (char)((ulong)dVar18 >> 0x18);
                auVar15[0xc] = (char)((ulong)dVar18 >> 0x20);
                auVar15[0xd] = (char)((ulong)dVar18 >> 0x28);
                auVar15[0xe] = (char)((ulong)dVar18 >> 0x30);
                auVar15[0xf] = (char)((ulong)dVar18 >> 0x38);
                fVar20 = (float)auVar15._8_8_;
                pdVar92[-1] = (double)CONCAT17((char)((uint)fVar113 >> 0x18),
                                               CONCAT16((char)((uint)fVar113 >> 0x10),
                                                        CONCAT15((char)((uint)fVar113 >> 8),
                                                                 CONCAT14(SUB41(fVar113,0),
                                                                          (float)(double)*(unkbyte9 
                                                  *)pdVar5))));
                *pdVar92 = (double)CONCAT17((char)((uint)fVar20 >> 0x18),
                                            CONCAT16((char)((uint)fVar20 >> 0x10),
                                                     CONCAT15((char)((uint)fVar20 >> 8),
                                                              CONCAT14(SUB41(fVar20,0),
                                                                       (float)(double)Var24))));
                pdVar92 = pdVar92 + 2;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f3ab0;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALfloat_ALbyte3(ALfloat * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALfloat Conv_ALfloat_ALbyte3(ALbyte3 val)
                       Begin: inline ALint DecodeByte3(ALbyte3 val) */
              *pfVar49 = (float)(int)((int)((uint)*puVar71 << 8) >> 8 & 0xffff0000U |
                                     *puVar71 & 0xffff) * 1.192093e-07;
              pfVar49 = pfVar49 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALfloat_ALubyte3(ALfloat * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALfloat Conv_ALfloat_ALubyte3(ALubyte3 val) */
              *pfVar49 = (float)(int)(*puVar71 - 0x800000) * 1.192093e-07;
              pfVar49 = pfVar49 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALfloat_ALmulaw(ALfloat * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALfloat Conv_ALfloat_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALfloat Conv_ALfloat_ALshort(ALshort val) */
              *pfVar49 = (float)CONCAT13(muLawDecompressionTable[*pbVar45] >> 0xf,
                                         (int3)muLawDecompressionTable[*pbVar45]) * 3.051851e-05;
              pfVar49 = pfVar49 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALfloat_ALalaw(ALfloat * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALfloat Conv_ALfloat_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALfloat Conv_ALfloat_ALshort(ALshort val) */
              *pfVar49 = (float)CONCAT13(aLawDecompressionTable[*pbVar45] >> 0xf,
                                         (int3)aLawDecompressionTable[*pbVar45]) * 3.051851e-05;
              pfVar49 = pfVar49 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALfloat_ALima4(ALfloat * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              pfVar49 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALfloat Conv_ALfloat_ALshort(ALshort val) */
                  sVar166 = *(short *)((long)&local_574 + (ulong)uVar188 * 2);
                  uVar59 = uVar59 - 1;
                  *pfVar49 = (float)CONCAT13(sVar166 >> 0xf,(int3)sVar166) * 3.051851e-05;
                  pfVar49 = pfVar49 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 4);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtDouble:
                    /* Begin: inline void Convert_ALdouble(ALdouble * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALdouble_ALbyte(ALdouble * dst, ALbyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = dst;
          pcVar65 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALbyte(ALbyte val) */
              *pdVar50 = (double)(int)*pcVar65 * 0.007874015748031496;
              pdVar50 = pdVar50 + 1;
              pcVar65 = pcVar65 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALdouble_ALubyte(ALdouble * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALdouble Conv_ALdouble_ALubyte(ALubyte val) */
              iVar146 = iVar146 + -1;
              *pdVar50 = (double)(int)(*pbVar45 - 0x80) * 0.007874015748031496;
              pdVar50 = pdVar50 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALdouble_ALshort(ALdouble * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f3e14:
              iVar146 = 0;
LAB_003f3e88:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pdVar50 = (double)(int)*(short *)pdVar57 * 3.051850947599719e-05;
                pdVar50 = pdVar50 + 1;
                pdVar57 = (double *)((long)pdVar57 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f3e88;
              if ((dst < (double *)((long)src + uVar59 * 2)) &&
                 (src < (double *)((long)dst + uVar59 * 8))) goto LAB_003f3e14;
              pdVar50 = (double *)((long)dst + lVar99 * 8);
              pdVar57 = (double *)((long)src + lVar99 * 2);
              psVar47 = (short *)((long)src + 4);
              pdVar83 = (double *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALdouble Conv_ALdouble_ALshort(ALshort val) */
                auVar111._0_8_ = (long)(int)psVar47[-2];
                auVar111._8_8_ = (long)(int)psVar47[-1];
                auVar128._0_8_ = (long)(int)*psVar47;
                auVar128._8_8_ = (long)(int)psVar47[1];
                auVar165 = NEON_scvtf(auVar111,8);
                auVar194 = NEON_scvtf(auVar128,8);
                psVar47 = psVar47 + 4;
                pdVar83[-1] = auVar165._8_8_ * 3.051850947599719e-05;
                pdVar83[-2] = auVar165._0_8_ * 3.051850947599719e-05;
                pdVar83[1] = auVar194._8_8_ * 3.051850947599719e-05;
                *pdVar83 = auVar194._0_8_ * 3.051850947599719e-05;
                pdVar83 = pdVar83 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f3e88;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALdouble_ALushort(ALdouble * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f3f2c:
              iVar146 = 0;
LAB_003f3fa8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pdVar50 = (double)(int)(*(ushort *)pdVar57 - 0x8000) * 3.051850947599719e-05;
                pdVar50 = pdVar50 + 1;
                pdVar57 = (double *)((long)pdVar57 + 2);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f3fa8;
              if ((dst < (double *)((long)src + uVar59 * 2)) &&
                 (src < (double *)((long)dst + uVar59 * 8))) goto LAB_003f3f2c;
              pdVar50 = (double *)((long)dst + lVar99 * 8);
              pdVar57 = (double *)((long)src + lVar99 * 2);
              puVar51 = (ushort *)((long)src + 4);
              pdVar83 = (double *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALdouble Conv_ALdouble_ALushort(ALushort val) */
                auVar129._0_8_ = (long)(int)(puVar51[-2] - 0x8000);
                auVar129._8_8_ = (long)(int)(puVar51[-1] - 0x8000);
                auVar140._0_8_ = (long)(int)(*puVar51 - 0x8000);
                auVar140._8_8_ = (long)(int)(puVar51[1] - 0x8000);
                auVar165 = NEON_scvtf(auVar129,8);
                auVar194 = NEON_scvtf(auVar140,8);
                puVar51 = puVar51 + 4;
                pdVar83[-1] = auVar165._8_8_ * 3.051850947599719e-05;
                pdVar83[-2] = auVar165._0_8_ * 3.051850947599719e-05;
                pdVar83[1] = auVar194._8_8_ * 3.051850947599719e-05;
                *pdVar83 = auVar194._0_8_ * 3.051850947599719e-05;
                pdVar83 = pdVar83 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f3fa8;
            }
            src = (ALvoid *)((long)src + uVar59 * 2);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALdouble_ALint(ALdouble * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f4044:
              iVar146 = 0;
LAB_003f409c:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pdVar50 = (double)*(int *)pdVar57 * 4.656612875245797e-10;
                pdVar50 = pdVar50 + 1;
                pdVar57 = (double *)((long)pdVar57 + 4);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f409c;
              if ((dst < (double *)((long)src + uVar59 * 4)) &&
                 (src < (double *)((long)dst + uVar59 * 8))) goto LAB_003f4044;
              pdVar50 = (double *)((long)dst + lVar99 * 8);
              pdVar57 = (double *)((long)src + lVar99 * 4);
              pdVar83 = (double *)((long)src + 8);
              pdVar92 = (double *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pdVar5 = pdVar83 + -1;
                dVar116 = *pdVar83;
                pdVar83 = pdVar83 + 2;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALdouble Conv_ALdouble_ALint(ALint val) */
                auVar112._0_8_ = (long)SUB84(*pdVar5,0);
                auVar112._8_8_ = (long)(int)((ulong)*pdVar5 >> 0x20);
                auVar130._0_8_ = (long)SUB84(dVar116,0);
                auVar130._8_8_ = (long)(int)((ulong)dVar116 >> 0x20);
                auVar165 = NEON_scvtf(auVar112,8);
                auVar194 = NEON_scvtf(auVar130,8);
                pdVar92[-1] = auVar165._8_8_ * 4.656612875245797e-10;
                pdVar92[-2] = auVar165._0_8_ * 4.656612875245797e-10;
                pdVar92[1] = auVar194._8_8_ * 4.656612875245797e-10;
                *pdVar92 = auVar194._0_8_ * 4.656612875245797e-10;
                pdVar92 = pdVar92 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f409c;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALdouble_ALuint(ALdouble * dst, ALuint * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f4138:
              iVar146 = 0;
LAB_003f4198:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pdVar50 = (double)(int)(*(uint *)pdVar57 ^ 0x80000000) * 4.656612875245797e-10;
                pdVar50 = pdVar50 + 1;
                pdVar57 = (double *)((long)pdVar57 + 4);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f4198;
              if ((dst < (double *)((long)src + uVar59 * 4)) &&
                 (src < (double *)((long)dst + uVar59 * 8))) goto LAB_003f4138;
              pdVar50 = (double *)((long)dst + lVar99 * 8);
              pdVar57 = (double *)((long)src + lVar99 * 4);
              pdVar83 = (double *)((long)src + 8);
              pdVar92 = (double *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                pdVar5 = pdVar83 + -1;
                dVar116 = *pdVar83;
                pdVar83 = pdVar83 + 2;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALdouble Conv_ALdouble_ALuint(ALuint val) */
                auVar145._0_8_ = (long)(int)((ulong)*pdVar5 ^ 0x8000000080000000);
                auVar145._8_8_ = (long)(int)(((ulong)*pdVar5 ^ 0x8000000080000000) >> 0x20);
                auVar152._0_8_ = (long)(int)((ulong)dVar116 ^ 0x8000000080000000);
                auVar152._8_8_ = (long)(int)(((ulong)dVar116 ^ 0x8000000080000000) >> 0x20);
                auVar165 = NEON_scvtf(auVar145,8);
                auVar194 = NEON_scvtf(auVar152,8);
                pdVar92[-1] = auVar165._8_8_ * 4.656612875245797e-10;
                pdVar92[-2] = auVar165._0_8_ * 4.656612875245797e-10;
                pdVar92[1] = auVar194._8_8_ * 4.656612875245797e-10;
                *pdVar92 = auVar194._0_8_ * 4.656612875245797e-10;
                pdVar92 = pdVar92 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f4198;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALdouble_ALfloat(ALdouble * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            pdVar50 = dst;
            pdVar57 = src;
            if (uVar59 < 4) {
LAB_003f4220:
              iVar146 = 0;
LAB_003f4268:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *pdVar50 = (double)*(float *)pdVar57;
                pdVar50 = pdVar50 + 1;
                pdVar57 = (double *)((long)pdVar57 + 4);
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f4268;
              if ((dst < (double *)((long)src + uVar59 * 4)) &&
                 (src < (double *)((long)dst + uVar59 * 8))) goto LAB_003f4220;
              pdVar50 = (double *)((long)dst + lVar99 * 8);
              pdVar57 = (double *)((long)src + lVar99 * 4);
              pdVar83 = (double *)((long)src + 8);
              pdVar92 = (double *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                dVar116 = pdVar83[-1];
                dVar18 = *pdVar83;
                pdVar83 = pdVar83 + 2;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALdouble Conv_ALdouble_ALfloat(ALfloat val) */
                pdVar92[-1] = (double)(float)((ulong)dVar116 >> 0x20);
                pdVar92[-2] = (double)SUB84(dVar116,0);
                pdVar92[1] = (double)(float)((ulong)dVar18 >> 0x20);
                *pdVar92 = (double)SUB84(dVar18,0);
                pdVar92 = pdVar92 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f4268;
            }
            src = (ALvoid *)((long)src + uVar59 * 4);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALdouble_ALdouble(ALdouble * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 3U);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar55 = dst;
            puVar84 = src;
            if (uVar59 < 4) {
LAB_003f42ec:
              iVar146 = 0;
LAB_003f4330:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar55 = *puVar84;
                puVar55 = puVar55 + 1;
                puVar84 = puVar84 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f4330;
              if ((dst < (undefined8 *)((long)src + uVar59 * 8)) &&
                 (src < (undefined8 *)((long)dst + uVar59 * 8))) goto LAB_003f42ec;
              puVar93 = (undefined8 *)((long)src + 0x10);
              puVar55 = (undefined8 *)((long)dst + lVar99 * 8);
              puVar84 = (undefined8 *)((long)src + lVar99 * 8);
              puVar95 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar9 = puVar93 + -1;
                uVar115 = puVar93[-2];
                uVar21 = puVar93[1];
                uVar131 = *puVar93;
                puVar93 = puVar93 + 4;
                lVar62 = lVar62 + -4;
                puVar95[-1] = *puVar9;
                puVar95[-2] = uVar115;
                puVar95[1] = uVar21;
                *puVar95 = uVar131;
                puVar95 = puVar95 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 3U) != 0) goto LAB_003f4330;
            }
            src = (ALvoid *)((long)src + uVar59 * 8);
            dst = (ALvoid *)((long)dst + uVar59 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALdouble_ALbyte3(ALdouble * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALbyte3(ALbyte3 val)
                       Begin: inline ALint DecodeByte3(ALbyte3 val) */
              *pdVar50 = (double)(int)((int)((uint)*puVar71 << 8) >> 8 & 0xffff0000U |
                                      *puVar71 & 0xffff) * 1.1920930376163766e-07;
              pdVar50 = pdVar50 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALdouble_ALubyte3(ALdouble * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {

---

[Next part →](ConvertData_0x3ef810_2.md)