# Function: `MixSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4127e0` |
| **Signature** | `ALvoid MixSource(ALsource * Source, ALCdevice * Device, ALuint SamplesToDo)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 895 |
| **Body Range** | `0x4127e0` .. `0x4135db` |

## Function Metadata

**Comment:**

mixer.c:98
DWARF DIE: 2235fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4127e0
 * Signature: ALvoid MixSource(ALsource * Source, ALCdevice * Device, ALuint SamplesToDo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: int | int
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: bool | bool
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long | long
 * TYPE: ALfloat * | ALfloat
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: FmtType | FmtType
 * TYPE: ALsource * | ALsource
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: FILTER * | FILTER
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* mixer.c:98
   DWARF DIE: 2235fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid MixSource(ALsource *Source,ALCdevice *Device,ALuint SamplesToDo)

{
  undefined8 *puVar1;
  ALfloat *__s;
  long lVar2;
  size_t __n;
  uint uVar3;
  ALfloat *pAVar4;
  undefined1 *puVar5;
  FILTER *pFVar6;
  uint uVar7;
  uint uVar8;
  ALuint AVar9;
  uint uVar10;
  FmtType FVar11;
  uint uVar12;
  int iVar13;
  ALboolean AVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ALenum AVar18;
  bool bVar19;
  uint uVar20;
  ALuint AVar21;
  uint uVar22;
  ALvoid *pAVar23;
  ALuint AVar24;
  uint uVar25;
  ulong uVar26;
  ALbufferlistitem *pAVar27;
  uint uVar28;
  uint uVar29;
  ALuint AVar30;
  uint uVar31;
  ALbufferlistitem *pAVar32;
  uint uVar33;
  ALsizei AVar34;
  ulong uVar35;
  long lVar36;
  uint uVar37;
  ALbufferlistitem *pAVar38;
  ALCdevice *pAVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  long lVar43;
  ALfloat *pAVar44;
  int iVar45;
  ulong uVar46;
  uint uVar47;
  uint uVar48;
  ALbufferlistitem *pAVar49;
  ALbuffer *pAVar50;
  float fVar51;
  undefined8 uVar52;
  undefined1[16] auVar53 [16];
  undefined1[16] auVar54 [16];
  undefined1[16] auVar55 [16];
  undefined1[16] auVar56 [16];
  float fVar57;
  undefined8 uVar58;
  undefined1[16] auVar59 [16];
  undefined1[16] auVar60 [16];
  undefined1[16] auVar61 [16];
  undefined1[16] auVar62 [16];
  undefined1[16] auVar63 [16];
  undefined1[16] auVar64 [16];
  undefined1[16] auVar65 [16];
  float fVar66;
  float fVar67;
  ALfloat AVar68;
  
                    /* Unresolved local var: ALenum State@[???]
                       Unresolved local var: ALuint BuffersPlayed@[???]
                       Unresolved local var: ALuint DataPosInt@[???]
                       Unresolved local var: ALuint DataPosFrac@[???]
                       Unresolved local var: ALuint increment@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint SampleSize@[???]
                       Unresolved local var: ALbufferlistitem * BufferListItem@[???]
                       Unresolved local var: ALint64 DataSize64@[???]
                       Unresolved local var: ALuint OutPos@[???]
                       Unresolved local var: ALuint chan@[???]
                       Unresolved local var: ALboolean Looping@[???]
                       Unresolved local var: Resampler Resampler@[???]
                       Unresolved local var: ALuint NumChannels@[???] */
  AVar21 = Source->BuffersPlayed;
  AVar24 = Source->position;
  uVar22 = Source->position_fraction;
  AVar14 = Source->Looping;
  uVar10 = (Source->Params).Step;
  uVar26 = (ulong)uVar10;
  if (uVar10 == 0x4000) {
    uVar35 = 0;
  }
  else {
    uVar35 = (ulong)Source->Resampler;
  }
  uVar8 = Source->NumChannels;
  AVar9 = Source->SampleSize;
  pAVar27 = Source->queue;
  for (AVar30 = AVar21; AVar30 != 0; AVar30 = AVar30 - 1) {
    pAVar27 = pAVar27->next;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALuint BufferPrePadding@[???]
                       Unresolved local var: ALuint BufferPadding@[???]
                       Unresolved local var: ALuint DstBufferSize@[???]
                       Unresolved local var: ALuint SrcBufferSize@[???] */
  uVar12 = ResamplerPrePadding[uVar35];
  iVar13 = ResamplerPadding[uVar35];
  pAVar4 = Device->SampleData2;
  __s = Device->SampleData1;
  uVar20 = 0;
  AVar18 = Source->state;
LAB_00412904:
  iVar45 = AVar18;
  uVar25 = SamplesToDo - uVar20;
  uVar35 = (ulong)(iVar13 + uVar12) + ((ulong)(uVar22 + 0x3fff) + (uVar25 + 1) * uVar26 >> 0xe);
                    /* Begin: inline ALint64 mini64(ALint64 a, ALint64 b) */
  if (0x7ff < uVar35) {
    uVar35 = 0x800;
  }
  uVar31 = 0;
  if (uVar26 != 0) {
    uVar31 = (uint)((long)((((uVar10 - 1) - uVar26) - (ulong)uVar22) +
                          (uVar35 - (iVar13 + uVar12)) * 0x4000) / (long)uVar26);
  }
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (uVar31 <= uVar25) {
    uVar25 = uVar31;
  }
  uVar31 = uVar25 & 0xfffffffc;
  if (SamplesToDo <= uVar25 + uVar20) {
    uVar31 = uVar25;
  }
  uVar37 = uVar31;
  uVar25 = AVar24;
  if (uVar8 != 0) {
    lVar2 = (ulong)(uVar31 - 1) + 1;
    uVar16 = uVar12 - AVar24;
    uVar48 = (uint)uVar35;
    uVar3 = uVar16;
    if (uVar48 <= uVar16) {
      uVar3 = uVar48;
    }
    bVar19 = AVar24 < uVar12;
    __n = (ulong)(uVar3 - 1) * 4 + 4;
    uVar7 = AVar24 - uVar12;
    if (bVar19) {
      uVar7 = 0;
    }
    uVar35 = 0;
    do {
      AVar30 = (ALuint)uVar35;
      if (Source->SourceType == 0x1028) {
        pAVar50 = Source->queue->buffer;
        pAVar23 = pAVar50->data;
        if ((AVar14 == '\0') || (uVar29 = pAVar50->LoopEnd, uVar29 <= AVar24)) {
          if (bVar19 && uVar3 != 0) {
                    /* Begin: inline void SilenceData(ALfloat * dst, ALuint samples) */
            memset(__s,0,__n);
            uVar29 = 0;
            uVar28 = uVar3;
          }
          else {
            uVar29 = uVar7;
            uVar28 = 0;
          }
          FVar11 = pAVar50->FmtType;
          uVar47 = pAVar50->SampleLen - uVar29;
          uVar33 = (AVar30 + uVar29 * uVar8) * AVar9;
          if (uVar48 - uVar28 <= uVar47) {
            uVar47 = uVar48 - uVar28;
          }
          if (FVar11 == FmtFloat) {
                    /* Begin: inline void Load_ALfloat(ALfloat * dst, ALfloat * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
            if (uVar47 != 0) {
              uVar29 = 0;
              uVar42 = (ulong)uVar47;
              pAVar44 = __s + uVar28;
              do {
                uVar46 = (ulong)uVar29;
                uVar42 = uVar42 - 1;
                uVar29 = uVar29 + uVar8;
                *pAVar44 = *(ALfloat *)((long)pAVar23 + uVar46 * 4 + (ulong)uVar33);
                pAVar44 = pAVar44 + 1;
              } while (uVar42 != 0);
            }
          }
          else if (FVar11 == FmtShort) {
            if (uVar47 != 0) {
              uVar42 = (ulong)uVar47;
              if (uVar47 < 8) {
LAB_0041323c:
                lVar36 = 0;
              }
              else {
                    /* Begin: inline void LoadData_Mix(ALfloat * dst, ALvoid * src, ALuint srcstep,
                       FmtType srctype, ALuint samples)
                       Begin: inline void Load_ALshort(ALfloat * dst, ALshort * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                lVar43 = uVar42 - (uVar47 & 7);
                lVar36 = 0;
                if ((lVar43 != 0) && (uVar8 == 1)) {
                  uVar46 = (ulong)(AVar9 * (uVar29 + AVar30));
                  if ((Device->SampleData1 + uVar28 <
                       (undefined1 *)((long)pAVar23 + uVar46 + uVar42 * 2)) &&
                     ((undefined1 *)((long)pAVar23 + uVar46) < Device->SampleData1 + uVar28 + uVar42
                     )) goto LAB_0041323c;
                  uVar29 = 0;
                  pAVar44 = Device->SampleData1 + (ulong)uVar28 + 4;
                  lVar36 = lVar43;
                  do {
                    puVar1 = (undefined8 *)((long)pAVar23 + (ulong)uVar29 * 2 + (ulong)uVar33);
                    uVar52 = *puVar1;
                    uVar58 = puVar1[1];
                    uVar29 = uVar29 + 8;
                    lVar36 = lVar36 + -8;
                    /* Begin: inline ALfloat Sample_ALshort(ALshort val) */
                    auVar55._0_4_ = (int)(short)uVar52;
                    auVar55._4_4_ = (int)(short)((ulong)uVar52 >> 0x10);
                    auVar55._8_4_ = (int)(short)((ulong)uVar52 >> 0x20);
                    auVar55._12_4_ = (int)(short)((ulong)uVar52 >> 0x30);
                    auVar62._0_4_ = (int)(short)uVar58;
                    auVar62._4_4_ = (int)(short)((ulong)uVar58 >> 0x10);
                    auVar62._8_4_ = (int)(short)((ulong)uVar58 >> 0x20);
                    auVar62._12_4_ = (int)(short)((ulong)uVar58 >> 0x30);
                    auVar54 = NEON_scvtf(auVar55,4);
                    auVar60 = NEON_scvtf(auVar62,4);
                    pAVar44[-2] = auVar54._8_4_ * 3.051851e-05;
                    pAVar44[-1] = auVar54._12_4_ * 3.051851e-05;
                    pAVar44[-4] = auVar54._0_4_ * 3.051851e-05;
                    pAVar44[-3] = auVar54._4_4_ * 3.051851e-05;
                    pAVar44[2] = auVar60._8_4_ * 3.051851e-05;
                    pAVar44[3] = auVar60._12_4_ * 3.051851e-05;
                    *pAVar44 = auVar60._0_4_ * 3.051851e-05;
                    pAVar44[1] = auVar60._4_4_ * 3.051851e-05;
                    pAVar44 = pAVar44 + 8;
                  } while (lVar36 != 0);
                  lVar36 = lVar43;
                  if ((uVar47 & 7) == 0) goto LAB_00413270;
                }
              }
              lVar43 = uVar42 - lVar36;
              uVar29 = uVar8 * (int)lVar36;
              pAVar44 = __s + lVar36 + (ulong)uVar28;
              do {
                uVar42 = (ulong)uVar29;
                lVar43 = lVar43 + -1;
                uVar29 = uVar29 + uVar8;
                *pAVar44 = (float)(int)*(short *)((long)pAVar23 + uVar42 * 2 + (ulong)uVar33) *
                           3.051851e-05;
                pAVar44 = pAVar44 + 1;
              } while (lVar43 != 0);
            }
          }
          else {
                    /* Begin: inline void Load_ALbyte(ALfloat * dst, ALbyte * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
            if ((FVar11 == FmtByte) && (uVar47 != 0)) {
              uVar29 = 0;
              uVar42 = (ulong)uVar47;
              pAVar44 = __s + uVar28;
              do {
                uVar46 = (ulong)uVar29;
                uVar42 = uVar42 - 1;
                uVar29 = uVar29 + uVar8;
                    /* Begin: inline ALfloat Sample_ALbyte(ALbyte val) */
                *pAVar44 = (float)(int)*(char *)((long)pAVar23 + uVar46 + uVar33) * 0.007874016;
                pAVar44 = pAVar44 + 1;
              } while (uVar42 != 0);
            }
          }
LAB_00413270:
          iVar17 = uVar48 - (uVar47 + uVar28);
                    /* Begin: inline void SilenceData(ALfloat * dst, ALuint samples)
                       Unresolved local var: ALuint i@[???] */
          if (iVar17 != 0) {
            memset(Device->SampleData1 + (uVar47 + uVar28),0,(ulong)(iVar17 - 1) * 4 + 4);
          }
          AVar14 = '\0';
        }
        else {
          uVar47 = pAVar50->LoopStart;
          uVar28 = AVar24 - uVar47;
          if (AVar24 < uVar47) {
            if (bVar19 && uVar3 != 0) {
                    /* Begin: inline void SilenceData(ALfloat * dst, ALuint samples) */
              memset(__s,0,__n);
              uVar28 = 0;
              uVar33 = uVar3;
            }
            else {
              uVar33 = 0;
              uVar28 = uVar7;
            }
          }
          else {
                    /* Begin: lexical_block_0_2_1 - Disjoint
                       Unresolved local var: ALubyte * Data@[???]
                       Unresolved local var: ALbuffer * ALBuffer@[???]
                       Unresolved local var: ALuint pos@[???]
                       Unresolved local var: ALuint DataSize@[???]
                       Begin: lexical_block_0_2_1_0 - Disjoint
                       Unresolved local var: ALuint LoopStart@[???]
                       Unresolved local var: ALuint LoopEnd@[???] */
            if (uVar28 < uVar12) {
              do {
                uVar28 = uVar28 + (uVar29 - uVar47);
              } while (uVar28 < uVar12);
            }
            uVar33 = 0;
            uVar28 = (uVar47 - uVar12) + uVar28;
          }
          FVar11 = pAVar50->FmtType;
          uVar40 = uVar29 - uVar28;
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
          if (uVar48 - uVar33 <= uVar29 - uVar28) {
            uVar40 = uVar48 - uVar33;
          }
          uVar15 = (AVar30 + uVar28 * uVar8) * AVar9;
                    /* Begin: inline void LoadData_Mix(ALfloat * dst, ALvoid * src, ALuint srcstep,
                       FmtType srctype, ALuint samples) */
          if (FVar11 == FmtFloat) {
                    /* Begin: inline void Load_ALfloat(ALfloat * dst, ALfloat * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
            if (uVar40 != 0) {
              uVar28 = 0;
              uVar42 = (ulong)uVar40;
              pAVar44 = __s + uVar33;
              do {
                uVar46 = (ulong)uVar28;
                uVar42 = uVar42 - 1;
                uVar28 = uVar28 + uVar8;
                *pAVar44 = *(ALfloat *)((long)pAVar23 + uVar46 * 4 + (ulong)uVar15);
                pAVar44 = pAVar44 + 1;
              } while (uVar42 != 0);
            }
          }
          else if (FVar11 == FmtShort) {
                    /* Begin: inline void Load_ALshort(ALfloat * dst, ALshort * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
            if (uVar40 != 0) {
              uVar42 = (ulong)uVar40;
              if (uVar40 < 8) {
LAB_00412b30:
                lVar36 = 0;
              }
              else {
                lVar43 = uVar42 - (uVar40 & 7);
                lVar36 = 0;
                if ((lVar43 != 0) && (uVar8 == 1)) {
                  uVar46 = (ulong)(AVar9 * (uVar28 + AVar30));
                  if ((Device->SampleData1 + uVar33 <
                       (undefined1 *)((long)pAVar23 + uVar46 + uVar42 * 2)) &&
                     ((undefined1 *)((long)pAVar23 + uVar46) < Device->SampleData1 + uVar33 + uVar42
                     )) goto LAB_00412b30;
                  uVar28 = 0;
                  pAVar44 = Device->SampleData1 + (ulong)uVar33 + 4;
                  lVar36 = lVar43;
                  do {
                    puVar1 = (undefined8 *)((long)pAVar23 + (ulong)uVar28 * 2 + (ulong)uVar15);
                    uVar52 = *puVar1;
                    uVar58 = puVar1[1];
                    uVar28 = uVar28 + 8;
                    lVar36 = lVar36 + -8;
                    auVar56._0_4_ = (int)(short)uVar52;
                    auVar56._4_4_ = (int)(short)((ulong)uVar52 >> 0x10);
                    auVar56._8_4_ = (int)(short)((ulong)uVar52 >> 0x20);
                    auVar56._12_4_ = (int)(short)((ulong)uVar52 >> 0x30);
                    auVar63._0_4_ = (int)(short)uVar58;
                    auVar63._4_4_ = (int)(short)((ulong)uVar58 >> 0x10);
                    auVar63._8_4_ = (int)(short)((ulong)uVar58 >> 0x20);
                    auVar63._12_4_ = (int)(short)((ulong)uVar58 >> 0x30);
                    auVar54 = NEON_scvtf(auVar56,4);
                    auVar60 = NEON_scvtf(auVar63,4);
                    auVar64._0_8_ =
                         CONCAT44(auVar60._4_4_ * 3.051851e-05,auVar60._0_4_ * 3.051851e-05);
                    auVar64._8_4_ = auVar60._8_4_ * 3.051851e-05;
                    auVar64._12_4_ = auVar60._12_4_ * 3.051851e-05;
                    pAVar44[-2] = auVar54._8_4_ * 3.051851e-05;
                    pAVar44[-1] = auVar54._12_4_ * 3.051851e-05;
                    pAVar44[-4] = auVar54._0_4_ * 3.051851e-05;
                    pAVar44[-3] = auVar54._4_4_ * 3.051851e-05;
                    *(long *)(pAVar44 + 2) = auVar64._8_8_;
                    *(undefined8 *)pAVar44 = auVar64._0_8_;
                    pAVar44 = pAVar44 + 8;
                  } while (lVar36 != 0);
                  lVar36 = lVar43;
                  if ((uVar40 & 7) == 0) goto LAB_00412b64;
                }
              }
              lVar43 = uVar42 - lVar36;
              uVar28 = uVar8 * (int)lVar36;
              pAVar44 = __s + lVar36 + (ulong)uVar33;
              do {
                    /* Begin: inline ALfloat Sample_ALshort(ALshort val) */
                uVar42 = (ulong)uVar28;
                lVar43 = lVar43 + -1;
                uVar28 = uVar28 + uVar8;
                *pAVar44 = (float)(int)*(short *)((long)pAVar23 + uVar42 * 2 + (ulong)uVar15) *
                           3.051851e-05;
                pAVar44 = pAVar44 + 1;
              } while (lVar43 != 0);
            }
          }
          else {
                    /* Begin: inline void Load_ALbyte(ALfloat * dst, ALbyte * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
            if ((FVar11 == FmtByte) && (uVar40 != 0)) {
              uVar28 = 0;
              uVar42 = (ulong)uVar40;
              pAVar44 = __s + uVar33;
              do {
                uVar46 = (ulong)uVar28;
                uVar42 = uVar42 - 1;
                uVar28 = uVar28 + uVar8;
                    /* Begin: inline ALfloat Sample_ALbyte(ALbyte val) */
                *pAVar44 = (float)(int)*(char *)((long)pAVar23 + uVar46 + uVar15) * 0.007874016;
                pAVar44 = pAVar44 + 1;
              } while (uVar42 != 0);
            }
          }
LAB_00412b64:
          uVar40 = uVar40 + uVar33;
          if (uVar40 < uVar48) {
            uVar28 = (AVar30 + uVar47 * uVar8) * AVar9;
            uVar29 = uVar29 - uVar47;
            puVar5 = (undefined1 *)((long)pAVar23 + (ulong)(AVar9 * (uVar47 + AVar30)));
            do {
              FVar11 = pAVar50->FmtType;
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
              if (uVar48 - uVar40 <= uVar29) {
                uVar29 = uVar48 - uVar40;
              }
              if (FVar11 == FmtFloat) {
                    /* Begin: inline void Load_ALfloat(ALfloat * dst, ALfloat * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                if (uVar29 != 0) {
                  uVar47 = 0;
                  uVar42 = (ulong)uVar29;
                  pAVar44 = __s + uVar40;
                  do {
                    uVar46 = (ulong)uVar47;
                    uVar42 = uVar42 - 1;
                    uVar47 = uVar47 + uVar8;
                    *pAVar44 = *(ALfloat *)((long)pAVar23 + uVar46 * 4 + (ulong)uVar28);
                    pAVar44 = pAVar44 + 1;
                  } while (uVar42 != 0);
                }
              }
              else if (FVar11 == FmtShort) {
                if (uVar29 != 0) {
                  uVar42 = (ulong)uVar29;
                  if (uVar29 < 8) {
LAB_00412cb0:
                    lVar36 = 0;
                  }
                  else {
                    /* Begin: inline void LoadData_Mix(ALfloat * dst, ALvoid * src, ALuint srcstep,
                       FmtType srctype, ALuint samples)
                       Begin: inline void Load_ALshort(ALfloat * dst, ALshort * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                    lVar43 = uVar42 - (uVar29 & 7);
                    lVar36 = 0;
                    if ((lVar43 != 0) && (uVar8 == 1)) {
                      if ((Device->SampleData1 + uVar40 < puVar5 + uVar42 * 2) &&
                         (puVar5 < Device->SampleData1 + uVar40 + uVar42)) goto LAB_00412cb0;
                      uVar47 = 0;
                      pAVar44 = Device->SampleData1 + (ulong)uVar40 + 4;
                      lVar36 = lVar43;
                      do {
                        puVar1 = (undefined8 *)((long)pAVar23 + (ulong)uVar47 * 2 + (ulong)uVar28);
                        uVar52 = *puVar1;
                        uVar58 = puVar1[1];
                        uVar47 = uVar47 + 8;
                        lVar36 = lVar36 + -8;
                    /* Begin: inline ALfloat Sample_ALshort(ALshort val) */
                        auVar53._0_4_ = (int)(short)uVar52;
                        auVar53._4_4_ = (int)(short)((ulong)uVar52 >> 0x10);
                        auVar53._8_4_ = (int)(short)((ulong)uVar52 >> 0x20);
                        auVar53._12_4_ = (int)(short)((ulong)uVar52 >> 0x30);
                        auVar59._0_4_ = (int)(short)uVar58;
                        auVar59._4_4_ = (int)(short)((ulong)uVar58 >> 0x10);
                        auVar59._8_4_ = (int)(short)((ulong)uVar58 >> 0x20);
                        auVar59._12_4_ = (int)(short)((ulong)uVar58 >> 0x30);
                        auVar54 = NEON_scvtf(auVar53,4);
                        auVar60 = NEON_scvtf(auVar59,4);
                        auVar61._0_8_ =
                             CONCAT44(auVar60._4_4_ * 3.051851e-05,auVar60._0_4_ * 3.051851e-05);
                        auVar61._8_4_ = auVar60._8_4_ * 3.051851e-05;
                        auVar61._12_4_ = auVar60._12_4_ * 3.051851e-05;
                        pAVar44[-2] = auVar54._8_4_ * 3.051851e-05;
                        pAVar44[-1] = auVar54._12_4_ * 3.051851e-05;
                        pAVar44[-4] = auVar54._0_4_ * 3.051851e-05;
                        pAVar44[-3] = auVar54._4_4_ * 3.051851e-05;
                        *(long *)(pAVar44 + 2) = auVar61._8_8_;
                        *(undefined8 *)pAVar44 = auVar61._0_8_;
                        pAVar44 = pAVar44 + 8;
                      } while (lVar36 != 0);
                      lVar36 = lVar43;
                      if ((uVar29 & 7) == 0) goto LAB_00412ce4;
                    }
                  }
                  lVar43 = uVar42 - lVar36;
                  uVar47 = uVar8 * (int)lVar36;
                  pAVar44 = __s + lVar36 + (ulong)uVar40;
                  do {
                    uVar42 = (ulong)uVar47;
                    lVar43 = lVar43 + -1;
                    uVar47 = uVar47 + uVar8;
                    *pAVar44 = (float)(int)*(short *)((long)pAVar23 + uVar42 * 2 + (ulong)uVar28) *
                               3.051851e-05;
                    pAVar44 = pAVar44 + 1;
                  } while (lVar43 != 0);
                }
              }
              else {
                    /* Begin: inline void Load_ALbyte(ALfloat * dst, ALbyte * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                if ((FVar11 == FmtByte) && (uVar29 != 0)) {
                  uVar47 = 0;
                  uVar42 = (ulong)uVar29;
                  pAVar44 = __s + uVar40;
                  do {
                    uVar46 = (ulong)uVar47;
                    uVar42 = uVar42 - 1;
                    uVar47 = uVar47 + uVar8;
                    /* Begin: inline ALfloat Sample_ALbyte(ALbyte val) */
                    *pAVar44 = (float)(int)*(char *)((long)pAVar23 + uVar46 + uVar28) * 0.007874016;
                    pAVar44 = pAVar44 + 1;
                  } while (uVar42 != 0);
                }
              }
LAB_00412ce4:
              uVar40 = uVar29 + uVar40;
            } while (uVar40 < uVar48);
          }
        }
      }
      else {
        pAVar49 = pAVar27;
        uVar29 = uVar16;
        pAVar32 = pAVar27;
        if (AVar24 < uVar12) {
          do {
            do {
              uVar28 = uVar29;
              if (uVar28 == 0) {
                uVar42 = 0;
                uVar29 = 0;
                goto LAB_00413010;
              }
              pAVar38 = pAVar49->prev;
              if ((AVar14 == '\0') && (pAVar38 == (ALbufferlistitem *)0x0)) {
                    /* Begin: lexical_block_0_2_0_1
                       Unresolved local var: ALuint DataSize@[???]
                       Begin: inline ALuint minu(ALuint a, ALuint b) */
                if (uVar48 <= uVar28) {
                  uVar28 = uVar48;
                }
                uVar42 = (ulong)uVar28;
                    /* Begin: inline void SilenceData(ALfloat * dst, ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                if (uVar28 != 0) {
                  memset(__s,0,(ulong)(uVar28 - 1) * 4 + 4);
                }
                pAVar32 = pAVar49;
                uVar29 = 0;
                goto LAB_00413010;
              }
              if (pAVar38 == (ALbufferlistitem *)0x0) {
                do {
                  pAVar38 = pAVar49;
                  pAVar49 = pAVar38->next;
                } while (pAVar38->next != (ALbufferlistitem *)0x0);
              }
              pAVar49 = pAVar38;
              uVar29 = uVar28;
            } while (pAVar38->buffer == (ALbuffer *)0x0);
            uVar47 = pAVar38->buffer->SampleLen;
            uVar29 = uVar28 - uVar47;
            pAVar32 = pAVar38;
          } while (uVar47 <= uVar28);
          uVar42 = 0;
          uVar29 = uVar47 - uVar28;
        }
        else {
          uVar42 = 0;
          uVar29 = AVar24 - uVar12;
        }
LAB_00413010:
        if ((uint)uVar42 < uVar48) {
          while (pAVar32 != (ALbufferlistitem *)0x0) {
            pAVar50 = pAVar32->buffer;
            if (pAVar50 != (ALbuffer *)0x0) {
              uVar47 = pAVar50->SampleLen;
              uVar28 = uVar47 - uVar29;
              if (uVar47 < uVar29 || uVar28 == 0) {
                uVar29 = uVar29 - uVar47;
              }
              else {
                pAVar23 = pAVar50->data;
                FVar11 = pAVar50->FmtType;
                uVar33 = uVar48 - (int)uVar42;
                uVar47 = (AVar30 + uVar29 * uVar8) * AVar9;
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
                if (uVar33 <= uVar28) {
                  uVar28 = uVar33;
                }
                if (FVar11 == FmtFloat) {
                    /* Begin: inline void Load_ALfloat(ALfloat * dst, ALfloat * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                  if (uVar28 != 0) {
                    uVar29 = 0;
                    uVar46 = (ulong)uVar28;
                    pAVar44 = __s + uVar42;
                    do {
                      uVar41 = (ulong)uVar29;
                      uVar46 = uVar46 - 1;
                      uVar29 = uVar29 + uVar8;
                      *pAVar44 = *(ALfloat *)((long)pAVar23 + uVar41 * 4 + (ulong)uVar47);
                      pAVar44 = pAVar44 + 1;
                    } while (uVar46 != 0);
                  }
                }
                else if (FVar11 == FmtShort) {
                  if (uVar28 != 0) {
                    uVar46 = (ulong)uVar28;
                    if (uVar28 < 8) {
LAB_004131a0:
                      lVar36 = 0;
                    }
                    else {
                    /* Begin: lexical_block_0_2_0_0_1 - Disjoint
                       Unresolved local var: ALuint DataSize@[???]
                       Unresolved local var: ALubyte * Data@[???]
                       Begin: inline void LoadData_Mix(ALfloat * dst, ALvoid * src, ALuint srcstep,
                       FmtType srctype, ALuint samples)
                       Begin: inline void Load_ALshort(ALfloat * dst, ALshort * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                      lVar43 = uVar46 - (uVar28 & 7);
                      lVar36 = 0;
                      if ((lVar43 != 0) && (uVar8 == 1)) {
                        uVar41 = (ulong)(AVar9 * (uVar29 + AVar30));
                        if ((Device->SampleData1 + uVar42 <
                             (undefined1 *)((long)pAVar23 + uVar41 + uVar46 * 2)) &&
                           ((undefined1 *)((long)pAVar23 + uVar41) <
                            Device->SampleData1 + uVar42 + uVar46)) goto LAB_004131a0;
                        uVar29 = 0;
                        pAVar44 = Device->SampleData1 + uVar42 + 4;
                        lVar36 = lVar43;
                        do {
                          puVar1 = (undefined8 *)((long)pAVar23 + (ulong)uVar29 * 2 + (ulong)uVar47)
                          ;
                          uVar52 = *puVar1;
                          uVar58 = puVar1[1];
                          uVar29 = uVar29 + 8;
                          lVar36 = lVar36 + -8;
                    /* Begin: inline ALfloat Sample_ALshort(ALshort val) */
                          auVar54._0_4_ = (int)(short)uVar52;
                          auVar54._4_4_ = (int)(short)((ulong)uVar52 >> 0x10);
                          auVar54._8_4_ = (int)(short)((ulong)uVar52 >> 0x20);
                          auVar54._12_4_ = (int)(short)((ulong)uVar52 >> 0x30);
                          auVar60._0_4_ = (int)(short)uVar58;
                          auVar60._4_4_ = (int)(short)((ulong)uVar58 >> 0x10);
                          auVar60._8_4_ = (int)(short)((ulong)uVar58 >> 0x20);
                          auVar60._12_4_ = (int)(short)((ulong)uVar58 >> 0x30);
                          auVar54 = NEON_scvtf(auVar54,4);
                          auVar60 = NEON_scvtf(auVar60,4);
                          auVar65._0_8_ =
                               CONCAT44(auVar60._4_4_ * 3.051851e-05,auVar60._0_4_ * 3.051851e-05);
                          auVar65._8_4_ = auVar60._8_4_ * 3.051851e-05;
                          auVar65._12_4_ = auVar60._12_4_ * 3.051851e-05;
                          pAVar44[-2] = auVar54._8_4_ * 3.051851e-05;
                          pAVar44[-1] = auVar54._12_4_ * 3.051851e-05;
                          pAVar44[-4] = auVar54._0_4_ * 3.051851e-05;
                          pAVar44[-3] = auVar54._4_4_ * 3.051851e-05;
                          *(long *)(pAVar44 + 2) = auVar65._8_8_;
                          *(undefined8 *)pAVar44 = auVar65._0_8_;
                          pAVar44 = pAVar44 + 8;
                        } while (lVar36 != 0);
                        lVar36 = lVar43;
                        if ((uVar28 & 7) == 0) goto LAB_004131d4;
                      }
                    }
                    lVar43 = uVar46 - lVar36;
                    uVar29 = uVar8 * (int)lVar36;
                    pAVar44 = __s + lVar36 + uVar42;
                    do {
                      uVar46 = (ulong)uVar29;
                      lVar43 = lVar43 + -1;
                      uVar29 = uVar29 + uVar8;
                      *pAVar44 = (float)(int)*(short *)((long)pAVar23 + uVar46 * 2 + (ulong)uVar47)
                                 * 3.051851e-05;
                      pAVar44 = pAVar44 + 1;
                    } while (lVar43 != 0);
                  }
                }
                else {
                    /* Begin: inline void Load_ALbyte(ALfloat * dst, ALbyte * src, ALuint srcstep,
                       ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                  if ((FVar11 == FmtByte) && (uVar28 != 0)) {
                    uVar29 = 0;
                    uVar46 = (ulong)uVar28;
                    pAVar44 = __s + uVar42;
                    do {
                      uVar41 = (ulong)uVar29;
                      uVar46 = uVar46 - 1;
                      uVar29 = uVar29 + uVar8;
                    /* Begin: inline ALfloat Sample_ALbyte(ALbyte val) */
                      *pAVar44 = (float)(int)*(char *)((long)pAVar23 + uVar41 + uVar47) *
                                 0.007874016;
                      pAVar44 = pAVar44 + 1;
                    } while (uVar46 != 0);
                  }
                }
LAB_004131d4:
                uVar29 = 0;
                uVar42 = (ulong)(uVar28 + (int)uVar42);
              }
            }
            pAVar32 = pAVar32->next;
            if ((AVar14 == '\0') || (pAVar32 != (ALbufferlistitem *)0x0)) {
              if (pAVar32 == (ALbufferlistitem *)0x0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: ALfloat * ResampledData@[???]
                       Unresolved local var: ALfloat * SrcData@[???]
                       Unresolved local var: ALuint SrcDataSize@[???]
                       Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: ALuint pos@[???]
                       Unresolved local var: ALbufferlistitem * tmpiter@[???]
                       Begin: lexical_block_0_2_0_0 - Disjoint
                       Unresolved local var: ALbuffer * ALBuffer@[???] */
                iVar17 = uVar48 - (uint)uVar42;
                    /* Begin: inline void SilenceData(ALfloat * dst, ALuint samples)
                       Unresolved local var: ALuint i@[???] */
                if (iVar17 != 0) {
                  memset(Device->SampleData1 + uVar42,0,(ulong)(iVar17 - 1) * 4 + 4);
                }
                break;
              }
            }
            else {
              pAVar32 = Source->queue;
            }
            if (uVar48 <= (uint)uVar42) break;
          }
        }
      }
      (*(Source->Params).Resample)(__s + uVar12,uVar22,uVar10,pAVar4,uVar31);
      fVar66 = *pAVar4;
      uVar42 = uVar35 & 0x7fffffff;
      fVar51 = (Source->Params).Direct.iirFilter.coeff;
      fVar57 = (Source->Params).Send[0].history[uVar42 * 2 + -0x15];
      fVar67 = (Source->Params).Direct.history[uVar42 * 2] - fVar66;
                    /* Begin: lexical_block_0_2_2
                       Unresolved local var: DirectParams * directparms@[???]
                       Begin: inline void Filter2P(FILTER * filter, ALuint chan, ALfloat * dst,
                       ALfloat * src, ALuint numsamples)
                       Unresolved local var: ALuint i@[???] */
      if (uVar31 == 0) {
        lVar36 = 0;
      }
      else {
                    /* Begin: inline ALfloat lpFilter2P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat output@[???]
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat * history@[???] */
        AVar68 = fVar66 + fVar67 * fVar51;
        fVar66 = Device->SampleData2[1];
        fVar57 = AVar68 + (fVar57 - AVar68) * fVar51;
        fVar67 = AVar68 - fVar66;
        Device->SampleData1[0] = fVar57;
        lVar36 = (ulong)uVar31 - 1;
        pAVar39 = Device;
        if (uVar31 != 1) {
          do {
            AVar68 = fVar66 + fVar67 * fVar51;
            fVar66 = pAVar39->SampleData2[2];
            fVar57 = AVar68 + (fVar57 - AVar68) * fVar51;
            lVar36 = lVar36 + -1;
            pAVar39->SampleData1[1] = fVar57;
            fVar67 = AVar68 - fVar66;
            pAVar39 = (ALCdevice *)&pAVar39->Connected;
          } while (lVar36 != 0);
        }
        (Source->Params).Direct.history[uVar42 * 2] = AVar68;
        (Source->Params).Send[0].history[uVar42 * 2 + -0x15] = fVar57;
        lVar36 = lVar2;
      }
                    /* Begin: inline ALfloat lpFilter2PC(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat * history@[???]
                       Unresolved local var: ALfloat output@[???] */
      fVar66 = fVar66 + fVar67 * fVar51;
      Device->SampleData1[lVar36] = fVar66 + (fVar57 - fVar66) * fVar51;
      (*(Source->Params).DryMix)(&(Source->Params).Direct,__s,AVar30,uVar20,SamplesToDo,uVar31);
      AVar30 = Device->NumAuxSends;
      if (AVar30 != 0) {
        uVar29 = 0;
        do {
                    /* Begin: lexical_block_0_2_3
                       Unresolved local var: SendParams * sendparms@[???] */
          if ((Source->Params).Send[uVar29].Slot != (ALeffectslot *)0x0) {
            fVar57 = *pAVar4;
            pFVar6 = &(Source->Params).Send[uVar29].iirFilter;
            fVar51 = pFVar6->coeff;
            fVar66 = pFVar6[uVar42 * 2 + 2].coeff;
            fVar67 = pFVar6[uVar42 * 2 + 1].coeff - fVar57;
                    /* Begin: inline void Filter2P(FILTER * filter, ALuint chan, ALfloat * dst,
                       ALfloat * src, ALuint numsamples)
                       Unresolved local var: ALuint i@[???] */
            if (uVar31 == 0) {
              lVar36 = 0;
            }
            else {
                    /* Begin: inline ALfloat lpFilter2P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat output@[???]
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat * history@[???] */
              AVar68 = fVar57 + fVar67 * fVar51;
              fVar57 = Device->SampleData2[1];
              fVar66 = AVar68 + (fVar66 - AVar68) * fVar51;
              fVar67 = AVar68 - fVar57;
              Device->SampleData1[0] = fVar66;
              lVar36 = (ulong)uVar31 - 1;
              pAVar39 = Device;
              if (uVar31 != 1) {
                do {
                  AVar68 = fVar57 + fVar67 * fVar51;
                  fVar57 = pAVar39->SampleData2[2];
                  fVar66 = AVar68 + (fVar66 - AVar68) * fVar51;
                  lVar36 = lVar36 + -1;
                  pAVar39->SampleData1[1] = fVar66;
                  fVar67 = AVar68 - fVar57;
                  pAVar39 = (ALCdevice *)&pAVar39->Connected;
                } while (lVar36 != 0);
              }
              pFVar6[uVar42 * 2 + 1].coeff = AVar68;
              pFVar6[uVar42 * 2 + 2].coeff = fVar66;
              lVar36 = lVar2;
            }
                    /* Begin: inline ALfloat lpFilter2PC(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat * history@[???]
                       Unresolved local var: ALfloat output@[???] */
            fVar57 = fVar57 + fVar67 * fVar51;
            Device->SampleData1[lVar36] = fVar57 + (fVar66 - fVar57) * fVar51;
            (*(Source->Params).WetMix)((Source->Params).Send + uVar29,__s,uVar20,SamplesToDo,uVar31)
            ;
            AVar30 = Device->NumAuxSends;
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 < AVar30);
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 != uVar8);
  }
  for (; uVar37 != 0; uVar37 = uVar37 - 1) {
    uVar3 = uVar22 + uVar10;
    uVar22 = uVar3 & 0x3fff;
    uVar25 = uVar25 + (uVar3 >> 0xe);
  }
  uVar20 = uVar31 + uVar20;
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: ALuint DataSize@[???]
                       Unresolved local var: ALuint LoopStart@[???]
                       Unresolved local var: ALuint LoopEnd@[???]
                       Unresolved local var: ALbuffer * ALBuffer@[???] */
  pAVar50 = pAVar27->buffer;
  if (pAVar50 != (ALbuffer *)0x0) goto LAB_004134f4;
LAB_0041350c:
  AVar34 = 0;
  uVar37 = 0;
  uVar31 = 0;
  AVar24 = uVar25;
  do {
    if ((AVar14 != '\0') && (Source->SourceType == 0x1028)) {
      uVar31 = uVar31 - AVar34;
      uVar25 = 0;
      if (uVar31 != 0) {
        uVar25 = (AVar24 - AVar34) / uVar31;
      }
      AVar24 = ((AVar24 - AVar34) - uVar25 * uVar31) + AVar34;
LAB_00413550:
      bVar19 = iVar45 == 0x1012;
      if ((!bVar19) || (AVar18 = 0x1012, SamplesToDo <= uVar20)) {
LAB_0041357c:
        Source->state = iVar45;
        AVar9 = (Source->Hrtf).Offset;
        Source->BuffersPlayed = AVar21;
        Source->position = AVar24;
        Source->position_fraction = uVar22;
        (Source->Hrtf).Offset = AVar9 + uVar20;
        if (bVar19) {
          uVar22 = (Source->Hrtf).Counter;
                    /* Begin: inline ALuint maxu(ALuint a, ALuint b) */
          if (uVar22 <= uVar20) {
            uVar22 = uVar20;
          }
          (Source->Hrtf).Counter = uVar22 - uVar20;
        }
        else {
          (Source->Hrtf).Counter = 0;
          (Source->Hrtf).Moving = '\0';
        }
        return;
      }
      goto LAB_00412904;
    }
    uVar25 = AVar24 - uVar37;
    if (AVar24 < uVar37) goto LAB_00413550;
    pAVar27 = pAVar27->next;
    if (pAVar27 == (ALbufferlistitem *)0x0) {
      if (AVar14 == '\0') {
        AVar21 = Source->BuffersInQueue;
        AVar24 = 0;
        uVar22 = 0;
        iVar45 = 0x1014;
        bVar19 = false;
        goto LAB_0041357c;
      }
      pAVar27 = Source->queue;
      AVar21 = 0;
    }
    else {
      AVar21 = AVar21 + 1;
    }
    pAVar50 = pAVar27->buffer;
    if (pAVar50 == (ALbuffer *)0x0) goto LAB_0041350c;
LAB_004134f4:
    uVar31 = pAVar50->LoopEnd;
    AVar24 = uVar25;
    if (uVar25 < uVar31) goto LAB_00413550;
    uVar37 = pAVar50->SampleLen;
    AVar34 = pAVar50->LoopStart;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x412808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x412808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41280c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x41280c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x412810` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x412810` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x412810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x412810` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x412814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x412814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x412820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x412820` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x412820` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x412820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x412824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x412828` | **CBRANCH** | `` | `(ram, 0x412834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x41282c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x412830` | **BRANCH** | `` | `(ram, 0x412838, 1)` | Unconditional jump to target address |
| 18 | `0x412834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x412834` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x412834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x412838` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x412838` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x412838` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 24 | `0x412838` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x412838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x412838` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x412840` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x412840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x412844` | **INT_NOTEQUAL** | `(unique, 0x10000d2f, 1)` | `(unique, 0x10000d23, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x412844` | **CBRANCH** | `` | `(ram, 0x412858, 1), (unique, 0x10000d2f, 1)` | Conditional branch based on boolean condition |
| 31 | `0x412844` | **MULTIEQUAL** | `(unique, 0x10000d23, 4)` | `(unique, 0x100015a1, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x412844` | **MULTIEQUAL** | `(unique, 0x10000d27, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x412844` | **COPY** | `(unique, 0x100015a1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x41284c` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x41284c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x412850` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000d23, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x412870` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x412870` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x41287c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x41287c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x41287c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0x82555c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x41287c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x412880` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x412880` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(const, 0x0, 8), (const, 0x825550, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x412880` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000543, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x412894` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (register, 0x4030, 8)` | Integer subtraction |
| 47 | `0x4128a4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (const, 0x2180, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4128b8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4128b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100005eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4128bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4128cc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4128cc` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000603, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4128cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000d65, 8), (const, 0x29e4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4128d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 55 | `0x4128d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x4128d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x4128ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x412900` | **COPY** | `(unique, 0x10001519, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 59 | `0x412904` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000d27, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x412904` | **MULTIEQUAL** | `(unique, 0x10001521, 4)` | `(unique, 0x10001519, 4), (unique, 0x1000151d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x412904` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x412904` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x47c00, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x412904` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48000, 4), (unique, 0x1000051f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x412904` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x412904` | **MULTIEQUAL** | `(unique, 0x10000537, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000053b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x412904` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10001521, 4)` | Direct copy/assignment of a value |
| 67 | `0x41290c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer subtraction |
| 68 | `0x412914` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x3fff, 4)` | Integer addition |
| 69 | `0x412914` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x412918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x412918` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x41291c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4030, 8)` | Integer multiplication |
| 73 | `0x41291c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 74 | `0x412920` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x412920` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8a00, 8)` | Integer addition |
| 76 | `0x412924` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ff, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 77 | `0x41292c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x41292c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x800, 8)` | Direct copy/assignment of a value |
| 79 | `0x41292c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x412930` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x412930` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8)` | Integer subtraction |
| 82 | `0x412934` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 8), (register, 0x4048, 8)` | Integer subtraction |
| 83 | `0x412938` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4000, 8)` | Integer multiplication |
| 84 | `0x412938` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 85 | `0x41293c` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x41293c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x41293c` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x100015a5, 8), (unique, 0x100015ad, 8)` | Signed integer division |
| 88 | `0x41293c` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x41293c` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x41293c` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x41293c` | **CAST** | `(unique, 0x100015a5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 92 | `0x41293c` | **CAST** | `(unique, 0x100015ad, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 93 | `0x412940` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x6c300, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x412944` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x412944` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001311, 4), (unique, 0x10001315, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x412944` | **COPY** | `(unique, 0x10001311, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 97 | `0x412944` | **COPY** | `(unique, 0x10001315, 4)` | `(unique, 0x6c300, 4)` | Direct copy/assignment of a value |
| 98 | `0x412948` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4008, 4)` | Integer addition |
| 99 | `0x41294c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 100 | `0x412950` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 101 | `0x412958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x412958` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001309, 4), (unique, 0x1000130d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x412958` | **COPY** | `(unique, 0x10001309, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 104 | `0x412958` | **COPY** | `(unique, 0x1000130d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 105 | `0x412964` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x412964` | **CBRANCH** | `` | `(ram, 0x413480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x412964` | **COPY** | `(unique, 0x10001565, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 108 | `0x412964` | **COPY** | `(unique, 0x10001571, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 109 | `0x41296c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x41296c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x412970` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x412978` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x4028, 4)` | Integer subtraction |
| 113 | `0x41297c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40a8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 114 | `0x41297c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x412980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 116 | `0x412980` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001301, 4), (unique, 0x10001305, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x412980` | **COPY** | `(unique, 0x10001301, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 118 | `0x412980` | **COPY** | `(unique, 0x10001305, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 119 | `0x412984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x41298c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer subtraction |
| 121 | `0x41298c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x412998` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 123 | `0x412998` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4028, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 124 | `0x41299c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 125 | `0x4129a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 126 | `0x4129b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x4129b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4129b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x4129b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012fd, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4129b8` | **COPY** | `(unique, 0x100012fd, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 131 | `0x4129bc` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x4129c4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 133 | `0x4129d4` | **BRANCH** | `` | `(ram, 0x412e3c, 1)` | Unconditional jump to target address |
| 134 | `0x4129d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x40e0, 4)` | Integer subtraction |
| 135 | `0x4129dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x4129dc` | **CBRANCH** | `` | `(ram, 0x41329c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4129e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x4129e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x4129e8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 140 | `0x4129ec` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4129ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000633, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4129f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x4129f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 144 | `0x4129fc` | **BRANCH** | `` | `(ram, 0x41329c, 1)` | Unconditional jump to target address |
| 145 | `0x412a10` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x7b600, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 146 | `0x412a1c` | **CBRANCH** | `` | `(ram, 0x412a30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x412a20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 148 | `0x412a24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x79a00, 4)` | Integer addition |
| 149 | `0x412a24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7b600, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x412a28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 151 | `0x412a2c` | **CBRANCH** | `` | `(ram, 0x412a24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x412a30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 153 | `0x412a30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7b600, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x412a34` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x412a38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer addition |
| 156 | `0x412a3c` | **BRANCH** | `` | `(ram, 0x412a8c, 1)` | Unconditional jump to target address |
| 157 | `0x412a3c` | **COPY** | `(unique, 0x10001531, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 158 | `0x412a3c` | **COPY** | `(unique, 0x1000153d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 159 | `0x412a58` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 160 | `0x412a78` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x412a78` | **COPY** | `(unique, 0x10001539, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 162 | `0x412a8c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 163 | `0x412a8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001531, 4), (unique, 0x10001535, 4), (unique, 0x10001539...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x412a8c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000153d, 4), (unique, 0x10001541, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x412a90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 166 | `0x412a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x412a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x412a9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x412aa0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 175 | `0x412aa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x412aa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012e5, 4), (unique, 0x100012e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x412aa0` | **COPY** | `(unique, 0x100012e5, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 178 | `0x412aa0` | **COPY** | `(unique, 0x100012e9, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 179 | `0x412aa4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 180 | `0x412aa4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4030, 4), (unique, 0x51200, 4)` | Integer addition |
| 181 | `0x412aa8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x51400, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 182 | `0x412aa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x412aa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x412aa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x412aa8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x412aac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1406, 4)` | Integer equality comparison (==) |
| 187 | `0x412ab4` | **CBRANCH** | `` | `(ram, 0x412af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x412ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1402, 4)` | Integer equality comparison (==) |
| 189 | `0x412abc` | **CBRANCH** | `` | `(ram, 0x412b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x412ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer equality comparison (==) |
| 191 | `0x412ac4` | **CBRANCH** | `` | `(ram, 0x412b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x412ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x412ac8` | **CBRANCH** | `` | `(ram, 0x412b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x412acc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x412ad0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x412ad4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x412ad4` | **COPY** | `(unique, 0x100013e9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 198 | `0x412ad8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x412ad8` | **INT_ADD** | `(unique, 0x1000177d, 8)` | `(unique, 0x10001775, 8), (unique, 0x10000ffd, 8)` | Integer addition |
| 200 | `0x412ad8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 201 | `0x412ad8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x412ad8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100013e9, 8), (unique, 0x100013f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x412ad8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x412ad8` | **INT_ADD** | `(unique, 0x10000ffd, 8)` | `(unique, 0xab00, 8), (register, 0x4050, 8)` | Integer addition |
| 205 | `0x412ad8` | **CAST** | `(unique, 0x10001775, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 206 | `0x412ad8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000177d, 8)` | Type cast without changing bit representation |
| 207 | `0x412adc` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 208 | `0x412ae0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 209 | `0x412ae4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 210 | `0x412ae4` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 211 | `0x412ae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 212 | `0x412aec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 4)` | Store value to memory address |
| 213 | `0x412aec` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x412af0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x412af0` | **CBRANCH** | `` | `(ram, 0x412ad8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x412af0` | **COPY** | `(unique, 0x100013f1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 217 | `0x412af8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x412af8` | **CBRANCH** | `` | `(ram, 0x412b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x412afc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x412b00` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x412b04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x412b04` | **COPY** | `(unique, 0x10001409, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 223 | `0x412b08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x412b08` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 225 | `0x412b08` | **INT_ADD** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016e5, 8), (unique, 0x10001005, 8)` | Integer addition |
| 226 | `0x412b08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x412b08` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x412b08` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001409, 8), (unique, 0x10001411, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x412b08` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x412b08` | **INT_ADD** | `(unique, 0x10001005, 8)` | `(unique, 0xd800, 8), (register, 0x4050, 8)` | Integer addition |
| 231 | `0x412b08` | **CAST** | `(unique, 0x100016e5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 232 | `0x412b08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016ed, 8)` | Type cast without changing bit representation |
| 233 | `0x412b0c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 234 | `0x412b10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 235 | `0x412b14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 236 | `0x412b14` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x412b18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x412b18` | **CBRANCH** | `` | `(ram, 0x412b08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x412b18` | **COPY** | `(unique, 0x10001411, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 240 | `0x412b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x412b20` | **CBRANCH** | `` | `(ram, 0x412b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x412b24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 243 | `0x412b28` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x412b2c` | **CBRANCH** | `` | `(ram, 0x412d90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x412b30` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x412b30` | **COPY** | `(unique, 0x10001469, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 247 | `0x412b34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8)` | Integer addition |
| 248 | `0x412b34` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001469, 8), (unique, 0x10001471, 8), (unique, 0x10001471...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x412b38` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4078, 8)` | Integer subtraction |
| 250 | `0x412b3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x412b40` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 252 | `0x412b40` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x412b40` | **COPY** | `(unique, 0x100013b9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 254 | `0x412b44` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x412b44` | **INT_MULT** | `(unique, 0x1a4a00, 8)` | `(unique, 0x1a3700, 8), (const, 0x2, 8)` | Integer multiplication |
| 256 | `0x412b44` | **INT_ADD** | `(unique, 0x1000176d, 8)` | `(unique, 0x10001765, 8), (unique, 0x1000100d, 8)` | Integer addition |
| 257 | `0x412b44` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 258 | `0x412b44` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x412b44` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100013b9, 8), (unique, 0x100013c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x412b44` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x412b44` | **INT_ADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x1a4a00, 8), (register, 0x4050, 8)` | Integer addition |
| 262 | `0x412b44` | **CAST** | `(unique, 0x10001765, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 263 | `0x412b44` | **CAST** | `(unique, 0x1a4c00, 8)` | `(unique, 0x1000176d, 8)` | Type cast without changing bit representation |
| 264 | `0x412b48` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 265 | `0x412b4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x47c00, 4)` | Integer addition |
| 266 | `0x412b50` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x412b54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 268 | `0x412b58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 269 | `0x412b5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5000, 4)` | Store value to memory address |
| 270 | `0x412b5c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x412b60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x412b60` | **CBRANCH** | `` | `(ram, 0x412b44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x412b60` | **COPY** | `(unique, 0x100013c1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 274 | `0x412b64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer addition |
| 275 | `0x412b68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 276 | `0x412b6c` | **CBRANCH** | `` | `(ram, 0x41329c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 277 | `0x412b70` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 278 | `0x412b70` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4030, 4), (unique, 0x51200, 4)` | Integer addition |
| 279 | `0x412b74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer addition |
| 280 | `0x412b78` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x51400, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 281 | `0x412b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x412b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x412b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x412b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 285 | `0x412b7c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 286 | `0x412b7c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 287 | `0x412b80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 288 | `0x412b88` | **INT_ADD** | `(unique, 0x1000178d, 8)` | `(unique, 0x10001785, 8), (register, 0x4050, 8)` | Integer addition |
| 289 | `0x412b88` | **CAST** | `(unique, 0x10001785, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 290 | `0x412b88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000178d, 8)` | Type cast without changing bit representation |
| 291 | `0x412b8c` | **BRANCH** | `` | `(ram, 0x412c1c, 1)` | Unconditional jump to target address |
| 292 | `0x412b90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 293 | `0x412b90` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x412b94` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer subtraction |
| 295 | `0x412b98` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 296 | `0x412b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x412b9c` | **CBRANCH** | `` | `(ram, 0x412cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x412b9c` | **COPY** | `(unique, 0x10001451, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 299 | `0x412ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 300 | `0x412ba4` | **CBRANCH** | `` | `(ram, 0x412cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x412bac` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x412bac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000693, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x412bb0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 304 | `0x412bb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x412bb8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 306 | `0x412bb8` | **CBRANCH** | `` | `(ram, 0x412bcc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 307 | `0x412bbc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer addition |
| 308 | `0x412bc0` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x412bc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006ab, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x412bc4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 311 | `0x412bc8` | **CBRANCH** | `` | `(ram, 0x412cb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 312 | `0x412bd0` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x412bd8` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x412bd8` | **INT_ADD** | `(unique, 0x10000d95, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 315 | `0x412bd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006c3, 8), (unique, 0x10000d95, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x412bd8` | **COPY** | `(unique, 0x100014d9, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 317 | `0x412bdc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4078, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x412bdc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 319 | `0x412bdc` | **INT_ADD** | `(unique, 0x100017ad, 8)` | `(unique, 0x100017a5, 8), (unique, 0x1000101d, 8)` | Integer addition |
| 320 | `0x412bdc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x412bdc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100014d9, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x412bdc` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x412bdc` | **INT_ADD** | `(unique, 0x1000101d, 8)` | `(unique, 0xb900, 8), (register, 0x4048, 8)` | Integer addition |
| 324 | `0x412bdc` | **CAST** | `(unique, 0x100017a5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 325 | `0x412bdc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100017ad, 8)` | Type cast without changing bit representation |
| 326 | `0x412be0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 327 | `0x412be0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 328 | `0x412be0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x412be4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (const, 0x8, 4)` | Integer addition |
| 330 | `0x412be8` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 331 | `0x412bec` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x412bec` | **INT_SEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x412bec` | **INT_SEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 334 | `0x412bec` | **INT_SEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 335 | `0x412bec` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x412bec` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000120d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x412bec` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001215, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x412bec` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000121d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x412bec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 340 | `0x412bec` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 341 | `0x412bec` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 342 | `0x412bec` | **INT_RIGHT** | `(unique, 0x1000120d, 8)` | `(unique, 0x100017b5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x412bec` | **INT_RIGHT** | `(unique, 0x10001215, 8)` | `(unique, 0x100017bd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x412bec` | **INT_RIGHT** | `(unique, 0x1000121d, 8)` | `(unique, 0x100017c5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x412bec` | **CAST** | `(unique, 0x100017b5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 346 | `0x412bec` | **CAST** | `(unique, 0x100017bd, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 347 | `0x412bec` | **CAST** | `(unique, 0x100017c5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 348 | `0x412bf0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 349 | `0x412bf0` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 350 | `0x412bf0` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 351 | `0x412bf0` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 352 | `0x412bf0` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x412bf0` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001225, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x412bf0` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000122d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x412bf0` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10001235, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x412bf0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 357 | `0x412bf0` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 358 | `0x412bf0` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 359 | `0x412bf0` | **INT_RIGHT** | `(unique, 0x10001225, 8)` | `(unique, 0x100017cd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x412bf0` | **INT_RIGHT** | `(unique, 0x1000122d, 8)` | `(unique, 0x100017d5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x412bf0` | **INT_RIGHT** | `(unique, 0x10001235, 8)` | `(unique, 0x100017dd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x412bf0` | **CAST** | `(unique, 0x100017cd, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 363 | `0x412bf0` | **CAST** | `(unique, 0x100017d5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 364 | `0x412bf0` | **CAST** | `(unique, 0x100017dd, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 365 | `0x412bf4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 366 | `0x412bf8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 367 | `0x412bfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 368 | `0x412bfc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 369 | `0x412bfc` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 370 | `0x412bfc` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 371 | `0x412bfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x412bfc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x412bfc` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x412bfc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x412c00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 376 | `0x412c00` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 377 | `0x412c00` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 378 | `0x412c00` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 379 | `0x412c00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x412c00` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x412c00` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x412c00` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 383 | `0x412c00` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x412c00` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 385 | `0x412c00` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 386 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e5, 8), (register, 0x5028, 8)` | Store value to memory address |
| 387 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017ed, 8), (register, 0x5020, 8)` | Store value to memory address |
| 388 | `0x412c04` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 4)` | Store value to memory address |
| 390 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x500c, 4)` | Store value to memory address |
| 391 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 392 | `0x412c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5004, 4)` | Store value to memory address |
| 393 | `0x412c04` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x412c04` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x412c04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x412c04` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x412c04` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x412c04` | **CAST** | `(unique, 0x100017e5, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 399 | `0x412c04` | **CAST** | `(unique, 0x100017ed, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 400 | `0x412c08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x412c0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 402 | `0x412c0c` | **CBRANCH** | `` | `(ram, 0x412bdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x412c14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 404 | `0x412c14` | **CBRANCH** | `` | `(ram, 0x412cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 405 | `0x412c14` | **COPY** | `(unique, 0x10001461, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 406 | `0x412c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x412c1c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x412c1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x412c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x412c20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4058, 4)` | Integer subtraction |
| 411 | `0x412c28` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 412 | `0x412c28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x412c28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012cd, 4), (unique, 0x100012d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x412c28` | **COPY** | `(unique, 0x100012cd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 415 | `0x412c28` | **COPY** | `(unique, 0x100012d1, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 416 | `0x412c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1406, 4)` | Integer equality comparison (==) |
| 417 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 418 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x412c30` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 423 | `0x412c34` | **CBRANCH** | `` | `(ram, 0x412c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x412c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1402, 4)` | Integer equality comparison (==) |
| 425 | `0x412c3c` | **CBRANCH** | `` | `(ram, 0x412ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x412c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer equality comparison (==) |
| 427 | `0x412c44` | **CBRANCH** | `` | `(ram, 0x412ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 428 | `0x412c48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 429 | `0x412c48` | **CBRANCH** | `` | `(ram, 0x412ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x412c4c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 431 | `0x412c50` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x412c54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x412c54` | **COPY** | `(unique, 0x10001429, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 434 | `0x412c58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x412c58` | **INT_ADD** | `(unique, 0x1000180d, 8)` | `(unique, 0x10001805, 8), (unique, 0x10001025, 8)` | Integer addition |
| 436 | `0x412c58` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x412c58` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x412c58` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001429, 8), (unique, 0x10001431, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x412c58` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x412c58` | **INT_ADD** | `(unique, 0x10001025, 8)` | `(unique, 0xab00, 8), (register, 0x4048, 8)` | Integer addition |
| 441 | `0x412c58` | **CAST** | `(unique, 0x10001805, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 442 | `0x412c58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000180d, 8)` | Type cast without changing bit representation |
| 443 | `0x412c5c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 444 | `0x412c60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x47c00, 4)` | Integer addition |
| 445 | `0x412c64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4078, 4)` | P-code operation |
| 446 | `0x412c64` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 447 | `0x412c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 448 | `0x412c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x412c6c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x412c70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x412c70` | **CBRANCH** | `` | `(ram, 0x412c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x412c70` | **COPY** | `(unique, 0x10001431, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 453 | `0x412c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 454 | `0x412c78` | **CBRANCH** | `` | `(ram, 0x412ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 455 | `0x412c7c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x412c80` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 457 | `0x412c84` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x412c84` | **COPY** | `(unique, 0x10001439, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 459 | `0x412c88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 460 | `0x412c88` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 461 | `0x412c88` | **INT_ADD** | `(unique, 0x1000179d, 8)` | `(unique, 0x10001795, 8), (unique, 0x1000102d, 8)` | Integer addition |
| 462 | `0x412c88` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 463 | `0x412c88` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x412c88` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001439, 8), (unique, 0x10001441, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x412c88` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x412c88` | **INT_ADD** | `(unique, 0x1000102d, 8)` | `(unique, 0xd800, 8), (register, 0x4048, 8)` | Integer addition |
| 467 | `0x412c88` | **CAST** | `(unique, 0x10001795, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 468 | `0x412c88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000179d, 8)` | Type cast without changing bit representation |
| 469 | `0x412c8c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 470 | `0x412c90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x47c00, 4)` | Integer addition |
| 471 | `0x412c94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 472 | `0x412c94` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x412c98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x412c98` | **CBRANCH** | `` | `(ram, 0x412c88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x412c98` | **COPY** | `(unique, 0x10001441, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 476 | `0x412ca0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x412ca0` | **CBRANCH** | `` | `(ram, 0x412ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x412ca4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 479 | `0x412ca8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 480 | `0x412cac` | **CBRANCH** | `` | `(ram, 0x412b90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 481 | `0x412cb0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 482 | `0x412cb0` | **COPY** | `(unique, 0x10001449, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 483 | `0x412cb4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer addition |
| 484 | `0x412cb4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001449, 8), (unique, 0x10001451, 8), (unique, 0x10001451...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x412cb8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4078, 8)` | Integer subtraction |
| 486 | `0x412cbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x412cc0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 488 | `0x412cc0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x412cc0` | **COPY** | `(unique, 0x100013d9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 490 | `0x412cc4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 491 | `0x412cc4` | **INT_MULT** | `(unique, 0x1a4a00, 8)` | `(unique, 0x1a3700, 8), (const, 0x2, 8)` | Integer multiplication |
| 492 | `0x412cc4` | **INT_ADD** | `(unique, 0x100017fd, 8)` | `(unique, 0x100017f5, 8), (unique, 0x10001035, 8)` | Integer addition |
| 493 | `0x412cc4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 494 | `0x412cc4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x412cc4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100013d9, 8), (unique, 0x100013e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x412cc4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x412cc4` | **INT_ADD** | `(unique, 0x10001035, 8)` | `(unique, 0x1a4a00, 8), (register, 0x4048, 8)` | Integer addition |
| 498 | `0x412cc4` | **CAST** | `(unique, 0x100017f5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 499 | `0x412cc4` | **CAST** | `(unique, 0x1a4c00, 8)` | `(unique, 0x100017fd, 8)` | Type cast without changing bit representation |
| 500 | `0x412cc8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 501 | `0x412ccc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x47c00, 4)` | Integer addition |
| 502 | `0x412cd0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 503 | `0x412cd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 504 | `0x412cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 505 | `0x412cdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 4)` | Store value to memory address |
| 506 | `0x412cdc` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x412ce0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 508 | `0x412ce0` | **CBRANCH** | `` | `(ram, 0x412cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 509 | `0x412ce0` | **COPY** | `(unique, 0x100013e1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 510 | `0x412ce4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Integer addition |
| 511 | `0x412ce8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 512 | `0x412cec` | **CBRANCH** | `` | `(ram, 0x412c1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 513 | `0x412cf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 514 | `0x412cf4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 515 | `0x412cf8` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer subtraction |
| 516 | `0x412cfc` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 517 | `0x412d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x412d00` | **CBRANCH** | `` | `(ram, 0x413240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 519 | `0x412d00` | **COPY** | `(unique, 0x10001491, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 520 | `0x412d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 521 | `0x412d08` | **CBRANCH** | `` | `(ram, 0x413240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x412d0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4030, 4)` | Integer addition |
| 523 | `0x412d10` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 524 | `0x412d10` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 525 | `0x412d18` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 526 | `0x412d18` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (unique, 0x8800, 8)` | Integer addition |
| 527 | `0x412d1c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x412d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000075b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x412d20` | **INT_ADD** | `(unique, 0x1000166d, 8)` | `(unique, 0x10001665, 8), (unique, 0x24100, 8)` | Integer addition |
| 530 | `0x412d20` | **CAST** | `(unique, 0x10001665, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 531 | `0x412d20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000166d, 8)` | Type cast without changing bit representation |
| 532 | `0x412d28` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 533 | `0x412d28` | **CBRANCH** | `` | `(ram, 0x412d40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 534 | `0x412d2c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 535 | `0x412d30` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x412d30` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000773, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x412d34` | **INT_ADD** | `(unique, 0x1000167d, 8)` | `(unique, 0x10001675, 8), (register, 0x4070, 8)` | Integer addition |
| 538 | `0x412d34` | **CAST** | `(unique, 0x10001675, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 539 | `0x412d34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000167d, 8)` | Type cast without changing bit representation |
| 540 | `0x412d38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 541 | `0x412d3c` | **CBRANCH** | `` | `(ram, 0x41323c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 542 | `0x412d44` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x412d4c` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x412d4c` | **INT_ADD** | `(unique, 0x10000ddd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 545 | `0x412d4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000078b, 8), (unique, 0x10000ddd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x412d4c` | **COPY** | `(unique, 0x100014b1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 547 | `0x412d50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 548 | `0x412d50` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 549 | `0x412d50` | **INT_ADD** | `(unique, 0x1000168d, 8)` | `(unique, 0x10001685, 8), (unique, 0x1000109d, 8)` | Integer addition |
| 550 | `0x412d50` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x412d50` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100014b1, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x412d50` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x412d50` | **INT_ADD** | `(unique, 0x1000109d, 8)` | `(unique, 0xb900, 8), (register, 0x4060, 8)` | Integer addition |
| 554 | `0x412d50` | **CAST** | `(unique, 0x10001685, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 555 | `0x412d50` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000168d, 8)` | Type cast without changing bit representation |
| 556 | `0x412d54` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 557 | `0x412d54` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 558 | `0x412d54` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x412d58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Integer addition |
| 560 | `0x412d5c` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 561 | `0x412d60` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 562 | `0x412d60` | **INT_SEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 563 | `0x412d60` | **INT_SEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 564 | `0x412d60` | **INT_SEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 565 | `0x412d60` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x412d60` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000123d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x412d60` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001245, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 568 | `0x412d60` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000124d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 569 | `0x412d60` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 570 | `0x412d60` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 571 | `0x412d60` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 572 | `0x412d60` | **INT_RIGHT** | `(unique, 0x1000123d, 8)` | `(unique, 0x10001695, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x412d60` | **INT_RIGHT** | `(unique, 0x10001245, 8)` | `(unique, 0x1000169d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 574 | `0x412d60` | **INT_RIGHT** | `(unique, 0x1000124d, 8)` | `(unique, 0x100016a5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 575 | `0x412d60` | **CAST** | `(unique, 0x10001695, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 576 | `0x412d60` | **CAST** | `(unique, 0x1000169d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 577 | `0x412d60` | **CAST** | `(unique, 0x100016a5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 578 | `0x412d64` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 579 | `0x412d64` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 580 | `0x412d64` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 581 | `0x412d64` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 582 | `0x412d64` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 583 | `0x412d64` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001255, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x412d64` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000125d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x412d64` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10001265, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x412d64` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 587 | `0x412d64` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 588 | `0x412d64` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 589 | `0x412d64` | **INT_RIGHT** | `(unique, 0x10001255, 8)` | `(unique, 0x100016ad, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 590 | `0x412d64` | **INT_RIGHT** | `(unique, 0x1000125d, 8)` | `(unique, 0x100016b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 591 | `0x412d64` | **INT_RIGHT** | `(unique, 0x10001265, 8)` | `(unique, 0x100016bd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 592 | `0x412d64` | **CAST** | `(unique, 0x100016ad, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 593 | `0x412d64` | **CAST** | `(unique, 0x100016b5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 594 | `0x412d64` | **CAST** | `(unique, 0x100016bd, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 595 | `0x412d68` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 596 | `0x412d6c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 597 | `0x412d70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 598 | `0x412d70` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 599 | `0x412d70` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 600 | `0x412d70` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 601 | `0x412d70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 602 | `0x412d70` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 603 | `0x412d70` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x412d70` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x412d74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 606 | `0x412d74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 607 | `0x412d74` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 608 | `0x412d74` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 609 | `0x412d74` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x412d74` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x412d74` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x412d74` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 613 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 4)` | Store value to memory address |
| 614 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x500c, 4)` | Store value to memory address |
| 615 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 616 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (register, 0x5004, 4)` | Store value to memory address |
| 617 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5028, 4)` | Store value to memory address |
| 618 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x502c, 4)` | Store value to memory address |
| 619 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5020, 4)` | Store value to memory address |
| 620 | `0x412d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (register, 0x5024, 4)` | Store value to memory address |
| 621 | `0x412d78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x412d78` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x412d78` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x412d78` | **PTRADD** | `(unique, 0x10000459, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x412d78` | **PTRADD** | `(unique, 0x10000461, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x412d78` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x412d78` | **PTRADD** | `(unique, 0x10000471, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x412d7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x412d80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 630 | `0x412d80` | **CBRANCH** | `` | `(ram, 0x412d50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 631 | `0x412d88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 632 | `0x412d88` | **CBRANCH** | `` | `(ram, 0x413240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 633 | `0x412d88` | **COPY** | `(unique, 0x100014a1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 634 | `0x412d90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 635 | `0x412d90` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x412d94` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer subtraction |
| 637 | `0x412d98` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 638 | `0x412d9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 639 | `0x412d9c` | **CBRANCH** | `` | `(ram, 0x412b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 640 | `0x412d9c` | **COPY** | `(unique, 0x10001471, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 641 | `0x412da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 642 | `0x412da4` | **CBRANCH** | `` | `(ram, 0x412b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x412da8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4030, 4)` | Integer addition |
| 644 | `0x412dac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 645 | `0x412dac` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 646 | `0x412db4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 647 | `0x412db4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (unique, 0x8800, 8)` | Integer addition |
| 648 | `0x412db8` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x412db8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007fb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x412dbc` | **INT_ADD** | `(unique, 0x100016fd, 8)` | `(unique, 0x100016f5, 8), (unique, 0x24100, 8)` | Integer addition |
| 651 | `0x412dbc` | **CAST** | `(unique, 0x100016f5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 652 | `0x412dbc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100016fd, 8)` | Type cast without changing bit representation |
| 653 | `0x412dc4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 654 | `0x412dc4` | **CBRANCH** | `` | `(ram, 0x412ddc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 655 | `0x412dc8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 656 | `0x412dcc` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x412dcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000813, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x412dd0` | **INT_ADD** | `(unique, 0x1000170d, 8)` | `(unique, 0x10001705, 8), (register, 0x4070, 8)` | Integer addition |
| 659 | `0x412dd0` | **CAST** | `(unique, 0x10001705, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 660 | `0x412dd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000170d, 8)` | Type cast without changing bit representation |
| 661 | `0x412dd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 662 | `0x412dd8` | **CBRANCH** | `` | `(ram, 0x412b30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 663 | `0x412de0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x412de8` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x412de8` | **INT_ADD** | `(unique, 0x10000dfd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 666 | `0x412de8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000082b, 8), (unique, 0x10000dfd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x412de8` | **COPY** | `(unique, 0x100014a9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 668 | `0x412dec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 669 | `0x412dec` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 670 | `0x412dec` | **INT_ADD** | `(unique, 0x1000171d, 8)` | `(unique, 0x10001715, 8), (unique, 0x10001015, 8)` | Integer addition |
| 671 | `0x412dec` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x412dec` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100014a9, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x412dec` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x412dec` | **INT_ADD** | `(unique, 0x10001015, 8)` | `(unique, 0xb900, 8), (register, 0x4050, 8)` | Integer addition |
| 675 | `0x412dec` | **CAST** | `(unique, 0x10001715, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 676 | `0x412dec` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000171d, 8)` | Type cast without changing bit representation |
| 677 | `0x412df0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 678 | `0x412df0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 679 | `0x412df0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x412df4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Integer addition |
| 681 | `0x412df8` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 682 | `0x412dfc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 683 | `0x412dfc` | **INT_SEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 684 | `0x412dfc` | **INT_SEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 685 | `0x412dfc` | **INT_SEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 686 | `0x412dfc` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x412dfc` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000126d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x412dfc` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001275, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x412dfc` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000127d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 690 | `0x412dfc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 691 | `0x412dfc` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 692 | `0x412dfc` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 693 | `0x412dfc` | **INT_RIGHT** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001725, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 694 | `0x412dfc` | **INT_RIGHT** | `(unique, 0x10001275, 8)` | `(unique, 0x1000172d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 695 | `0x412dfc` | **INT_RIGHT** | `(unique, 0x1000127d, 8)` | `(unique, 0x10001735, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 696 | `0x412dfc` | **CAST** | `(unique, 0x10001725, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 697 | `0x412dfc` | **CAST** | `(unique, 0x1000172d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 698 | `0x412dfc` | **CAST** | `(unique, 0x10001735, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 699 | `0x412e00` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 700 | `0x412e00` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 701 | `0x412e00` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 702 | `0x412e00` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 703 | `0x412e00` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 704 | `0x412e00` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001285, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x412e00` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000128d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x412e00` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10001295, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x412e00` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 708 | `0x412e00` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 709 | `0x412e00` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 710 | `0x412e00` | **INT_RIGHT** | `(unique, 0x10001285, 8)` | `(unique, 0x1000173d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 711 | `0x412e00` | **INT_RIGHT** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001745, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 712 | `0x412e00` | **INT_RIGHT** | `(unique, 0x10001295, 8)` | `(unique, 0x1000174d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 713 | `0x412e00` | **CAST** | `(unique, 0x1000173d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 714 | `0x412e00` | **CAST** | `(unique, 0x10001745, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 715 | `0x412e00` | **CAST** | `(unique, 0x1000174d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 716 | `0x412e04` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 717 | `0x412e08` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 718 | `0x412e0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 719 | `0x412e0c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 720 | `0x412e0c` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 721 | `0x412e0c` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 722 | `0x412e0c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x412e0c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x412e0c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x412e0c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 726 | `0x412e10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 727 | `0x412e10` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 728 | `0x412e10` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 729 | `0x412e10` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 730 | `0x412e10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x412e10` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x412e10` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 733 | `0x412e10` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 734 | `0x412e10` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 735 | `0x412e10` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 736 | `0x412e10` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 737 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001755, 8), (register, 0x5028, 8)` | Store value to memory address |
| 738 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175d, 8), (register, 0x5020, 8)` | Store value to memory address |
| 739 | `0x412e14` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 740 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 4)` | Store value to memory address |
| 741 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (register, 0x500c, 4)` | Store value to memory address |
| 742 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 743 | `0x412e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (register, 0x5004, 4)` | Store value to memory address |
| 744 | `0x412e14` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x412e14` | **PTRADD** | `(unique, 0x10000431, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x412e14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x412e14` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x412e14` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x412e14` | **CAST** | `(unique, 0x10001755, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 750 | `0x412e14` | **CAST** | `(unique, 0x1000175d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 751 | `0x412e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x412e1c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 753 | `0x412e1c` | **CBRANCH** | `` | `(ram, 0x412dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 754 | `0x412e24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 755 | `0x412e24` | **CBRANCH** | `` | `(ram, 0x412b34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 756 | `0x412e24` | **COPY** | `(unique, 0x10001481, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 757 | `0x412e2c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 758 | `0x412e30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 759 | `0x412e38` | **BRANCH** | `` | `(ram, 0x413010, 1)` | Unconditional jump to target address |
| 760 | `0x412e38` | **COPY** | `(unique, 0x10001549, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 761 | `0x412e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 762 | `0x412e3c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x412e3c` | **MULTIEQUAL** | `(unique, 0x10000538, 1)` | `(unique, 0x10000537, 1), (unique, 0x10000539, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x412e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x412e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1028, 4)` | Integer equality comparison (==) |
| 766 | `0x412e4c` | **CBRANCH** | `` | `(ram, 0x412e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x412e4c` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x412e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 769 | `0x412e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x412e54` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000883, 8)` | Load value from memory address |
| 771 | `0x412e54` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x412e5c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e2d, 8)` | Load value from memory address |
| 773 | `0x412e5c` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x412e64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000538, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 775 | `0x412e64` | **CBRANCH** | `` | `(ram, 0x412eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 776 | `0x412e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x412e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x412e6c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Unsigned integer less-than-or-equal (<=) |
| 779 | `0x412e70` | **CBRANCH** | `` | `(ram, 0x412eb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 780 | `0x412e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x412e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x412e78` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 783 | `0x412e78` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4028, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 784 | `0x412e7c` | **CBRANCH** | `` | `(ram, 0x412a00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 785 | `0x412e88` | **CBRANCH** | `` | `(ram, 0x412a40, 1), (unique, 0x10000510, 1)` | Conditional branch based on boolean condition |
| 786 | `0x412e88` | **BOOL_AND** | `(unique, 0x10000510, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 787 | `0x412e90` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x412e94` | **BRANCH** | `` | `(ram, 0x412a7c, 1)` | Unconditional jump to target address |
| 789 | `0x412e94` | **COPY** | `(unique, 0x10001535, 4)` | `(unique, 0x0, 4)` | Direct copy/assignment of a value |
| 790 | `0x412e94` | **COPY** | `(unique, 0x10001541, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 791 | `0x412e9c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 792 | `0x412ea0` | **CBRANCH** | `` | `(ram, 0x412ec4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 793 | `0x412ea0` | **COPY** | `(unique, 0x100014f1, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 794 | `0x412ea0` | **COPY** | `(unique, 0x1000157d, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 795 | `0x412ea0` | **COPY** | `(unique, 0x10001591, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 796 | `0x412eb4` | **CBRANCH** | `` | `(ram, 0x412ed4, 1), (unique, 0x10000511, 1)` | Conditional branch based on boolean condition |
| 797 | `0x412eb4` | **BOOL_AND** | `(unique, 0x10000511, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 798 | `0x412ebc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 799 | `0x412ec0` | **BRANCH** | `` | `(ram, 0x412efc, 1)` | Unconditional jump to target address |
| 800 | `0x412ec0` | **COPY** | `(unique, 0x10001545, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 801 | `0x412ec0` | **COPY** | `(unique, 0x10001559, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 802 | `0x412ecc` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 803 | `0x412ed0` | **BRANCH** | `` | `(ram, 0x413010, 1)` | Unconditional jump to target address |
| 804 | `0x412ed0` | **COPY** | `(unique, 0x10001555, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 805 | `0x412ee4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 806 | `0x412ef8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 807 | `0x412ef8` | **COPY** | `(unique, 0x1000155d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 808 | `0x412efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 809 | `0x412efc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10001545, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x412efc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001559, 4), (unique, 0x1000155d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x412efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x412f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 813 | `0x412f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x412f0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 815 | `0x412f10` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 816 | `0x412f10` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4030, 4), (unique, 0x51200, 4)` | Integer addition |
| 817 | `0x412f14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 818 | `0x412f1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x51400, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 819 | `0x412f1c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 820 | `0x412f1c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 821 | `0x412f1c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 822 | `0x412f1c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 823 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 824 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 825 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 826 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 827 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 828 | `0x412f2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 829 | `0x412f30` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 830 | `0x412f30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 831 | `0x412f30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012ed, 4), (unique, 0x100012f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x412f30` | **COPY** | `(unique, 0x100012ed, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 833 | `0x412f30` | **COPY** | `(unique, 0x100012f1, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 834 | `0x412f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1406, 4)` | Integer equality comparison (==) |
| 835 | `0x412f3c` | **CBRANCH** | `` | `(ram, 0x413204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x412f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1402, 4)` | Integer equality comparison (==) |
| 837 | `0x412f44` | **CBRANCH** | `` | `(ram, 0x41322c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x412f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer equality comparison (==) |
| 839 | `0x412f4c` | **CBRANCH** | `` | `(ram, 0x413270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 840 | `0x412f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 841 | `0x412f50` | **CBRANCH** | `` | `(ram, 0x413270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 842 | `0x412f54` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 843 | `0x412f58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 844 | `0x412f5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x412f5c` | **COPY** | `(unique, 0x100013f9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 846 | `0x412f60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 847 | `0x412f60` | **INT_ADD** | `(unique, 0x100016dd, 8)` | `(unique, 0x100016d5, 8), (unique, 0x100010a5, 8)` | Integer addition |
| 848 | `0x412f60` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 849 | `0x412f60` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x412f60` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100013f9, 8), (unique, 0x10001401, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x412f60` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x412f60` | **INT_ADD** | `(unique, 0x100010a5, 8)` | `(unique, 0xab00, 8), (register, 0x4060, 8)` | Integer addition |
| 853 | `0x412f60` | **CAST** | `(unique, 0x100016d5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 854 | `0x412f60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016dd, 8)` | Type cast without changing bit representation |
| 855 | `0x412f64` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 856 | `0x412f68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 857 | `0x412f6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 858 | `0x412f6c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 859 | `0x412f70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 860 | `0x412f74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 4)` | Store value to memory address |
| 861 | `0x412f74` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x412f78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 863 | `0x412f78` | **CBRANCH** | `` | `(ram, 0x412f60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 864 | `0x412f78` | **COPY** | `(unique, 0x10001401, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 865 | `0x412f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 866 | `0x412f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x412f84` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 868 | `0x412f84` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 869 | `0x412f88` | **CBRANCH** | `` | `(ram, 0x412e2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 870 | `0x412f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 871 | `0x412f98` | **CBRANCH** | `` | `(ram, 0x412fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 872 | `0x412f98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100014e9, 8), (unique, 0x100014f1, 8), (unique, 0x100014e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x412f98` | **MULTIEQUAL** | `(unique, 0x10001585, 4)` | `(unique, 0x10001579, 4), (unique, 0x1000157d, 4), (unique, 0x10001581...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x412f98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001589, 8), (unique, 0x10001591, 8), (unique, 0x10001599...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x412f98` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x10001585, 4)` | Direct copy/assignment of a value |
| 876 | `0x412fa0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x412fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x412fa8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000538, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 879 | `0x412fa8` | **CBRANCH** | `` | `(ram, 0x412fb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 880 | `0x412fac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 881 | `0x412fac` | **CBRANCH** | `` | `(ram, 0x412fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 882 | `0x412fb0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 883 | `0x412fb0` | **CBRANCH** | `` | `(ram, 0x412fc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 884 | `0x412fb0` | **COPY** | `(unique, 0x10001501, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 885 | `0x412fb4` | **MULTIEQUAL** | `(unique, 0x10001511, 8)` | `(unique, 0x10001501, 8), (unique, 0x10001509, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x412fb4` | **COPY** | `(register, 0x40b8, 8)` | `(unique, 0x10001511, 8)` | Direct copy/assignment of a value |
| 887 | `0x412fb8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x412fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x412fbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 890 | `0x412fbc` | **CBRANCH** | `` | `(ram, 0x412fb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 891 | `0x412fbc` | **COPY** | `(unique, 0x10001509, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 892 | `0x412fc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8)` | Load value from memory address |
| 893 | `0x412fc0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x412fc0` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x412fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 896 | `0x412fc8` | **CBRANCH** | `` | `(ram, 0x412f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 897 | `0x412fc8` | **COPY** | `(unique, 0x100014e9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 898 | `0x412fc8` | **COPY** | `(unique, 0x10001579, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 899 | `0x412fc8` | **COPY** | `(unique, 0x10001589, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 900 | `0x412fcc` | **COPY** | `(unique, 0x10001581, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 901 | `0x412fcc` | **COPY** | `(unique, 0x10001599, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 902 | `0x412fd0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 903 | `0x412fd4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 904 | `0x412fd8` | **BRANCH** | `` | `(ram, 0x413010, 1)` | Unconditional jump to target address |
| 905 | `0x412fd8` | **COPY** | `(unique, 0x10001329, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 906 | `0x412fd8` | **COPY** | `(unique, 0x10001551, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 907 | `0x412fdc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 908 | `0x412fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 909 | `0x412fe0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 910 | `0x412fe0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012dd, 4), (unique, 0x100012e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x412fe0` | **COPY** | `(unique, 0x100012dd, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 912 | `0x412fe0` | **COPY** | `(unique, 0x100012e1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 913 | `0x412fe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 914 | `0x412fe4` | **CBRANCH** | `` | `(ram, 0x413008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 915 | `0x412fe8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer subtraction |
| 916 | `0x412fe8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 917 | `0x412fec` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 918 | `0x412ff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 919 | `0x412ffc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 920 | `0x413008` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 921 | `0x41300c` | **COPY** | `(unique, 0x10001321, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 922 | `0x41300c` | **COPY** | `(unique, 0x1000154d, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 923 | `0x413010` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001599, 8), (unique, 0x10001321, 8), (unique, 0x10001329...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x413010` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x413010` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10001549, 4), (unique, 0x1000154d, 4), (unique, 0x10001551...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x413014` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40e0, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 927 | `0x413014` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 928 | `0x413018` | **CBRANCH** | `` | `(ram, 0x41329c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 929 | `0x41301c` | **INT_NOTEQUAL** | `(unique, 0x10000d30, 1)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 930 | `0x41301c` | **CBRANCH** | `` | `(ram, 0x41329c, 1), (unique, 0x10000d30, 1)` | Conditional branch based on boolean condition |
| 931 | `0x41301c` | **MULTIEQUAL** | `(unique, 0x10000d31, 8)` | `(register, 0x4040, 8), (unique, 0x10000d45, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x41301c` | **MULTIEQUAL** | `(unique, 0x10000d39, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x41301c` | **MULTIEQUAL** | `(unique, 0x10000d41, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x413034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 935 | `0x413034` | **CBRANCH** | `` | `(ram, 0x4129d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 936 | `0x413038` | **INT_LESSEQUAL** | `(unique, 0x10000d4d, 1)` | `(register, 0x40a8, 4), (register, 0x40e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 937 | `0x41303c` | **CBRANCH** | `` | `(ram, 0x4131fc, 1), (unique, 0x10000d4d, 1)` | Conditional branch based on boolean condition |
| 938 | `0x41303c` | **MULTIEQUAL** | `(unique, 0x10000d45, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x413044` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 940 | `0x413044` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 941 | `0x413048` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer subtraction |
| 942 | `0x41304c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 943 | `0x413050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 944 | `0x413050` | **CBRANCH** | `` | `(ram, 0x4131a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 945 | `0x413050` | **COPY** | `(unique, 0x100014c1, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 946 | `0x413054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 947 | `0x413058` | **CBRANCH** | `` | `(ram, 0x4131a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x41305c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d41, 4), (register, 0x4030, 4)` | Integer addition |
| 949 | `0x413060` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 950 | `0x413060` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 951 | `0x413068` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 952 | `0x413068` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x8800, 8)` | Integer addition |
| 953 | `0x41306c` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x41306c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100008e3, 8), (unique, 0x10000d39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x413070` | **INT_ADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (unique, 0x24100, 8)` | Integer addition |
| 956 | `0x413070` | **CAST** | `(unique, 0x100015c5, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 957 | `0x413070` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100015cd, 8)` | Type cast without changing bit representation |
| 958 | `0x413078` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 959 | `0x413078` | **CBRANCH** | `` | `(ram, 0x413090, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 960 | `0x41307c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d39, 8), (register, 0x4068, 8)` | Integer addition |
| 961 | `0x413080` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x413080` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100008fb, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x413084` | **INT_ADD** | `(unique, 0x100015dd, 8)` | `(unique, 0x100015d5, 8), (register, 0x4058, 8)` | Integer addition |
| 964 | `0x413084` | **CAST** | `(unique, 0x100015d5, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 965 | `0x413084` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100015dd, 8)` | Type cast without changing bit representation |
| 966 | `0x413088` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 967 | `0x41308c` | **CBRANCH** | `` | `(ram, 0x4131a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 968 | `0x413094` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 969 | `0x41309c` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x41309c` | **INT_ADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000d39, 8), (const, 0x4, 8)` | Integer addition |
| 971 | `0x41309c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000913, 8), (unique, 0x10000e6d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x41309c` | **COPY** | `(unique, 0x100014e1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 973 | `0x4130a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 974 | `0x4130a0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 975 | `0x4130a0` | **INT_ADD** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8), (unique, 0x100010ed, 8)` | Integer addition |
| 976 | `0x4130a0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x4130a0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100014e1, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x4130a0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x4130a0` | **INT_ADD** | `(unique, 0x100010ed, 8)` | `(unique, 0xb900, 8), (register, 0x4060, 8)` | Integer addition |
| 980 | `0x4130a0` | **CAST** | `(unique, 0x100015e5, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 981 | `0x4130a0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100015ed, 8)` | Type cast without changing bit representation |
| 982 | `0x4130a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 983 | `0x4130a4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 984 | `0x4130a4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x4130a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Integer addition |
| 986 | `0x4130ac` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 987 | `0x4130b0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 988 | `0x4130b0` | **INT_SEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 989 | `0x4130b0` | **INT_SEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 990 | `0x4130b0` | **INT_SEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 991 | `0x4130b0` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 992 | `0x4130b0` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000129d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 993 | `0x4130b0` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100012a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 994 | `0x4130b0` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100012ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 995 | `0x4130b0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 996 | `0x4130b0` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 997 | `0x4130b0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 998 | `0x4130b0` | **INT_RIGHT** | `(unique, 0x1000129d, 8)` | `(unique, 0x100015f5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 999 | `0x4130b0` | **INT_RIGHT** | `(unique, 0x100012a5, 8)` | `(unique, 0x100015fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1000 | `0x4130b0` | **INT_RIGHT** | `(unique, 0x100012ad, 8)` | `(unique, 0x10001605, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1001 | `0x4130b0` | **CAST** | `(unique, 0x100015f5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1002 | `0x4130b0` | **CAST** | `(unique, 0x100015fd, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1003 | `0x4130b0` | **CAST** | `(unique, 0x10001605, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1004 | `0x4130b4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 1005 | `0x4130b4` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 1006 | `0x4130b4` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 1007 | `0x4130b4` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 1008 | `0x4130b4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x4130b4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100012b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x4130b4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100012bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1011 | `0x4130b4` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100012c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1012 | `0x4130b4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1013 | `0x4130b4` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 1014 | `0x4130b4` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 1015 | `0x4130b4` | **INT_RIGHT** | `(unique, 0x100012b5, 8)` | `(unique, 0x1000160d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1016 | `0x4130b4` | **INT_RIGHT** | `(unique, 0x100012bd, 8)` | `(unique, 0x10001615, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1017 | `0x4130b4` | **INT_RIGHT** | `(unique, 0x100012c5, 8)` | `(unique, 0x1000161d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1018 | `0x4130b4` | **CAST** | `(unique, 0x1000160d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1019 | `0x4130b4` | **CAST** | `(unique, 0x10001615, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1020 | `0x4130b4` | **CAST** | `(unique, 0x1000161d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1021 | `0x4130b8` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1022 | `0x4130bc` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1023 | `0x4130c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1024 | `0x4130c0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1025 | `0x4130c0` | **FLOAT_MULT** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1026 | `0x4130c0` | **FLOAT_MULT** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1027 | `0x4130c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1028 | `0x4130c0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1029 | `0x4130c0` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1030 | `0x4130c0` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1031 | `0x4130c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1032 | `0x4130c4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1033 | `0x4130c4` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1034 | `0x4130c4` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1035 | `0x4130c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1036 | `0x4130c4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1037 | `0x4130c4` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1038 | `0x4130c4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1039 | `0x4130c4` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1040 | `0x4130c4` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 1041 | `0x4130c4` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 1042 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001625, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1043 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000162d, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1044 | `0x4130c8` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 4)` | Store value to memory address |
| 1046 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x500c, 4)` | Store value to memory address |
| 1047 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1048 | `0x4130c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (register, 0x5004, 4)` | Store value to memory address |
| 1049 | `0x4130c8` | **PTRADD** | `(unique, 0x10000439, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1050 | `0x4130c8` | **PTRADD** | `(unique, 0x10000441, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x4130c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x4130c8` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x4130c8` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x4130c8` | **CAST** | `(unique, 0x10001625, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 1055 | `0x4130c8` | **CAST** | `(unique, 0x1000162d, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1056 | `0x4130cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x4130d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1058 | `0x4130d0` | **CBRANCH** | `` | `(ram, 0x4130a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x4130d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1060 | `0x4130d8` | **CBRANCH** | `` | `(ram, 0x4131a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x4130d8` | **COPY** | `(unique, 0x100014d1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1062 | `0x4130e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095b, 8)` | Load value from memory address |
| 1063 | `0x4130e0` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4130e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1065 | `0x4130e4` | **CBRANCH** | `` | `(ram, 0x4131dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x4130e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1067 | `0x4130e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x4130ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000d41, 4)` | Unsigned integer less-than (<) |
| 1069 | `0x4130ec` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000d41, 4)` | Integer subtraction |
| 1070 | `0x4130ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1071 | `0x4130f0` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 1072 | `0x4130f0` | **CBRANCH** | `` | `(ram, 0x413160, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x4130f4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea5, 8)` | Load value from memory address |
| 1074 | `0x4130f4` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4130f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1076 | `0x4130f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x4130fc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x10000d41, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 1078 | `0x4130fc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4030, 4), (unique, 0x51200, 4)` | Integer addition |
| 1079 | `0x413100` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x40e0, 4)` | Integer subtraction |
| 1080 | `0x413100` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(unique, 0x10000d39, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1081 | `0x413104` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x51400, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 1082 | `0x413104` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1083 | `0x413104` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1084 | `0x413104` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1085 | `0x413104` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 1086 | `0x41310c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (unique, 0x7b600, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1087 | `0x41310c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x41310c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012d5, 4), (unique, 0x100012d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x41310c` | **COPY** | `(unique, 0x100012d5, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 1090 | `0x41310c` | **COPY** | `(unique, 0x100012d9, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 1091 | `0x413114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1406, 4)` | Integer equality comparison (==) |
| 1092 | `0x41311c` | **CBRANCH** | `` | `(ram, 0x413168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x413120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1402, 4)` | Integer equality comparison (==) |
| 1094 | `0x413124` | **CBRANCH** | `` | `(ram, 0x413190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x413128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer equality comparison (==) |
| 1096 | `0x41312c` | **CBRANCH** | `` | `(ram, 0x4131d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x413130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1098 | `0x413130` | **CBRANCH** | `` | `(ram, 0x4131d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x413134` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x413138` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1101 | `0x41313c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x10000d39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x41313c` | **COPY** | `(unique, 0x10001399, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1103 | `0x413140` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1104 | `0x413140` | **INT_ADD** | `(unique, 0x1000164d, 8)` | `(unique, 0x10001645, 8), (unique, 0x100010f5, 8)` | Integer addition |
| 1105 | `0x413140` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1106 | `0x413140` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001399, 8), (unique, 0x100013a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x413140` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x413140` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x413140` | **INT_ADD** | `(unique, 0x100010f5, 8)` | `(unique, 0xab00, 8), (register, 0x4060, 8)` | Integer addition |
| 1110 | `0x413140` | **CAST** | `(unique, 0x10001645, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1111 | `0x413140` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000164d, 8)` | Type cast without changing bit representation |
| 1112 | `0x413144` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 1113 | `0x413148` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1114 | `0x41314c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 1115 | `0x41314c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 1116 | `0x413150` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 1117 | `0x413154` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1118 | `0x413154` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x413158` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1120 | `0x413158` | **CBRANCH** | `` | `(ram, 0x413140, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x413158` | **COPY** | `(unique, 0x100013a1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1122 | `0x413160` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000d41, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1123 | `0x413164` | **BRANCH** | `` | `(ram, 0x4131dc, 1)` | Unconditional jump to target address |
| 1124 | `0x413168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1125 | `0x413168` | **CBRANCH** | `` | `(ram, 0x4131d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1126 | `0x41316c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1127 | `0x413170` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1128 | `0x413174` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x10000d39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x413174` | **COPY** | `(unique, 0x100013a9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1130 | `0x413178` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1131 | `0x413178` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 1132 | `0x413178` | **INT_ADD** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (unique, 0x100010fd, 8)` | Integer addition |
| 1133 | `0x413178` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1134 | `0x413178` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100013a9, 8), (unique, 0x100013b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x413178` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x413178` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x413178` | **INT_ADD** | `(unique, 0x100010fd, 8)` | `(unique, 0xd800, 8), (register, 0x4060, 8)` | Integer addition |
| 1138 | `0x413178` | **CAST** | `(unique, 0x100015b5, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1139 | `0x413178` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100015bd, 8)` | Type cast without changing bit representation |
| 1140 | `0x41317c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 1141 | `0x413180` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1142 | `0x413184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1143 | `0x413184` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x413188` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1145 | `0x413188` | **CBRANCH** | `` | `(ram, 0x413178, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x413188` | **COPY** | `(unique, 0x100013b1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1147 | `0x413190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1148 | `0x413190` | **CBRANCH** | `` | `(ram, 0x4131d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x413194` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 1150 | `0x413198` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1151 | `0x41319c` | **CBRANCH** | `` | `(ram, 0x413044, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x4131a0` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1153 | `0x4131a0` | **COPY** | `(unique, 0x100014b9, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1154 | `0x4131a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (unique, 0x10000d39, 8)` | Integer addition |
| 1155 | `0x4131a4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100014b9, 8), (unique, 0x100014c1, 8), (unique, 0x100014c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x4131a8` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (register, 0x4088, 8)` | Integer subtraction |
| 1157 | `0x4131ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x4131b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (register, 0x4088, 4)` | Integer multiplication |
| 1159 | `0x4131b0` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1160 | `0x4131b0` | **COPY** | `(unique, 0x10001389, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1161 | `0x4131b4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 1162 | `0x4131b4` | **INT_MULT** | `(unique, 0x1a4a00, 8)` | `(unique, 0x1a3700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1163 | `0x4131b4` | **INT_ADD** | `(unique, 0x1000163d, 8)` | `(unique, 0x10001635, 8), (unique, 0x10001105, 8)` | Integer addition |
| 1164 | `0x4131b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 1165 | `0x4131b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4131b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001389, 8), (unique, 0x10001391, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4131b4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4131b4` | **INT_ADD** | `(unique, 0x10001105, 8)` | `(unique, 0x1a4a00, 8), (register, 0x4060, 8)` | Integer addition |
| 1169 | `0x4131b4` | **CAST** | `(unique, 0x10001635, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 1170 | `0x4131b4` | **CAST** | `(unique, 0x1a4c00, 8)` | `(unique, 0x1000163d, 8)` | Type cast without changing bit representation |
| 1171 | `0x4131b8` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1172 | `0x4131bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1173 | `0x4131c0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1174 | `0x4131c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1175 | `0x4131c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1176 | `0x4131cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1177 | `0x4131cc` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x4131d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1179 | `0x4131d0` | **CBRANCH** | `` | `(ram, 0x4131b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x4131d0` | **COPY** | `(unique, 0x10001391, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1181 | `0x4131d4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1182 | `0x4131d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x40e0, 4)` | Integer addition |
| 1183 | `0x4131d8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 1184 | `0x4131dc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000d39, 8), (register, 0x40e0, 8), (unique, 0x10000d39, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4131dc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000d41, 4), (register, 0x4058, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4131e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1187 | `0x4131e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x4131e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000538, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1189 | `0x4131e8` | **CBRANCH** | `` | `(ram, 0x413034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x4131e8` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1191 | `0x4131ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1192 | `0x4131ec` | **CBRANCH** | `` | `(ram, 0x413034, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x4131f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1194 | `0x4131f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x413204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1196 | `0x413204` | **CBRANCH** | `` | `(ram, 0x413270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x413208` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1198 | `0x41320c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1199 | `0x413210` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x413210` | **COPY** | `(unique, 0x10001419, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1201 | `0x413214` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1202 | `0x413214` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 1203 | `0x413214` | **INT_ADD** | `(unique, 0x1000165d, 8)` | `(unique, 0x10001655, 8), (unique, 0x100010ad, 8)` | Integer addition |
| 1204 | `0x413214` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1205 | `0x413214` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x413214` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001419, 8), (unique, 0x10001421, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x413214` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x413214` | **INT_ADD** | `(unique, 0x100010ad, 8)` | `(unique, 0xd800, 8), (register, 0x4060, 8)` | Integer addition |
| 1209 | `0x413214` | **CAST** | `(unique, 0x10001655, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 1210 | `0x413214` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000165d, 8)` | Type cast without changing bit representation |
| 1211 | `0x413218` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 1212 | `0x41321c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1213 | `0x413220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1214 | `0x413220` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x413224` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1216 | `0x413224` | **CBRANCH** | `` | `(ram, 0x413214, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1217 | `0x413224` | **COPY** | `(unique, 0x10001421, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1218 | `0x41322c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1219 | `0x41322c` | **CBRANCH** | `` | `(ram, 0x413270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x413230` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 1221 | `0x413234` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1222 | `0x413238` | **CBRANCH** | `` | `(ram, 0x412cf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x41323c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1224 | `0x41323c` | **COPY** | `(unique, 0x10001489, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1225 | `0x413240` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8)` | Integer addition |
| 1226 | `0x413240` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001489, 8), (unique, 0x10001491, 8), (unique, 0x10001491...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x413244` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4078, 8)` | Integer subtraction |
| 1228 | `0x413248` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x41324c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (register, 0x4078, 4)` | Integer multiplication |
| 1230 | `0x41324c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x41324c` | **COPY** | `(unique, 0x100013c9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1232 | `0x413250` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x413250` | **INT_MULT** | `(unique, 0x1a4a00, 8)` | `(unique, 0x1a3700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1234 | `0x413250` | **INT_ADD** | `(unique, 0x100016cd, 8)` | `(unique, 0x100016c5, 8), (unique, 0x100010b5, 8)` | Integer addition |
| 1235 | `0x413250` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 1236 | `0x413250` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x413250` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100013c9, 8), (unique, 0x100013d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x413250` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x413250` | **INT_ADD** | `(unique, 0x100010b5, 8)` | `(unique, 0x1a4a00, 8), (register, 0x4060, 8)` | Integer addition |
| 1240 | `0x413250` | **CAST** | `(unique, 0x100016c5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 1241 | `0x413250` | **CAST** | `(unique, 0x1a4c00, 8)` | `(unique, 0x100016cd, 8)` | Type cast without changing bit representation |
| 1242 | `0x413254` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1243 | `0x413258` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1244 | `0x41325c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1245 | `0x413260` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1246 | `0x413264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 1247 | `0x413268` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1248 | `0x413268` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x41326c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1250 | `0x41326c` | **CBRANCH** | `` | `(ram, 0x413250, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x41326c` | **COPY** | `(unique, 0x100013d1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1252 | `0x413270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer addition |
| 1253 | `0x413274` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 1254 | `0x413278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1255 | `0x413278` | **CBRANCH** | `` | `(ram, 0x413298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x41327c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1257 | `0x41327c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1258 | `0x413280` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 1259 | `0x413284` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 1260 | `0x413288` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x413288` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009e3, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x41328c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 1263 | `0x413294` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 1264 | `0x413298` | **COPY** | `(unique, 0x1000053a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1265 | `0x41329c` | **MULTIEQUAL** | `(unique, 0x10000539, 1)` | `(unique, 0x10000538, 1), (unique, 0x1000053a, 1), (unique, 0x10000538...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4132a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8)` | Load value from memory address |
| 1267 | `0x4132a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x4132a0` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x4132b8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4020, 4), (...` | Indirect (virtual/computed) function call |
| 1270 | `0x4132c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1271 | `0x4132c8` | **INT_AND** | `(unique, 0x10000421, 8)` | `(register, 0x4030, 8), (const, 0x7fffffff, 8)` | Bitwise AND |
| 1272 | `0x4132d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1273 | `0x4132d0` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x4132d0` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000a2b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x4132d0` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x10000ec5, 8), (const, 0x29e8, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x4132d0` | **INT_MULT** | `(unique, 0x1000118d, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1277 | `0x4132d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001115, 8), (unique, 0x1000118d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x4132d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 1279 | `0x4132d4` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x4132d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1281 | `0x4132d8` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x4132d8` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000a4b, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x4132d8` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10000edd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x4132d8` | **INT_MULT** | `(unique, 0x1000119d, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1285 | `0x4132d8` | **INT_ADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (const, 0xffffffffffffffeb, 8)` | Integer addition |
| 1286 | `0x4132d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000112d, 8), (unique, 0x100011a5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x4132dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1288 | `0x4132e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1289 | `0x4132e0` | **CBRANCH** | `` | `(ram, 0x413344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x4132e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1291 | `0x4132e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1292 | `0x4132e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1293 | `0x4132e8` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x4008, 8), (const, 0x2180, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4132e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1295 | `0x4132f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1296 | `0x4132f4` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x4132f4` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000a73, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x4132f4` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x10000efd, 8), (const, 0x29e8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x4132f4` | **INT_MULT** | `(unique, 0x100011b5, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1300 | `0x4132f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001145, 8), (unique, 0x100011b5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x4132f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1302 | `0x4132f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1303 | `0x4132fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1304 | `0x413300` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1305 | `0x413304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1306 | `0x413304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x413308` | **CBRANCH** | `` | `(ram, 0x413338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x413308` | **COPY** | `(unique, 0x10001361, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1309 | `0x413308` | **COPY** | `(unique, 0x10001381, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1310 | `0x413314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1311 | `0x413314` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1312 | `0x413314` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001359, 8), (unique, 0x10001361, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x413314` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001379, 8), (unique, 0x10001381, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x413314` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x413314` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x413314` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x413318` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1318 | `0x413318` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(register, 0x4050, 8), (const, 0x2180, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x413318` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x41331c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1321 | `0x413320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1322 | `0x413320` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1323 | `0x413324` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1324 | `0x413328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1325 | `0x413328` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x4050, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x413328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x41332c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1328 | `0x413330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x413334` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1330 | `0x413334` | **CBRANCH** | `` | `(ram, 0x413314, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x413334` | **COPY** | `(unique, 0x10001359, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1332 | `0x413334` | **COPY** | `(unique, 0x10001379, 8)` | `(unique, 0x10001815, 8)` | Direct copy/assignment of a value |
| 1333 | `0x413334` | **CAST** | `(unique, 0x10001815, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1334 | `0x413338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1335 | `0x413338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1336 | `0x413338` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x413338` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x413338` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x413338` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x413338` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x413338` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000abb, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x413338` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000f25, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x413338` | **INT_MULT** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1344 | `0x413338` | **INT_ADD** | `(unique, 0x100011cd, 8)` | `(unique, 0x100011c5, 8), (const, 0xffffffffffffffeb, 8)` | Integer addition |
| 1345 | `0x413338` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000115d, 8), (unique, 0x100011cd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x413340` | **BRANCH** | `` | `(ram, 0x413348, 1)` | Unconditional jump to target address |
| 1347 | `0x413340` | **COPY** | `(unique, 0x10001341, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1348 | `0x413344` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1349 | `0x413348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1350 | `0x413348` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1351 | `0x413348` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001341, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x413348` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x413348` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x413348` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x41334c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1356 | `0x413350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1357 | `0x413350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1358 | `0x413358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1359 | `0x413358` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x413358` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000adb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x41335c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1362 | `0x41335c` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x41335c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aeb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x413374` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (r...` | Indirect (virtual/computed) function call |
| 1365 | `0x413378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1366 | `0x413378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x413380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1368 | `0x413380` | **CBRANCH** | `` | `(ram, 0x41346c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x413384` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1370 | `0x413388` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x413388` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x413388` | **INT_ZEXT** | `(unique, 0x10000b23, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1373 | `0x413388` | **INT_ZEXT** | `(unique, 0x10000b2b, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x41338c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100011dd, 8)` | Load value from memory address |
| 1375 | `0x41338c` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x41338c` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000b3b, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x41338c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f4d, 8), (unique, 0x10000b23, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x41338c` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x413390` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x413394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1381 | `0x413394` | **CBRANCH** | `` | `(ram, 0x413460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x4133a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1383 | `0x4133ac` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x4133ac` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000b5b, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x4133ac` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x10000f65, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x4133ac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10001175, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x4133b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e5, 8)` | Load value from memory address |
| 1388 | `0x4133b4` | **INT_MULT** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1389 | `0x4133b4` | **INT_ADD** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000b9b, 8), (const, 0x1, 8)` | Integer addition |
| 1390 | `0x4133b4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x10000ba3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x4133b4` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4133b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ed, 8)` | Load value from memory address |
| 1393 | `0x4133b8` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x4133c0` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x4133c0` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000bbb, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x4133c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f7d, 8), (unique, 0x10000b2b, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x4133c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f5, 8)` | Load value from memory address |
| 1398 | `0x4133c4` | **INT_MULT** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1399 | `0x4133c4` | **INT_ADD** | `(unique, 0x10000bd3, 8)` | `(unique, 0x10000bcb, 8), (const, 0x2, 8)` | Integer addition |
| 1400 | `0x4133c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (unique, 0x10000bd3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x4133c4` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x4133c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1403 | `0x4133cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1404 | `0x4133cc` | **CBRANCH** | `` | `(ram, 0x413428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x4133d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1406 | `0x4133d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1407 | `0x4133d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1408 | `0x4133d4` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x4008, 8), (const, 0x2180, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x4133d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000be3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x4133d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1411 | `0x4133dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1412 | `0x4133dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1413 | `0x4133e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1414 | `0x4133e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1415 | `0x4133e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1416 | `0x4133e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x4133ec` | **CBRANCH** | `` | `(ram, 0x41341c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1418 | `0x4133ec` | **COPY** | `(unique, 0x10001351, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1419 | `0x4133ec` | **COPY** | `(unique, 0x10001371, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1420 | `0x4133f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1421 | `0x4133f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1422 | `0x4133f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001349, 8), (unique, 0x10001351, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x4133f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001369, 8), (unique, 0x10001371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4133f8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4133f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4133f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4133fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1428 | `0x4133fc` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4050, 8), (const, 0x2180, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x4133fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1430 | `0x413400` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1431 | `0x413404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1432 | `0x413404` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1433 | `0x413408` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1434 | `0x41340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1435 | `0x41340c` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(register, 0x4050, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x41340c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x413410` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1438 | `0x413414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x413418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1440 | `0x413418` | **CBRANCH** | `` | `(ram, 0x4133f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x413418` | **COPY** | `(unique, 0x10001349, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1442 | `0x413418` | **COPY** | `(unique, 0x10001369, 8)` | `(unique, 0x1000181d, 8)` | Direct copy/assignment of a value |
| 1443 | `0x413418` | **CAST** | `(unique, 0x1000181d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1444 | `0x41341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011fd, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1445 | `0x41341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001205, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1446 | `0x41341c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x41341c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x41341c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x41341c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x41341c` | **INT_MULT** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000421, 8), (const, 0x2, 8)` | Integer multiplication |
| 1451 | `0x41341c` | **INT_ADD** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000c23, 8), (const, 0x2, 8)` | Integer addition |
| 1452 | `0x41341c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (unique, 0x10000c2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1453 | `0x41341c` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x41341c` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x413424` | **BRANCH** | `` | `(ram, 0x41342c, 1)` | Unconditional jump to target address |
| 1456 | `0x413424` | **COPY** | `(unique, 0x10001339, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1457 | `0x413428` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1458 | `0x41342c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1459 | `0x41342c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1460 | `0x41342c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001339, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x41342c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x41342c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x41342c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x413430` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1465 | `0x413434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1466 | `0x413434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1467 | `0x41343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1468 | `0x41343c` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(register, 0x4008, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x41343c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x413440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1471 | `0x413440` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x413440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c5b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x413454` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (r...` | Indirect (virtual/computed) function call |
| 1474 | `0x413458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1475 | `0x413458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x413460` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1477 | `0x413460` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x413464` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 1479 | `0x413468` | **CBRANCH** | `` | `(ram, 0x413388, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x413474` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x1, 8)` | Integer addition |
| 1481 | `0x413478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x47e00, 8)` | Integer inequality comparison (!=) |
| 1482 | `0x41347c` | **CBRANCH** | `` | `(ram, 0x412e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x41348c` | **INT_NOTEQUAL** | `(unique, 0x10000516, 1)` | `(unique, 0x10000517, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1484 | `0x41348c` | **CBRANCH** | `` | `(ram, 0x4134a4, 1), (unique, 0x10000516, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x41348c` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(unique, 0x10001561, 4), (unique, 0x10001565, 4), (unique, 0x10001565...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x41348c` | **MULTIEQUAL** | `(unique, 0x1000051b, 4)` | `(unique, 0x1000156d, 4), (unique, 0x10001571, 4), (unique, 0x10001571...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x41348c` | **MULTIEQUAL** | `(unique, 0x1000051f, 4)` | `(unique, 0x24300, 4), (register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x41348c` | **MULTIEQUAL** | `(unique, 0x1000053b, 1)` | `(unique, 0x1000053b, 1), (unique, 0x10000537, 1), (unique, 0x10000539...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x413490` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000051f, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1490 | `0x413494` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000517, 4), (const, 0x1, 4)` | Integer subtraction |
| 1491 | `0x413498` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 1492 | `0x413498` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000051b, 4), (unique, 0x7f00, 4)` | Integer addition |
| 1493 | `0x41349c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1494 | `0x4134a0` | **COPY** | `(unique, 0x10001561, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1495 | `0x4134a0` | **COPY** | `(unique, 0x1000156d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1496 | `0x4134b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4008, 4)` | Integer addition |
| 1497 | `0x4134b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c73, 8)` | Load value from memory address |
| 1498 | `0x4134b8` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x4134bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1500 | `0x4134bc` | **CBRANCH** | `` | `(ram, 0x4134f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x4134c4` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1502 | `0x4134c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x4134c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1504 | `0x4134c8` | **CBRANCH** | `` | `(ram, 0x4134d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x4134cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 1506 | `0x4134d0` | **BRANCH** | `` | `(ram, 0x4134e8, 1)` | Unconditional jump to target address |
| 1507 | `0x4134dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000053b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1508 | `0x4134dc` | **CBRANCH** | `` | `(ram, 0x41356c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x4134e0` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1510 | `0x4134e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x4134e4` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1512 | `0x4134e8` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x4134e8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x22f00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x4134ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8)` | Load value from memory address |
| 1515 | `0x4134ec` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x4134f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1517 | `0x4134f0` | **CBRANCH** | `` | `(ram, 0x41350c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x4134f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1519 | `0x4134f4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x4134f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x4134f4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x4134f4` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x1000051b, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x4134f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x4134fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4028, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1525 | `0x4134fc` | **CBRANCH** | `` | `(ram, 0x413550, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1526 | `0x4134fc` | **COPY** | `(unique, 0x1000152d, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 1527 | `0x413500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1528 | `0x413500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x413504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1530 | `0x413504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x413508` | **BRANCH** | `` | `(ram, 0x413514, 1)` | Unconditional jump to target address |
| 1532 | `0x41350c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x41350c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x41350c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x7b600, 4), (unique, 0x1000051b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x41350c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1536 | `0x41350c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1537 | `0x413510` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1538 | `0x413510` | **COPY** | `(unique, 0x10001525, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 1539 | `0x413514` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x413514` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x413514` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x10001525, 4), (unique, 0x1000152d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x413514` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x413514` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x413514` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x41351c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000053b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1546 | `0x41351c` | **CBRANCH** | `` | `(ram, 0x413530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x413520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1548 | `0x413520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x413528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1028, 4)` | Integer equality comparison (==) |
| 1550 | `0x41352c` | **CBRANCH** | `` | `(ram, 0x41353c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x413530` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 1552 | `0x413530` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4028, 4), (register, 0x4050, 4)` | Integer subtraction |
| 1553 | `0x413534` | **CBRANCH** | `` | `(ram, 0x4134c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x41353c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1555 | `0x413540` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1556 | `0x413544` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1557 | `0x413544` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1558 | `0x413544` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 1559 | `0x413544` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer division |
| 1560 | `0x413544` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x413548` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 1562 | `0x413548` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 1563 | `0x41354c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4048, 4)` | Integer addition |
| 1564 | `0x413550` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x413550` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1012, 4)` | Direct copy/assignment of a value |
| 1566 | `0x413550` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x413550` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x1000152d, 4), (unique, 0x23d00, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x413554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 1569 | `0x41355c` | **CBRANCH** | `` | `(ram, 0x41357c, 1), (unique, 0x10000d4f, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x41355c` | **BOOL_NEGATE** | `(unique, 0x10000d4f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1571 | `0x413560` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1572 | `0x413564` | **CBRANCH** | `` | `(ram, 0x412904, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x413564` | **COPY** | `(unique, 0x1000151d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1574 | `0x41356c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1575 | `0x41356c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x413570` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1577 | `0x413574` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1578 | `0x413578` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1014, 4)` | Direct copy/assignment of a value |
| 1579 | `0x413578` | **COPY** | `(unique, 0x1000053e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1580 | `0x41357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4068, 4)` | Store value to memory address |
| 1581 | `0x41357c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x41357c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x41357c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000051f, 4), (register, 0x4020, 4), (unique, 0x1000051f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x41357c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x41357c` | **MULTIEQUAL** | `(unique, 0x1000053c, 1)` | `(register, 0x108, 1), (unique, 0x1000053e, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x41357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x413580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1588 | `0x413580` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x413580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cab, 8), (const, 0x2d10, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x413584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 1591 | `0x413584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x413588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 1593 | `0x413588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 1594 | `0x413588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x413588` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x41358c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1597 | `0x413590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1598 | `0x413590` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x413590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd3, 8), (const, 0x2d10, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x413594` | **CBRANCH** | `` | `(ram, 0x4135b0, 1), (unique, 0x1000053c, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x413598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1602 | `0x413598` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x413598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x4135a0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1605 | `0x4135a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x4135a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100012f5, 4), (unique, 0x100012f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x4135a0` | **COPY** | `(unique, 0x100012f5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1608 | `0x4135a0` | **COPY** | `(unique, 0x100012f9, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1609 | `0x4135a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 1610 | `0x4135a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 1611 | `0x4135a8` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x4135a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x4135ac` | **BRANCH** | `` | `(ram, 0x4135b8, 1)` | Unconditional jump to target address |
| 1614 | `0x4135b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1615 | `0x4135b0` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x4135b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x4135b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d1b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1618 | `0x4135b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x4135b4` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x4135d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_DIV | Unsigned integer division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar25 | (unique, 0x3b200, 4) | ? | — | 343 | 10507 | 10164 |
| uVar25 | (unique, 0x79a00, 4) | ? | — | 263 | 10508 | 10245 |
| uVar25 | (unique, 0x7b600, 4) | ? | — | 1322 | 8229 | 6907 |
| uVar25 | (unique, 0x82b00, 4) | ? | — | 1533 | 4684 | 3151 |
| uVar25 | (unique, 0x82b00, 4) | ? | — | 1528 | 4684 | 3156 |
| uVar25 | (unique, 0x82b00, 4) | ? | — | 1531 | 4684 | 3153 |
| uVar25 | (unique, 0x1000051b, 4) | ? | — | 1260 | 9986 | 8726 |
| uVar25 | (unique, 0x10001311, 4) | ? | — | 4427 | 10508 | 6081 |
| uVar25 | (unique, 0x10001315, 4) | ? | — | 4427 | 10509 | 6082 |
| uVar25 | (unique, 0x1000156d, 4) | ? | — | 9986 | 10595 | 609 |
| uVar25 | (unique, 0x10001571, 4) | ? | — | 9986 | 10596 | 610 |
| uVar25 | (register, 0x4028, 4) | ? | — | 8229 | 10577 | 2348 |
| uVar25 | (register, 0x4028, 4) | ? | — | 1496 | 10579 | 9083 |
| uVar26 | (register, 0x4030, 8) | ? | — | 72 | 10607 | 10535 |
| pAVar23 | (register, 0x4020, 8) | ? | — | 488 | 10682 | 10194 |
| pAVar23 | (register, 0x4080, 8) | ? | — | 2817 | 10626 | 7809 |
| AVar24 | (unique, 0x23d00, 4) | ? | — | 1539 | 8233 | 6694 |
| AVar24 | (unique, 0x47c00, 4) | ? | — | 56 | 8222 | 8166 |
| AVar24 | (unique, 0x10001525, 4) | ? | — | 8230 | 10577 | 2347 |
| AVar24 | (unique, 0x1000152d, 4) | ? | — | 8230 | 10579 | 2349 |
| AVar24 | (register, 0x4028, 4) | ? | — | 1367 | 8234 | 6867 |
| AVar24 | (register, 0x4028, 4) | ? | — | 385 | 10596 | 10211 |
| AVar24 | (register, 0x4028, 4) | ? | — | 8222 | 8234 | 12 |
| AVar24 | (register, 0x4028, 4) | ? | — | 1320 | 8233 | 6913 |
| AVar24 | (register, 0x4028, 4) | ? | — | 8234 | 8235 | 1 |
| uVar29 | (unique, 0x22f00, 4) | ? | — | 1201 | 8610 | 7409 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 3294 | 8558 | 5264 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 3221 | 8531 | 5310 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 3057 | 8564 | 5507 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 2907 | 8551 | 5644 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 2668 | 8574 | 5906 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 2595 | 8445 | 5850 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 2431 | 8580 | 6149 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 2320 | 8510 | 6190 |
| uVar29 | (unique, 0x3b200, 4) | ? | — | 762 | 8393 | 7631 |
| uVar29 | (unique, 0x48f00, 4) | ? | — | 494 | 2166 | 1672 |
| uVar29 | (unique, 0x55e00, 4) | ? | — | 3043 | 8564 | 5521 |
| uVar29 | (unique, 0x55e00, 4) | ? | — | 2417 | 8580 | 6163 |
| uVar29 | (unique, 0x79a00, 4) | ? | — | 3305 | 8468 | 5163 |
| uVar29 | (unique, 0x79a00, 4) | ? | — | 693 | 8393 | 7700 |
| uVar29 | (unique, 0x10000d41, 4) | ? | — | 2803 | 10275 | 7472 |
| uVar29 | (unique, 0x100012cd, 4) | ? | — | 4409 | 10491 | 6082 |
| uVar29 | (unique, 0x100012d1, 4) | ? | — | 4409 | 10492 | 6083 |
| uVar29 | (unique, 0x10001545, 4) | ? | — | 8442 | 10585 | 2143 |
| uVar29 | (unique, 0x10001549, 4) | ? | — | 8466 | 10586 | 2120 |
| uVar29 | (unique, 0x1000154d, 4) | ? | — | 8466 | 10587 | 2121 |
| uVar29 | (unique, 0x10001551, 4) | ? | — | 8466 | 10588 | 2122 |
| uVar29 | (unique, 0x10001555, 4) | ? | — | 8466 | 10589 | 2123 |
| uVar29 | (unique, 0x10001579, 4) | ? | — | 10013 | 10598 | 585 |
| uVar29 | (unique, 0x1000157d, 4) | ? | — | 10013 | 10599 | 586 |
| uVar29 | (unique, 0x10001581, 4) | ? | — | 10013 | 10600 | 587 |
| uVar29 | (unique, 0x10001585, 4) | ? | — | 10013 | 10601 | 588 |
| uVar29 | (register, 0x4040, 4) | ? | — | 725 | 10491 | 9766 |
| uVar29 | (register, 0x4050, 4) | ? | — | 1024 | 10206 | 9182 |
| uVar29 | (register, 0x4050, 4) | ? | — | 8609 | 8610 | 1 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8468 | 10275 | 1807 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8468 | 8470 | 2 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8466 | 10275 | 1809 |
| uVar29 | (register, 0x4058, 4) | ? | — | 3284 | 8558 | 5274 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8557 | 8558 | 1 |
| uVar29 | (register, 0x4058, 4) | ? | — | 3198 | 8531 | 5333 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8530 | 8531 | 1 |
| uVar29 | (register, 0x4058, 4) | ? | — | 2897 | 8551 | 5654 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8550 | 8551 | 1 |
| uVar29 | (register, 0x4058, 4) | ? | — | 2658 | 8574 | 5916 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8573 | 8574 | 1 |
| uVar29 | (register, 0x4058, 4) | ? | — | 2310 | 8510 | 6200 |
| uVar29 | (register, 0x4058, 4) | ? | — | 8509 | 8510 | 1 |
| uVar29 | (register, 0x4068, 4) | ? | — | 3045 | 8564 | 5519 |
| uVar29 | (register, 0x4068, 4) | ? | — | 2419 | 8580 | 6161 |
| uVar29 | (register, 0x4070, 4) | ? | — | 2231 | 8442 | 6211 |
| uVar29 | (register, 0x4070, 4) | ? | — | 8441 | 8442 | 1 |
| uVar29 | (register, 0x4070, 4) | ? | — | 2572 | 8445 | 5873 |
| uVar29 | (register, 0x4070, 4) | ? | — | 8444 | 8445 | 1 |
| AVar30 | (unique, 0x48f00, 4) | ? | — | 1008 | 8606 | 7598 |
| AVar30 | (unique, 0x48f00, 4) | ? | — | 1192 | 8607 | 7415 |
| AVar30 | (unique, 0x78c00, 4) | ? | — | 105 | 10269 | 10164 |
| AVar30 | (unique, 0x10000d23, 4) | ? | — | 100 | 10269 | 10169 |
| AVar30 | (unique, 0x100015a1, 4) | ? | — | 10269 | 10605 | 336 |
| AVar30 | (register, 0x4030, 4) | ? | — | 575 | 9973 | 9398 |
| AVar30 | (register, 0x4040, 4) | ? | — | 8606 | 8607 | 1 |
| AVar30 | (register, 0x4040, 4) | ? | — | 1205 | 8607 | 7402 |
| pAVar27 | (unique, 0x10000d27, 8) | ? | — | 5672 | 10270 | 4598 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5670 | 5672 | 2 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5668 | 5671 | 3 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5667 | 5671 | 4 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5666 | 10250 | 4584 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 1467 | 5666 | 4199 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 1513 | 5666 | 4153 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5667 | 10603 | 4936 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 5670 | 10248 | 4578 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 99 | 10270 | 10171 |
| pAVar27 | (register, 0x4038, 8) | ? | — | 104 | 10270 | 10166 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 2171 | 8324 | 6153 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 2097 | 8371 | 6274 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 2024 | 8457 | 6433 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 1860 | 8377 | 6517 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 640 | 8365 | 7725 |
| uVar28 | (unique, 0x3b200, 4) | ? | — | 3321 | 4414 | 1093 |
| uVar28 | (unique, 0x3b200, 4) | ? | — | 2884 | 4412 | 1528 |
| uVar28 | (unique, 0x55e00, 4) | ? | — | 1846 | 8377 | 6531 |
| uVar28 | (unique, 0x55e00, 4) | ? | — | 689 | 10382 | 9693 |
| uVar28 | (unique, 0x7b600, 4) | ? | — | 2805 | 10493 | 7688 |
| uVar28 | (unique, 0x7b600, 4) | ? | — | 512 | 8324 | 7812 |
| uVar28 | (unique, 0x100012d5, 4) | ? | — | 4412 | 10493 | 6081 |
| uVar28 | (unique, 0x100012d9, 4) | ? | — | 4412 | 10494 | 6082 |
| uVar28 | (unique, 0x100012dd, 4) | ? | — | 4414 | 10495 | 6081 |
| uVar28 | (unique, 0x100012e1, 4) | ? | — | 4414 | 10496 | 6082 |
| uVar28 | (unique, 0x1000153d, 4) | ? | — | 8334 | 10583 | 2249 |
| uVar28 | (unique, 0x10001541, 4) | ? | — | 8334 | 10584 | 2250 |
| uVar28 | (unique, 0x10001559, 4) | ? | — | 8492 | 10590 | 2098 |
| uVar28 | (unique, 0x1000155d, 4) | ? | — | 8492 | 10591 | 2099 |
| uVar28 | (register, 0x4040, 4) | ? | — | 2229 | 10484 | 8255 |
| uVar28 | (register, 0x4040, 4) | ? | — | 2171 | 8324 | 6153 |
| uVar28 | (register, 0x4040, 4) | ? | — | 2193 | 8323 | 6130 |
| uVar28 | (register, 0x4048, 4) | ? | — | 2718 | 10601 | 7883 |
| uVar28 | (register, 0x4058, 4) | ? | — | 2087 | 8371 | 6284 |
| uVar28 | (register, 0x4058, 4) | ? | — | 8370 | 8371 | 1 |
| uVar28 | (register, 0x4058, 4) | ? | — | 630 | 8365 | 7735 |
| uVar28 | (register, 0x4058, 4) | ? | — | 8364 | 8365 | 1 |
| uVar28 | (register, 0x4068, 4) | ? | — | 1848 | 8377 | 6529 |
| uVar28 | (register, 0x4070, 4) | ? | — | 549 | 8334 | 7785 |
| uVar28 | (register, 0x4070, 4) | ? | — | 8334 | 8336 | 2 |
| uVar28 | (register, 0x4070, 4) | ? | — | 2001 | 8457 | 6456 |
| uVar28 | (register, 0x4070, 4) | ? | — | 8456 | 8457 | 1 |
| iVar17 | (unique, 0x79a00, 4) | ? | — | 2976 | 2980 | 4 |
| iVar17 | (unique, 0x79a00, 4) | ? | — | 2347 | 2351 | 4 |
| AVar18 | (unique, 0x10001519, 4) | ? | — | 8205 | 10574 | 2369 |
| AVar18 | (unique, 0x1000151d, 4) | ? | — | 8205 | 10575 | 2370 |
| AVar18 | (unique, 0x10001521, 4) | ? | — | 8205 | 10576 | 2371 |
| uVar15 | (unique, 0x55e00, 4) | ? | — | 577 | 10374 | 9797 |
| uVar16 | (unique, 0x79a00, 4) | ? | — | 385 | 10599 | 10214 |
| AVar21 | (unique, 0x22f00, 4) | ? | — | 1473 | 8213 | 6740 |
| AVar21 | (unique, 0x48f00, 4) | ? | — | 53 | 10605 | 10552 |
| AVar21 | (unique, 0x48f00, 4) | ? | — | 1517 | 8210 | 6693 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8214 | 8219 | 5 |
| AVar21 | (register, 0x4018, 4) | ? | — | 1363 | 8210 | 6847 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8208 | 8214 | 6 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8208 | 8210 | 2 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8209 | 8219 | 10 |
| AVar21 | (register, 0x4018, 4) | ? | — | 1473 | 8219 | 6746 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8212 | 8214 | 2 |
| AVar21 | (register, 0x4018, 4) | ? | — | 8213 | 8215 | 2 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 1264 | 9987 | 8723 |
| uVar22 | (unique, 0x3b200, 4) | ? | — | 1399 | 4421 | 3022 |
| uVar22 | (unique, 0x48000, 4) | ? | — | 59 | 8239 | 8180 |
| uVar22 | (unique, 0x48f00, 4) | ? | — | 1382 | 10501 | 9119 |
| uVar22 | (unique, 0x1000051f, 4) | ? | — | 1250 | 9987 | 8737 |
| uVar22 | (unique, 0x100012f5, 4) | ? | — | 4421 | 10501 | 6080 |
| uVar22 | (unique, 0x100012f9, 4) | ? | — | 4421 | 10502 | 6081 |
| uVar22 | (register, 0x4020, 4) | ? | — | 1369 | 8241 | 6872 |
| uVar22 | (register, 0x4020, 4) | ? | — | 271 | 9987 | 9716 |
| uVar22 | (register, 0x4020, 4) | ? | — | 8241 | 8242 | 1 |
| bVar19 | (unique, 0x1000053c, 1) | ? | — | 1380 | 10010 | 8630 |
| bVar19 | (unique, 0x1000053e, 1) | ? | — | 10010 | 10012 | 2 |
| bVar19 | (register, 0x105, 1) | ? | — | 419 | 9979 | 9560 |
| bVar19 | (register, 0x108, 1) | ? | — | 1337 | 10279 | 8942 |
| uVar20 | (unique, 0x23d00, 4) | ? | — | 1284 | 10502 | 9218 |
| uVar20 | (register, 0x4008, 4) | ? | — | 263 | 8268 | 8005 |
| uVar20 | (register, 0x4008, 4) | ? | — | 8267 | 8268 | 1 |
| uVar41 | (unique, 0xab00, 8) | ? | — | 3284 | 3286 | 2 |
| uVar41 | (unique, 0xab00, 8) | ? | — | 2897 | 10410 | 7513 |
| uVar41 | (register, 0x4058, 8) | ? | — | 3109 | 3170 | 61 |
| uVar42 | (unique, 0x1a3700, 8) | ? | — | 2419 | 2420 | 1 |
| uVar42 | (unique, 0x1a3700, 8) | ? | — | 1848 | 1849 | 1 |
| uVar42 | (unique, 0x1a3700, 8) | ? | — | 1578 | 1579 | 1 |
| uVar42 | (unique, 0x10000421, 8) | ? | — | 8685 | 10440 | 1755 |
| uVar42 | (unique, 0x10000d39, 8) | ? | — | 3030 | 10317 | 7287 |
| uVar42 | (register, 0x4058, 8) | ? | — | 2398 | 2529 | 131 |
| uVar42 | (register, 0x4058, 8) | ? | — | 1827 | 1958 | 131 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2664 | 6204 | 3540 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2649 | 6204 | 3555 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2664 | 6204 | 3540 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2316 | 6198 | 3882 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2301 | 6198 | 3897 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2316 | 6198 | 3882 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2093 | 6203 | 4110 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2078 | 6203 | 4125 |
| uVar42 | (register, 0x4060, 8) | ? | — | 2093 | 6203 | 4110 |
| uVar42 | (register, 0x4060, 8) | ? | — | 636 | 6192 | 5556 |
| uVar42 | (register, 0x4060, 8) | ? | — | 621 | 6192 | 5571 |
| uVar42 | (register, 0x4060, 8) | ? | — | 636 | 6192 | 5556 |
| uVar42 | (register, 0x4060, 8) | ? | — | 1557 | 1672 | 115 |
| uVar42 | (register, 0x4068, 8) | ? | — | 1800 | 6271 | 4471 |
| uVar42 | (register, 0x4068, 8) | ? | — | 1785 | 6271 | 4486 |
| uVar42 | (register, 0x4068, 8) | ? | — | 1800 | 6271 | 4471 |
| uVar42 | (register, 0x4068, 8) | ? | — | 781 | 6265 | 5484 |
| uVar42 | (register, 0x4068, 8) | ? | — | 766 | 6265 | 5499 |
| uVar42 | (register, 0x4068, 8) | ? | — | 781 | 6265 | 5484 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 6699 | 10286 | 3587 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 2935 | 6699 | 3764 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 6682 | 10274 | 3592 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 2763 | 6698 | 3935 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 3321 | 6698 | 3377 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 3349 | 6698 | 3349 |
| uVar42 | (register, 0x40e0, 8) | ? | — | 3359 | 6698 | 3339 |
| pAVar39 | (unique, 0x10001369, 8) | ? | — | 5988 | 10520 | 4532 |
| pAVar39 | (unique, 0x10001371, 8) | ? | — | 5988 | 10521 | 4533 |
| pAVar39 | (unique, 0x10001379, 8) | ? | — | 6003 | 10522 | 4519 |
| pAVar39 | (unique, 0x10001381, 8) | ? | — | 6003 | 10523 | 4520 |
| pAVar39 | (register, 0x4050, 8) | ? | — | 6003 | 10190 | 4187 |
| pAVar39 | (register, 0x4050, 8) | ? | — | 5988 | 10236 | 4248 |
| uVar40 | (unique, 0x23d00, 4) | ? | — | 663 | 8385 | 7722 |
| uVar40 | (unique, 0x23d00, 4) | ? | — | 808 | 8385 | 7577 |
| uVar40 | (unique, 0x3b200, 4) | ? | — | 617 | 4417 | 3800 |
| uVar40 | (unique, 0x100012e5, 4) | ? | — | 4417 | 10497 | 6080 |
| uVar40 | (unique, 0x100012e9, 4) | ? | — | 4417 | 10498 | 6081 |
| uVar40 | (register, 0x4058, 4) | ? | — | 713 | 10466 | 9753 |
| iVar45 | (register, 0x4040, 4) | ? | — | 1337 | 10576 | 9239 |
| iVar45 | (register, 0x4068, 4) | ? | — | 1358 | 8637 | 7279 |
| iVar45 | (register, 0x4068, 4) | ? | — | 8637 | 8638 | 1 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 2658 | 2660 | 2 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 2310 | 10396 | 8086 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 2087 | 2089 | 2 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 630 | 10367 | 9737 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 1794 | 1796 | 2 |
| uVar46 | (unique, 0xab00, 8) | ? | — | 775 | 10376 | 9601 |
| uVar46 | (unique, 0x1a3700, 8) | ? | — | 3045 | 3046 | 1 |
| uVar46 | (register, 0x4068, 8) | ? | — | 3290 | 6272 | 2982 |
| uVar46 | (register, 0x4068, 8) | ? | — | 3275 | 6272 | 2997 |
| uVar46 | (register, 0x4068, 8) | ? | — | 3290 | 6272 | 2982 |
| uVar46 | (register, 0x4068, 8) | ? | — | 3024 | 3155 | 131 |
| uVar46 | (register, 0x4068, 8) | ? | — | 2903 | 6268 | 3365 |
| uVar46 | (register, 0x4068, 8) | ? | — | 2888 | 6268 | 3380 |
| uVar46 | (register, 0x4068, 8) | ? | — | 2903 | 6268 | 3365 |
| uVar46 | (register, 0x4070, 8) | ? | — | 2483 | 2544 | 61 |
| uVar46 | (register, 0x4070, 8) | ? | — | 1912 | 1973 | 61 |
| lVar43 | (register, 0x4058, 8) | ? | — | 3053 | 6103 | 3050 |
| lVar43 | (register, 0x4058, 8) | ? | — | 3034 | 6103 | 3069 |
| lVar43 | (register, 0x4058, 8) | ? | — | 3053 | 6103 | 3050 |
| lVar43 | (register, 0x4058, 8) | ? | — | 2427 | 6114 | 3687 |
| lVar43 | (register, 0x4058, 8) | ? | — | 2408 | 6114 | 3706 |
| lVar43 | (register, 0x4058, 8) | ? | — | 2427 | 6114 | 3687 |
| lVar43 | (register, 0x4058, 8) | ? | — | 1856 | 6110 | 4254 |
| lVar43 | (register, 0x4058, 8) | ? | — | 1837 | 6110 | 4273 |
| lVar43 | (register, 0x4058, 8) | ? | — | 1856 | 6110 | 4254 |
| lVar43 | (register, 0x4060, 8) | ? | — | 1586 | 6181 | 4595 |
| lVar43 | (register, 0x4060, 8) | ? | — | 1567 | 6181 | 4614 |
| lVar43 | (register, 0x4060, 8) | ? | — | 1586 | 6181 | 4595 |
| lVar43 | (register, 0x4068, 8) | ? | — | 2459 | 10561 | 8102 |
| lVar43 | (register, 0x4068, 8) | ? | — | 1888 | 10560 | 8672 |
| lVar43 | (register, 0x4070, 8) | ? | — | 1618 | 10566 | 8948 |
| lVar43 | (register, 0x4078, 8) | ? | — | 3085 | 10567 | 7482 |
| pAVar44 | (unique, 0x23700, 8) | ? | — | 6457 | 10408 | 3951 |
| pAVar44 | (unique, 0x23700, 8) | ? | — | 6422 | 10100 | 3678 |
| pAVar44 | (unique, 0x23700, 8) | ? | — | 6414 | 10394 | 3980 |
| pAVar44 | (unique, 0x23700, 8) | ? | — | 6454 | 10388 | 3934 |
| pAVar44 | (unique, 0x24100, 8) | ? | — | 6457 | 10318 | 3861 |
| pAVar44 | (unique, 0x24100, 8) | ? | — | 6422 | 10300 | 3878 |
| pAVar44 | (unique, 0x24100, 8) | ? | — | 6414 | 10304 | 3890 |
| pAVar44 | (unique, 0x24100, 8) | ? | — | 6454 | 10291 | 3837 |
| pAVar44 | (unique, 0x10001389, 8) | ? | — | 6184 | 10524 | 4340 |
| pAVar44 | (unique, 0x10001391, 8) | ? | — | 6184 | 10525 | 4341 |
| pAVar44 | (unique, 0x10001399, 8) | ? | — | 6185 | 10526 | 4341 |
| pAVar44 | (unique, 0x100013a1, 8) | ? | — | 6185 | 10527 | 4342 |
| pAVar44 | (unique, 0x100013a9, 8) | ? | — | 6187 | 10528 | 4341 |
| pAVar44 | (unique, 0x100013b1, 8) | ? | — | 6187 | 10529 | 4342 |
| pAVar44 | (unique, 0x100013b9, 8) | ? | — | 6191 | 10530 | 4339 |
| pAVar44 | (unique, 0x100013c1, 8) | ? | — | 6191 | 10531 | 4340 |
| pAVar44 | (unique, 0x100013c9, 8) | ? | — | 6197 | 10532 | 4335 |
| pAVar44 | (unique, 0x100013d1, 8) | ? | — | 6197 | 10533 | 4336 |
| pAVar44 | (unique, 0x100013d9, 8) | ? | — | 6264 | 10534 | 4270 |
| pAVar44 | (unique, 0x100013e1, 8) | ? | — | 6264 | 10535 | 4271 |
| pAVar44 | (unique, 0x100013e9, 8) | ? | — | 6277 | 10536 | 4259 |
| pAVar44 | (unique, 0x100013f1, 8) | ? | — | 6277 | 10537 | 4260 |
| pAVar44 | (unique, 0x100013f9, 8) | ? | — | 6283 | 10538 | 4255 |
| pAVar44 | (unique, 0x10001401, 8) | ? | — | 6283 | 10539 | 4256 |
| pAVar44 | (unique, 0x10001409, 8) | ? | — | 6288 | 10540 | 4252 |
| pAVar44 | (unique, 0x10001411, 8) | ? | — | 6288 | 10541 | 4253 |
| pAVar44 | (unique, 0x10001419, 8) | ? | — | 6289 | 10542 | 4253 |
| pAVar44 | (unique, 0x10001421, 8) | ? | — | 6289 | 10543 | 4254 |
| pAVar44 | (unique, 0x10001429, 8) | ? | — | 6347 | 10544 | 4197 |
| pAVar44 | (unique, 0x10001431, 8) | ? | — | 6347 | 10545 | 4198 |
| pAVar44 | (unique, 0x10001439, 8) | ? | — | 6362 | 10546 | 4184 |
| pAVar44 | (unique, 0x10001441, 8) | ? | — | 6362 | 10547 | 4185 |
| pAVar44 | (register, 0x4060, 8) | ? | — | 3301 | 10154 | 6853 |
| pAVar44 | (register, 0x4060, 8) | ? | — | 3080 | 10156 | 7076 |
| pAVar44 | (register, 0x4060, 8) | ? | — | 2923 | 10152 | 7229 |
| pAVar44 | (register, 0x4060, 8) | ? | — | 2454 | 10162 | 7708 |
| pAVar44 | (register, 0x4060, 8) | ? | — | 1883 | 10055 | 8172 |
| pAVar44 | (register, 0x4068, 8) | ? | — | 2675 | 10160 | 7485 |
| pAVar44 | (register, 0x4068, 8) | ? | — | 2336 | 10126 | 7790 |
| pAVar44 | (register, 0x4068, 8) | ? | — | 2104 | 10053 | 7949 |
| pAVar44 | (register, 0x4068, 8) | ? | — | 656 | 10051 | 9395 |
| pAVar44 | (register, 0x4068, 8) | ? | — | 1613 | 10080 | 8467 |
| pAVar44 | (register, 0x4070, 8) | ? | — | 1811 | 10078 | 8267 |
| pAVar44 | (register, 0x4070, 8) | ? | — | 801 | 10076 | 9275 |
| pAVar44 | (register, 0x4078, 8) | ? | — | 6422 | 10100 | 3678 |
| pAVar44 | (register, 0x4078, 8) | ? | — | 6414 | 10661 | 4247 |
| pAVar44 | (register, 0x4080, 8) | ? | — | 6457 | 10623 | 4166 |
| pAVar44 | (register, 0x4080, 8) | ? | — | 6454 | 10679 | 4225 |
| uVar33 | (unique, 0x55e00, 4) | ? | — | 2239 | 10402 | 8163 |
| uVar33 | (unique, 0x79a00, 4) | ? | — | 2826 | 10494 | 7668 |
| uVar33 | (unique, 0x10001531, 4) | ? | — | 8329 | 10580 | 2251 |
| uVar33 | (unique, 0x10001535, 4) | ? | — | 8329 | 10581 | 2252 |
| uVar33 | (unique, 0x10001539, 4) | ? | — | 8329 | 10582 | 2253 |
| uVar33 | (register, 0x4048, 4) | ? | — | 551 | 10454 | 9903 |
| AVar34 | (unique, 0x48f00, 4) | ? | — | 1502 | 10003 | 8501 |
| AVar34 | (register, 0x4048, 4) | ? | — | 1524 | 10003 | 8479 |
| AVar34 | (register, 0x4048, 4) | ? | — | 10003 | 10004 | 1 |
| uVar31 | (unique, 0x3b200, 4) | ? | — | 373 | 10593 | 10220 |
| uVar31 | (unique, 0x48f00, 4) | ? | — | 1484 | 8646 | 7162 |
| uVar31 | (unique, 0x6c300, 4) | ? | — | 326 | 10509 | 10183 |
| uVar31 | (unique, 0x6c300, 4) | ? | — | 8677 | 8679 | 2 |
| uVar31 | (unique, 0x6c300, 4) | ? | — | 8678 | 8679 | 1 |
| uVar31 | (unique, 0x79a00, 4) | ? | — | 1526 | 1533 | 7 |
| uVar31 | (unique, 0x10001309, 4) | ? | — | 4426 | 10506 | 6080 |
| uVar31 | (unique, 0x1000130d, 4) | ? | — | 4426 | 10507 | 6081 |
| uVar31 | (register, 0x4040, 4) | ? | — | 1526 | 8646 | 7120 |
| uVar31 | (register, 0x4040, 4) | ? | — | 8646 | 8647 | 1 |
| pAVar32 | (unique, 0x10000d31, 8) | ? | — | 2781 | 10273 | 7492 |
| pAVar32 | (unique, 0x10000d45, 8) | ? | — | 10273 | 10276 | 3 |
| pAVar32 | (unique, 0x10001321, 8) | ? | — | 5781 | 10511 | 4730 |
| pAVar32 | (unique, 0x10001329, 8) | ? | — | 5781 | 10512 | 4731 |
| pAVar32 | (unique, 0x10001589, 8) | ? | — | 10014 | 10602 | 588 |
| pAVar32 | (unique, 0x10001591, 8) | ? | — | 5781 | 10603 | 4822 |
| pAVar32 | (unique, 0x10001599, 8) | ? | — | 5781 | 10604 | 4823 |
| pAVar32 | (register, 0x4040, 8) | ? | — | 5781 | 10273 | 4492 |
| pAVar32 | (register, 0x4040, 8) | ? | — | 2948 | 10276 | 7328 |
| pAVar32 | (register, 0x4040, 8) | ? | — | 2940 | 10276 | 7336 |
| pAVar32 | (register, 0x4040, 8) | ? | — | 10014 | 10602 | 588 |
| uVar37 | (unique, 0x48f00, 4) | ? | — | 1499 | 8650 | 7151 |
| uVar37 | (unique, 0x10000517, 4) | ? | — | 1245 | 9985 | 8740 |
| uVar37 | (unique, 0x10001561, 4) | ? | — | 9985 | 10592 | 607 |
| uVar37 | (unique, 0x10001565, 4) | ? | — | 9985 | 10593 | 608 |
| uVar37 | (register, 0x4050, 4) | ? | — | 1320 | 8650 | 7330 |
| uVar37 | (register, 0x4050, 4) | ? | — | 8650 | 8651 | 1 |
| pAVar38 | (register, 0x4050, 8) | ? | — | 5992 | 10604 | 4612 |
| pAVar38 | (register, 0x4050, 8) | ? | — | 2724 | 5992 | 3268 |
| pAVar38 | (register, 0x40b8, 8) | ? | — | 5992 | 10573 | 4581 |
| uVar35 | (unique, 0x23700, 8) | ? | — | 1224 | 5634 | 4410 |
| uVar35 | (unique, 0x24100, 8) | ? | — | 288 | 4428 | 4140 |
| uVar35 | (unique, 0x3b500, 8) | ? | — | 312 | 6608 | 6296 |
| uVar35 | (unique, 0x3b500, 8) | ? | — | 306 | 4428 | 4122 |
| uVar35 | (register, 0x4030, 8) | ? | — | 1224 | 9973 | 8749 |
| uVar35 | (register, 0x4030, 8) | ? | — | 450 | 5634 | 5184 |
| uVar35 | (register, 0x4048, 8) | ? | — | 5931 | 10036 | 4105 |
| uVar35 | (register, 0x4048, 8) | ? | — | 86 | 5931 | 5845 |
| uVar35 | (register, 0x4048, 8) | ? | — | 3363 | 5931 | 2568 |
| lVar36 | (unique, 0x10001339, 8) | ? | — | 5787 | 10514 | 4727 |
| lVar36 | (unique, 0x10001341, 8) | ? | — | 5798 | 10515 | 4717 |
| lVar36 | (unique, 0x10001349, 8) | ? | — | 5905 | 10516 | 4611 |
| lVar36 | (unique, 0x10001351, 8) | ? | — | 5905 | 10517 | 4612 |
| lVar36 | (unique, 0x10001359, 8) | ? | — | 5917 | 10518 | 4601 |
| lVar36 | (unique, 0x10001361, 8) | ? | — | 5917 | 10519 | 4602 |
| lVar36 | (unique, 0x10001449, 8) | ? | — | 6406 | 10548 | 4142 |
| lVar36 | (unique, 0x10001451, 8) | ? | — | 6406 | 10549 | 4143 |
| lVar36 | (unique, 0x10001461, 8) | ? | — | 6406 | 10551 | 4145 |
| lVar36 | (unique, 0x10001469, 8) | ? | — | 6411 | 10552 | 4141 |
| lVar36 | (unique, 0x10001471, 8) | ? | — | 6411 | 10553 | 4142 |
| lVar36 | (unique, 0x10001481, 8) | ? | — | 6411 | 10555 | 4144 |
| lVar36 | (unique, 0x10001489, 8) | ? | — | 6415 | 10556 | 4141 |
| lVar36 | (unique, 0x10001491, 8) | ? | — | 6415 | 10557 | 4142 |
| lVar36 | (unique, 0x100014a1, 8) | ? | — | 6415 | 10559 | 4144 |
| lVar36 | (unique, 0x100014a9, 8) | ? | — | 6462 | 10560 | 4098 |
| lVar36 | (unique, 0x100014b1, 8) | ? | — | 6467 | 10561 | 4094 |
| lVar36 | (unique, 0x100014b9, 8) | ? | — | 6504 | 10562 | 4058 |
| lVar36 | (unique, 0x100014c1, 8) | ? | — | 6504 | 10563 | 4059 |
| lVar36 | (unique, 0x100014d1, 8) | ? | — | 6504 | 10565 | 4061 |
| lVar36 | (unique, 0x100014d9, 8) | ? | — | 6506 | 10566 | 4060 |
| lVar36 | (unique, 0x100014e1, 8) | ? | — | 6509 | 10567 | 4058 |
| lVar36 | (register, 0x4040, 8) | ? | — | 5798 | 10342 | 4544 |
| lVar36 | (register, 0x4040, 8) | ? | — | 1544 | 5798 | 4254 |
| lVar36 | (register, 0x4040, 8) | ? | — | 5787 | 10356 | 4569 |
| lVar36 | (register, 0x4040, 8) | ? | — | 1543 | 5787 | 4244 |
| lVar36 | (register, 0x4048, 8) | ? | — | 953 | 5917 | 4964 |
| lVar36 | (register, 0x4048, 8) | ? | — | 953 | 10518 | 9565 |
| lVar36 | (register, 0x4048, 8) | ? | — | 1137 | 5905 | 4768 |
| lVar36 | (register, 0x4048, 8) | ? | — | 1137 | 10516 | 9379 |
| lVar36 | (register, 0x4078, 8) | ? | — | 2404 | 6415 | 4011 |
| lVar36 | (register, 0x4078, 8) | ? | — | 1833 | 6411 | 4578 |
| lVar36 | (register, 0x4078, 8) | ? | — | 1563 | 6406 | 4843 |
| lVar36 | (register, 0x4080, 8) | ? | — | 2599 | 6467 | 3868 |
| lVar36 | (register, 0x4080, 8) | ? | — | 2599 | 6467 | 3868 |
| lVar36 | (register, 0x4080, 8) | ? | — | 2028 | 6462 | 4434 |
| lVar36 | (register, 0x4080, 8) | ? | — | 2028 | 6462 | 4434 |
| lVar36 | (register, 0x4088, 8) | ? | — | 3030 | 6504 | 3474 |
| lVar36 | (register, 0x4088, 8) | ? | — | 3225 | 6509 | 3284 |
| lVar36 | (register, 0x4088, 8) | ? | — | 3225 | 6509 | 3284 |
| lVar36 | (register, 0x4088, 8) | ? | — | 1735 | 6506 | 4771 |
| lVar36 | (register, 0x4088, 8) | ? | — | 1735 | 6506 | 4771 |
| AVar9 | (unique, 0x48000, 4) | ? | — | 92 | 3108 | 3016 |
| AVar9 | (unique, 0x48f00, 4) | ? | — | 1360 | 1373 | 13 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 71 | 1250 | 1179 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 4423 | 10585 | 6162 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 448 | 4423 | 3975 |
| uVar7 | (unique, 0x100012fd, 4) | ? | — | 4423 | 10503 | 6080 |
| uVar8 | (unique, 0x47c00, 4) | ? | — | 89 | 3294 | 3205 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 139 | 204 | 65 |
| AVar14 | (unique, 0x4a100, 1) | ? | — | 64 | 9992 | 9928 |
| AVar14 | (unique, 0x10000537, 1) | ? | — | 9992 | 10015 | 23 |
| AVar14 | (unique, 0x10000538, 1) | ? | — | 491 | 9997 | 9506 |
| AVar14 | (unique, 0x10000539, 1) | ? | — | 9993 | 10015 | 22 |
| AVar14 | (unique, 0x1000053a, 1) | ? | — | 9997 | 9998 | 1 |
| AVar14 | (unique, 0x1000053b, 1) | ? | — | 1303 | 10015 | 8712 |
| FVar11 | (unique, 0x48f00, 4) | ? | — | 2819 | 2877 | 58 |
| FVar11 | (unique, 0x48f00, 4) | ? | — | 2224 | 2290 | 66 |
| FVar11 | (unique, 0x48f00, 4) | ? | — | 554 | 610 | 56 |
| FVar11 | (unique, 0x48f00, 4) | ? | — | 711 | 755 | 44 |
| uVar12 | (unique, 0x49a00, 4) | ? | — | 133 | 2701 | 2568 |
| Source | (register, 0x4000, 8) | ? | — | 10019 | 10267 | 248 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 378 | 10515 | 10137 |
| Device | (register, 0x4008, 8) | ? | — | 10037 | 10523 | 486 |
| __n | (unique, 0x23700, 8) | ? | — | 434 | 2686 | 2252 |
| SamplesToDo | (register, 0x4010, 4) | ? | — | 263 | 1345 | 1082 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 3209 | 10615 | 7406 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 2583 | 10635 | 8052 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 2012 | 10653 | 8641 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 1719 | 10671 | 8952 |
| __s | (unique, 0x23700, 8) | ? | — | 1006 | 10161 | 9155 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 1653 | 10667 | 9014 |
| pFVar6 | (unique, 0x24100, 8) | ? | — | 10222 | 10445 | 223 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1250 | 1264 | 14 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 406 | 10591 | 10185 |
| uVar3 | (unique, 0x10001301, 4) | ? | — | 4424 | 10504 | 6080 |
| uVar3 | (unique, 0x10001305, 4) | ? | — | 4424 | 10505 | 6081 |
| pAVar4 | (unique, 0x24100, 8) | ? | — | 839 | 10037 | 9198 |
| auVar59 | (register, 0x5020, 16) | ? | — | 1751 | 7556 | 5805 |
| auVar62 | (register, 0x5020, 16) | ? | — | 2615 | 7560 | 4945 |
| fVar51 | (register, 0x5000, 4) | ? | — | 876 | 984 | 108 |
| fVar51 | (register, 0x5000, 4) | ? | — | 1060 | 1168 | 108 |
| uVar52 | (register, 0x5000, 8) | ? | — | 3209 | 10618 | 7409 |
| uVar52 | (register, 0x5000, 8) | ? | — | 2583 | 10638 | 8055 |
| uVar52 | (register, 0x5000, 8) | ? | — | 2012 | 10656 | 8644 |
| uVar52 | (register, 0x5000, 8) | ? | — | 1719 | 10674 | 8955 |
| fVar57 | (register, 0x5020, 4) | ? | — | 979 | 8887 | 7908 |
| fVar57 | (register, 0x5020, 4) | ? | — | 973 | 8887 | 7914 |
| fVar57 | (register, 0x5020, 4) | ? | — | 946 | 8875 | 7929 |
| fVar57 | (register, 0x5020, 4) | ? | — | 952 | 8883 | 7931 |
| fVar57 | (register, 0x5020, 4) | ? | — | 916 | 8883 | 7967 |
| fVar57 | (register, 0x5020, 4) | ? | — | 882 | 8887 | 8005 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1162 | 1169 | 7 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1162 | 9958 | 8796 |
| fVar57 | (register, 0x5020, 4) | ? | — | 9958 | 9964 | 6 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1031 | 9958 | 8927 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1123 | 9961 | 8838 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1125 | 9964 | 8839 |
| fVar57 | (register, 0x5020, 4) | ? | — | 1089 | 9964 | 8875 |
| uVar58 | (register, 0x5020, 8) | ? | — | 3214 | 10621 | 7407 |
| uVar58 | (register, 0x5020, 8) | ? | — | 2588 | 10641 | 8053 |
| uVar58 | (register, 0x5020, 8) | ? | — | 2017 | 10659 | 8642 |
| uVar58 | (register, 0x5020, 8) | ? | — | 1724 | 10677 | 8953 |
| auVar63 | (register, 0x5020, 16) | ? | — | 2044 | 7564 | 5520 |
| auVar60 | (register, 0x5020, 16) | ? | — | 3241 | 7568 | 4327 |
| auVar60 | (register, 0x5020, 16) | ? | — | 3241 | 7529 | 4288 |
| auVar60 | (register, 0x5020, 16) | ? | — | 2615 | 7513 | 4898 |
| auVar60 | (register, 0x5020, 16) | ? | — | 2044 | 7521 | 5477 |
| auVar60 | (register, 0x5020, 16) | ? | — | 1751 | 7505 | 5754 |
| pAVar49 | (unique, 0x100014e9, 8) | ? | — | 6644 | 10568 | 3924 |
| pAVar49 | (unique, 0x100014f1, 8) | ? | — | 6644 | 10569 | 3925 |
| pAVar49 | (unique, 0x10001501, 8) | ? | — | 6647 | 10571 | 3924 |
| pAVar49 | (unique, 0x10001509, 8) | ? | — | 6647 | 10572 | 3925 |
| pAVar49 | (unique, 0x10001511, 8) | ? | — | 6647 | 10573 | 3926 |
| pAVar49 | (register, 0x40b8, 8) | ? | — | 6644 | 10571 | 3927 |
| pAVar50 | (register, 0x4048, 8) | ? | — | 2796 | 10325 | 7529 |
| pAVar50 | (register, 0x4048, 8) | ? | — | 5923 | 10360 | 4437 |
| pAVar50 | (register, 0x4048, 8) | ? | — | 1290 | 5923 | 4633 |
| pAVar50 | (register, 0x4048, 8) | ? | — | 1480 | 5923 | 4443 |
| pAVar50 | (register, 0x40e0, 8) | ? | — | 483 | 10313 | 9830 |
| uVar47 | (unique, 0x23d00, 4) | ? | — | 1804 | 8424 | 6620 |
| uVar47 | (unique, 0x23d00, 4) | ? | — | 1731 | 8399 | 6668 |
| uVar47 | (unique, 0x23d00, 4) | ? | — | 1590 | 8430 | 6840 |
| uVar47 | (unique, 0x23d00, 4) | ? | — | 785 | 8418 | 7633 |
| uVar47 | (unique, 0x3b200, 4) | ? | — | 2297 | 4418 | 2121 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 2745 | 2764 | 19 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 2800 | 3305 | 505 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 507 | 2186 | 1679 |
| uVar47 | (unique, 0x55e00, 4) | ? | — | 2828 | 10416 | 7588 |
| uVar47 | (unique, 0x55e00, 4) | ? | — | 1576 | 8430 | 6854 |
| uVar47 | (unique, 0x79a00, 4) | ? | — | 2236 | 10499 | 8263 |
| uVar47 | (unique, 0x100012ed, 4) | ? | — | 4418 | 10499 | 6081 |
| uVar47 | (unique, 0x100012f1, 4) | ? | — | 4418 | 10500 | 6082 |
| uVar47 | (register, 0x4060, 4) | ? | — | 1794 | 8424 | 6630 |
| uVar47 | (register, 0x4060, 4) | ? | — | 8423 | 8424 | 1 |
| uVar47 | (register, 0x4060, 4) | ? | — | 775 | 8418 | 7643 |
| uVar47 | (register, 0x4060, 4) | ? | — | 8417 | 8418 | 1 |
| uVar47 | (register, 0x4070, 4) | ? | — | 1578 | 8430 | 6852 |
| uVar47 | (register, 0x4078, 4) | ? | — | 1708 | 8399 | 6691 |
| uVar47 | (register, 0x4078, 4) | ? | — | 8398 | 8399 | 1 |
| uVar48 | (register, 0x40a8, 4) | ? | — | 387 | 10505 | 10118 |
| auVar56 | (register, 0x5000, 16) | ? | — | 2043 | 7209 | 5166 |
| auVar54 | (register, 0x5000, 16) | ? | — | 3240 | 7213 | 3973 |
| auVar54 | (register, 0x5000, 16) | ? | — | 3240 | 7132 | 3892 |
| auVar54 | (register, 0x5000, 16) | ? | — | 2614 | 7116 | 4502 |
| auVar54 | (register, 0x5000, 16) | ? | — | 2043 | 7124 | 5081 |
| auVar54 | (register, 0x5000, 16) | ? | — | 1750 | 7104 | 5354 |
| auVar53 | (register, 0x5000, 16) | ? | — | 1750 | 7199 | 5449 |
| auVar55 | (register, 0x5000, 16) | ? | — | 2614 | 7205 | 4591 |
| auVar65 | (register, 0x5020, 16) | ? | — | 7392 | 7570 | 178 |
| fVar66 | (register, 0x5040, 4) | ? | — | 978 | 985 | 7 |
| fVar66 | (register, 0x5040, 4) | ? | — | 978 | 9946 | 8968 |
| fVar66 | (register, 0x5040, 4) | ? | — | 9946 | 9952 | 6 |
| fVar66 | (register, 0x5040, 4) | ? | — | 849 | 9946 | 9097 |
| fVar66 | (register, 0x5040, 4) | ? | — | 939 | 9949 | 9010 |
| fVar66 | (register, 0x5040, 4) | ? | — | 941 | 9952 | 9011 |
| fVar66 | (register, 0x5040, 4) | ? | — | 897 | 9952 | 9055 |
| fVar66 | (register, 0x5040, 4) | ? | — | 1163 | 8614 | 7451 |
| fVar66 | (register, 0x5040, 4) | ? | — | 1157 | 8628 | 7471 |
| fVar66 | (register, 0x5040, 4) | ? | — | 1074 | 8614 | 7540 |
| fVar66 | (register, 0x5040, 4) | ? | — | 1130 | 8617 | 7487 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Device | ALCdevice * | 1 |
| SamplesToDo | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar25 | (unique, 0x3b200, 4) | 0x412944 | INT_ADD@0x412948, INT_AND@0x41294c, COPY@0x412958 |
| uVar25 | (unique, 0x82b00, 4) | 0x413544 | INT_MULT@0x413548 |
| uVar25 | (unique, 0x1000051b, 4) | 0x41348c | INT_ADD@0x413498, MULTIEQUAL@0x41350c, MULTIEQUAL@0x4134f4 |
| uVar25 | (register, 0x4028, 4) | 0x41350c | COPY@0x413510 |
| uVar25 | (register, 0x4028, 4) | 0x4134f4 | INT_LESS@0x4134fc, COPY@0x4134fc |
| AVar24 | (register, 0x4028, 4) | 0x41357c | STORE@0x413588 |
| AVar24 | (register, 0x4028, 4) | 0x412904 | COPY@0x412964, INT_SUB@0x412978, INT_LESS@0x412998, INT_SUB@0x412998, INT_LESS@0x412e9c... |
| AVar24 | (register, 0x4028, 4) | 0x413550 | MULTIEQUAL@0x412904, MULTIEQUAL@0x41357c, MULTIEQUAL@0x41357c |
| AVar24 | (register, 0x4028, 4) | 0x413514 | INT_SUB@0x41353c, INT_LESS@0x413530, INT_SUB@0x413530, MULTIEQUAL@0x413550 |
| uVar29 | (unique, 0x3b200, 4) | 0x412c28 | MULTIEQUAL@0x412c1c, INT_NOTEQUAL@0x412c78, INT_ZEXT@0x412c80, INT_NOTEQUAL@0x412ca0, I... |
| uVar29 | (unique, 0x10000d41, 4) | 0x41301c | INT_LESS@0x4130ec, INT_SUB@0x4130ec, INT_SUB@0x413160, INT_MULT@0x4130fc, INT_ADD@0x413... |
| uVar29 | (unique, 0x10001585, 4) | 0x412f98 | COPY@0x412f98 |
| uVar29 | (register, 0x4040, 4) | 0x412c1c | INT_LESSEQUAL@0x412c28, COPY@0x412c28 |
| uVar29 | (register, 0x4050, 4) | 0x413388 | INT_ZEXT@0x413388, INT_ZEXT@0x413390, INT_ZEXT@0x413388, INT_ADD@0x413460 |
| uVar29 | (register, 0x4058, 4) | 0x4131dc | MULTIEQUAL@0x41301c |
| uVar29 | (register, 0x4058, 4) | 0x413010 | MULTIEQUAL@0x41301c |
| uVar29 | (register, 0x4058, 4) | 0x413178 | INT_ZEXT@0x413178, INT_ADD@0x413180 |
| uVar29 | (register, 0x4058, 4) | 0x4130a0 | INT_ZEXT@0x4130a0, INT_ADD@0x4130a8 |
| uVar29 | (register, 0x4058, 4) | 0x413140 | INT_ZEXT@0x413140, INT_ADD@0x413148 |
| uVar29 | (register, 0x4058, 4) | 0x413214 | INT_ZEXT@0x413214, INT_ADD@0x41321c |
| uVar29 | (register, 0x4058, 4) | 0x412f60 | INT_ZEXT@0x412f60, INT_ADD@0x412f68 |
| uVar29 | (register, 0x4068, 4) | 0x4131b4 | INT_ZEXT@0x4131b4, INT_ADD@0x4131bc |
| uVar29 | (register, 0x4068, 4) | 0x413250 | INT_ZEXT@0x413250, INT_ADD@0x413258 |
| uVar29 | (register, 0x4070, 4) | 0x412efc | INT_MULT@0x412f10, INT_SUB@0x412f14, INT_ADD@0x412d0c |
| uVar29 | (register, 0x4070, 4) | 0x412d50 | INT_ZEXT@0x412d50, INT_ADD@0x412d58 |
| AVar30 | (unique, 0x10000d23, 4) | 0x412844 | INT_NOTEQUAL@0x412844, INT_SUB@0x412850 |
| AVar30 | (register, 0x4040, 4) | 0x413388 | MULTIEQUAL@0x413460 |
| AVar30 | (register, 0x4040, 4) | 0x413460 | MULTIEQUAL@0x413388, INT_LESS@0x413464 |
| pAVar27 | (unique, 0x10000d27, 8) | 0x412844 | PTRSUB@0x41284c, MULTIEQUAL@0x412904 |
| pAVar27 | (register, 0x4038, 8) | 0x413550 | MULTIEQUAL@0x412904 |
| pAVar27 | (register, 0x4038, 8) | 0x4134f4 | MULTIEQUAL@0x413514, MULTIEQUAL@0x413550 |
| pAVar27 | (register, 0x4038, 8) | 0x41350c | MULTIEQUAL@0x413514 |
| pAVar27 | (register, 0x4038, 8) | 0x4134e8 | MULTIEQUAL@0x41350c, PTRSUB@0x4134ec, MULTIEQUAL@0x4134f4 |
| pAVar27 | (register, 0x4038, 8) | 0x412904 | COPY@0x412ea0, COPY@0x412ea0, PTRSUB@0x4134b8, MULTIEQUAL@0x41350c, MULTIEQUAL@0x4134f4 |
| pAVar27 | (register, 0x4038, 8) | 0x413514 | PTRSUB@0x4134c4, MULTIEQUAL@0x413550, MULTIEQUAL@0x413550 |
| uVar28 | (unique, 0x3b200, 4) | 0x412fe0 | INT_ZEXT@0x412fe0, INT_NOTEQUAL@0x412fe4, INT_SUB@0x412fe8 |
| uVar28 | (unique, 0x3b200, 4) | 0x41310c | INT_NOTEQUAL@0x413168, INT_ZEXT@0x413170, INT_NOTEQUAL@0x413190, INT_LESS@0x413194, INT... |
| uVar28 | (register, 0x4040, 4) | 0x412efc | INT_SUB@0x412f0c, INT_ZEXT@0x412f2c, INT_ZEXT@0x412f2c, INT_ZEXT@0x412f2c, INT_ZEXT@0x4... |
| uVar28 | (register, 0x4040, 4) | 0x412a24 | INT_ADD@0x412a24 |
| uVar28 | (register, 0x4040, 4) | 0x412a30 | INT_ADD@0x412a38 |
| uVar28 | (register, 0x4058, 4) | 0x412b08 | INT_ZEXT@0x412b08, INT_ADD@0x412b10 |
| uVar28 | (register, 0x4058, 4) | 0x412ad8 | INT_ZEXT@0x412ad8, INT_ADD@0x412ae0 |
| uVar28 | (register, 0x4068, 4) | 0x412b44 | INT_ZEXT@0x412b44, INT_ADD@0x412b4c |
| uVar28 | (register, 0x4070, 4) | 0x412a8c | INT_SUB@0x412a8c, INT_MULT@0x412aa4, INT_ADD@0x412da8 |
| uVar28 | (register, 0x4070, 4) | 0x412dec | INT_ZEXT@0x412dec, INT_ADD@0x412df4 |
| AVar18 | (unique, 0x10001521, 4) | 0x412904 | COPY@0x412904 |
| AVar21 | (register, 0x4018, 4) | 0x41350c | MULTIEQUAL@0x413514 |
| AVar21 | (register, 0x4018, 4) | 0x41357c | STORE@0x413584 |
| AVar21 | (register, 0x4018, 4) | 0x412904 | MULTIEQUAL@0x41350c, MULTIEQUAL@0x4134f4 |
| AVar21 | (register, 0x4018, 4) | 0x413550 | MULTIEQUAL@0x412904, MULTIEQUAL@0x41357c, MULTIEQUAL@0x41357c |
| AVar21 | (register, 0x4018, 4) | 0x4134f4 | MULTIEQUAL@0x413514, MULTIEQUAL@0x413550 |
| AVar21 | (register, 0x4018, 4) | 0x413514 | INT_ADD@0x4134cc, MULTIEQUAL@0x413550, MULTIEQUAL@0x413550 |
| AVar21 | (register, 0x4018, 4) | 0x4134e8 | MULTIEQUAL@0x41350c, MULTIEQUAL@0x4134f4 |
| uVar22 | (unique, 0x3b200, 4) | 0x4135a0 | INT_SUB@0x4135a4 |
| uVar22 | (unique, 0x1000051f, 4) | 0x41348c | MULTIEQUAL@0x412904, INT_ADD@0x413490, MULTIEQUAL@0x41357c, MULTIEQUAL@0x41357c |
| uVar22 | (register, 0x4020, 4) | 0x41357c | STORE@0x413588 |
| uVar22 | (register, 0x4020, 4) | 0x412904 | INT_ADD@0x412914, INT_ZEXT@0x412930, CALLIND@0x4132b8, MULTIEQUAL@0x41348c, MULTIEQUAL@... |
| bVar19 | (unique, 0x1000053c, 1) | 0x41357c | CBRANCH@0x413594 |
| uVar20 | (register, 0x4008, 4) | 0x412904 | INT_SUB@0x41290c, INT_ADD@0x412948, CALLIND@0x413374, CALLIND@0x413454, INT_ADD@0x4134b0 |
| uVar42 | (unique, 0x10000d39, 8) | 0x41301c | SUBPIECE@0x413100, PTRADD@0x413174, PTRADD@0x41306c, INT_ADD@0x41307c, INT_ADD@0x41309c... |
| uVar42 | (register, 0x4060, 8) | 0x413214 | INT_SUB@0x413218 |
| uVar42 | (register, 0x4060, 8) | 0x412f60 | INT_SUB@0x412f64 |
| uVar42 | (register, 0x4060, 8) | 0x412b08 | INT_SUB@0x412b0c |
| uVar42 | (register, 0x4060, 8) | 0x412ad8 | INT_SUB@0x412adc |
| uVar42 | (register, 0x4068, 8) | 0x412c88 | INT_SUB@0x412c8c |
| uVar42 | (register, 0x4068, 8) | 0x412c58 | INT_SUB@0x412c5c |
| uVar42 | (register, 0x40e0, 8) | 0x4131dc | MULTIEQUAL@0x41301c, SUBPIECE@0x4131e8, PTRADD@0x4129ec |
| uVar42 | (register, 0x40e0, 8) | 0x413010 | SUBPIECE@0x413014, MULTIEQUAL@0x41301c |
| pAVar39 | (register, 0x4050, 8) | 0x413314 | PTRSUB@0x413318, PTRSUB@0x413328, PTRSUB@0x413330 |
| pAVar39 | (register, 0x4050, 8) | 0x4133f8 | PTRSUB@0x4133fc, PTRSUB@0x41340c, PTRSUB@0x413414 |
| uVar40 | (unique, 0x3b200, 4) | 0x412aa0 | INT_NOTEQUAL@0x412af8, INT_ZEXT@0x412b00, INT_NOTEQUAL@0x412b20, INT_LESS@0x412b24, INT... |
| uVar40 | (register, 0x4058, 4) | 0x412c1c | INT_SUB@0x412c20, INT_ZEXT@0x412c30, INT_ZEXT@0x412c30, INT_ZEXT@0x412c30, INT_ZEXT@0x4... |
| iVar45 | (register, 0x4068, 4) | 0x41357c | STORE@0x41357c |
| uVar46 | (register, 0x4068, 8) | 0x413178 | INT_SUB@0x41317c |
| uVar46 | (register, 0x4068, 8) | 0x413140 | INT_SUB@0x413144 |
| lVar43 | (register, 0x4058, 8) | 0x4131b4 | INT_ADD@0x4131b8 |
| lVar43 | (register, 0x4058, 8) | 0x413250 | INT_ADD@0x413254 |
| lVar43 | (register, 0x4058, 8) | 0x412b44 | INT_ADD@0x412b48 |
| lVar43 | (register, 0x4060, 8) | 0x412cc4 | INT_ADD@0x412cc8 |
| pAVar44 | (register, 0x4060, 8) | 0x413178 | PTRADD@0x413184, STORE@0x413184 |
| pAVar44 | (register, 0x4060, 8) | 0x4131b4 | PTRADD@0x4131cc, STORE@0x4131cc |
| pAVar44 | (register, 0x4060, 8) | 0x413140 | PTRADD@0x413154, STORE@0x413154 |
| pAVar44 | (register, 0x4060, 8) | 0x413250 | PTRADD@0x413268, STORE@0x413268 |
| pAVar44 | (register, 0x4060, 8) | 0x412b44 | PTRADD@0x412b5c, STORE@0x412b5c |
| pAVar44 | (register, 0x4068, 8) | 0x413214 | PTRADD@0x413220, STORE@0x413220 |
| pAVar44 | (register, 0x4068, 8) | 0x412f60 | PTRADD@0x412f74, STORE@0x412f74 |
| pAVar44 | (register, 0x4068, 8) | 0x412b08 | PTRADD@0x412b14, STORE@0x412b14 |
| pAVar44 | (register, 0x4068, 8) | 0x412ad8 | PTRADD@0x412aec, STORE@0x412aec |
| pAVar44 | (register, 0x4068, 8) | 0x412cc4 | PTRADD@0x412cdc, STORE@0x412cdc |
| pAVar44 | (register, 0x4070, 8) | 0x412c88 | PTRADD@0x412c94, STORE@0x412c94 |
| pAVar44 | (register, 0x4070, 8) | 0x412c58 | PTRADD@0x412c6c, STORE@0x412c6c |
| pAVar44 | (register, 0x4078, 8) | 0x412d50 | PTRADD@0x412d78, PTRADD@0x412d78, PTRADD@0x412d78, PTRADD@0x412d78, PTRADD@0x412d78, PT... |
| pAVar44 | (register, 0x4078, 8) | 0x412dec | PTRADD@0x412e14, PTRADD@0x412e14, PTRADD@0x412e14, PTRADD@0x412e14, PTRADD@0x412e14, CA... |
| pAVar44 | (register, 0x4080, 8) | 0x4130a0 | PTRADD@0x4130c8, PTRADD@0x4130c8, PTRADD@0x4130c8, PTRADD@0x4130c8, PTRADD@0x4130c8, CA... |
| pAVar44 | (register, 0x4080, 8) | 0x412bdc | PTRADD@0x412c04, PTRADD@0x412c04, PTRADD@0x412c04, PTRADD@0x412c04, PTRADD@0x412c04, CA... |
| uVar33 | (register, 0x4048, 4) | 0x412a8c | INT_SUB@0x412a90, INT_ZEXT@0x412a9c, INT_ZEXT@0x412a9c, INT_ZEXT@0x412a9c, INT_ZEXT@0x4... |
| AVar34 | (register, 0x4048, 4) | 0x413514 | INT_SUB@0x41353c, INT_SUB@0x413540, INT_ADD@0x41354c |
| uVar31 | (unique, 0x3b200, 4) | 0x412958 | COPY@0x412964, INT_SUB@0x41296c, INT_ZEXT@0x4129b0, CALLIND@0x4132b8, INT_EQUAL@0x4132e... |
| uVar31 | (unique, 0x6c300, 4) | 0x41293c | INT_LESSEQUAL@0x412940, COPY@0x412944 |
| uVar31 | (register, 0x4040, 4) | 0x413514 | INT_SUB@0x413540 |
| pAVar32 | (unique, 0x10000d31, 8) | 0x41301c | INT_NOTEQUAL@0x41301c, PTRSUB@0x4130e0, PTRSUB@0x4131e0 |
| pAVar32 | (unique, 0x10000d45, 8) | 0x41303c | MULTIEQUAL@0x41301c |
| pAVar32 | (register, 0x4040, 8) | 0x413010 | MULTIEQUAL@0x41301c |
| pAVar32 | (register, 0x4040, 8) | 0x412f98 | COPY@0x412fd8, COPY@0x412fc8 |
| uVar37 | (unique, 0x10000517, 4) | 0x41348c | INT_NOTEQUAL@0x41348c, INT_SUB@0x413494 |
| uVar37 | (register, 0x4050, 4) | 0x413514 | INT_LESS@0x413530, INT_SUB@0x413530 |
| pAVar38 | (register, 0x4050, 8) | 0x412fc0 | PTRSUB@0x412fc0, COPY@0x412fc8, COPY@0x412fcc |
| uVar35 | (unique, 0x3b500, 8) | 0x41292c | INT_SUB@0x412934, SUBPIECE@0x41297c |
| uVar35 | (register, 0x4030, 8) | 0x412e3c | SUBPIECE@0x412e4c, INT_AND@0x4132c8, INT_ADD@0x413474 |
| uVar35 | (register, 0x4048, 8) | 0x412838 | PTRADD@0x41287c, PTRADD@0x412880 |
| lVar36 | (register, 0x4040, 8) | 0x413348 | PTRADD@0x413358 |
| lVar36 | (register, 0x4040, 8) | 0x41342c | PTRADD@0x41343c |
| lVar36 | (register, 0x4048, 8) | 0x413314 | INT_ADD@0x413324 |
| lVar36 | (register, 0x4048, 8) | 0x4133f8 | INT_ADD@0x413408 |
| lVar36 | (register, 0x4078, 8) | 0x413240 | INT_ADD@0x413240, INT_SUB@0x413244, SUBPIECE@0x41324c |
| lVar36 | (register, 0x4078, 8) | 0x412b34 | INT_ADD@0x412b34, INT_SUB@0x412b38, SUBPIECE@0x412b40 |
| lVar36 | (register, 0x4078, 8) | 0x412cb4 | INT_ADD@0x412cb4, INT_SUB@0x412cb8, SUBPIECE@0x412cc0 |
| lVar36 | (register, 0x4080, 8) | 0x412d50 | INT_ADD@0x412d5c |
| lVar36 | (register, 0x4080, 8) | 0x412dec | INT_ADD@0x412df8 |
| lVar36 | (register, 0x4088, 8) | 0x4131a4 | INT_ADD@0x4131a4, INT_SUB@0x4131a8, SUBPIECE@0x4131b0 |
| lVar36 | (register, 0x4088, 8) | 0x4130a0 | INT_ADD@0x4130ac |
| lVar36 | (register, 0x4088, 8) | 0x412bdc | INT_ADD@0x412be8 |
| uVar7 | (unique, 0x3b200, 4) | 0x4129b8 | COPY@0x412ec0, COPY@0x412e94 |
| AVar14 | (unique, 0x10000537, 1) | 0x412904 | MULTIEQUAL@0x412e3c, MULTIEQUAL@0x41348c |
| AVar14 | (unique, 0x10000538, 1) | 0x412e3c | INT_EQUAL@0x412fa8, INT_EQUAL@0x4131e8, INT_EQUAL@0x412e64, MULTIEQUAL@0x41329c, MULTIE... |
| AVar14 | (unique, 0x10000539, 1) | 0x41329c | MULTIEQUAL@0x412e3c, MULTIEQUAL@0x41348c |
| AVar14 | (unique, 0x1000053b, 1) | 0x41348c | MULTIEQUAL@0x412904, MULTIEQUAL@0x41348c, INT_NOTEQUAL@0x41351c, INT_EQUAL@0x4134dc |
| uVar3 | (unique, 0x3b200, 4) | 0x412980 | INT_NOTEQUAL@0x412984, INT_SUB@0x41298c, COPY@0x412ef8, COPY@0x412a78 |
| fVar57 | (register, 0x5020, 4) | 0x413348 | FLOAT_SUB@0x41334c |
| fVar57 | (register, 0x5020, 4) | 0x413338 | STORE@0x413338, MULTIEQUAL@0x413348 |
| fVar57 | (register, 0x5020, 4) | 0x413314 | FLOAT_SUB@0x41331c |
| fVar57 | (register, 0x5020, 4) | 0x41342c | FLOAT_ADD@0x41342c |
| fVar57 | (register, 0x5020, 4) | 0x41341c | MULTIEQUAL@0x41342c |
| fVar57 | (register, 0x5020, 4) | 0x4133f8 | FLOAT_ADD@0x4133f8 |
| pAVar49 | (unique, 0x10001511, 8) | 0x412fb4 | COPY@0x412fb4 |
| pAVar49 | (register, 0x40b8, 8) | 0x412f98 | PTRSUB@0x412fa0, COPY@0x41300c, COPY@0x412fb0 |
| pAVar50 | (register, 0x4048, 8) | 0x4134f4 | PTRSUB@0x4134f4, PTRSUB@0x413500, PTRSUB@0x413504 |
| uVar47 | (unique, 0x3b200, 4) | 0x412f30 | INT_NOTEQUAL@0x413204, INT_ZEXT@0x41320c, INT_NOTEQUAL@0x41322c, INT_LESS@0x413230, INT... |
| uVar47 | (register, 0x4060, 4) | 0x412c88 | INT_ZEXT@0x412c88, INT_ADD@0x412c90 |
| uVar47 | (register, 0x4060, 4) | 0x412c58 | INT_ZEXT@0x412c58, INT_ADD@0x412c60 |
| uVar47 | (register, 0x4070, 4) | 0x412cc4 | INT_ZEXT@0x412cc4, INT_ADD@0x412ccc |
| uVar47 | (register, 0x4078, 4) | 0x412bdc | INT_ZEXT@0x412bdc, INT_ADD@0x412be4 |
| fVar66 | (register, 0x5040, 4) | 0x413348 | FLOAT_ADD@0x413348 |
| fVar66 | (register, 0x5040, 4) | 0x413338 | MULTIEQUAL@0x413348 |
| fVar66 | (register, 0x5040, 4) | 0x413314 | FLOAT_ADD@0x413314 |
| fVar66 | (register, 0x5040, 4) | 0x41342c | FLOAT_SUB@0x413430 |
| fVar66 | (register, 0x5040, 4) | 0x41341c | STORE@0x41341c, MULTIEQUAL@0x41342c |
| fVar66 | (register, 0x5040, 4) | 0x4133f8 | FLOAT_SUB@0x413400 |
| fVar67 | (register, 0x5060, 4) | 0x413348 | FLOAT_MULT@0x413348 |
| fVar67 | (register, 0x5060, 4) | 0x413314 | FLOAT_MULT@0x413314 |
| fVar67 | (register, 0x5060, 4) | 0x413338 | MULTIEQUAL@0x413348 |
| fVar67 | (register, 0x5060, 4) | 0x41342c | FLOAT_MULT@0x41342c |
| fVar67 | (register, 0x5060, 4) | 0x4133f8 | FLOAT_MULT@0x4133f8 |
| fVar67 | (register, 0x5060, 4) | 0x41341c | MULTIEQUAL@0x41342c |
| AVar68 | (register, 0x5080, 4) | 0x413338 | STORE@0x413338 |
| AVar68 | (register, 0x5080, 4) | 0x41341c | STORE@0x41341c |

### SSA Def-Use Graph

Nodes: 522 | Edges: 1717

## Decompiler AST

Nodes: 3447 | Edges: 3446

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4127e0 | — |
| block_1 | BlockNode | B1 | 0x412834 | — |
| block_2 | BlockNode | B2 | 0x41282c | — |
| block_3 | BlockNode | B3 | 0x412838 | — |
| block_4 | BlockNode | B4 | 0x412844 | — |
| block_5 | BlockNode | B5 | 0x41284c | — |
| block_6 | BlockNode | B6 | 0x412858 | — |
| block_7 | BlockNode | B7 | 0x412904 | — |
| block_8 | BlockNode | B8 | 0x41292c | — |
| block_9 | BlockNode | B9 | 0x41292c | — |
| block_10 | BlockNode | B10 | 0x41293c | — |
| block_11 | BlockNode | B11 | 0x41293c | — |
| block_12 | BlockNode | B12 | 0x412944 | — |
| block_13 | BlockNode | B13 | 0x412944 | — |
| block_14 | BlockNode | B14 | 0x412958 | — |
| block_15 | BlockNode | B15 | 0x412958 | — |
| block_16 | BlockNode | B16 | 0x412968 | — |
| block_17 | BlockNode | B17 | 0x412980 | — |
| block_18 | BlockNode | B18 | 0x412980 | — |
| block_19 | BlockNode | B19 | 0x4129b8 | — |
| block_20 | BlockNode | B20 | 0x4129b8 | — |
| block_21 | BlockNode | B21 | 0x412e3c | — |
| block_22 | BlockNode | B22 | 0x412e98 | — |
| block_23 | BlockNode | B23 | 0x412ec4 | — |
| block_24 | BlockNode | B24 | 0x412f98 | — |
| block_25 | BlockNode | B25 | 0x412fd0 | — |
| block_26 | BlockNode | B26 | 0x412f9c | — |
| block_27 | BlockNode | B27 | 0x412fac | — |
| block_28 | BlockNode | B28 | 0x412fdc | — |
| block_29 | BlockNode | B29 | 0x412fe0 | — |
| block_30 | BlockNode | B30 | 0x412fe0 | — |
| block_31 | BlockNode | B31 | 0x412fe8 | — |
| block_32 | BlockNode | B32 | 0x413008 | — |
| block_33 | BlockNode | B33 | 0x412fb0 | — |
| block_34 | BlockNode | B34 | 0x412fb4 | — |
| block_35 | BlockNode | B35 | 0x412fc0 | — |
| block_36 | BlockNode | B36 | 0x412f80 | — |
| block_37 | BlockNode | B37 | 0x412e2c | — |
| block_38 | BlockNode | B38 | 0x413010 | — |
| block_39 | BlockNode | B39 | 0x41301c | — |
| block_40 | BlockNode | B40 | 0x4130e0 | — |
| block_41 | BlockNode | B41 | 0x4130e8 | — |
| block_42 | BlockNode | B42 | 0x413160 | — |
| block_43 | BlockNode | B43 | 0x4130f4 | — |
| block_44 | BlockNode | B44 | 0x41310c | — |
| block_45 | BlockNode | B45 | 0x41310c | — |
| block_46 | BlockNode | B46 | 0x413168 | — |
| block_47 | BlockNode | B47 | 0x41316c | — |
| block_48 | BlockNode | B48 | 0x413178 | — |
| block_49 | BlockNode | B49 | 0x413120 | — |
| block_50 | BlockNode | B50 | 0x413190 | — |
| block_51 | BlockNode | B51 | 0x413194 | — |
| block_52 | BlockNode | B52 | 0x413044 | — |
| block_53 | BlockNode | B53 | 0x413054 | — |
| block_54 | BlockNode | B54 | 0x41305c | — |
| block_55 | BlockNode | B55 | 0x41307c | — |
| block_56 | BlockNode | B56 | 0x413090 | — |
| block_57 | BlockNode | B57 | 0x4130a0 | — |
| block_58 | BlockNode | B58 | 0x4130d4 | — |
| block_59 | BlockNode | B59 | 0x4131a0 | — |
| block_60 | BlockNode | B60 | 0x4131a4 | — |
| block_61 | BlockNode | B61 | 0x4131b4 | — |
| block_62 | BlockNode | B62 | 0x413128 | — |
| block_63 | BlockNode | B63 | 0x413130 | — |
| block_64 | BlockNode | B64 | 0x413134 | — |
| block_65 | BlockNode | B65 | 0x413140 | — |
| block_66 | BlockNode | B66 | 0x4131d4 | — |
| block_67 | BlockNode | B67 | 0x4131dc | — |
| block_68 | BlockNode | B68 | 0x4131ec | — |
| block_69 | BlockNode | B69 | 0x413034 | — |
| block_70 | BlockNode | B70 | 0x4129d8 | — |
| block_71 | BlockNode | B71 | 0x4129e0 | — |
| block_72 | BlockNode | B72 | 0x4131f0 | — |
| block_73 | BlockNode | B73 | 0x41303c | — |
| block_74 | BlockNode | B74 | 0x412e50 | — |
| block_75 | BlockNode | B75 | 0x412e68 | — |
| block_76 | BlockNode | B76 | 0x412eb0 | — |
| block_77 | BlockNode | B77 | 0x412ed4 | — |
| block_78 | BlockNode | B78 | 0x412eb8 | — |
| block_79 | BlockNode | B79 | 0x412efc | — |
| block_80 | BlockNode | B80 | 0x412f30 | — |
| block_81 | BlockNode | B81 | 0x412f30 | — |
| block_82 | BlockNode | B82 | 0x413204 | — |
| block_83 | BlockNode | B83 | 0x413208 | — |
| block_84 | BlockNode | B84 | 0x413214 | — |
| block_85 | BlockNode | B85 | 0x412f40 | — |
| block_86 | BlockNode | B86 | 0x41322c | — |
| block_87 | BlockNode | B87 | 0x413230 | — |
| block_88 | BlockNode | B88 | 0x412cf4 | — |
| block_89 | BlockNode | B89 | 0x412d04 | — |
| block_90 | BlockNode | B90 | 0x412d0c | — |
| block_91 | BlockNode | B91 | 0x412d2c | — |
| block_92 | BlockNode | B92 | 0x412d40 | — |
| block_93 | BlockNode | B93 | 0x412d50 | — |
| block_94 | BlockNode | B94 | 0x412d84 | — |
| block_95 | BlockNode | B95 | 0x41323c | — |
| block_96 | BlockNode | B96 | 0x413240 | — |
| block_97 | BlockNode | B97 | 0x413250 | — |
| block_98 | BlockNode | B98 | 0x412f48 | — |
| block_99 | BlockNode | B99 | 0x412f50 | — |
| block_100 | BlockNode | B100 | 0x412f54 | — |
| block_101 | BlockNode | B101 | 0x412f60 | — |
| block_102 | BlockNode | B102 | 0x413270 | — |
| block_103 | BlockNode | B103 | 0x41327c | — |
| block_104 | BlockNode | B104 | 0x413298 | — |
| block_105 | BlockNode | B105 | 0x412e74 | — |
| block_106 | BlockNode | B106 | 0x412a00 | — |
| block_107 | BlockNode | B107 | 0x412a20 | — |
| block_108 | BlockNode | B108 | 0x412a24 | — |
| block_109 | BlockNode | B109 | 0x412a30 | — |
| block_110 | BlockNode | B110 | 0x412e80 | — |
| block_111 | BlockNode | B111 | 0x412a40 | — |
| block_112 | BlockNode | B112 | 0x412e8c | — |
| block_113 | BlockNode | B113 | 0x412a8c | — |
| block_114 | BlockNode | B114 | 0x412aa0 | — |
| block_115 | BlockNode | B115 | 0x412aa0 | — |
| block_116 | BlockNode | B116 | 0x412af8 | — |
| block_117 | BlockNode | B117 | 0x412afc | — |
| block_118 | BlockNode | B118 | 0x412b08 | — |
| block_119 | BlockNode | B119 | 0x412ab8 | — |
| block_120 | BlockNode | B120 | 0x412b20 | — |
| block_121 | BlockNode | B121 | 0x412b24 | — |
| block_122 | BlockNode | B122 | 0x412d90 | — |
| block_123 | BlockNode | B123 | 0x412da0 | — |
| block_124 | BlockNode | B124 | 0x412da8 | — |
| block_125 | BlockNode | B125 | 0x412dc8 | — |
| block_126 | BlockNode | B126 | 0x412ddc | — |
| block_127 | BlockNode | B127 | 0x412dec | — |
| block_128 | BlockNode | B128 | 0x412e20 | — |
| block_129 | BlockNode | B129 | 0x412b30 | — |
| block_130 | BlockNode | B130 | 0x412b34 | — |
| block_131 | BlockNode | B131 | 0x412b44 | — |
| block_132 | BlockNode | B132 | 0x412ac0 | — |
| block_133 | BlockNode | B133 | 0x412ac8 | — |
| block_134 | BlockNode | B134 | 0x412acc | — |
| block_135 | BlockNode | B135 | 0x412ad8 | — |
| block_136 | BlockNode | B136 | 0x412b64 | — |
| block_137 | BlockNode | B137 | 0x412b70 | — |
| block_138 | BlockNode | B138 | 0x412c1c | — |
| block_139 | BlockNode | B139 | 0x412c28 | — |
| block_140 | BlockNode | B140 | 0x412c28 | — |
| block_141 | BlockNode | B141 | 0x412c78 | — |
| block_142 | BlockNode | B142 | 0x412c7c | — |
| block_143 | BlockNode | B143 | 0x412c88 | — |
| block_144 | BlockNode | B144 | 0x412c38 | — |
| block_145 | BlockNode | B145 | 0x412ca0 | — |
| block_146 | BlockNode | B146 | 0x412ca4 | — |
| block_147 | BlockNode | B147 | 0x412b90 | — |
| block_148 | BlockNode | B148 | 0x412ba0 | — |
| block_149 | BlockNode | B149 | 0x412ba8 | — |
| block_150 | BlockNode | B150 | 0x412bbc | — |
| block_151 | BlockNode | B151 | 0x412bcc | — |
| block_152 | BlockNode | B152 | 0x412bdc | — |
| block_153 | BlockNode | B153 | 0x412c10 | — |
| block_154 | BlockNode | B154 | 0x412cb0 | — |
| block_155 | BlockNode | B155 | 0x412cb4 | — |
| block_156 | BlockNode | B156 | 0x412cc4 | — |
| block_157 | BlockNode | B157 | 0x412c40 | — |
| block_158 | BlockNode | B158 | 0x412c48 | — |
| block_159 | BlockNode | B159 | 0x412c4c | — |
| block_160 | BlockNode | B160 | 0x412c58 | — |
| block_161 | BlockNode | B161 | 0x412ce4 | — |
| block_162 | BlockNode | B162 | 0x41329c | — |
| block_163 | BlockNode | B163 | 0x413344 | — |
| block_164 | BlockNode | B164 | 0x4132e4 | — |
| block_165 | BlockNode | B165 | 0x413314 | — |
| block_166 | BlockNode | B166 | 0x413338 | — |
| block_167 | BlockNode | B167 | 0x413348 | — |
| block_168 | BlockNode | B168 | 0x413384 | — |
| block_169 | BlockNode | B169 | 0x413388 | — |
| block_170 | BlockNode | B170 | 0x413398 | — |
| block_171 | BlockNode | B171 | 0x413428 | — |
| block_172 | BlockNode | B172 | 0x4133d0 | — |
| block_173 | BlockNode | B173 | 0x4133f8 | — |
| block_174 | BlockNode | B174 | 0x41341c | — |
| block_175 | BlockNode | B175 | 0x41342c | — |
| block_176 | BlockNode | B176 | 0x413460 | — |
| block_177 | BlockNode | B177 | 0x41346c | — |
| block_178 | BlockNode | B178 | 0x41348c | — |
| block_179 | BlockNode | B179 | 0x413490 | — |
| block_180 | BlockNode | B180 | 0x4134a4 | — |
| block_181 | BlockNode | B181 | 0x41350c | — |
| block_182 | BlockNode | B182 | 0x413514 | — |
| block_183 | BlockNode | B183 | 0x413520 | — |
| block_184 | BlockNode | B184 | 0x41353c | — |
| block_185 | BlockNode | B185 | 0x413544 | — |
| block_186 | BlockNode | B186 | 0x413544 | — |
| block_187 | BlockNode | B187 | 0x413530 | — |
| block_188 | BlockNode | B188 | 0x4134c4 | — |
| block_189 | BlockNode | B189 | 0x4134d4 | — |
| block_190 | BlockNode | B190 | 0x41356c | — |
| block_191 | BlockNode | B191 | 0x4134e0 | — |
| block_192 | BlockNode | B192 | 0x4134cc | — |
| block_193 | BlockNode | B193 | 0x4134e8 | — |
| block_194 | BlockNode | B194 | 0x4134f4 | — |
| block_195 | BlockNode | B195 | 0x413550 | — |
| block_196 | BlockNode | B196 | 0x413560 | — |
| block_197 | BlockNode | B197 | 0x41357c | — |
| block_198 | BlockNode | B198 | 0x4135b0 | — |
| block_199 | BlockNode | B199 | 0x413598 | — |
| block_200 | BlockNode | B200 | 0x4135a0 | — |
| block_201 | BlockNode | B201 | 0x4135a0 | — |
| block_202 | BlockNode | B202 | 0x4135b8 | — |
| block_203 | BlockNode | B203 | 0x413500 | — |
| stmt_0 | StmtNode | load | 0x412808 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x412808 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41280c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41280c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x412810 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x412810 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x412810 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x412810 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x412814 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x412814 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_20 | StmtNode | load | 0x412820 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x412820 | 11 |
| expr_23 | ExprNode | (register, 0x4030, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x412820 | 12 |
| expr_25 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x412820 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057b, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x412824 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x412828 | 15 |
| expr_31 | ExprNode | None (ram, 0x412834, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x41282c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x412830 | 17 |
| expr_35 | ExprNode | None (ram, 0x412838, 1) | — | — |
| stmt_36 | StmtNode | load | 0x412834 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x412834 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x412834 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_42 | StmtNode | load | 0x412838 | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x412838 | 22 |
| expr_45 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x412838 | 23 |
| expr_47 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x412838 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x412838 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x412838 | 26 |
| expr_53 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x412840 | 27 |
| expr_55 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x412840 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x412844 | 29 |
| expr_59 | ExprNode | (unique, 0x10000d2f, 1) (unique, 0x10000d23, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x412844 | 30 |
| expr_61 | ExprNode | None (ram, 0x412858, 1), (unique, 0x10000d2f, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x412844 | 31 |
| expr_63 | ExprNode | (unique, 0x10000d23, 4) (unique, 0x100015a1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x412844 | 32 |
| expr_65 | ExprNode | (unique, 0x10000d27, 8) (register, 0x4038, 8), (register, 0x4038, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x412844 | 33 |
| expr_67 | ExprNode | (unique, 0x100015a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | load | 0x41284c | 34 |
| expr_69 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41284c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d27, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x412850 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000d23, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x412870 | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x412870 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x41287c | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41287c | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41287c | 41 |
| expr_83 | ExprNode | (unique, 0x1000054b, 8) (const, 0x0, 8), (const, 0x82555c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41287c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x412880 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x412880 | 44 |
| expr_89 | ExprNode | (unique, 0x10000543, 8) (const, 0x0, 8), (const, 0x825550, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x412880 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000543, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x412894 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (register, 0x4030, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4128a4 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (const, 0x2180, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4128b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4128b8 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005eb, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4128bc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x170, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4128cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000603, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4128cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000d65, 8) (unique, 0x10000603, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4128cc | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000d65, 8), (const, 0x29e4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4128d0 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4128d0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4128d4 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4128ec | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_116 | StmtNode | assignment | 0x412900 | 58 |
| expr_117 | ExprNode | (unique, 0x10001519, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x412904 | 59 |
| expr_119 | ExprNode | (register, 0x4038, 8) (unique, 0x10000d27, 8), (register, 0x4038, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x412904 | 60 |
| expr_121 | ExprNode | (unique, 0x10001521, 4) (unique, 0x10001519, 4), (unique, 0x1000151d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x412904 | 61 |
| expr_123 | ExprNode | (register, 0x4018, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x412904 | 62 |
| expr_125 | ExprNode | (register, 0x4028, 4) (unique, 0x47c00, 4), (register, 0x4028, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x412904 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 4) (unique, 0x48000, 4), (unique, 0x1000051f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x412904 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x412904 | 65 |
| expr_131 | ExprNode | (unique, 0x10000537, 1) (unique, 0x4a100, 1), (unique, 0x1000053b, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x412904 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (unique, 0x10001521, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41290c | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x412914 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (const, 0x3fff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x412914 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x412918 | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x412918 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41291c | 72 |
| expr_145 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4030, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41291c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x51700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x412920 | 74 |
| expr_149 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0xe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x412920 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x8a00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x412924 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (const, 0x7ff, 8), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x41292c | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x41292c | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (const, 0x800, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41292c | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x412930 | 80 |
| expr_161 | ExprNode | (unique, 0xab00, 8) (register, 0x4020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x412930 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (unique, 0xab00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x412934 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x3b500, 8), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x412938 | 83 |
| expr_167 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x412938 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x8800, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41293c | 85 |
| expr_171 | ExprNode | (unique, 0x6c400, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x41293c | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x41293c | 87 |
| expr_175 | ExprNode | (unique, 0x6c300, 8) (unique, 0x100015a5, 8), (unique, 0x100015ad, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41293c | 88 |
| expr_177 | ExprNode | (unique, 0x6c300, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41293c | 89 |
| expr_179 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41293c | 90 |
| expr_181 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 4), (unique, 0x6c300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41293c | 91 |
| expr_183 | ExprNode | (unique, 0x100015a5, 8) (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x41293c | 92 |
| expr_185 | ExprNode | (unique, 0x100015ad, 8) (register, 0x4030, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x412940 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x6c300, 4), (unique, 0x79a00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x412944 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x412944 | 95 |
| expr_191 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001311, 4), (unique, 0x10001315, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x412944 | 96 |
| expr_193 | ExprNode | (unique, 0x10001311, 4) (unique, 0x79a00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x412944 | 97 |
| expr_195 | ExprNode | (unique, 0x10001315, 4) (unique, 0x6c300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x412948 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41294c | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x412950 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x23d00, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x412958 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x412958 | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001309, 4), (unique, 0x1000130d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x412958 | 103 |
| expr_207 | ExprNode | (unique, 0x10001309, 4) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x412958 | 104 |
| expr_209 | ExprNode | (unique, 0x1000130d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x412964 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x412964 | 106 |
| expr_213 | ExprNode | None (ram, 0x413480, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x412964 | 107 |
| expr_215 | ExprNode | (unique, 0x10001565, 4) (unique, 0x3b200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x412964 | 108 |
| expr_217 | ExprNode | (unique, 0x10001571, 4) (register, 0x4028, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41296c | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41296c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x412970 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x412978 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49a00, 4), (register, 0x4028, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41297c | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 4), (unique, 0x79a00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41297c | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x412980 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x412980 | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001301, 4), (unique, 0x10001305, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x412980 | 117 |
| expr_235 | ExprNode | (unique, 0x10001301, 4) (unique, 0x79a00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x412980 | 118 |
| expr_237 | ExprNode | (unique, 0x10001305, 4) (register, 0x40a8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x412984 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41298c | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41298c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x412998 | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (register, 0x4028, 4), (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x412998 | 123 |
| expr_247 | ExprNode | (unique, 0x7b600, 4) (register, 0x4028, 4), (unique, 0x49a00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41299c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4129a4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4129b0 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4129b8 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4129b8 | 128 |
| expr_257 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4129b8 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100012fd, 4), (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4129b8 | 130 |
| expr_261 | ExprNode | (unique, 0x100012fd, 4) (unique, 0x7b600, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4129bc | 131 |
| expr_263 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4129c4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4129d4 | 133 |
| expr_267 | ExprNode | None (ram, 0x412e3c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4129d8 | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x40e0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4129dc | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4129dc | 136 |
| expr_273 | ExprNode | None (ram, 0x41329c, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4129e0 | 137 |
| expr_275 | ExprNode | (unique, 0x78c00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4129e0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4129e8 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4129ec | 140 |
| expr_281 | ExprNode | (unique, 0x10000633, 8) (register, 0x4008, 8), (const, 0x170, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4129ec | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000633, 8), (register, 0x40e0, 8), (const, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x4129f0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4129f8 | 143 |
| expr_287 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_288 | StmtNode | branch | 0x4129fc | 144 |
| expr_289 | ExprNode | None (ram, 0x41329c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x412a10 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (unique, 0x7b600, 4), (unique, 0x49a00, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x412a1c | 146 |
| expr_293 | ExprNode | None (ram, 0x412a30, 1), (register, 0x105, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x412a20 | 147 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x412808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x412808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 2 | 0x41280c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x41280c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 4 | 0x412810 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x412810 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x412810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 7 | 0x412810 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 8 | 0x412814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x412814 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 10 | 0x412820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x412820 | (register, 0x4030, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4030, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x412820 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 13 | 0x412820 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057b, 8), (const, 0x18, 8) | inferred |
| 14 | 0x412824 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 15 | 0x412828 | if ((register, 0x108, 1)) goto (ram, 0x412834, 1) |  | (ram, 0x412834, 1), (register, 0x108, 1) | inferred |
| 16 | 0x41282c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x412830 | branch((ram, 0x412838, 1)) |  | (ram, 0x412838, 1) | inferred |
| 18 | 0x412834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x412834 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x412834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 21 | 0x412838 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x412838 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 23 | 0x412838 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 24 | 0x412838 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x412838 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 26 | 0x412838 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 27 | 0x412840 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x412840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 29 | 0x412844 | (unique, 0x10000d2f, 1) = int_notequal((unique, 0x10000d23, 4), (const, 0x0, 4)) | (unique, 0x10000d2f, 1) | (unique, 0x10000d23, 4), (const, 0x0, 4) | inferred |
| 30 | 0x412844 | if ((unique, 0x10000d2f, 1)) goto (ram, 0x412858, 1) |  | (ram, 0x412858, 1), (unique, 0x10000d2f, 1) | inferred |
| 31 | 0x412844 | (unique, 0x10000d23, 4) = phi((unique, 0x100015a1, 4), (unique, 0x78c00, 4)) | (unique, 0x10000d23, 4) | (unique, 0x100015a1, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x412844 | (unique, 0x10000d27, 8) = phi((register, 0x4038, 8), (register, 0x4038, 8)) | (unique, 0x10000d27, 8) | (register, 0x4038, 8), (register, 0x4038, 8) | inferred |
| 33 | 0x412844 | (unique, 0x100015a1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100015a1, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x41284c | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x41284c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d27, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d27, 8), (const, 0x8, 8) | inferred |
| 36 | 0x412850 | (unique, 0x78c00, 4) = (unique, 0x10000d23, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000d23, 4), (const, 0x1, 4) | exact |
| 37 | 0x412870 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 38 | 0x412870 | (register, 0x4060, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4060, 8) | (unique, 0x78c00, 4) | inferred |
| 39 | 0x41287c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x41287c | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 41 | 0x41287c | (unique, 0x1000054b, 8) = ptrsub((const, 0x0, 8), (const, 0x82555c, 8)) | (unique, 0x1000054b, 8) | (const, 0x0, 8), (const, 0x82555c, 8) | inferred |
| 42 | 0x41287c | (unique, 0xe300, 8) = ptradd((unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 43 | 0x412880 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x412880 | (unique, 0x10000543, 8) = ptrsub((const, 0x0, 8), (const, 0x825550, 8)) | (unique, 0x10000543, 8) | (const, 0x0, 8), (const, 0x825550, 8) | inferred |
| 45 | 0x412880 | (unique, 0xe300, 8) = ptradd((unique, 0x10000543, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000543, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 46 | 0x412894 | (register, 0x4058, 8) = (register, 0x4060, 8) - (register, 0x4030, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (register, 0x4030, 8) | exact |
| 47 | 0x4128a4 | (unique, 0x24100, 8) = ptrsub((register, 0x4008, 8), (const, 0x2180, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (const, 0x2180, 8) | inferred |
| 48 | 0x4128b8 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 49 | 0x4128b8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100005eb, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4128bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 51 | 0x4128cc | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 52 | 0x4128cc | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x20, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000603, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4128cc | (unique, 0x24100, 8) = ptrsub((unique, 0x10000d65, 8), (const, 0x29e4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d65, 8), (const, 0x29e4, 8) | inferred |
| 54 | 0x4128d0 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 55 | 0x4128d0 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x4128d4 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x4128ec | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 58 | 0x412900 | (unique, 0x10001519, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001519, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x412904 | (register, 0x4038, 8) = phi((unique, 0x10000d27, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x10000d27, 8), (register, 0x4038, 8) | inferred |
| 60 | 0x412904 | (unique, 0x10001521, 4) = phi((unique, 0x10001519, 4), (unique, 0x1000151d, 4)) | (unique, 0x10001521, 4) | (unique, 0x10001519, 4), (unique, 0x1000151d, 4) | inferred |
| 61 | 0x412904 | (register, 0x4018, 4) = phi((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 62 | 0x412904 | (register, 0x4028, 4) = phi((unique, 0x47c00, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (unique, 0x47c00, 4), (register, 0x4028, 4) | inferred |
| 63 | 0x412904 | (register, 0x4020, 4) = phi((unique, 0x48000, 4), (unique, 0x1000051f, 4)) | (register, 0x4020, 4) | (unique, 0x48000, 4), (unique, 0x1000051f, 4) | inferred |
| 64 | 0x412904 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 65 | 0x412904 | (unique, 0x10000537, 1) = phi((unique, 0x4a100, 1), (unique, 0x1000053b, 1)) | (unique, 0x10000537, 1) | (unique, 0x4a100, 1), (unique, 0x1000053b, 1) | inferred |
| 66 | 0x412904 | (register, 0x4040, 4) = copy((unique, 0x10001521, 4)) | (register, 0x4040, 4) | (unique, 0x10001521, 4) | inferred |
| 67 | 0x41290c | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | exact |
| 68 | 0x412914 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (const, 0x3fff, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x3fff, 4) | exact |
| 69 | 0x412914 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x412918 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 71 | 0x412918 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 72 | 0x41291c | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4030, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4030, 8) | inferred |
| 73 | 0x41291c | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 74 | 0x412920 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0xe, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0xe, 4) | inferred |
| 75 | 0x412920 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8a00, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8a00, 8) | exact |
| 76 | 0x412924 | (register, 0x105, 1) = int_less((const, 0x7ff, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (const, 0x7ff, 8), (unique, 0x24100, 8) | inferred |
| 77 | 0x41292c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 78 | 0x41292c | (unique, 0x3b500, 8) = copy((const, 0x800, 8)) | (unique, 0x3b500, 8) | (const, 0x800, 8) | inferred |
| 79 | 0x41292c | (unique, 0x3b500, 8) = phi((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 80 | 0x412930 | (unique, 0xab00, 8) = int_zext((register, 0x4020, 4)) | (unique, 0xab00, 8) | (register, 0x4020, 4) | inferred |
| 81 | 0x412930 | (register, 0x4050, 8) = (register, 0x4058, 8) - (unique, 0xab00, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0xab00, 8) | exact |
| 82 | 0x412934 | (register, 0x4048, 8) = (unique, 0x3b500, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (unique, 0x3b500, 8), (register, 0x4048, 8) | exact |
| 83 | 0x412938 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4000, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4000, 8) | inferred |
| 84 | 0x412938 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 85 | 0x41293c | (unique, 0x6c400, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 86 | 0x41293c | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 87 | 0x41293c | (unique, 0x6c300, 8) = int_sdiv((unique, 0x100015a5, 8), (unique, 0x100015ad, 8)) | (unique, 0x6c300, 8) | (unique, 0x100015a5, 8), (unique, 0x100015ad, 8) | inferred |
| 88 | 0x41293c | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x41293c | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 90 | 0x41293c | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 91 | 0x41293c | (unique, 0x100015a5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100015a5, 8) | (unique, 0x24100, 8) | inferred |
| 92 | 0x41293c | (unique, 0x100015ad, 8) = cast((register, 0x4030, 8)) | (unique, 0x100015ad, 8) | (register, 0x4030, 8) | inferred |
| 93 | 0x412940 | (register, 0x105, 1) = int_lessequal((unique, 0x6c300, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x6c300, 4), (unique, 0x79a00, 4) | inferred |
| 94 | 0x412944 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 95 | 0x412944 | (unique, 0x3b200, 4) = phi((unique, 0x10001311, 4), (unique, 0x10001315, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001311, 4), (unique, 0x10001315, 4) | inferred |
| 96 | 0x412944 | (unique, 0x10001311, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10001311, 4) | (unique, 0x79a00, 4) | inferred |
| 97 | 0x412944 | (unique, 0x10001315, 4) = copy((unique, 0x6c300, 4)) | (unique, 0x10001315, 4) | (unique, 0x6c300, 4) | inferred |
| 98 | 0x412948 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4008, 4) | exact |
| 99 | 0x41294c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | inferred |
| 100 | 0x412950 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x23d00, 4) | inferred |
| 101 | 0x412958 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 102 | 0x412958 | (unique, 0x3b200, 4) = phi((unique, 0x10001309, 4), (unique, 0x1000130d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001309, 4), (unique, 0x1000130d, 4) | inferred |
| 103 | 0x412958 | (unique, 0x10001309, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10001309, 4) | (unique, 0x24300, 4) | inferred |
| 104 | 0x412958 | (unique, 0x1000130d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000130d, 4) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x412964 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x412964 | if ((unique, 0x31500, 1)) goto (ram, 0x413480, 1) |  | (ram, 0x413480, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x412964 | (unique, 0x10001565, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10001565, 4) | (unique, 0x3b200, 4) | inferred |
| 108 | 0x412964 | (unique, 0x10001571, 4) = copy((register, 0x4028, 4)) | (unique, 0x10001571, 4) | (register, 0x4028, 4) | inferred |
| 109 | 0x41296c | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 110 | 0x41296c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 111 | 0x412970 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 112 | 0x412978 | (unique, 0x79a00, 4) = (unique, 0x49a00, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x49a00, 4), (register, 0x4028, 4) | exact |
| 113 | 0x41297c | (register, 0x105, 1) = int_lessequal((register, 0x40a8, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x40a8, 4), (unique, 0x79a00, 4) | inferred |
| 114 | 0x41297c | (register, 0x40a8, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 115 | 0x412980 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 116 | 0x412980 | (unique, 0x3b200, 4) = phi((unique, 0x10001301, 4), (unique, 0x10001305, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001301, 4), (unique, 0x10001305, 4) | inferred |
| 117 | 0x412980 | (unique, 0x10001301, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10001301, 4) | (unique, 0x79a00, 4) | inferred |
| 118 | 0x412980 | (unique, 0x10001305, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10001305, 4) | (register, 0x40a8, 4) | inferred |
| 119 | 0x412984 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 120 | 0x41298c | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 121 | 0x41298c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 122 | 0x412998 | (register, 0x105, 1) = int_less((register, 0x4028, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (register, 0x4028, 4), (unique, 0x49a00, 4) | inferred |
| 123 | 0x412998 | (unique, 0x7b600, 4) = (register, 0x4028, 4) - (unique, 0x49a00, 4) | (unique, 0x7b600, 4) | (register, 0x4028, 4), (unique, 0x49a00, 4) | exact |
| 124 | 0x41299c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4129a4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 126 | 0x4129b0 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 127 | 0x4129b8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 128 | 0x4129b8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x4129b8 | (unique, 0x3b200, 4) = phi((unique, 0x100012fd, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100012fd, 4), (unique, 0x3b200, 4) | inferred |
| 130 | 0x4129b8 | (unique, 0x100012fd, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100012fd, 4) | (unique, 0x7b600, 4) | inferred |
| 131 | 0x4129bc | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x4129c4 | (register, 0x4040, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 133 | 0x4129d4 | branch((ram, 0x412e3c, 1)) |  | (ram, 0x412e3c, 1) | inferred |
| 134 | 0x4129d8 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x40e0, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x40e0, 4) | exact |
| 135 | 0x4129dc | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x4129dc | if ((unique, 0x31500, 1)) goto (ram, 0x41329c, 1) |  | (ram, 0x41329c, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x4129e0 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 138 | 0x4129e0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 139 | 0x4129e8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4129ec | (unique, 0x10000633, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0x10000633, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 141 | 0x4129ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000633, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000633, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 142 | 0x4129f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 143 | 0x4129f8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 144 | 0x4129fc | branch((ram, 0x41329c, 1)) |  | (ram, 0x41329c, 1) | inferred |
| 145 | 0x412a10 | (register, 0x105, 1) = int_less((unique, 0x7b600, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x7b600, 4), (unique, 0x49a00, 4) | inferred |
| 146 | 0x412a1c | if ((register, 0x105, 1)) goto (ram, 0x412a30, 1) |  | (ram, 0x412a30, 1), (register, 0x105, 1) | inferred |
| 147 | 0x412a20 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 148 | 0x412a24 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x79a00, 4) | exact |
| 149 | 0x412a24 | (register, 0x4040, 4) = phi((unique, 0x7b600, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x7b600, 4), (unique, 0x23d00, 4) | inferred |
| 150 | 0x412a28 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | inferred |
| 151 | 0x412a2c | if ((register, 0x105, 1)) goto (ram, 0x412a24, 1) |  | (ram, 0x412a24, 1), (register, 0x105, 1) | inferred |
| 152 | 0x412a30 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | exact |
| 153 | 0x412a30 | (register, 0x4040, 4) = phi((unique, 0x7b600, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x7b600, 4), (unique, 0x23d00, 4) | inferred |
| 154 | 0x412a34 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x412a38 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4) | exact |
| 156 | 0x412a3c | branch((ram, 0x412a8c, 1)) |  | (ram, 0x412a8c, 1) | inferred |
| 157 | 0x412a3c | (unique, 0x10001531, 4) = copy((register, 0x4048, 4)) | (unique, 0x10001531, 4) | (register, 0x4048, 4) | inferred |
| 158 | 0x412a3c | (unique, 0x1000153d, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000153d, 4) | (unique, 0x23d00, 4) | inferred |
| 159 | 0x412a58 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 160 | 0x412a78 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x412a78 | (unique, 0x10001539, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10001539, 4) | (unique, 0x3b200, 4) | inferred |
| 162 | 0x412a8c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | exact |
| 163 | 0x412a8c | (register, 0x4048, 4) = phi((unique, 0x10001531, 4), (unique, 0x10001535, 4), (unique, 0x10001539, 4)) | (register, 0x4048, 4) | (unique, 0x10001531, 4), (unique, 0x10001535, 4), (unique, 0x100015... | inferred |
| 164 | 0x412a8c | (register, 0x4070, 4) = phi((unique, 0x1000153d, 4), (unique, 0x10001541, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x1000153d, 4), (unique, 0x10001541, 4), (register, 0x4070... | inferred |
| 165 | 0x412a90 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 166 | 0x412a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x412a94 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 168 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 169 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 170 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 171 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 172 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 173 | 0x412a9c | (register, 0x4040, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 174 | 0x412aa0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 175 | 0x412aa0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 176 | 0x412aa0 | (unique, 0x3b200, 4) = phi((unique, 0x100012e5, 4), (unique, 0x100012e9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100012e5, 4), (unique, 0x100012e9, 4) | inferred |
| 177 | 0x412aa0 | (unique, 0x100012e5, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100012e5, 4) | (unique, 0x79a00, 4) | inferred |
| 178 | 0x412aa0 | (unique, 0x100012e9, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100012e9, 4) | (unique, 0x79a00, 4) | inferred |
| 179 | 0x412aa4 | (unique, 0x51200, 4) = int_mult((register, 0x4070, 4), (unique, 0x47c00, 4)) | (unique, 0x51200, 4) | (register, 0x4070, 4), (unique, 0x47c00, 4) | inferred |
| 180 | 0x412aa4 | (unique, 0x51400, 4) = (register, 0x4030, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4030, 4), (unique, 0x51200, 4) | exact |
| 181 | 0x412aa8 | (unique, 0x55e00, 4) = int_mult((unique, 0x51400, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x51400, 4), (unique, 0x48000, 4) | inferred |
| 182 | 0x412aa8 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 183 | 0x412aa8 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 184 | 0x412aa8 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 185 | 0x412aa8 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 186 | 0x412aac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1406, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1406, 4) | inferred |
| 187 | 0x412ab4 | if ((register, 0x108, 1)) goto (ram, 0x412af8, 1) |  | (ram, 0x412af8, 1), (register, 0x108, 1) | inferred |
| 188 | 0x412ab8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1402, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1402, 4) | inferred |
| 189 | 0x412abc | if ((register, 0x108, 1)) goto (ram, 0x412b20, 1) |  | (ram, 0x412b20, 1), (register, 0x108, 1) | inferred |
| 190 | 0x412ac0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1400, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1400, 4) | inferred |
| 191 | 0x412ac4 | if ((register, 0x108, 1)) goto (ram, 0x412b64, 1) |  | (ram, 0x412b64, 1), (register, 0x108, 1) | inferred |
| 192 | 0x412ac8 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 193 | 0x412ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x412b64, 1) |  | (ram, 0x412b64, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x412acc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x412ad0 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 196 | 0x412ad4 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 197 | 0x412ad4 | (unique, 0x100013e9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100013e9, 8) | (unique, 0x24100, 8) | inferred |
| 198 | 0x412ad8 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 199 | 0x412ad8 | (unique, 0x1000177d, 8) = (unique, 0x10001775, 8) + (unique, 0x10000ffd, 8) | (unique, 0x1000177d, 8) | (unique, 0x10001775, 8), (unique, 0x10000ffd, 8) | exact |
| 200 | 0x412ad8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 201 | 0x412ad8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 202 | 0x412ad8 | (register, 0x4068, 8) = phi((unique, 0x100013e9, 8), (unique, 0x100013f1, 8)) | (register, 0x4068, 8) | (unique, 0x100013e9, 8), (unique, 0x100013f1, 8) | inferred |
| 203 | 0x412ad8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 204 | 0x412ad8 | (unique, 0x10000ffd, 8) = (unique, 0xab00, 8) + (register, 0x4050, 8) | (unique, 0x10000ffd, 8) | (unique, 0xab00, 8), (register, 0x4050, 8) | exact |
| 205 | 0x412ad8 | (unique, 0x10001775, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001775, 8) | (register, 0x4020, 8) | inferred |
| 206 | 0x412ad8 | (unique, 0xe300, 8) = cast((unique, 0x1000177d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000177d, 8) | inferred |
| 207 | 0x412adc | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 208 | 0x412ae0 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x47c00, 4) | exact |
| 209 | 0x412ae4 | (register, 0x5000, 4) = int2float((register, 0x4070, 4)) | (register, 0x5000, 4) | (register, 0x4070, 4) | inferred |
| 210 | 0x412ae4 | (register, 0x4070, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4070, 4) | (unique, 0x4b700, 1) | inferred |
| 211 | 0x412ae8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c010204, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c010204, 4) | inferred |
| 212 | 0x412aec | *((register, 0x4068, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 4) | exact |
| 213 | 0x412aec | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x412af0 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 215 | 0x412af0 | if ((unique, 0x31400, 1)) goto (ram, 0x412ad8, 1) |  | (ram, 0x412ad8, 1), (unique, 0x31400, 1) | inferred |
| 216 | 0x412af0 | (unique, 0x100013f1, 8) = copy((register, 0x4068, 8)) | (unique, 0x100013f1, 8) | (register, 0x4068, 8) | inferred |
| 217 | 0x412af8 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 218 | 0x412af8 | if ((unique, 0x31500, 1)) goto (ram, 0x412b64, 1) |  | (ram, 0x412b64, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x412afc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x412b00 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 221 | 0x412b04 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 222 | 0x412b04 | (unique, 0x10001409, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10001409, 8) | (unique, 0x24100, 8) | inferred |
| 223 | 0x412b08 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 224 | 0x412b08 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 225 | 0x412b08 | (unique, 0x100016ed, 8) = (unique, 0x100016e5, 8) + (unique, 0x10001005, 8) | (unique, 0x100016ed, 8) | (unique, 0x100016e5, 8), (unique, 0x10001005, 8) | exact |
| 226 | 0x412b08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x412b08 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 228 | 0x412b08 | (register, 0x4068, 8) = phi((unique, 0x10001409, 8), (unique, 0x10001411, 8)) | (register, 0x4068, 8) | (unique, 0x10001409, 8), (unique, 0x10001411, 8) | inferred |
| 229 | 0x412b08 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 230 | 0x412b08 | (unique, 0x10001005, 8) = (unique, 0xd800, 8) + (register, 0x4050, 8) | (unique, 0x10001005, 8) | (unique, 0xd800, 8), (register, 0x4050, 8) | exact |
| 231 | 0x412b08 | (unique, 0x100016e5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100016e5, 8) | (register, 0x4020, 8) | inferred |
| 232 | 0x412b08 | (unique, 0xe300, 8) = cast((unique, 0x100016ed, 8)) | (unique, 0xe300, 8) | (unique, 0x100016ed, 8) | inferred |
| 233 | 0x412b0c | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 234 | 0x412b10 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x47c00, 4) | exact |
| 235 | 0x412b14 | *((register, 0x4068, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49a00, 4) | exact |
| 236 | 0x412b14 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 237 | 0x412b18 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 238 | 0x412b18 | if ((unique, 0x31400, 1)) goto (ram, 0x412b08, 1) |  | (ram, 0x412b08, 1), (unique, 0x31400, 1) | inferred |
| 239 | 0x412b18 | (unique, 0x10001411, 8) = copy((register, 0x4068, 8)) | (unique, 0x10001411, 8) | (register, 0x4068, 8) | inferred |
| 240 | 0x412b20 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 241 | 0x412b20 | if ((unique, 0x31500, 1)) goto (ram, 0x412b64, 1) |  | (ram, 0x412b64, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x412b24 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 243 | 0x412b28 | (register, 0x4058, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 244 | 0x412b2c | if ((register, 0x105, 1)) goto (ram, 0x412d90, 1) |  | (ram, 0x412d90, 1), (register, 0x105, 1) | inferred |
| 245 | 0x412b30 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x412b30 | (unique, 0x10001469, 8) = copy((register, 0x4078, 8)) | (unique, 0x10001469, 8) | (register, 0x4078, 8) | inferred |
| 247 | 0x412b34 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4040, 8) | exact |
| 248 | 0x412b34 | (register, 0x4078, 8) = phi((unique, 0x10001469, 8), (unique, 0x10001471, 8), (unique, 0x10001471, 8), (unique, 0x10001481, 8)) | (register, 0x4078, 8) | (unique, 0x10001469, 8), (unique, 0x10001471, 8), (unique, 0x100014... | inferred |
| 249 | 0x412b38 | (register, 0x4058, 8) = (register, 0x4058, 8) - (register, 0x4078, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4078, 8) | exact |
| 250 | 0x412b3c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 251 | 0x412b40 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (register, 0x4078, 4) | inferred |
| 252 | 0x412b40 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 253 | 0x412b40 | (unique, 0x100013b9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100013b9, 8) | (unique, 0x24100, 8) | inferred |
| 254 | 0x412b44 | (unique, 0x1a3700, 8) = int_zext((register, 0x4068, 4)) | (unique, 0x1a3700, 8) | (register, 0x4068, 4) | inferred |
| 255 | 0x412b44 | (unique, 0x1a4a00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4a00, 8) | (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 256 | 0x412b44 | (unique, 0x1000176d, 8) = (unique, 0x10001765, 8) + (unique, 0x1000100d, 8) | (unique, 0x1000176d, 8) | (unique, 0x10001765, 8), (unique, 0x1000100d, 8) | exact |
| 257 | 0x412b44 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 258 | 0x412b44 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 259 | 0x412b44 | (register, 0x4060, 8) = phi((unique, 0x100013b9, 8), (unique, 0x100013c1, 8)) | (register, 0x4060, 8) | (unique, 0x100013b9, 8), (unique, 0x100013c1, 8) | inferred |
| 260 | 0x412b44 | (register, 0x4068, 4) = phi((unique, 0x55e00, 4), (unique, 0x23d00, 4)) | (register, 0x4068, 4) | (unique, 0x55e00, 4), (unique, 0x23d00, 4) | inferred |
| 261 | 0x412b44 | (unique, 0x1000100d, 8) = (unique, 0x1a4a00, 8) + (register, 0x4050, 8) | (unique, 0x1000100d, 8) | (unique, 0x1a4a00, 8), (register, 0x4050, 8) | exact |
| 262 | 0x412b44 | (unique, 0x10001765, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001765, 8) | (register, 0x4020, 8) | inferred |
| 263 | 0x412b44 | (unique, 0x1a4c00, 8) = cast((unique, 0x1000176d, 8)) | (unique, 0x1a4c00, 8) | (unique, 0x1000176d, 8) | inferred |
| 264 | 0x412b48 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 265 | 0x412b4c | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x47c00, 4) | exact |
| 266 | 0x412b50 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 267 | 0x412b54 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x412b58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38000100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38000100, 4) | inferred |
| 269 | 0x412b5c | *((register, 0x4060, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5000, 4) | exact |
| 270 | 0x412b5c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 271 | 0x412b60 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 272 | 0x412b60 | if ((unique, 0x31400, 1)) goto (ram, 0x412b44, 1) |  | (ram, 0x412b44, 1), (unique, 0x31400, 1) | inferred |
| 273 | 0x412b60 | (unique, 0x100013c1, 8) = copy((register, 0x4060, 8)) | (unique, 0x100013c1, 8) | (register, 0x4060, 8) | inferred |
| 274 | 0x412b64 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | exact |
| 275 | 0x412b68 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x40a8, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x40a8, 4) | inferred |
| 276 | 0x412b6c | if ((register, 0x105, 1)) goto (ram, 0x41329c, 1) |  | (ram, 0x41329c, 1), (register, 0x105, 1) | inferred |
| 277 | 0x412b70 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 278 | 0x412b70 | (unique, 0x51400, 4) = (register, 0x4030, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4030, 4), (unique, 0x51200, 4) | exact |
| 279 | 0x412b74 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4030, 4) | exact |
| 280 | 0x412b78 | (unique, 0x55e00, 4) = int_mult((unique, 0x51400, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x51400, 4), (unique, 0x48000, 4) | inferred |
| 281 | 0x412b78 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 282 | 0x412b78 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 283 | 0x412b78 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 284 | 0x412b78 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 285 | 0x412b7c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x23d00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x23d00, 4) | inferred |
| 286 | 0x412b7c | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 287 | 0x412b80 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 288 | 0x412b88 | (unique, 0x1000178d, 8) = (unique, 0x10001785, 8) + (register, 0x4050, 8) | (unique, 0x1000178d, 8) | (unique, 0x10001785, 8), (register, 0x4050, 8) | exact |
| 289 | 0x412b88 | (unique, 0x10001785, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001785, 8) | (register, 0x4020, 8) | inferred |
| 290 | 0x412b88 | (unique, 0x24100, 8) = cast((unique, 0x1000178d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000178d, 8) | inferred |
| 291 | 0x412b8c | branch((ram, 0x412c1c, 1)) |  | (ram, 0x412c1c, 1) | inferred |
| 292 | 0x412b90 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 293 | 0x412b90 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 294 | 0x412b94 | (register, 0x4070, 8) = (register, 0x4060, 8) - (register, 0x4068, 8) | (register, 0x4070, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 295 | 0x412b98 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 296 | 0x412b9c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 297 | 0x412b9c | if ((unique, 0x31600, 1)) goto (ram, 0x412cb4, 1) |  | (ram, 0x412cb4, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x412b9c | (unique, 0x10001451, 8) = copy((register, 0x4078, 8)) | (unique, 0x10001451, 8) | (register, 0x4078, 8) | inferred |
| 299 | 0x412ba0 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x1, 4) | inferred |
| 300 | 0x412ba4 | if ((register, 0x108, 1)) goto (ram, 0x412cb4, 1) |  | (ram, 0x412cb4, 1), (register, 0x108, 1) | inferred |
| 301 | 0x412bac | (unique, 0x10000693, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0x10000693, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 302 | 0x412bac | (unique, 0x24100, 8) = ptradd((unique, 0x10000693, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000693, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 303 | 0x412bb0 | (unique, 0x8800, 8) = int_mult((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 304 | 0x412bb0 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 305 | 0x412bb8 | (unique, 0x2000, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 306 | 0x412bb8 | if ((unique, 0x2000, 1)) goto (ram, 0x412bcc, 1) |  | (ram, 0x412bcc, 1), (unique, 0x2000, 1) | inferred |
| 307 | 0x412bbc | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | exact |
| 308 | 0x412bc0 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0x100006ab, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 309 | 0x412bc0 | (unique, 0x24100, 8) = ptradd((unique, 0x100006ab, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ab, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 310 | 0x412bc4 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 311 | 0x412bc8 | if ((register, 0x105, 1)) goto (ram, 0x412cb0, 1) |  | (ram, 0x412cb0, 1), (register, 0x105, 1) | inferred |
| 312 | 0x412bd0 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x412bd8 | (unique, 0x100006c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x170, 8)) | (unique, 0x100006c3, 8) | (register, 0x4008, 8), (const, 0x170, 8) | inferred |
| 314 | 0x412bd8 | (unique, 0x10000d95, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x10000d95, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 315 | 0x412bd8 | (unique, 0x24100, 8) = ptradd((unique, 0x100006c3, 8), (unique, 0x10000d95, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100006c3, 8), (unique, 0x10000d95, 8), (const, 0x4, 8) | inferred |
| 316 | 0x412bd8 | (unique, 0x100014d9, 8) = copy((register, 0x4070, 8)) | (unique, 0x100014d9, 8) | (register, 0x4070, 8) | inferred |
| 317 | 0x412bdc | (unique, 0xab00, 8) = int_zext((register, 0x4078, 4)) | (unique, 0xab00, 8) | (register, 0x4078, 4) | inferred |
| 318 | 0x412bdc | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 319 | 0x412bdc | (unique, 0x100017ad, 8) = (unique, 0x100017a5, 8) + (unique, 0x1000101d, 8) | (unique, 0x100017ad, 8) | (unique, 0x100017a5, 8), (unique, 0x1000101d, 8) | exact |
| 320 | 0x412bdc | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 321 | 0x412bdc | (register, 0x4088, 8) = phi((unique, 0x100014d9, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x100014d9, 8), (register, 0x4088, 8) | inferred |
| 322 | 0x412bdc | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x23d00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x23d00, 4) | inferred |
| 323 | 0x412bdc | (unique, 0x1000101d, 8) = (unique, 0xb900, 8) + (register, 0x4048, 8) | (unique, 0x1000101d, 8) | (unique, 0xb900, 8), (register, 0x4048, 8) | exact |
| 324 | 0x412bdc | (unique, 0x100017a5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100017a5, 8) | (register, 0x4020, 8) | inferred |
| 325 | 0x412bdc | (unique, 0x22800, 8) = cast((unique, 0x100017ad, 8)) | (unique, 0x22800, 8) | (unique, 0x100017ad, 8) | inferred |
| 326 | 0x412be0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 327 | 0x412be0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 328 | 0x412be0 | (unique, 0x1a2700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 329 | 0x412be4 | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (const, 0x8, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (const, 0x8, 4) | exact |
| 330 | 0x412be8 | (register, 0x4088, 8) = (register, 0x4088, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 331 | 0x412bec | (register, 0x5000, 4) = int_sext((register, 0x4800, 2)) | (register, 0x5000, 4) | (register, 0x4800, 2) | inferred |
| 332 | 0x412bec | (register, 0x5004, 4) = int_sext((register, 0x4802, 2)) | (register, 0x5004, 4) | (register, 0x4802, 2) | inferred |
| 333 | 0x412bec | (register, 0x5008, 4) = int_sext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 334 | 0x412bec | (register, 0x500c, 4) = int_sext((register, 0x4806, 2)) | (register, 0x500c, 4) | (register, 0x4806, 2) | inferred |
| 335 | 0x412bec | (register, 0x4800, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 336 | 0x412bec | (register, 0x4802, 2) = subpiece((unique, 0x1000120d, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x1000120d, 8), (const, 0x0, 4) | inferred |
| 337 | 0x412bec | (register, 0x4804, 2) = subpiece((unique, 0x10001215, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10001215, 8), (const, 0x0, 4) | inferred |
| 338 | 0x412bec | (register, 0x4806, 2) = subpiece((unique, 0x1000121d, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x1000121d, 8), (const, 0x0, 4) | inferred |
| 339 | 0x412bec | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x412bec | (register, 0x5000, 12) = piece((register, 0x5008, 4), (register, 0x5000, 8)) | (register, 0x5000, 12) | (register, 0x5008, 4), (register, 0x5000, 8) | inferred |
| 341 | 0x412bec | (register, 0x5000, 16) = piece((register, 0x500c, 4), (register, 0x5000, 12)) | (register, 0x5000, 16) | (register, 0x500c, 4), (register, 0x5000, 12) | inferred |
| 342 | 0x412bec | (unique, 0x1000120d, 8) = int_right((unique, 0x100017b5, 8), (const, 0x10, 4)) | (unique, 0x1000120d, 8) | (unique, 0x100017b5, 8), (const, 0x10, 4) | inferred |
| 343 | 0x412bec | (unique, 0x10001215, 8) = int_right((unique, 0x100017bd, 8), (const, 0x20, 4)) | (unique, 0x10001215, 8) | (unique, 0x100017bd, 8), (const, 0x20, 4) | inferred |
| 344 | 0x412bec | (unique, 0x1000121d, 8) = int_right((unique, 0x100017c5, 8), (const, 0x30, 4)) | (unique, 0x1000121d, 8) | (unique, 0x100017c5, 8), (const, 0x30, 4) | inferred |
| 345 | 0x412bec | (unique, 0x100017b5, 8) = cast((register, 0x5000, 8)) | (unique, 0x100017b5, 8) | (register, 0x5000, 8) | inferred |
| 346 | 0x412bec | (unique, 0x100017bd, 8) = cast((register, 0x5000, 8)) | (unique, 0x100017bd, 8) | (register, 0x5000, 8) | inferred |
| 347 | 0x412bec | (unique, 0x100017c5, 8) = cast((register, 0x5000, 8)) | (unique, 0x100017c5, 8) | (register, 0x5000, 8) | inferred |
| 348 | 0x412bf0 | (register, 0x5020, 4) = int_sext((register, 0x4800, 2)) | (register, 0x5020, 4) | (register, 0x4800, 2) | inferred |
| 349 | 0x412bf0 | (register, 0x5024, 4) = int_sext((register, 0x4802, 2)) | (register, 0x5024, 4) | (register, 0x4802, 2) | inferred |
| 350 | 0x412bf0 | (register, 0x5028, 4) = int_sext((register, 0x4804, 2)) | (register, 0x5028, 4) | (register, 0x4804, 2) | inferred |
| 351 | 0x412bf0 | (register, 0x502c, 4) = int_sext((register, 0x4806, 2)) | (register, 0x502c, 4) | (register, 0x4806, 2) | inferred |
| 352 | 0x412bf0 | (register, 0x4800, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 353 | 0x412bf0 | (register, 0x4802, 2) = subpiece((unique, 0x10001225, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10001225, 8), (const, 0x0, 4) | inferred |
| 354 | 0x412bf0 | (register, 0x4804, 2) = subpiece((unique, 0x1000122d, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x1000122d, 8), (const, 0x0, 4) | inferred |
| 355 | 0x412bf0 | (register, 0x4806, 2) = subpiece((unique, 0x10001235, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10001235, 8), (const, 0x0, 4) | inferred |
| 356 | 0x412bf0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x412bf0 | (register, 0x5020, 12) = piece((register, 0x5028, 4), (register, 0x5020, 8)) | (register, 0x5020, 12) | (register, 0x5028, 4), (register, 0x5020, 8) | inferred |
| 358 | 0x412bf0 | (register, 0x5020, 16) = piece((register, 0x502c, 4), (register, 0x5020, 12)) | (register, 0x5020, 16) | (register, 0x502c, 4), (register, 0x5020, 12) | inferred |
| 359 | 0x412bf0 | (unique, 0x10001225, 8) = int_right((unique, 0x100017cd, 8), (const, 0x10, 4)) | (unique, 0x10001225, 8) | (unique, 0x100017cd, 8), (const, 0x10, 4) | inferred |
| 360 | 0x412bf0 | (unique, 0x1000122d, 8) = int_right((unique, 0x100017d5, 8), (const, 0x20, 4)) | (unique, 0x1000122d, 8) | (unique, 0x100017d5, 8), (const, 0x20, 4) | inferred |
| 361 | 0x412bf0 | (unique, 0x10001235, 8) = int_right((unique, 0x100017dd, 8), (const, 0x30, 4)) | (unique, 0x10001235, 8) | (unique, 0x100017dd, 8), (const, 0x30, 4) | inferred |
| 362 | 0x412bf0 | (unique, 0x100017cd, 8) = cast((register, 0x5020, 8)) | (unique, 0x100017cd, 8) | (register, 0x5020, 8) | inferred |
| 363 | 0x412bf0 | (unique, 0x100017d5, 8) = cast((register, 0x5020, 8)) | (unique, 0x100017d5, 8) | (register, 0x5020, 8) | inferred |
| 364 | 0x412bf0 | (unique, 0x100017dd, 8) = cast((register, 0x5020, 8)) | (unique, 0x100017dd, 8) | (register, 0x5020, 8) | inferred |
| 365 | 0x412bf4 | (register, 0x5000, 16) = (const, 0xc8, 4)((register, 0x5000, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xc8, 4), (register, 0x5000, 16), (const, 0x4, 1) | inferred |
| 366 | 0x412bf8 | (register, 0x5020, 16) = (const, 0xc8, 4)((register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1) | inferred |
| 367 | 0x412bfc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38000100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38000100, 4) | inferred |
| 368 | 0x412bfc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x38000100, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x38000100, 4) | inferred |
| 369 | 0x412bfc | (register, 0x5008, 4) = float_mult((register, 0x5008, 4), (const, 0x38000100, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x38000100, 4) | inferred |
| 370 | 0x412bfc | (register, 0x500c, 4) = float_mult((register, 0x500c, 4), (const, 0x38000100, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (const, 0x38000100, 4) | inferred |
| 371 | 0x412bfc | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 372 | 0x412bfc | (register, 0x5004, 4) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x5004, 4) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 373 | 0x412bfc | (register, 0x5008, 4) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 4) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 374 | 0x412bfc | (register, 0x500c, 4) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x500c, 4) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 375 | 0x412c00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38000100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38000100, 4) | inferred |
| 376 | 0x412c00 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (const, 0x38000100, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x38000100, 4) | inferred |
| 377 | 0x412c00 | (register, 0x5028, 4) = float_mult((register, 0x5028, 4), (const, 0x38000100, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (const, 0x38000100, 4) | inferred |
| 378 | 0x412c00 | (register, 0x502c, 4) = float_mult((register, 0x502c, 4), (const, 0x38000100, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (const, 0x38000100, 4) | inferred |
| 379 | 0x412c00 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 380 | 0x412c00 | (register, 0x5024, 4) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 381 | 0x412c00 | (register, 0x5028, 4) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 4) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 382 | 0x412c00 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x412c00 | (register, 0x502c, 4) = subpiece((register, 0x5020, 16), (const, 0xc, 4)) | (register, 0x502c, 4) | (register, 0x5020, 16), (const, 0xc, 4) | inferred |
| 384 | 0x412c00 | (register, 0x5020, 12) = piece((register, 0x5028, 4), (register, 0x5020, 8)) | (register, 0x5020, 12) | (register, 0x5028, 4), (register, 0x5020, 8) | inferred |
| 385 | 0x412c00 | (register, 0x5020, 16) = piece((register, 0x502c, 4), (register, 0x5020, 12)) | (register, 0x5020, 16) | (register, 0x502c, 4), (register, 0x5020, 12) | inferred |
| 386 | 0x412c04 | *((unique, 0x100017e5, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100017e5, 8), (register, 0x5028, 8) | exact |
| 387 | 0x412c04 | *((unique, 0x100017ed, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100017ed, 8), (register, 0x5020, 8) | exact |
| 388 | 0x412c04 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 389 | 0x412c04 | *((unique, 0x10000048, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 4) | exact |
| 390 | 0x412c04 | *((unique, 0x10000449, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x500c, 4) | exact |
| 391 | 0x412c04 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 392 | 0x412c04 | *((unique, 0x10000451, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x5004, 4) | exact |
| 393 | 0x412c04 | (unique, 0x10000449, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000449, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 394 | 0x412c04 | (unique, 0x10000451, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x10000451, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 395 | 0x412c04 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 396 | 0x412c04 | (unique, 0x10000048, 8) = ptradd((register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 397 | 0x412c04 | (unique, 0x10000068, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 398 | 0x412c04 | (unique, 0x100017e5, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100017e5, 8) | (unique, 0x10000068, 8) | inferred |
| 399 | 0x412c04 | (unique, 0x100017ed, 8) = cast((register, 0x4080, 8)) | (unique, 0x100017ed, 8) | (register, 0x4080, 8) | inferred |
| 400 | 0x412c08 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 401 | 0x412c0c | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 402 | 0x412c0c | if ((unique, 0x31400, 1)) goto (ram, 0x412bdc, 1) |  | (ram, 0x412bdc, 1), (unique, 0x31400, 1) | inferred |
| 403 | 0x412c14 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 404 | 0x412c14 | if ((unique, 0x31300, 1)) goto (ram, 0x412cb4, 1) |  | (ram, 0x412cb4, 1), (unique, 0x31300, 1) | inferred |
| 405 | 0x412c14 | (unique, 0x10001461, 8) = copy((register, 0x4070, 8)) | (unique, 0x10001461, 8) | (register, 0x4070, 8) | inferred |
| 406 | 0x412c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x412c1c | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 408 | 0x412c1c | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 409 | 0x412c1c | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 410 | 0x412c20 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4058, 4) | exact |
| 411 | 0x412c28 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x4040, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 412 | 0x412c28 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 413 | 0x412c28 | (unique, 0x3b200, 4) = phi((unique, 0x100012cd, 4), (unique, 0x100012d1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100012cd, 4), (unique, 0x100012d1, 4) | inferred |
| 414 | 0x412c28 | (unique, 0x100012cd, 4) = copy((register, 0x4040, 4)) | (unique, 0x100012cd, 4) | (register, 0x4040, 4) | inferred |
| 415 | 0x412c28 | (unique, 0x100012d1, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100012d1, 4) | (unique, 0x79a00, 4) | inferred |
| 416 | 0x412c2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1406, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1406, 4) | inferred |
| 417 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 418 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 419 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 420 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 421 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 422 | 0x412c30 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 423 | 0x412c34 | if ((register, 0x108, 1)) goto (ram, 0x412c78, 1) |  | (ram, 0x412c78, 1), (register, 0x108, 1) | inferred |
| 424 | 0x412c38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1402, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1402, 4) | inferred |
| 425 | 0x412c3c | if ((register, 0x108, 1)) goto (ram, 0x412ca0, 1) |  | (ram, 0x412ca0, 1), (register, 0x108, 1) | inferred |
| 426 | 0x412c40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1400, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1400, 4) | inferred |
| 427 | 0x412c44 | if ((register, 0x108, 1)) goto (ram, 0x412ce4, 1) |  | (ram, 0x412ce4, 1), (register, 0x108, 1) | inferred |
| 428 | 0x412c48 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 429 | 0x412c48 | if ((unique, 0x31500, 1)) goto (ram, 0x412ce4, 1) |  | (ram, 0x412ce4, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x412c4c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 431 | 0x412c50 | (register, 0x4068, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4068, 8) | (unique, 0x3b200, 4) | inferred |
| 432 | 0x412c54 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 433 | 0x412c54 | (unique, 0x10001429, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10001429, 8) | (unique, 0x24100, 8) | inferred |
| 434 | 0x412c58 | (unique, 0xab00, 8) = int_zext((register, 0x4060, 4)) | (unique, 0xab00, 8) | (register, 0x4060, 4) | inferred |
| 435 | 0x412c58 | (unique, 0x1000180d, 8) = (unique, 0x10001805, 8) + (unique, 0x10001025, 8) | (unique, 0x1000180d, 8) | (unique, 0x10001805, 8), (unique, 0x10001025, 8) | exact |
| 436 | 0x412c58 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 437 | 0x412c58 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 438 | 0x412c58 | (register, 0x4070, 8) = phi((unique, 0x10001429, 8), (unique, 0x10001431, 8)) | (register, 0x4070, 8) | (unique, 0x10001429, 8), (unique, 0x10001431, 8) | inferred |
| 439 | 0x412c58 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 440 | 0x412c58 | (unique, 0x10001025, 8) = (unique, 0xab00, 8) + (register, 0x4048, 8) | (unique, 0x10001025, 8) | (unique, 0xab00, 8), (register, 0x4048, 8) | exact |
| 441 | 0x412c58 | (unique, 0x10001805, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001805, 8) | (register, 0x4020, 8) | inferred |
| 442 | 0x412c58 | (unique, 0xe300, 8) = cast((unique, 0x1000180d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000180d, 8) | inferred |
| 443 | 0x412c5c | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 444 | 0x412c60 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x47c00, 4) | exact |
| 445 | 0x412c64 | (register, 0x5000, 4) = int2float((register, 0x4078, 4)) | (register, 0x5000, 4) | (register, 0x4078, 4) | inferred |
| 446 | 0x412c64 | (register, 0x4078, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4078, 4) | (unique, 0x4b700, 1) | inferred |
| 447 | 0x412c68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c010204, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c010204, 4) | inferred |
| 448 | 0x412c6c | *((register, 0x4070, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 4) | exact |
| 449 | 0x412c6c | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 450 | 0x412c70 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 451 | 0x412c70 | if ((unique, 0x31400, 1)) goto (ram, 0x412c58, 1) |  | (ram, 0x412c58, 1), (unique, 0x31400, 1) | inferred |
| 452 | 0x412c70 | (unique, 0x10001431, 8) = copy((register, 0x4070, 8)) | (unique, 0x10001431, 8) | (register, 0x4070, 8) | inferred |
| 453 | 0x412c78 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 454 | 0x412c78 | if ((unique, 0x31500, 1)) goto (ram, 0x412ce4, 1) |  | (ram, 0x412ce4, 1), (unique, 0x31500, 1) | inferred |
| 455 | 0x412c7c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 456 | 0x412c80 | (register, 0x4068, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4068, 8) | (unique, 0x3b200, 4) | inferred |
| 457 | 0x412c84 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 458 | 0x412c84 | (unique, 0x10001439, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10001439, 8) | (unique, 0x24100, 8) | inferred |
| 459 | 0x412c88 | (unique, 0xab00, 8) = int_zext((register, 0x4060, 4)) | (unique, 0xab00, 8) | (register, 0x4060, 4) | inferred |
| 460 | 0x412c88 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 461 | 0x412c88 | (unique, 0x1000179d, 8) = (unique, 0x10001795, 8) + (unique, 0x1000102d, 8) | (unique, 0x1000179d, 8) | (unique, 0x10001795, 8), (unique, 0x1000102d, 8) | exact |
| 462 | 0x412c88 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 463 | 0x412c88 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 464 | 0x412c88 | (register, 0x4070, 8) = phi((unique, 0x10001439, 8), (unique, 0x10001441, 8)) | (register, 0x4070, 8) | (unique, 0x10001439, 8), (unique, 0x10001441, 8) | inferred |
| 465 | 0x412c88 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 466 | 0x412c88 | (unique, 0x1000102d, 8) = (unique, 0xd800, 8) + (register, 0x4048, 8) | (unique, 0x1000102d, 8) | (unique, 0xd800, 8), (register, 0x4048, 8) | exact |
| 467 | 0x412c88 | (unique, 0x10001795, 8) = cast((register, 0x4020, 8)) | (unique, 0x10001795, 8) | (register, 0x4020, 8) | inferred |
| 468 | 0x412c88 | (unique, 0xe300, 8) = cast((unique, 0x1000179d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000179d, 8) | inferred |
| 469 | 0x412c8c | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 470 | 0x412c90 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x47c00, 4) | exact |
| 471 | 0x412c94 | *((register, 0x4070, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x49a00, 4) | exact |
| 472 | 0x412c94 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 473 | 0x412c98 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 474 | 0x412c98 | if ((unique, 0x31400, 1)) goto (ram, 0x412c88, 1) |  | (ram, 0x412c88, 1), (unique, 0x31400, 1) | inferred |
| 475 | 0x412c98 | (unique, 0x10001441, 8) = copy((register, 0x4070, 8)) | (unique, 0x10001441, 8) | (register, 0x4070, 8) | inferred |
| 476 | 0x412ca0 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 477 | 0x412ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x412ce4, 1) |  | (ram, 0x412ce4, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x412ca4 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 479 | 0x412ca8 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 480 | 0x412cac | if ((register, 0x105, 1)) goto (ram, 0x412b90, 1) |  | (ram, 0x412b90, 1), (register, 0x105, 1) | inferred |
| 481 | 0x412cb0 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 482 | 0x412cb0 | (unique, 0x10001449, 8) = copy((register, 0x4078, 8)) | (unique, 0x10001449, 8) | (register, 0x4078, 8) | inferred |
| 483 | 0x412cb4 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4058, 8) | exact |
| 484 | 0x412cb4 | (register, 0x4078, 8) = phi((unique, 0x10001449, 8), (unique, 0x10001451, 8), (unique, 0x10001451, 8), (unique, 0x10001461, 8)) | (register, 0x4078, 8) | (unique, 0x10001449, 8), (unique, 0x10001451, 8), (unique, 0x100014... | inferred |
| 485 | 0x412cb8 | (register, 0x4060, 8) = (register, 0x4060, 8) - (register, 0x4078, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4078, 8) | exact |
| 486 | 0x412cbc | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 487 | 0x412cc0 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (register, 0x4078, 4) | inferred |
| 488 | 0x412cc0 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 489 | 0x412cc0 | (unique, 0x100013d9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100013d9, 8) | (unique, 0x24100, 8) | inferred |
| 490 | 0x412cc4 | (unique, 0x1a3700, 8) = int_zext((register, 0x4070, 4)) | (unique, 0x1a3700, 8) | (register, 0x4070, 4) | inferred |
| 491 | 0x412cc4 | (unique, 0x1a4a00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x2, 8)) | (unique, 0x1a4a00, 8) | (unique, 0x1a3700, 8), (const, 0x2, 8) | inferred |
| 492 | 0x412cc4 | (unique, 0x100017fd, 8) = (unique, 0x100017f5, 8) + (unique, 0x10001035, 8) | (unique, 0x100017fd, 8) | (unique, 0x100017f5, 8), (unique, 0x10001035, 8) | exact |
| 493 | 0x412cc4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1a4c00, 8) | exact |
| 494 | 0x412cc4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 495 | 0x412cc4 | (register, 0x4068, 8) = phi((unique, 0x100013d9, 8), (unique, 0x100013e1, 8)) | (register, 0x4068, 8) | (unique, 0x100013d9, 8), (unique, 0x100013e1, 8) | inferred |
| 496 | 0x412cc4 | (register, 0x4070, 4) = phi((unique, 0x55e00, 4), (unique, 0x23d00, 4)) | (register, 0x4070, 4) | (unique, 0x55e00, 4), (unique, 0x23d00, 4) | inferred |
| 497 | 0x412cc4 | (unique, 0x10001035, 8) = (unique, 0x1a4a00, 8) + (register, 0x4048, 8) | (unique, 0x10001035, 8) | (unique, 0x1a4a00, 8), (register, 0x4048, 8) | exact |
| 498 | 0x412cc4 | (unique, 0x100017f5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100017f5, 8) | (register, 0x4020, 8) | inferred |
| 499 | 0x412cc4 | (unique, 0x1a4c00, 8) = cast((unique, 0x100017fd, 8)) | (unique, 0x1a4c00, 8) | (unique, 0x100017fd, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 204 | **Edges:** 334

```mermaid
flowchart TD
    BB0["Block 0\n0x4127e0\n0x412828"]
    BB1["Block 1\n0x412834\n0x412834"]
    BB2["Block 2\n0x41282c\n0x412830"]
    BB3["Block 3\n0x412838\n0x412844"]
    BB4["Block 4\n0x412844\n0x412844"]
    BB5["Block 5\n0x41284c\n0x412854"]
    BB6["Block 6\n0x412858\n0x412900"]
    BB7["Block 7\n0x412904\n0x41292c"]
    BB8["Block 8\n0x41292c\n0x41292c"]
    BB9["Block 9\n0x41292c\n0x41293c"]
    BB10["Block 10\n0x41293c\n0x41293c"]
    BB11["Block 11\n0x41293c\n0x412944"]
    BB12["Block 12\n0x412944\n0x412944"]
    BB13["Block 13\n0x412944\n0x412958"]
    BB14["Block 14\n0x412958\n0x412958"]
    BB15["Block 15\n0x412958\n0x412964"]
    BB16["Block 16\n0x412968\n0x412980"]
    BB17["Block 17\n0x412980\n0x412980"]
    BB18["Block 18\n0x412980\n0x4129b8"]
    BB19["Block 19\n0x4129b8\n0x4129b8"]
    BB20["Block 20\n0x4129b8\n0x4129d4"]
    BB21["Block 21\n0x412e3c\n0x412e4c"]
    BB22["Block 22\n0x412e98\n0x412ea0"]
    BB23["Block 23\n0x412ec4\n0x412ed0"]
    BB24["Block 24\n0x412f98\n0x412f98"]
    BB25["Block 25\n0x412fd0\n0x412fd8"]
    BB26["Block 26\n0x412f9c\n0x412fa8"]
    BB27["Block 27\n0x412fac\n0x412fac"]
    BB28["Block 28\n0x412fdc\n0x412fe0"]
    BB29["Block 29\n0x412fe0\n0x412fe0"]
    BB30["Block 30\n0x412fe0\n0x412fe4"]
    BB31["Block 31\n0x412fe8\n0x413004"]
    BB32["Block 32\n0x413008\n0x41300c"]
    BB33["Block 33\n0x412fb0\n0x412fb0"]
    BB34["Block 34\n0x412fb4\n0x412fbc"]
    BB35["Block 35\n0x412fc0\n0x412fc8"]
    BB36["Block 36\n0x412f80\n0x412fcc"]
    BB37["Block 37\n0x412e2c\n0x412e38"]
    BB38["Block 38\n0x413010\n0x413018"]
    BB39["Block 39\n0x41301c\n0x41301c"]
    BB40["Block 40\n0x4130e0\n0x4130e4"]
    BB41["Block 41\n0x4130e8\n0x4130f0"]
    BB42["Block 42\n0x413160\n0x413164"]
    BB43["Block 43\n0x4130f4\n0x41310c"]
    BB44["Block 44\n0x41310c\n0x41310c"]
    BB45["Block 45\n0x41310c\n0x41311c"]
    BB46["Block 46\n0x413168\n0x413168"]
    BB47["Block 47\n0x41316c\n0x413174"]
    BB48["Block 48\n0x413178\n0x413188"]
    BB49["Block 49\n0x413120\n0x413124"]
    BB50["Block 50\n0x413190\n0x413190"]
    BB51["Block 51\n0x413194\n0x41319c"]
    BB52["Block 52\n0x413044\n0x413050"]
    BB53["Block 53\n0x413054\n0x413058"]
    BB54["Block 54\n0x41305c\n0x413078"]
    BB55["Block 55\n0x41307c\n0x41308c"]
    BB56["Block 56\n0x413090\n0x41309c"]
    BB57["Block 57\n0x4130a0\n0x4130d0"]
    BB58["Block 58\n0x4130d4\n0x4130d8"]
    BB59["Block 59\n0x4131a0\n0x4131a0"]
    BB60["Block 60\n0x4131a4\n0x4131b0"]
    BB61["Block 61\n0x4131b4\n0x4131d0"]
    BB62["Block 62\n0x413128\n0x41312c"]
    BB63["Block 63\n0x413130\n0x413130"]
    BB64["Block 64\n0x413134\n0x41313c"]
    BB65["Block 65\n0x413140\n0x413158"]
    BB66["Block 66\n0x4131d4\n0x4131d8"]
    BB67["Block 67\n0x4131dc\n0x4131e8"]
    BB68["Block 68\n0x4131ec\n0x4131ec"]
    BB69["Block 69\n0x413034\n0x413034"]
    BB70["Block 70\n0x4129d8\n0x4129dc"]
    BB71["Block 71\n0x4129e0\n0x4129fc"]
    BB72["Block 72\n0x4131f0\n0x4131f8"]
    BB73["Block 73\n0x41303c\n0x41303c"]
    BB74["Block 74\n0x412e50\n0x412e64"]
    BB75["Block 75\n0x412e68\n0x412e70"]
    BB76["Block 76\n0x412eb0\n0x412eb4"]
    BB77["Block 77\n0x412ed4\n0x412ef8"]
    BB78["Block 78\n0x412eb8\n0x412ec0"]
    BB79["Block 79\n0x412efc\n0x412f30"]
    BB80["Block 80\n0x412f30\n0x412f30"]
    BB81["Block 81\n0x412f30\n0x412f3c"]
    BB82["Block 82\n0x413204\n0x413204"]
    BB83["Block 83\n0x413208\n0x413210"]
    BB84["Block 84\n0x413214\n0x413224"]
    BB85["Block 85\n0x412f40\n0x412f44"]
    BB86["Block 86\n0x41322c\n0x41322c"]
    BB87["Block 87\n0x413230\n0x413238"]
    BB88["Block 88\n0x412cf4\n0x412d00"]
    BB89["Block 89\n0x412d04\n0x412d08"]
    BB90["Block 90\n0x412d0c\n0x412d28"]
    BB91["Block 91\n0x412d2c\n0x412d3c"]
    BB92["Block 92\n0x412d40\n0x412d4c"]
    BB93["Block 93\n0x412d50\n0x412d80"]
    BB94["Block 94\n0x412d84\n0x412d88"]
    BB95["Block 95\n0x41323c\n0x41323c"]
    BB96["Block 96\n0x413240\n0x41324c"]
    BB97["Block 97\n0x413250\n0x41326c"]
    BB98["Block 98\n0x412f48\n0x412f4c"]
    BB99["Block 99\n0x412f50\n0x412f50"]
    BB100["Block 100\n0x412f54\n0x412f5c"]
    BB101["Block 101\n0x412f60\n0x412f78"]
    BB102["Block 102\n0x413270\n0x413278"]
    BB103["Block 103\n0x41327c\n0x413294"]
    BB104["Block 104\n0x413298\n0x413298"]
    BB105["Block 105\n0x412e74\n0x412e7c"]
    BB106["Block 106\n0x412a00\n0x412a1c"]
    BB107["Block 107\n0x412a20\n0x412a20"]
    BB108["Block 108\n0x412a24\n0x412a2c"]
    BB109["Block 109\n0x412a30\n0x412a3c"]
    BB110["Block 110\n0x412e80\n0x412e88"]
    BB111["Block 111\n0x412a40\n0x412a78"]
    BB112["Block 112\n0x412e8c\n0x412e94"]
    BB113["Block 113\n0x412a8c\n0x412aa0"]
    BB114["Block 114\n0x412aa0\n0x412aa0"]
    BB115["Block 115\n0x412aa0\n0x412ab4"]
    BB116["Block 116\n0x412af8\n0x412af8"]
    BB117["Block 117\n0x412afc\n0x412b04"]
    BB118["Block 118\n0x412b08\n0x412b18"]
    BB119["Block 119\n0x412ab8\n0x412abc"]
    BB120["Block 120\n0x412b20\n0x412b20"]
    BB121["Block 121\n0x412b24\n0x412b2c"]
    BB122["Block 122\n0x412d90\n0x412d9c"]
    BB123["Block 123\n0x412da0\n0x412da4"]
    BB124["Block 124\n0x412da8\n0x412dc4"]
    BB125["Block 125\n0x412dc8\n0x412dd8"]
    BB126["Block 126\n0x412ddc\n0x412de8"]
    BB127["Block 127\n0x412dec\n0x412e1c"]
    BB128["Block 128\n0x412e20\n0x412e24"]
    BB129["Block 129\n0x412b30\n0x412b30"]
    BB130["Block 130\n0x412b34\n0x412b40"]
    BB131["Block 131\n0x412b44\n0x412b60"]
    BB132["Block 132\n0x412ac0\n0x412ac4"]
    BB133["Block 133\n0x412ac8\n0x412ac8"]
    BB134["Block 134\n0x412acc\n0x412ad4"]
    BB135["Block 135\n0x412ad8\n0x412af0"]
    BB136["Block 136\n0x412b64\n0x412b6c"]
    BB137["Block 137\n0x412b70\n0x412b8c"]
    BB138["Block 138\n0x412c1c\n0x412c28"]
    BB139["Block 139\n0x412c28\n0x412c28"]
    BB140["Block 140\n0x412c28\n0x412c34"]
    BB141["Block 141\n0x412c78\n0x412c78"]
    BB142["Block 142\n0x412c7c\n0x412c84"]
    BB143["Block 143\n0x412c88\n0x412c98"]
    BB144["Block 144\n0x412c38\n0x412c3c"]
    BB145["Block 145\n0x412ca0\n0x412ca0"]
    BB146["Block 146\n0x412ca4\n0x412cac"]
    BB147["Block 147\n0x412b90\n0x412b9c"]
    BB148["Block 148\n0x412ba0\n0x412ba4"]
    BB149["Block 149\n0x412ba8\n0x412bb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB74
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB24
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB24
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB67
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB67
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB66
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB66
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB62
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB66
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB59
    BB52 -->|"branch false"| BB60
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB60
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB59
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB66
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB61
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB65
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch true"| BB71
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB39
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch false"| BB105
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB85
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB102
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB102
    BB84 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB98
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB102
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB95
    BB88 -->|"branch false"| BB96
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB96
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB95
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB93
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB102
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB97
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB102
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB101
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB110
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB108
    BB109 -->|"fallthrough"| BB113
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB115
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB119
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB136
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB136
    BB118 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB132
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB136
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB129
    BB122 -->|"branch false"| BB130
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB130
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB129
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB136
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB136
    BB131 -->|"branch true"| BB131
    BB132 -->|"branch false"| BB136
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB135
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB144
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch true"| BB143
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 54 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4127e0 | 0x412828 | 0 | 2 |
| 1 | 0x412834 | 0x412834 | 1 | 1 |
| 2 | 0x41282c | 0x412830 | 1 | 1 |
| 3 | 0x412838 | 0x412844 | 2 | 1 |
| 4 | 0x412844 | 0x412844 | 2 | 2 |
| 5 | 0x41284c | 0x412854 | 1 | 1 |
| 6 | 0x412858 | 0x412900 | 1 | 1 |
| 7 | 0x412904 | 0x41292c | 2 | 2 |
| 8 | 0x41292c | 0x41292c | 1 | 1 |
| 9 | 0x41292c | 0x41293c | 2 | 2 |
| 10 | 0x41293c | 0x41293c | 1 | 1 |
| 11 | 0x41293c | 0x412944 | 2 | 2 |
| 12 | 0x412944 | 0x412944 | 1 | 1 |
| 13 | 0x412944 | 0x412958 | 2 | 2 |
| 14 | 0x412958 | 0x412958 | 1 | 1 |
| 15 | 0x412958 | 0x412964 | 2 | 2 |
| 16 | 0x412968 | 0x412980 | 1 | 2 |
| 17 | 0x412980 | 0x412980 | 1 | 1 |
| 18 | 0x412980 | 0x4129b8 | 2 | 2 |
| 19 | 0x4129b8 | 0x4129b8 | 1 | 1 |
| 20 | 0x4129b8 | 0x4129d4 | 2 | 1 |
| 21 | 0x412e3c | 0x412e4c | 2 | 2 |
| 22 | 0x412e98 | 0x412ea0 | 1 | 2 |
| 23 | 0x412ec4 | 0x412ed0 | 1 | 1 |
| 24 | 0x412f98 | 0x412f98 | 3 | 2 |
| 25 | 0x412fd0 | 0x412fd8 | 1 | 1 |
| 26 | 0x412f9c | 0x412fa8 | 1 | 2 |
| 27 | 0x412fac | 0x412fac | 1 | 2 |
| 28 | 0x412fdc | 0x412fe0 | 1 | 2 |
| 29 | 0x412fe0 | 0x412fe0 | 1 | 1 |
| 30 | 0x412fe0 | 0x412fe4 | 2 | 2 |
| 31 | 0x412fe8 | 0x413004 | 1 | 1 |
| 32 | 0x413008 | 0x41300c | 2 | 1 |
| 33 | 0x412fb0 | 0x412fb0 | 2 | 2 |
| 34 | 0x412fb4 | 0x412fbc | 2 | 2 |
| 35 | 0x412fc0 | 0x412fc8 | 2 | 2 |
| 36 | 0x412f80 | 0x412fcc | 1 | 2 |
| 37 | 0x412e2c | 0x412e38 | 1 | 1 |
| 38 | 0x413010 | 0x413018 | 4 | 2 |
| 39 | 0x41301c | 0x41301c | 2 | 2 |
| 40 | 0x4130e0 | 0x4130e4 | 1 | 2 |
| 41 | 0x4130e8 | 0x4130f0 | 1 | 2 |
| 42 | 0x413160 | 0x413164 | 1 | 1 |
| 43 | 0x4130f4 | 0x41310c | 1 | 2 |
| 44 | 0x41310c | 0x41310c | 1 | 1 |
| 45 | 0x41310c | 0x41311c | 2 | 2 |
| 46 | 0x413168 | 0x413168 | 1 | 2 |
| 47 | 0x41316c | 0x413174 | 1 | 1 |
| 48 | 0x413178 | 0x413188 | 2 | 2 |
| 49 | 0x413120 | 0x413124 | 1 | 2 |
| 50 | 0x413190 | 0x413190 | 1 | 2 |
| 51 | 0x413194 | 0x41319c | 1 | 2 |
| 52 | 0x413044 | 0x413050 | 1 | 2 |
| 53 | 0x413054 | 0x413058 | 1 | 2 |
| 54 | 0x41305c | 0x413078 | 1 | 2 |
| 55 | 0x41307c | 0x41308c | 1 | 2 |
| 56 | 0x413090 | 0x41309c | 2 | 1 |
| 57 | 0x4130a0 | 0x4130d0 | 2 | 2 |
| 58 | 0x4130d4 | 0x4130d8 | 1 | 2 |
| 59 | 0x4131a0 | 0x4131a0 | 2 | 1 |
| 60 | 0x4131a4 | 0x4131b0 | 4 | 1 |
| 61 | 0x4131b4 | 0x4131d0 | 2 | 2 |
| 62 | 0x413128 | 0x41312c | 1 | 2 |
| 63 | 0x413130 | 0x413130 | 1 | 2 |
| 64 | 0x413134 | 0x41313c | 1 | 1 |
| 65 | 0x413140 | 0x413158 | 2 | 2 |
| 66 | 0x4131d4 | 0x4131d8 | 8 | 1 |
| 67 | 0x4131dc | 0x4131e8 | 3 | 2 |
| 68 | 0x4131ec | 0x4131ec | 1 | 2 |
| 69 | 0x413034 | 0x413034 | 2 | 2 |
| 70 | 0x4129d8 | 0x4129dc | 1 | 2 |
| 71 | 0x4129e0 | 0x4129fc | 1 | 1 |
| 72 | 0x4131f0 | 0x4131f8 | 1 | 1 |
| 73 | 0x41303c | 0x41303c | 2 | 2 |
| 74 | 0x412e50 | 0x412e64 | 1 | 2 |
| 75 | 0x412e68 | 0x412e70 | 1 | 2 |
| 76 | 0x412eb0 | 0x412eb4 | 2 | 2 |
| 77 | 0x412ed4 | 0x412ef8 | 1 | 1 |
| 78 | 0x412eb8 | 0x412ec0 | 1 | 1 |
| 79 | 0x412efc | 0x412f30 | 2 | 2 |
| 80 | 0x412f30 | 0x412f30 | 1 | 1 |
| 81 | 0x412f30 | 0x412f3c | 2 | 2 |
| 82 | 0x413204 | 0x413204 | 1 | 2 |
| 83 | 0x413208 | 0x413210 | 1 | 1 |
| 84 | 0x413214 | 0x413224 | 2 | 2 |
| 85 | 0x412f40 | 0x412f44 | 1 | 2 |
| 86 | 0x41322c | 0x41322c | 1 | 2 |
| 87 | 0x413230 | 0x413238 | 1 | 2 |
| 88 | 0x412cf4 | 0x412d00 | 1 | 2 |
| 89 | 0x412d04 | 0x412d08 | 1 | 2 |
| 90 | 0x412d0c | 0x412d28 | 1 | 2 |
| 91 | 0x412d2c | 0x412d3c | 1 | 2 |
| 92 | 0x412d40 | 0x412d4c | 2 | 1 |
| 93 | 0x412d50 | 0x412d80 | 2 | 2 |
| 94 | 0x412d84 | 0x412d88 | 1 | 2 |
| 95 | 0x41323c | 0x41323c | 2 | 1 |
| 96 | 0x413240 | 0x41324c | 4 | 1 |
| 97 | 0x413250 | 0x41326c | 2 | 2 |
| 98 | 0x412f48 | 0x412f4c | 1 | 2 |
| 99 | 0x412f50 | 0x412f50 | 1 | 2 |
| 100 | 0x412f54 | 0x412f5c | 1 | 1 |
| 101 | 0x412f60 | 0x412f78 | 2 | 2 |
| 102 | 0x413270 | 0x413278 | 8 | 2 |
| 103 | 0x41327c | 0x413294 | 1 | 1 |
| 104 | 0x413298 | 0x413298 | 2 | 1 |
| 105 | 0x412e74 | 0x412e7c | 1 | 2 |
| 106 | 0x412a00 | 0x412a1c | 1 | 2 |
| 107 | 0x412a20 | 0x412a20 | 1 | 1 |
| 108 | 0x412a24 | 0x412a2c | 2 | 2 |
| 109 | 0x412a30 | 0x412a3c | 2 | 1 |
| 110 | 0x412e80 | 0x412e88 | 1 | 2 |
| 111 | 0x412a40 | 0x412a78 | 1 | 1 |
| 112 | 0x412e8c | 0x412e94 | 1 | 1 |
| 113 | 0x412a8c | 0x412aa0 | 3 | 2 |
| 114 | 0x412aa0 | 0x412aa0 | 1 | 1 |
| 115 | 0x412aa0 | 0x412ab4 | 2 | 2 |
| 116 | 0x412af8 | 0x412af8 | 1 | 2 |
| 117 | 0x412afc | 0x412b04 | 1 | 1 |
| 118 | 0x412b08 | 0x412b18 | 2 | 2 |
| 119 | 0x412ab8 | 0x412abc | 1 | 2 |
| 120 | 0x412b20 | 0x412b20 | 1 | 2 |
| 121 | 0x412b24 | 0x412b2c | 1 | 2 |
| 122 | 0x412d90 | 0x412d9c | 1 | 2 |
| 123 | 0x412da0 | 0x412da4 | 1 | 2 |
| 124 | 0x412da8 | 0x412dc4 | 1 | 2 |
| 125 | 0x412dc8 | 0x412dd8 | 1 | 2 |
| 126 | 0x412ddc | 0x412de8 | 2 | 1 |
| 127 | 0x412dec | 0x412e1c | 2 | 2 |
| 128 | 0x412e20 | 0x412e24 | 1 | 2 |
| 129 | 0x412b30 | 0x412b30 | 2 | 1 |
| 130 | 0x412b34 | 0x412b40 | 4 | 1 |
| 131 | 0x412b44 | 0x412b60 | 2 | 2 |
| 132 | 0x412ac0 | 0x412ac4 | 1 | 2 |
| 133 | 0x412ac8 | 0x412ac8 | 1 | 2 |
| 134 | 0x412acc | 0x412ad4 | 1 | 1 |
| 135 | 0x412ad8 | 0x412af0 | 2 | 2 |
| 136 | 0x412b64 | 0x412b6c | 8 | 2 |
| 137 | 0x412b70 | 0x412b8c | 1 | 1 |
| 138 | 0x412c1c | 0x412c28 | 2 | 2 |
| 139 | 0x412c28 | 0x412c28 | 1 | 1 |
| 140 | 0x412c28 | 0x412c34 | 2 | 2 |
| 141 | 0x412c78 | 0x412c78 | 1 | 2 |
| 142 | 0x412c7c | 0x412c84 | 1 | 1 |
| 143 | 0x412c88 | 0x412c98 | 2 | 2 |
| 144 | 0x412c38 | 0x412c3c | 1 | 2 |
| 145 | 0x412ca0 | 0x412ca0 | 1 | 2 |
| 146 | 0x412ca4 | 0x412cac | 1 | 2 |
| 147 | 0x412b90 | 0x412b9c | 1 | 2 |
| 148 | 0x412ba0 | 0x412ba4 | 1 | 2 |
| 149 | 0x412ba8 | 0x412bb8 | 1 | 2 |
| 150 | 0x412bbc | 0x412bc8 | 1 | 2 |
| 151 | 0x412bcc | 0x412bd8 | 2 | 1 |
| 152 | 0x412bdc | 0x412c0c | 2 | 2 |
| 153 | 0x412c10 | 0x412c14 | 1 | 2 |
| 154 | 0x412cb0 | 0x412cb0 | 2 | 1 |
| 155 | 0x412cb4 | 0x412cc0 | 4 | 1 |
| 156 | 0x412cc4 | 0x412ce0 | 2 | 2 |
| 157 | 0x412c40 | 0x412c44 | 1 | 2 |
| 158 | 0x412c48 | 0x412c48 | 1 | 2 |
| 159 | 0x412c4c | 0x412c54 | 1 | 1 |
| 160 | 0x412c58 | 0x412c70 | 2 | 2 |
| 161 | 0x412ce4 | 0x412cec | 8 | 2 |
| 162 | 0x41329c | 0x4132e0 | 8 | 2 |
| 163 | 0x413344 | 0x413344 | 1 | 1 |
| 164 | 0x4132e4 | 0x413308 | 1 | 2 |
| 165 | 0x413314 | 0x413334 | 2 | 2 |
| 166 | 0x413338 | 0x413340 | 2 | 1 |
| 167 | 0x413348 | 0x413380 | 2 | 2 |
| 168 | 0x413384 | 0x413384 | 1 | 1 |
| 169 | 0x413388 | 0x413394 | 2 | 2 |
| 170 | 0x413398 | 0x4133cc | 1 | 2 |
| 171 | 0x413428 | 0x413428 | 1 | 1 |
| 172 | 0x4133d0 | 0x4133ec | 1 | 2 |
| 173 | 0x4133f8 | 0x413418 | 2 | 2 |
| 174 | 0x41341c | 0x413424 | 2 | 1 |
| 175 | 0x41342c | 0x41345c | 2 | 1 |
| 176 | 0x413460 | 0x413468 | 2 | 2 |
| 177 | 0x41346c | 0x41347c | 2 | 2 |
| 178 | 0x41348c | 0x41348c | 3 | 2 |
| 179 | 0x413490 | 0x4134a0 | 1 | 1 |
| 180 | 0x4134a4 | 0x4134bc | 1 | 2 |
| 181 | 0x41350c | 0x413510 | 2 | 1 |
| 182 | 0x413514 | 0x41351c | 2 | 2 |
| 183 | 0x413520 | 0x41352c | 1 | 2 |
| 184 | 0x41353c | 0x413544 | 1 | 2 |
| 185 | 0x413544 | 0x413544 | 1 | 1 |
| 186 | 0x413544 | 0x41354c | 2 | 1 |
| 187 | 0x413530 | 0x413534 | 2 | 2 |
| 188 | 0x4134c4 | 0x4134c8 | 1 | 2 |
| 189 | 0x4134d4 | 0x4134dc | 1 | 2 |
| 190 | 0x41356c | 0x413578 | 1 | 1 |
| 191 | 0x4134e0 | 0x4134e4 | 1 | 1 |
| 192 | 0x4134cc | 0x4134d0 | 1 | 1 |
| 193 | 0x4134e8 | 0x4134f0 | 2 | 2 |
| 194 | 0x4134f4 | 0x4134fc | 2 | 2 |
| 195 | 0x413550 | 0x41355c | 3 | 2 |
| 196 | 0x413560 | 0x413564 | 1 | 2 |
| 197 | 0x41357c | 0x413594 | 3 | 2 |
| 198 | 0x4135b0 | 0x4135b4 | 1 | 1 |
| 199 | 0x413598 | 0x4135a0 | 1 | 2 |
| 200 | 0x4135a0 | 0x4135a0 | 1 | 1 |
| 201 | 0x4135a0 | 0x4135ac | 2 | 1 |
| 202 | 0x4135b8 | 0x4135d8 | 2 | 0 |
| 203 | 0x413500 | 0x413508 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 205 | **Edges:** 326

```mermaid
flowchart TD
    BB0["Block 0\n0x4127e0\n0x41282b"]
    BB1["Block 1\n0x41282c\n0x412833"]
    BB2["Block 2\n0x412834\n0x412837"]
    BB3["Block 3\n0x412838\n0x412847"]
    BB4["Block 4\n0x412848\n0x41284b"]
    BB5["Block 5\n0x41284c\n0x412857"]
    BB6["Block 6\n0x412858\n0x412903"]
    BB7["Block 7\n0x412904\n0x412967"]
    BB8["Block 8\n0x412968\n0x4129d7"]
    BB9["Block 9\n0x4129d8\n0x4129df"]
    BB10["Block 10\n0x4129e0\n0x4129ff"]
    BB11["Block 11\n0x412a00\n0x412a1f"]
    BB12["Block 12\n0x412a20\n0x412a23"]
    BB13["Block 13\n0x412a24\n0x412a2f"]
    BB14["Block 14\n0x412a30\n0x412a3f"]
    BB15["Block 15\n0x412a40\n0x412a7b"]
    BB16["Block 16\n0x412a7c\n0x412a8b"]
    BB17["Block 17\n0x412a8c\n0x412ab7"]
    BB18["Block 18\n0x412ab8\n0x412abf"]
    BB19["Block 19\n0x412ac0\n0x412ac7"]
    BB20["Block 20\n0x412ac8\n0x412acb"]
    BB21["Block 21\n0x412acc\n0x412ad7"]
    BB22["Block 22\n0x412ad8\n0x412af3"]
    BB23["Block 23\n0x412af4\n0x412af7"]
    BB24["Block 24\n0x412af8\n0x412afb"]
    BB25["Block 25\n0x412afc\n0x412b07"]
    BB26["Block 26\n0x412b08\n0x412b1b"]
    BB27["Block 27\n0x412b1c\n0x412b1f"]
    BB28["Block 28\n0x412b20\n0x412b23"]
    BB29["Block 29\n0x412b24\n0x412b2f"]
    BB30["Block 30\n0x412b30\n0x412b33"]
    BB31["Block 31\n0x412b34\n0x412b43"]
    BB32["Block 32\n0x412b44\n0x412b63"]
    BB33["Block 33\n0x412b64\n0x412b6f"]
    BB34["Block 34\n0x412b70\n0x412b8f"]
    BB35["Block 35\n0x412b90\n0x412b9f"]
    BB36["Block 36\n0x412ba0\n0x412ba7"]
    BB37["Block 37\n0x412ba8\n0x412bbb"]
    BB38["Block 38\n0x412bbc\n0x412bcb"]
    BB39["Block 39\n0x412bcc\n0x412bdb"]
    BB40["Block 40\n0x412bdc\n0x412c0f"]
    BB41["Block 41\n0x412c10\n0x412c17"]
    BB42["Block 42\n0x412c18\n0x412c1b"]
    BB43["Block 43\n0x412c1c\n0x412c37"]
    BB44["Block 44\n0x412c38\n0x412c3f"]
    BB45["Block 45\n0x412c40\n0x412c47"]
    BB46["Block 46\n0x412c48\n0x412c4b"]
    BB47["Block 47\n0x412c4c\n0x412c57"]
    BB48["Block 48\n0x412c58\n0x412c73"]
    BB49["Block 49\n0x412c74\n0x412c77"]
    BB50["Block 50\n0x412c78\n0x412c7b"]
    BB51["Block 51\n0x412c7c\n0x412c87"]
    BB52["Block 52\n0x412c88\n0x412c9b"]
    BB53["Block 53\n0x412c9c\n0x412c9f"]
    BB54["Block 54\n0x412ca0\n0x412ca3"]
    BB55["Block 55\n0x412ca4\n0x412caf"]
    BB56["Block 56\n0x412cb0\n0x412cb3"]
    BB57["Block 57\n0x412cb4\n0x412cc3"]
    BB58["Block 58\n0x412cc4\n0x412ce3"]
    BB59["Block 59\n0x412ce4\n0x412cef"]
    BB60["Block 60\n0x412cf0\n0x412cf3"]
    BB61["Block 61\n0x412cf4\n0x412d03"]
    BB62["Block 62\n0x412d04\n0x412d0b"]
    BB63["Block 63\n0x412d0c\n0x412d2b"]
    BB64["Block 64\n0x412d2c\n0x412d3f"]
    BB65["Block 65\n0x412d40\n0x412d4f"]
    BB66["Block 66\n0x412d50\n0x412d83"]
    BB67["Block 67\n0x412d84\n0x412d8b"]
    BB68["Block 68\n0x412d8c\n0x412d8f"]
    BB69["Block 69\n0x412d90\n0x412d9f"]
    BB70["Block 70\n0x412da0\n0x412da7"]
    BB71["Block 71\n0x412da8\n0x412dc7"]
    BB72["Block 72\n0x412dc8\n0x412ddb"]
    BB73["Block 73\n0x412ddc\n0x412deb"]
    BB74["Block 74\n0x412dec\n0x412e1f"]
    BB75["Block 75\n0x412e20\n0x412e27"]
    BB76["Block 76\n0x412e28\n0x412e2b"]
    BB77["Block 77\n0x412e2c\n0x412e3b"]
    BB78["Block 78\n0x412e3c\n0x412e4f"]
    BB79["Block 79\n0x412e50\n0x412e67"]
    BB80["Block 80\n0x412e68\n0x412e73"]
    BB81["Block 81\n0x412e74\n0x412e7f"]
    BB82["Block 82\n0x412e80\n0x412e8b"]
    BB83["Block 83\n0x412e8c\n0x412e97"]
    BB84["Block 84\n0x412e98\n0x412ea3"]
    BB85["Block 85\n0x412ea4\n0x412eaf"]
    BB86["Block 86\n0x412eb0\n0x412eb7"]
    BB87["Block 87\n0x412eb8\n0x412ec3"]
    BB88["Block 88\n0x412ec4\n0x412ed3"]
    BB89["Block 89\n0x412ed4\n0x412efb"]
    BB90["Block 90\n0x412efc\n0x412f3f"]
    BB91["Block 91\n0x412f40\n0x412f47"]
    BB92["Block 92\n0x412f48\n0x412f4f"]
    BB93["Block 93\n0x412f50\n0x412f53"]
    BB94["Block 94\n0x412f54\n0x412f5f"]
    BB95["Block 95\n0x412f60\n0x412f7b"]
    BB96["Block 96\n0x412f7c\n0x412f7f"]
    BB97["Block 97\n0x412f80\n0x412f8b"]
    BB98["Block 98\n0x412f8c\n0x412f93"]
    BB99["Block 99\n0x412f94\n0x412f97"]
    BB100["Block 100\n0x412f98\n0x412f9b"]
    BB101["Block 101\n0x412f9c\n0x412fab"]
    BB102["Block 102\n0x412fac\n0x412faf"]
    BB103["Block 103\n0x412fb0\n0x412fb3"]
    BB104["Block 104\n0x412fb4\n0x412fbf"]
    BB105["Block 105\n0x412fc0\n0x412fcb"]
    BB106["Block 106\n0x412fcc\n0x412fcf"]
    BB107["Block 107\n0x412fd0\n0x412fdb"]
    BB108["Block 108\n0x412fdc\n0x412fe7"]
    BB109["Block 109\n0x412fe8\n0x413007"]
    BB110["Block 110\n0x413008\n0x41300f"]
    BB111["Block 111\n0x413010\n0x41301b"]
    BB112["Block 112\n0x41301c\n0x41301f"]
    BB113["Block 113\n0x413020\n0x413033"]
    BB114["Block 114\n0x413034\n0x413037"]
    BB115["Block 115\n0x413038\n0x41303f"]
    BB116["Block 116\n0x413040\n0x413043"]
    BB117["Block 117\n0x413044\n0x413053"]
    BB118["Block 118\n0x413054\n0x41305b"]
    BB119["Block 119\n0x41305c\n0x41307b"]
    BB120["Block 120\n0x41307c\n0x41308f"]
    BB121["Block 121\n0x413090\n0x41309f"]
    BB122["Block 122\n0x4130a0\n0x4130d3"]
    BB123["Block 123\n0x4130d4\n0x4130db"]
    BB124["Block 124\n0x4130dc\n0x4130df"]
    BB125["Block 125\n0x4130e0\n0x4130e7"]
    BB126["Block 126\n0x4130e8\n0x4130f3"]
    BB127["Block 127\n0x4130f4\n0x41311f"]
    BB128["Block 128\n0x413120\n0x413127"]
    BB129["Block 129\n0x413128\n0x41312f"]
    BB130["Block 130\n0x413130\n0x413133"]
    BB131["Block 131\n0x413134\n0x41313f"]
    BB132["Block 132\n0x413140\n0x41315b"]
    BB133["Block 133\n0x41315c\n0x41315f"]
    BB134["Block 134\n0x413160\n0x413167"]
    BB135["Block 135\n0x413168\n0x41316b"]
    BB136["Block 136\n0x41316c\n0x413177"]
    BB137["Block 137\n0x413178\n0x41318b"]
    BB138["Block 138\n0x41318c\n0x41318f"]
    BB139["Block 139\n0x413190\n0x413193"]
    BB140["Block 140\n0x413194\n0x41319f"]
    BB141["Block 141\n0x4131a0\n0x4131a3"]
    BB142["Block 142\n0x4131a4\n0x4131b3"]
    BB143["Block 143\n0x4131b4\n0x4131d3"]
    BB144["Block 144\n0x4131d4\n0x4131db"]
    BB145["Block 145\n0x4131dc\n0x4131eb"]
    BB146["Block 146\n0x4131ec\n0x4131ef"]
    BB147["Block 147\n0x4131f0\n0x4131fb"]
    BB148["Block 148\n0x4131fc\n0x4131ff"]
    BB149["Block 149\n0x413200\n0x413203"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB78
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB69
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB43
    BB35 -->|"CONDITIONAL JUMP"| BB57
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB57
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB57
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB59
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB59
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB59
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB59
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB59
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB35
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB43
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB69 -->|"CONDITIONAL JUMP"| BB31
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB31
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB30
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB31
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB33
    BB77 -->|"UNCONDITIONAL JUMP"| BB111
    BB78 -->|"CONDITIONAL JUMP"| BB84
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB86
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB86
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB11
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB15
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB16
    BB84 -->|"CONDITIONAL JUMP"| BB88
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB99
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB90
    BB88 -->|"UNCONDITIONAL JUMP"| BB111
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB97 -->|"CONDITIONAL JUMP"| BB77
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB107
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB108
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB100
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB97
    BB107 -->|"UNCONDITIONAL JUMP"| BB111
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB125
    BB114 -->|"CONDITIONAL JUMP"| BB9
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB148
    BB115 -->|"FALL THROUGH"| BB116
    BB117 -->|"CONDITIONAL JUMP"| BB142
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB142
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB121
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB141
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB142
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB144
    BB125 -->|"CONDITIONAL JUMP"| BB145
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB134
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB135
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB139
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB144
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB144
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"UNCONDITIONAL JUMP"| BB144
    BB134 -->|"UNCONDITIONAL JUMP"| BB145
    BB135 -->|"CONDITIONAL JUMP"| BB144
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB144
    BB139 -->|"CONDITIONAL JUMP"| BB144
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB117
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB114
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB114
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"CONDITIONAL JUMP"| BB125
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 55 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4127e0 | 0x41282b | 19 |
| 1 | 0x41282c | 0x412833 | 2 |
| 2 | 0x412834 | 0x412837 | 1 |
| 3 | 0x412838 | 0x412847 | 4 |
| 4 | 0x412848 | 0x41284b | 1 |
| 5 | 0x41284c | 0x412857 | 3 |
| 6 | 0x412858 | 0x412903 | 43 |
| 7 | 0x412904 | 0x412967 | 25 |
| 8 | 0x412968 | 0x4129d7 | 28 |
| 9 | 0x4129d8 | 0x4129df | 2 |
| 10 | 0x4129e0 | 0x4129ff | 8 |
| 11 | 0x412a00 | 0x412a1f | 8 |
| 12 | 0x412a20 | 0x412a23 | 1 |
| 13 | 0x412a24 | 0x412a2f | 3 |
| 14 | 0x412a30 | 0x412a3f | 4 |
| 15 | 0x412a40 | 0x412a7b | 15 |
| 16 | 0x412a7c | 0x412a8b | 4 |
| 17 | 0x412a8c | 0x412ab7 | 11 |
| 18 | 0x412ab8 | 0x412abf | 2 |
| 19 | 0x412ac0 | 0x412ac7 | 2 |
| 20 | 0x412ac8 | 0x412acb | 1 |
| 21 | 0x412acc | 0x412ad7 | 3 |
| 22 | 0x412ad8 | 0x412af3 | 7 |
| 23 | 0x412af4 | 0x412af7 | 1 |
| 24 | 0x412af8 | 0x412afb | 1 |
| 25 | 0x412afc | 0x412b07 | 3 |
| 26 | 0x412b08 | 0x412b1b | 5 |
| 27 | 0x412b1c | 0x412b1f | 1 |
| 28 | 0x412b20 | 0x412b23 | 1 |
| 29 | 0x412b24 | 0x412b2f | 3 |
| 30 | 0x412b30 | 0x412b33 | 1 |
| 31 | 0x412b34 | 0x412b43 | 4 |
| 32 | 0x412b44 | 0x412b63 | 8 |
| 33 | 0x412b64 | 0x412b6f | 3 |
| 34 | 0x412b70 | 0x412b8f | 8 |
| 35 | 0x412b90 | 0x412b9f | 4 |
| 36 | 0x412ba0 | 0x412ba7 | 2 |
| 37 | 0x412ba8 | 0x412bbb | 5 |
| 38 | 0x412bbc | 0x412bcb | 4 |
| 39 | 0x412bcc | 0x412bdb | 4 |
| 40 | 0x412bdc | 0x412c0f | 13 |
| 41 | 0x412c10 | 0x412c17 | 2 |
| 42 | 0x412c18 | 0x412c1b | 1 |
| 43 | 0x412c1c | 0x412c37 | 7 |
| 44 | 0x412c38 | 0x412c3f | 2 |
| 45 | 0x412c40 | 0x412c47 | 2 |
| 46 | 0x412c48 | 0x412c4b | 1 |
| 47 | 0x412c4c | 0x412c57 | 3 |
| 48 | 0x412c58 | 0x412c73 | 7 |
| 49 | 0x412c74 | 0x412c77 | 1 |
| 50 | 0x412c78 | 0x412c7b | 1 |
| 51 | 0x412c7c | 0x412c87 | 3 |
| 52 | 0x412c88 | 0x412c9b | 5 |
| 53 | 0x412c9c | 0x412c9f | 1 |
| 54 | 0x412ca0 | 0x412ca3 | 1 |
| 55 | 0x412ca4 | 0x412caf | 3 |
| 56 | 0x412cb0 | 0x412cb3 | 1 |
| 57 | 0x412cb4 | 0x412cc3 | 4 |
| 58 | 0x412cc4 | 0x412ce3 | 8 |
| 59 | 0x412ce4 | 0x412cef | 3 |
| 60 | 0x412cf0 | 0x412cf3 | 1 |
| 61 | 0x412cf4 | 0x412d03 | 4 |
| 62 | 0x412d04 | 0x412d0b | 2 |
| 63 | 0x412d0c | 0x412d2b | 8 |
| 64 | 0x412d2c | 0x412d3f | 5 |
| 65 | 0x412d40 | 0x412d4f | 4 |
| 66 | 0x412d50 | 0x412d83 | 13 |
| 67 | 0x412d84 | 0x412d8b | 2 |
| 68 | 0x412d8c | 0x412d8f | 1 |
| 69 | 0x412d90 | 0x412d9f | 4 |
| 70 | 0x412da0 | 0x412da7 | 2 |
| 71 | 0x412da8 | 0x412dc7 | 8 |
| 72 | 0x412dc8 | 0x412ddb | 5 |
| 73 | 0x412ddc | 0x412deb | 4 |
| 74 | 0x412dec | 0x412e1f | 13 |
| 75 | 0x412e20 | 0x412e27 | 2 |
| 76 | 0x412e28 | 0x412e2b | 1 |
| 77 | 0x412e2c | 0x412e3b | 4 |
| 78 | 0x412e3c | 0x412e4f | 5 |
| 79 | 0x412e50 | 0x412e67 | 6 |
| 80 | 0x412e68 | 0x412e73 | 3 |
| 81 | 0x412e74 | 0x412e7f | 3 |
| 82 | 0x412e80 | 0x412e8b | 3 |
| 83 | 0x412e8c | 0x412e97 | 3 |
| 84 | 0x412e98 | 0x412ea3 | 3 |
| 85 | 0x412ea4 | 0x412eaf | 3 |
| 86 | 0x412eb0 | 0x412eb7 | 2 |
| 87 | 0x412eb8 | 0x412ec3 | 3 |
| 88 | 0x412ec4 | 0x412ed3 | 4 |
| 89 | 0x412ed4 | 0x412efb | 10 |
| 90 | 0x412efc | 0x412f3f | 17 |
| 91 | 0x412f40 | 0x412f47 | 2 |
| 92 | 0x412f48 | 0x412f4f | 2 |
| 93 | 0x412f50 | 0x412f53 | 1 |
| 94 | 0x412f54 | 0x412f5f | 3 |
| 95 | 0x412f60 | 0x412f7b | 7 |
| 96 | 0x412f7c | 0x412f7f | 1 |
| 97 | 0x412f80 | 0x412f8b | 3 |
| 98 | 0x412f8c | 0x412f93 | 2 |
| 99 | 0x412f94 | 0x412f97 | 1 |
| 100 | 0x412f98 | 0x412f9b | 1 |
| 101 | 0x412f9c | 0x412fab | 4 |
| 102 | 0x412fac | 0x412faf | 1 |
| 103 | 0x412fb0 | 0x412fb3 | 1 |
| 104 | 0x412fb4 | 0x412fbf | 3 |
| 105 | 0x412fc0 | 0x412fcb | 3 |
| 106 | 0x412fcc | 0x412fcf | 1 |
| 107 | 0x412fd0 | 0x412fdb | 3 |
| 108 | 0x412fdc | 0x412fe7 | 3 |
| 109 | 0x412fe8 | 0x413007 | 8 |
| 110 | 0x413008 | 0x41300f | 2 |
| 111 | 0x413010 | 0x41301b | 3 |
| 112 | 0x41301c | 0x41301f | 1 |
| 113 | 0x413020 | 0x413033 | 5 |
| 114 | 0x413034 | 0x413037 | 1 |
| 115 | 0x413038 | 0x41303f | 2 |
| 116 | 0x413040 | 0x413043 | 1 |
| 117 | 0x413044 | 0x413053 | 4 |
| 118 | 0x413054 | 0x41305b | 2 |
| 119 | 0x41305c | 0x41307b | 8 |
| 120 | 0x41307c | 0x41308f | 5 |
| 121 | 0x413090 | 0x41309f | 4 |
| 122 | 0x4130a0 | 0x4130d3 | 13 |
| 123 | 0x4130d4 | 0x4130db | 2 |
| 124 | 0x4130dc | 0x4130df | 1 |
| 125 | 0x4130e0 | 0x4130e7 | 2 |
| 126 | 0x4130e8 | 0x4130f3 | 3 |
| 127 | 0x4130f4 | 0x41311f | 11 |
| 128 | 0x413120 | 0x413127 | 2 |
| 129 | 0x413128 | 0x41312f | 2 |
| 130 | 0x413130 | 0x413133 | 1 |
| 131 | 0x413134 | 0x41313f | 3 |
| 132 | 0x413140 | 0x41315b | 7 |
| 133 | 0x41315c | 0x41315f | 1 |
| 134 | 0x413160 | 0x413167 | 2 |
| 135 | 0x413168 | 0x41316b | 1 |
| 136 | 0x41316c | 0x413177 | 3 |
| 137 | 0x413178 | 0x41318b | 5 |
| 138 | 0x41318c | 0x41318f | 1 |
| 139 | 0x413190 | 0x413193 | 1 |
| 140 | 0x413194 | 0x41319f | 3 |
| 141 | 0x4131a0 | 0x4131a3 | 1 |
| 142 | 0x4131a4 | 0x4131b3 | 4 |
| 143 | 0x4131b4 | 0x4131d3 | 8 |
| 144 | 0x4131d4 | 0x4131db | 2 |
| 145 | 0x4131dc | 0x4131eb | 4 |
| 146 | 0x4131ec | 0x4131ef | 1 |
| 147 | 0x4131f0 | 0x4131fb | 3 |
| 148 | 0x4131fc | 0x4131ff | 1 |
| 149 | 0x413200 | 0x413203 | 1 |
| 150 | 0x413204 | 0x413207 | 1 |
| 151 | 0x413208 | 0x413213 | 3 |
| 152 | 0x413214 | 0x413227 | 5 |
| 153 | 0x413228 | 0x41322b | 1 |
| 154 | 0x41322c | 0x41322f | 1 |
| 155 | 0x413230 | 0x41323b | 3 |
| 156 | 0x41323c | 0x41323f | 1 |
| 157 | 0x413240 | 0x41324f | 4 |
| 158 | 0x413250 | 0x41326f | 8 |
| 159 | 0x413270 | 0x41327b | 3 |
| 160 | 0x41327c | 0x413297 | 7 |
| 161 | 0x413298 | 0x41329b | 1 |
| 162 | 0x41329c | 0x4132e3 | 18 |
| 163 | 0x4132e4 | 0x41330b | 10 |
| 164 | 0x41330c | 0x413313 | 2 |
| 165 | 0x413314 | 0x413337 | 9 |
| 166 | 0x413338 | 0x413343 | 3 |
| 167 | 0x413344 | 0x413347 | 1 |
| 168 | 0x413348 | 0x413383 | 15 |
| 169 | 0x413384 | 0x413387 | 1 |
| 170 | 0x413388 | 0x413397 | 4 |
| 171 | 0x413398 | 0x4133cf | 14 |
| 172 | 0x4133d0 | 0x4133ef | 8 |
| 173 | 0x4133f0 | 0x4133f7 | 2 |
| 174 | 0x4133f8 | 0x41341b | 9 |
| 175 | 0x41341c | 0x413427 | 3 |
| 176 | 0x413428 | 0x41342b | 1 |
| 177 | 0x41342c | 0x41345f | 13 |
| 178 | 0x413460 | 0x41346b | 3 |
| 179 | 0x41346c | 0x41347f | 5 |
| 180 | 0x413480 | 0x41348f | 4 |
| 181 | 0x413490 | 0x4134a3 | 5 |
| 182 | 0x4134a4 | 0x4134bf | 7 |
| 183 | 0x4134c0 | 0x4134c3 | 1 |
| 184 | 0x4134c4 | 0x4134cb | 2 |
| 185 | 0x4134cc | 0x4134d3 | 2 |
| 186 | 0x4134d4 | 0x4134df | 3 |
| 187 | 0x4134e0 | 0x4134e7 | 2 |
| 188 | 0x4134e8 | 0x4134f3 | 3 |
| 189 | 0x4134f4 | 0x4134ff | 3 |
| 190 | 0x413500 | 0x41350b | 3 |
| 191 | 0x41350c | 0x413513 | 2 |
| 192 | 0x413514 | 0x41351f | 3 |
| 193 | 0x413520 | 0x41352f | 4 |
| 194 | 0x413530 | 0x413537 | 2 |
| 195 | 0x413538 | 0x41353b | 1 |
| 196 | 0x41353c | 0x41354f | 5 |
| 197 | 0x413550 | 0x41355f | 4 |
| 198 | 0x413560 | 0x413567 | 2 |
| 199 | 0x413568 | 0x41356b | 1 |
| 200 | 0x41356c | 0x41357b | 4 |
| 201 | 0x41357c | 0x413597 | 7 |
| 202 | 0x413598 | 0x4135af | 6 |
| 203 | 0x4135b0 | 0x4135b7 | 2 |
| 204 | 0x4135b8 | 0x4135db | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 15 | 16 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 30 | 31 |
| 30 | 32 |
| 26 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 51 | 59 |
| 51 | 60 |
| 60 | 61 |
| 49 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 45 | 66 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 68 | 72 |
| 67 | 73 |
| 21 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 81 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 93 | 94 |
| 87 | 95 |
| 87 | 96 |
| 96 | 97 |
| 85 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 81 | 102 |
| 102 | 103 |
| 102 | 104 |
| 75 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 106 | 109 |
| 105 | 110 |
| 110 | 111 |
| 110 | 112 |
| 105 | 113 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 115 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 124 | 126 |
| 126 | 127 |
| 127 | 128 |
| 121 | 129 |
| 121 | 130 |
| 130 | 131 |
| 119 | 132 |
| 132 | 133 |
| 133 | 134 |
| 134 | 135 |
| 115 | 136 |
| 136 | 137 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 140 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 149 | 151 |
| 151 | 152 |
| 152 | 153 |
| 146 | 154 |
| 146 | 155 |
| 155 | 156 |
| 144 | 157 |
| 157 | 158 |
| 158 | 159 |
| 159 | 160 |
| 140 | 161 |
| 162 | 163 |
| 162 | 164 |
| 164 | 165 |
| 164 | 166 |
| 162 | 167 |
| 167 | 168 |
| 168 | 169 |
| 169 | 170 |
| 170 | 171 |
| 170 | 172 |
| 172 | 173 |
| 172 | 174 |
| 170 | 175 |
| 169 | 176 |
| 167 | 177 |
| 178 | 179 |
| 178 | 180 |
| 180 | 181 |
| 180 | 182 |
| 182 | 183 |
| 183 | 184 |
| 182 | 187 |
| 187 | 188 |
| 188 | 189 |
| 189 | 190 |
| 189 | 191 |
| 188 | 192 |
| 188 | 193 |
| 180 | 194 |
| 195 | 196 |
| 197 | 198 |
| 197 | 199 |
| 194 | 203 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Device | ALCdevice * |
| parameter | SamplesToDo | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4060, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x100017e5, 8) |
| global_write | addr: (unique, 0x100017ed, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x4068, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000469, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x10001755, 8) |
| global_write | addr: (unique, 0x1000175d, 8) |

## Call Graph

```mermaid
flowchart LR
    MixSource["MixSource"]
    aluMixData_caller["aluMixData"]
    aluMixData_caller --> MixSource
    memset_callee["memset"]
    MixSource -->|"call"| memset_callee
    memset_callee["memset"]
    MixSource -->|"call"| memset_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    memset_callee["memset"]
    MixSource -->|"call"| memset_callee
    memset_callee["memset"]
    MixSource -->|"call"| memset_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    None_callee[""]
    MixSource -->|"call"| None_callee
    memset_callee["memset"]
    MixSource -->|"call"| memset_callee
    None_callee[""]
    MixSource --->|"indirect"| None_callee
    None_callee[""]
    MixSource --->|"indirect"| None_callee
    None_callee[""]
    MixSource --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `aluMixData` | `—` | `0x3ffe3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4129f8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x412a58` | No | Yes | memset |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412bf4` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412bf8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412d68` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412d6c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412e04` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x412e08` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x412ee4` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x412ffc` | No | Yes | memset |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4130b8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4130bc` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x413294` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4132b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x413374` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x413454` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c990` | — | — | INDIRECTION | No | Yes |
| `0x89f670` | — | — | DATA | No | Yes |
| `0x400388` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
