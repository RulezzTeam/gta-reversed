_Part 1 of 2_ | [Next part](aluMixData_0x3ffe3c_2.md)

---

# Function: `aluMixData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ffe3c` |
| **Signature** | `ALvoid aluMixData(ALCdevice * device, ALvoid * buffer, ALsizei size)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1777 |
| **Body Range** | `0x3ffe3c` .. `0x4019ff` |

## Function Metadata

**Comment:**

ALu.c:977
DWARF DIE: 215d5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ffe3c
 * Signature: ALvoid aluMixData(ALCdevice * device, ALvoid * buffer, ALsizei size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fegetround @ 0x32dd90 | <EXTERNAL>
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: MixSource @ 0x4127e0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALfloat[2048] * | ALfloat[2048
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined8 * | undefined8
 * TYPE: ulong * | ulong
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALeffectslot * * | ALeffectslot
 * TYPE: ALenum * | ALenum
 * TYPE: undefined1 * | undefined1
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * * | ALsource
 * TYPE: long | long
 * TYPE: ALfloat * | ALfloat
 * TYPE: bs2b * | bs2b
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALu.c:977
   DWARF DIE: 215d5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid aluMixData(ALCdevice *device,ALvoid *buffer,ALsizei size)

{
  undefined1 *puVar1;
  char *pcVar2;
  ALenum *pAVar3;
  uint uVar4;
  ALeffectslot **ppAVar5;
  ALfloat (*__s) [2048];
  ALfloat (*__s_00) [2048];
  ALfloat (*__s_01) [2048];
  ALeffectslot **ppAVar6;
  uint SamplesToDo;
  ALfloat AVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined1[16] auVar14 [16];
  undefined1[16] auVar15 [16];
  short sVar16;
  short sVar17;
  short sVar18;
  float fVar19;
  undefined1[16] auVar20 [16];
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  undefined1[16] auVar23 [16];
  double dVar24;
  int __rounding_direction;
  ALeffectState *pAVar25;
  ALfloat (*paAVar26) [2048];
  ulong uVar27;
  int iVar28;
  ALlistener *pAVar29;
  ALsource *pAVar30;
  ALeffectslot *pAVar31;
  long lVar32;
  bs2b *pbVar33;
  ulong uVar34;
  ALfloat (*paAVar35) [2048];
  ALfloat *pAVar36;
  long lVar37;
  long lVar38;
  uint uVar39;
  uint uVar40;
  ALsource **ppAVar41;
  ALsource **ppAVar42;
  int iVar43;
  ulong uVar44;
  ALeffectslot **ppAVar45;
  ALsource **ppAVar46;
  ALCcontext *pAVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  float fVar60;
  double dVar61;
  float fVar62;
  float fVar63;
  double dVar64;
  float fVar65;
  double dVar66;
  double dVar67;
  float fVar68;
  double dVar69;
  double dVar70;
  float fVar71;
  double dVar72;
  double dVar73;
  float fVar74;
  double dVar75;
  double dVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  float fVar84;
  undefined8 uVar85;
  undefined1[16] auVar86 [16];
  undefined1[16] auVar87 [16];
  float fVar89;
  undefined1[16] auVar88 [16];
  float fVar90;
  ALvoid *local_a8;
  
                    /* Unresolved local var: ALCcontext * ctx@[???]
                       Unresolved local var: ALeffectslot * * slot@[???]
                       Unresolved local var: ALuint c@[???]
                       Unresolved local var: ALuint SamplesToDo@[???]
                       Unresolved local var: ALsource * * src@[???]
                       Unresolved local var: ALsource * * src_end@[???]
                       Unresolved local var: ALeffectslot * * slot_end@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: FPUCtl oldMode@[???] */
                    /* Begin: inline void SetMixerFPUMode(FPUCtl * ctl) */
  __rounding_direction = fegetround();
  fesetround(3);
  if (0 < size) {
    ppAVar5 = &device->DefaultSlot;
    __s = device->DryBuffer + 1;
    __s_00 = device->DryBuffer + 2;
    uVar82 = NEON_fmov(0x3f800000,4);
    uVar83 = NEON_fmov(0xbf800000,4);
    uVar85 = NEON_fmov(0x3e800000,4);
    auVar86 = NEON_fmov(0x3f800000,4);
    auVar87 = NEON_fmov(0xbf800000,4);
    auVar88 = NEON_fmov(0x3e800000,4);
    __s_01 = device->DryBuffer;
    local_a8 = buffer;
    do {
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
      SamplesToDo = size;
      if (0x7ff < (uint)size) {
        SamplesToDo = 0x800;
      }
      uVar9 = SamplesToDo * 4;
      uVar44 = (ulong)uVar9;
      memset(__s_01,0,uVar44);
      memset(__s,0,uVar44);
      memset(__s_00,0,uVar44);
      memset(device->DryBuffer + 3,0,uVar44);
      memset(device->DryBuffer + 4,0,uVar44);
      memset(device->DryBuffer + 5,0,uVar44);
      memset(device->DryBuffer + 6,0,uVar44);
      memset(device->DryBuffer + 7,0,uVar44);
      memset(device->DryBuffer + 8,0,uVar44);
      (*device->Funcs->Lock)(device);
      pAVar47 = device->ContextList;
      uVar49 = 0;
      uVar51 = 0;
      uVar53 = 0;
      uVar55 = 0;
      if (pAVar47 != (ALCcontext *)0x0) {
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: ALenum UpdateSources@[???]
                       Unresolved local var: ALenum DeferUpdates@[???] */
          iVar28 = pAVar47->DeferUpdates;
          if (iVar28 == 0) {
            pAVar3 = &pAVar47->UpdateSources;
            do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
              iVar43 = *pAVar3;
              cVar10 = '\x01';
              bVar11 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
              if (bVar11) {
                *pAVar3 = 0;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar43 != 0) {
              pAVar29 = pAVar47->Listener;
                    /* Begin: inline ALvoid CalcListenerParams(ALlistener * Listener)
                       Unresolved local var: ALfloat[3] N@[???]
                       Unresolved local var: ALfloat[3] V@[???]
                       Unresolved local var: ALfloat[3] U@[???]
                       Unresolved local var: ALfloat[3] P@[???] */
              fVar63 = pAVar29->Forward[0];
              uVar48 = SUB41(fVar63,0);
              uVar50 = (undefined1)((uint)fVar63 >> 8);
              uVar52 = (undefined1)((uint)fVar63 >> 0x10);
              uVar54 = (undefined1)((uint)fVar63 >> 0x18);
              fVar60 = pAVar29->Forward[1];
              fVar65 = pAVar29->Forward[2];
              uVar56 = SUB41(fVar65,0);
              uVar57 = (undefined1)((uint)fVar65 >> 8);
              uVar58 = (undefined1)((uint)fVar65 >> 0x10);
              uVar59 = (undefined1)((uint)fVar65 >> 0x18);
                    /* Begin: inline void aluNormalize(ALfloat * inVector)
                       Unresolved local var: ALfloat lengthsqr@[???]
                       Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
              fVar62 = fVar60 * fVar60 + fVar63 * fVar63 + fVar65 * fVar65;
              if (0.0 < fVar62) {
                    /* Begin: lexical_block_2_1_0_1
                       Unresolved local var: ALfloat inv_length@[???] */
                fVar62 = 1.0 / SQRT(fVar62);
                fVar63 = fVar63 * fVar62;
                uVar48 = SUB41(fVar63,0);
                uVar50 = (undefined1)((uint)fVar63 >> 8);
                uVar52 = (undefined1)((uint)fVar63 >> 0x10);
                uVar54 = (undefined1)((uint)fVar63 >> 0x18);
                fVar60 = fVar60 * fVar62;
                fVar65 = fVar65 * fVar62;
                uVar56 = SUB41(fVar65,0);
                uVar57 = (undefined1)((uint)fVar65 >> 8);
                uVar58 = (undefined1)((uint)fVar65 >> 0x10);
                uVar59 = (undefined1)((uint)fVar65 >> 0x18);
              }
              fVar63 = pAVar29->Up[0];
              fVar62 = pAVar29->Up[1];
              fVar65 = pAVar29->Up[2];
                    /* Begin: inline void aluNormalize(ALfloat * inVector)
                       Unresolved local var: ALfloat lengthsqr@[???]
                       Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
              fVar68 = fVar62 * fVar62 + fVar63 * fVar63 + fVar65 * fVar65;
              if (0.0 < fVar68) {
                    /* Begin: lexical_block_2_1_1_1
                       Unresolved local var: ALfloat inv_length@[???] */
                fVar68 = 1.0 / SQRT(fVar68);
                fVar63 = fVar63 * fVar68;
                fVar62 = fVar62 * fVar68;
                fVar65 = fVar65 * fVar68;
              }
                    /* Begin: inline void aluCrossproduct(ALfloat * inVector1, ALfloat * inVector2,
                       ALfloat * outVector) */
              fVar74 = (float)CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56))) * fVar63 -
                       (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) * fVar65;
              fVar71 = fVar60 * fVar65 -
                       (float)CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56))) * fVar62;
              fVar68 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) * fVar62 -
                       fVar60 * fVar63;
                    /* Begin: inline void aluNormalize(ALfloat * inVector)
                       Unresolved local var: ALfloat lengthsqr@[???]
                       Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
              fVar77 = fVar74 * fVar74 + fVar71 * fVar71 + fVar68 * fVar68;
              if (0.0 < fVar77) {
                    /* Begin: lexical_block_2_1_3_1
                       Unresolved local var: ALfloat inv_length@[???] */
                fVar77 = 1.0 / SQRT(fVar77);
                fVar71 = fVar71 * fVar77;
                fVar74 = fVar74 * fVar77;
                fVar68 = fVar68 * fVar77;
              }
              (pAVar29->Params).Matrix[0][0] = fVar71;
              (pAVar29->Params).Matrix[0][1] = fVar63;
              (pAVar29->Params).Matrix[0][3] = 0.0;
              (pAVar29->Params).Matrix[1][0] = fVar74;
              (pAVar29->Params).Matrix[1][1] = fVar62;
              (pAVar29->Params).Matrix[1][3] = 0.0;
              (pAVar29->Params).Matrix[2][0] = fVar68;
              (pAVar29->Params).Matrix[2][1] = fVar65;
              (pAVar29->Params).Matrix[2][3] = 0.0;
              (pAVar29->Params).Matrix[3][3] = 1.0;
              (pAVar29->Params).Matrix[0][2] =
                   -(float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)));
              (pAVar29->Params).Matrix[1][2] = -fVar60;
              (pAVar29->Params).Matrix[2][2] =
                   -(float)CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56)));
              fVar77 = pAVar29->Position[0];
              fVar78 = pAVar29->Position[1];
              fVar80 = pAVar29->Position[2];
                    /* Begin: inline ALvoid aluMatrixVector(ALfloat * vector, ALfloat w, ALfloat[4]
                       * matrix)
                       Unresolved local var: ALfloat[4] temp@[???] */
              fVar79 = fVar74 * fVar78 + fVar77 * fVar71 + fVar80 * fVar68 + 0.0;
              fVar81 = fVar62 * fVar78 + fVar77 * fVar63 + fVar80 * fVar65 + 0.0;
              fVar77 = ((-(fVar77 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)))
                          ) - fVar78 * fVar60) -
                       (float)CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56))) * fVar80) +
                       0.0;
              (pAVar29->Params).Matrix[3][0] = -fVar79;
              (pAVar29->Params).Matrix[3][1] = -fVar81;
              (pAVar29->Params).Matrix[3][2] = -fVar77;
              fVar78 = pAVar29->Velocity[0];
              fVar80 = pAVar29->Velocity[1];
              fVar84 = pAVar29->Velocity[2];
                    /* Begin: inline ALvoid aluMatrixVector(ALfloat * vector, ALfloat w, ALfloat[4]
                       * matrix)
                       Unresolved local var: ALfloat[4] temp@[???] */
              (pAVar29->Params).Velocity[0] =
                   (fVar74 * fVar80 + fVar78 * fVar71 + fVar84 * fVar68) - fVar79 * 0.0;
              (pAVar29->Params).Velocity[1] =
                   (fVar62 * fVar80 + fVar78 * fVar63 + fVar84 * fVar65) - fVar81 * 0.0;
              (pAVar29->Params).Velocity[2] =
                   ((-(fVar78 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)))) -
                    fVar80 * fVar60) -
                   (float)CONCAT13(uVar59,CONCAT12(uVar58,CONCAT11(uVar57,uVar56))) * fVar84) -
                   fVar77 * 0.0;
            }
            iVar8 = pAVar47->ActiveSourceCount;
          }
          else {
            iVar43 = 0;
            iVar8 = pAVar47->ActiveSourceCount;
          }
          if (iVar8 != 0) {
            ppAVar46 = pAVar47->ActiveSources + iVar8;
            ppAVar41 = pAVar47->ActiveSources;
            do {
              pAVar30 = *ppAVar41;
              while (pAVar30->state != 0x1012) {
                pAVar47->ActiveSourceCount = pAVar47->ActiveSourceCount + -1;
                ppAVar46 = ppAVar46 + -1;
                pAVar30 = *ppAVar46;
                *ppAVar41 = pAVar30;
                if (ppAVar41 == ppAVar46) goto LAB_00400394;
              }
              if (iVar28 == 0) {
                pAVar3 = &pAVar30->NeedsUpdate;
                do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
                  iVar8 = *pAVar3;
                  cVar10 = '\x01';
                  bVar11 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
                  if (bVar11) {
                    *pAVar3 = 0;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if (iVar8 != 0 || iVar43 != 0) {
                  (*(*ppAVar41)->Update)(*ppAVar41,pAVar47);
                }
              }
              ppAVar42 = ppAVar41 + 1;
              MixSource(*ppAVar41,device,SamplesToDo);
              ppAVar41 = ppAVar42;
            } while (ppAVar42 != ppAVar46);
          }
LAB_00400394:
          if (pAVar47->ActiveEffectSlotCount != 0) {
            ppAVar45 = pAVar47->ActiveEffectSlots;
            ppAVar6 = ppAVar45 + pAVar47->ActiveEffectSlotCount;
            do {
                    /* Begin: lexical_block_2_3
                       Unresolved local var: ALfloat offset@[???] */
              pAVar31 = *ppAVar45;
              fVar63 = pAVar31->ClickRemoval[0];
              uVar48 = uVar49;
              uVar50 = uVar51;
              uVar52 = uVar53;
              uVar54 = uVar55;
              if (3.0517578e-05 <= fVar63) {
                pAVar31->WetBuffer[0][0] = fVar63 + pAVar31->WetBuffer[0][0];
                fVar63 = fVar63 + fVar63 * -0.00390625;
                uVar48 = SUB41(fVar63,0);
                uVar50 = (undefined1)((uint)fVar63 >> 8);
                uVar52 = (undefined1)((uint)fVar63 >> 0x10);
                uVar54 = (undefined1)((uint)fVar63 >> 0x18);
                if (1 < SamplesToDo) {
                  lVar32 = 0x41;
                  do {
                    uVar44 = lVar32 - 0x3f;
                    fVar63 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)));
                    fVar65 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
                             (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) *
                             -0.00390625;
                    uVar48 = SUB41(fVar65,0);
                    uVar50 = (undefined1)((uint)fVar65 >> 8);
                    uVar52 = (undefined1)((uint)fVar65 >> 0x10);
                    uVar54 = (undefined1)((uint)fVar65 >> 0x18);
                    ((*ppAVar45)->effect).Reverb.ReflectionsPan[lVar32 + -0x10] =
                         fVar63 + ((*ppAVar45)->effect).Reverb.ReflectionsPan[lVar32 + -0x10];
                    lVar32 = lVar32 + 1;
                  } while (uVar44 < SamplesToDo);
                }
                pAVar31 = *ppAVar45;
              }
              pAVar31->ClickRemoval[0] =
                   (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
                   pAVar31->PendingClicks[0];
              (*ppAVar45)->PendingClicks[0] = 0.0;
              if (iVar28 == 0) {
                pAVar3 = &(*ppAVar45)->NeedsUpdate;
                do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
                  iVar43 = *pAVar3;
                  cVar10 = '\x01';
                  bVar11 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
                  if (bVar11) {
                    *pAVar3 = 0;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if (iVar43 != 0) {
                  pAVar25 = (*ppAVar45)->EffectState;
                  (*pAVar25->Update)(pAVar25,device,*ppAVar45);
                }
              }
              pAVar25 = (*ppAVar45)->EffectState;
              (*pAVar25->Process)(pAVar25,SamplesToDo,(*ppAVar45)->WetBuffer[0],__s_01);
              uVar44 = 0;
              do {
                uVar34 = uVar44 + 1;
                (*ppAVar45)->WetBuffer[0][uVar44] = 0.0;
                uVar44 = uVar34;
              } while (uVar34 < SamplesToDo);
              ppAVar45 = ppAVar45 + 1;
            } while (ppAVar45 != ppAVar6);
          }
          pAVar47 = pAVar47->next;
        } while (pAVar47 != (ALCcontext *)0x0);
      }
      pAVar31 = *ppAVar5;
      if (pAVar31 != (ALeffectslot *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: ALfloat offset@[???] */
        fVar63 = pAVar31->ClickRemoval[0];
        uVar48 = 0;
        uVar50 = 0;
        uVar52 = 0;
        uVar54 = 0;
        if (3.0517578e-05 <= fVar63) {
          if (SamplesToDo == 0) {
            uVar48 = SUB41(fVar63,0);
            uVar50 = (undefined1)((uint)fVar63 >> 8);
            uVar52 = (undefined1)((uint)fVar63 >> 0x10);
            uVar54 = (undefined1)((uint)fVar63 >> 0x18);
          }
          else {
            pAVar31->WetBuffer[0][0] = fVar63 + pAVar31->WetBuffer[0][0];
            fVar63 = fVar63 + fVar63 * -0.00390625;
            uVar48 = SUB41(fVar63,0);
            uVar50 = (undefined1)((uint)fVar63 >> 8);
            uVar52 = (undefined1)((uint)fVar63 >> 0x10);
            uVar54 = (undefined1)((uint)fVar63 >> 0x18);
            if (SamplesToDo != 1) {
              lVar32 = 0x41;
              do {
                uVar44 = lVar32 - 0x3f;
                fVar63 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)));
                fVar65 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
                         (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) *
                         -0.00390625;
                uVar48 = SUB41(fVar65,0);
                uVar50 = (undefined1)((uint)fVar65 >> 8);
                uVar52 = (undefined1)((uint)fVar65 >> 0x10);
                uVar54 = (undefined1)((uint)fVar65 >> 0x18);
                ((*ppAVar5)->effect).Reverb.ReflectionsPan[lVar32 + -0x10] =
                     fVar63 + ((*ppAVar5)->effect).Reverb.ReflectionsPan[lVar32 + -0x10];
                lVar32 = lVar32 + 1;
              } while (uVar44 < SamplesToDo);
            }
            pAVar31 = *ppAVar5;
          }
        }
        pAVar31->ClickRemoval[0] =
             (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
             pAVar31->PendingClicks[0];
        (*ppAVar5)->PendingClicks[0] = 0.0;
        pAVar3 = &(*ppAVar5)->NeedsUpdate;
        do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar28 = *pAVar3;
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar11) {
            *pAVar3 = 0;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar28 != 0) {
          pAVar25 = (*ppAVar5)->EffectState;
          (*pAVar25->Update)(pAVar25,device,*ppAVar5);
        }
        pAVar25 = (*ppAVar5)->EffectState;
        (*pAVar25->Process)(pAVar25,SamplesToDo,(*ppAVar5)->WetBuffer[0],__s_01);
        if (SamplesToDo != 0) {
          uVar44 = 0;
          do {
            uVar34 = uVar44 + 1;
            (*ppAVar5)->WetBuffer[0][uVar44] = 0.0;
            uVar44 = uVar34;
          } while (uVar34 < SamplesToDo);
        }
      }
      (*device->Funcs->Unlock)(device);
      if (device->FmtChans == DevFmtMono) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: ALfloat offset@[???] */
        fVar63 = device->ClickRemoval[2];
        uVar49 = 0;
        uVar51 = 0;
        uVar53 = 0;
        uVar55 = 0;
        if (3.0517578e-05 <= fVar63) {
          uVar49 = SUB41(fVar63,0);
          uVar51 = (undefined1)((uint)fVar63 >> 8);
          uVar53 = (undefined1)((uint)fVar63 >> 0x10);
          uVar55 = (undefined1)((uint)fVar63 >> 0x18);
          if (SamplesToDo != 0) {
            uVar44 = 0;
            do {
              uVar34 = uVar44 + 1;
              fVar63 = (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49)));
              fVar65 = (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) +
                       (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) *
                       -0.00390625;
              uVar49 = SUB41(fVar65,0);
              uVar51 = (undefined1)((uint)fVar65 >> 8);
              uVar53 = (undefined1)((uint)fVar65 >> 0x10);
              uVar55 = (undefined1)((uint)fVar65 >> 0x18);
              (*__s_00)[uVar44] = fVar63 + (*__s_00)[uVar44];
              uVar44 = uVar34;
            } while (uVar34 < SamplesToDo);
          }
        }
        device->ClickRemoval[2] =
             (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) +
             device->PendingClicks[2];
        device->PendingClicks[2] = 0.0;
        if (local_a8 != (ALvoid *)0x0) goto LAB_0040085c;
LAB_00400a18:
        local_a8 = (ALvoid *)0x0;
        goto LAB_004019c0;
      }
      if (device->FmtChans == DevFmtChannelsDefault) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: ALfloat offset@[???] */
        fVar63 = device->ClickRemoval[0];
        uVar58 = (undefined1)((uint)fVar63 >> 0x18);
        uVar44 = (ulong)SamplesToDo;
        uVar56 = (undefined1)((uint)fVar63 >> 8);
        uVar57 = (undefined1)((uint)fVar63 >> 0x10);
        uVar48 = uVar49;
        uVar50 = uVar51;
        uVar52 = uVar53;
        uVar54 = uVar55;
        if ((3.0517578e-05 <= fVar63) &&
           (uVar48 = SUB41(fVar63,0), uVar50 = uVar56, uVar52 = uVar57, uVar54 = uVar58,
           SamplesToDo != 0)) {
          uVar34 = 0;
          do {
            uVar27 = uVar34 + 1;
            fVar63 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)));
            fVar65 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
                     (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) * -0.00390625;
            uVar48 = SUB41(fVar65,0);
            uVar50 = (undefined1)((uint)fVar65 >> 8);
            uVar52 = (undefined1)((uint)fVar65 >> 0x10);
            uVar54 = (undefined1)((uint)fVar65 >> 0x18);
            (*__s_01)[uVar34] = fVar63 + (*__s_01)[uVar34];
            uVar34 = uVar27;
          } while (uVar27 < uVar44);
        }
        device->ClickRemoval[0] =
             (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
             device->PendingClicks[0];
        device->PendingClicks[0] = 0.0;
        fVar63 = device->ClickRemoval[1];
        uVar52 = (undefined1)((uint)fVar63 >> 0x18);
        uVar48 = (undefined1)((uint)fVar63 >> 8);
        uVar50 = (undefined1)((uint)fVar63 >> 0x10);
        if ((3.0517578e-05 <= fVar63) &&
           (uVar49 = SUB41(fVar63,0), uVar51 = uVar48, uVar53 = uVar50, uVar55 = uVar52,
           SamplesToDo != 0)) {
          uVar34 = 0;
          do {
            uVar27 = uVar34 + 1;
            fVar63 = (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49)));
            fVar65 = (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) +
                     (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) * -0.00390625;
            uVar49 = SUB41(fVar65,0);
            uVar51 = (undefined1)((uint)fVar65 >> 8);
            uVar53 = (undefined1)((uint)fVar65 >> 0x10);
            uVar55 = (undefined1)((uint)fVar65 >> 0x18);
            (*__s)[uVar34] = fVar63 + (*__s)[uVar34];
            uVar34 = uVar27;
          } while (uVar27 < uVar44);
        }
        device->ClickRemoval[1] =
             (float)CONCAT13(uVar55,CONCAT12(uVar53,CONCAT11(uVar51,uVar49))) +
             device->PendingClicks[1];
        device->PendingClicks[1] = 0.0;
        pbVar33 = device->Bs2b;
        if ((pbVar33 != (bs2b *)0x0) && (SamplesToDo != 0)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float[2] samples@[???] */
          uVar34 = 1;
          paAVar35 = __s_01;
          while( true ) {
                    /* Begin: inline void bs2b_cross_feed(bs2b * bs2b, float * sample) */
            dVar67 = pbVar33->a0_hi;
            dVar69 = pbVar33->a1_hi;
            dVar72 = (pbVar33->last_sample).asis[0];
            dVar75 = (pbVar33->last_sample).asis[1];
            dVar61 = (double)(*paAVar35)[0];
            dVar66 = (double)paAVar35[1][0];
            dVar76 = pbVar33->b1_hi;
            dVar64 = pbVar33->b1_lo * (pbVar33->last_sample).lo[0] + dVar61 * pbVar33->a0_lo;
            dVar24 = pbVar33->b1_lo * (pbVar33->last_sample).lo[1] + dVar66 * pbVar33->a0_lo;
            dVar70 = (pbVar33->last_sample).hi[0];
            dVar73 = (pbVar33->last_sample).hi[1];
            (pbVar33->last_sample).asis[0] = dVar61;
            (pbVar33->last_sample).asis[1] = dVar66;
            fVar63 = pbVar33->gain;
            (pbVar33->last_sample).lo[0] = dVar64;
            (pbVar33->last_sample).lo[1] = dVar24;
            dVar61 = dVar69 * dVar72 + dVar61 * dVar67 + dVar70 * dVar76;
            dVar66 = dVar69 * dVar75 + dVar66 * dVar67 + dVar73 * dVar76;
            (pbVar33->last_sample).hi[0] = dVar61;
            (pbVar33->last_sample).hi[1] = dVar66;
            (*paAVar35)[0] = fVar63 * (float)(dVar24 + dVar61);
            paAVar35[1][0] = fVar63 * (float)(dVar66 + dVar64);
            if (uVar44 <= uVar34) break;
            pbVar33 = device->Bs2b;
            paAVar35 = (ALfloat (*) [2048])(*paAVar35 + 1);
            uVar34 = uVar34 + 1;
          }
        }
      }
      else {
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: ALfloat offset@[???] */
          fVar63 = device->ClickRemoval[lVar32];
          uVar58 = (undefined1)((uint)fVar63 >> 0x18);
          uVar56 = (undefined1)((uint)fVar63 >> 8);
          uVar57 = (undefined1)((uint)fVar63 >> 0x10);
          uVar48 = uVar49;
          uVar50 = uVar51;
          uVar52 = uVar53;
          uVar54 = uVar55;
          if ((3.0517578e-05 <= fVar63) &&
             (uVar48 = SUB41(fVar63,0), uVar50 = uVar56, uVar52 = uVar57, uVar54 = uVar58,
             SamplesToDo != 0)) {
            uVar44 = 0;
            do {
              uVar34 = uVar44 + 1;
              fVar63 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48)));
              fVar65 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
                       (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) *
                       -0.00390625;
              uVar48 = SUB41(fVar65,0);
              uVar50 = (undefined1)((uint)fVar65 >> 8);
              uVar52 = (undefined1)((uint)fVar65 >> 0x10);
              uVar54 = (undefined1)((uint)fVar65 >> 0x18);
              (*paAVar35)[uVar44] = fVar63 + (*paAVar35)[uVar44];
              uVar44 = uVar34;
            } while (uVar34 < SamplesToDo);
          }
          lVar37 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
          device->ClickRemoval[lVar32] =
               (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar50,uVar48))) +
               device->PendingClicks[lVar32];
          device->PendingClicks[lVar32] = 0.0;
          lVar32 = lVar37;
        } while (lVar37 != 9);
      }
      if (local_a8 == (ALvoid *)0x0) goto LAB_00400a18;
LAB_0040085c:
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int bytes@[???] */
      fVar63 = (float)((ulong)uVar82 >> 0x20);
      fVar65 = (float)((ulong)uVar83 >> 0x20);
      fVar60 = (float)((ulong)uVar85 >> 0x20);
      fVar62 = auVar86._0_4_;
      fVar68 = auVar86._4_4_;
      fVar71 = auVar86._8_4_;
      fVar74 = auVar86._12_4_;
      fVar77 = auVar87._0_4_;
      fVar78 = auVar87._4_4_;
      fVar79 = auVar87._8_4_;
      fVar80 = auVar87._12_4_;
      fVar81 = auVar88._0_4_;
      fVar84 = auVar88._4_4_;
      fVar89 = auVar88._8_4_;
      fVar90 = auVar88._12_4_;
      switch(device->FmtType) {
      case DevFmtByte:
                    /* Begin: inline int Write_ALbyte(ALCdevice * device, ALbyte * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_004008ac_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_004008ac_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 1);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_0_1
                       Unresolved local var: ALbyte * out@[???] */
          uVar9 = device->ChannelOffsets[lVar32];
          if ((uVar9 != 0xffffffff) && ((SamplesToDo & 0xfff) != 0)) {
            if (((SamplesToDo & 0xfff) == 1) || (uVar44 == 0 || iVar28 != 1)) {
              uVar34 = 0;
            }
            else {
              uVar39 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                puVar1 = (undefined1 *)((long)local_a8 + (ulong)uVar39 + (ulong)uVar9);
                uVar34 = uVar34 - 2;
                uVar39 = uVar39 + iVar28 * 2;
                fVar62 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALbyte aluF2B(ALfloat val)
                       Begin: inline ALint aluF2I(ALfloat val) */
                fVar68 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar62 = (fVar62 + (float)uVar82) - ABS(fVar62 + (float)uVar83);
                fVar68 = (fVar68 + fVar63) - ABS(fVar68 + fVar65);
                fVar62 = (fVar62 + -2.0 + ABS(fVar62 + 2.0)) * (float)uVar85;
                fVar68 = (fVar68 + -2.0 + ABS(fVar68 + 2.0)) * fVar60;
                dVar61 = (double)fVar62 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar68 >> 0x18),
                                                  CONCAT16((char)((uint)fVar68 >> 0x10),
                                                           CONCAT15((char)((uint)fVar68 >> 8),
                                                                    CONCAT14(SUB41(fVar68,0),fVar62)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar15[8] = SUB81(dVar24,0);
                auVar15._0_8_ = dVar61;
                auVar15[9] = (char)((ulong)dVar24 >> 8);
                auVar15[10] = (char)((ulong)dVar24 >> 0x10);
                auVar15[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar15[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar15[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar15[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar15[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                *puVar1 = (char)((uint)(int)dVar61 >> 0x18);
                puVar1[1] = (char)((uint)(int)auVar15._8_8_ >> 0x18);
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 2);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 1) == 0) goto LAB_00400c14;
            }
            uVar39 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar62 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(char *)((long)local_a8 + (ulong)uVar39 + (ulong)uVar9) =
                   (char)((uint)(int)((fVar62 + -2.0 + ABS(fVar62 + 2.0)) * 0.25 * 2.1474836e+09) >>
                         0x18);
              uVar39 = uVar39 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_00400c14:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
        break;
      case DevFmtUByte:
                    /* Begin: inline int Write_ALubyte(ALCdevice * device, ALubyte * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_004008e8_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_004008e8_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 1);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_1_1
                       Unresolved local var: ALubyte * out@[???] */
          uVar9 = device->ChannelOffsets[lVar32];
          if ((uVar9 != 0xffffffff) && ((SamplesToDo & 0xfff) != 0)) {
            if (((SamplesToDo & 0xfff) == 1) || (uVar44 == 0 || iVar28 != 1)) {
              uVar34 = 0;
            }
            else {
              uVar39 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                pcVar2 = (char *)((long)local_a8 + (ulong)uVar39 + (ulong)uVar9);
                uVar34 = uVar34 - 2;
                uVar39 = uVar39 + iVar28 * 2;
                fVar62 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALubyte aluF2UB(ALfloat val)
                       Begin: inline ALbyte aluF2B(ALfloat val)
                       Begin: inline ALint aluF2I(ALfloat val) */
                fVar68 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar62 = (fVar62 + (float)uVar82) - ABS(fVar62 + (float)uVar83);
                fVar68 = (fVar68 + fVar63) - ABS(fVar68 + fVar65);
                fVar62 = (fVar62 + -2.0 + ABS(fVar62 + 2.0)) * (float)uVar85;
                fVar68 = (fVar68 + -2.0 + ABS(fVar68 + 2.0)) * fVar60;
                dVar61 = (double)fVar62 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar68 >> 0x18),
                                                  CONCAT16((char)((uint)fVar68 >> 0x10),
                                                           CONCAT15((char)((uint)fVar68 >> 8),
                                                                    CONCAT14(SUB41(fVar68,0),fVar62)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar14[8] = SUB81(dVar24,0);
                auVar14._0_8_ = dVar61;
                auVar14[9] = (char)((ulong)dVar24 >> 8);
                auVar14[10] = (char)((ulong)dVar24 >> 0x10);
                auVar14[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar14[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar14[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar14[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar14[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                *pcVar2 = (char)((uint)(int)dVar61 >> 0x18) + -0x80;
                pcVar2[1] = (char)((uint)(int)auVar14._8_8_ >> 0x18) + -0x80;
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 2);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 1) == 0) goto LAB_00400d60;
            }
            uVar39 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar62 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(char *)((long)local_a8 + (ulong)uVar39 + (ulong)uVar9) =
                   (char)((uint)(int)((fVar62 + -2.0 + ABS(fVar62 + 2.0)) * 0.25 * 2.1474836e+09) >>
                         0x18) + -0x80;
              uVar39 = uVar39 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_00400d60:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
        break;
      case DevFmtShort:
                    /* Begin: inline int Write_ALshort(ALCdevice * device, ALshort * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_0040091c_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_0040091c_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 3);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_2_1
                       Unresolved local var: ALshort * out@[???] */
          uVar9 = device->ChannelOffsets[lVar32];
          if ((uVar9 != 0xffffffff) && (SamplesToDo != 0)) {
            uVar34 = 0;
            if ((3 < SamplesToDo) && (uVar44 != 0 && iVar28 == 1)) {
              uVar39 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                uVar27 = (ulong)uVar39;
                uVar34 = uVar34 - 4;
                fVar63 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALshort aluF2S(ALfloat val)
                       Begin: inline ALint aluF2I(ALfloat val) */
                fVar65 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar60 = (float)*(undefined8 *)(*paAVar26 + 2);
                fVar19 = (float)((ulong)*(undefined8 *)(*paAVar26 + 2) >> 0x20);
                fVar63 = (fVar63 + fVar62) - ABS(fVar63 + fVar77);
                fVar65 = (fVar65 + fVar68) - ABS(fVar65 + fVar78);
                fVar60 = (fVar60 + fVar71) - ABS(fVar60 + fVar79);
                fVar19 = (fVar19 + fVar74) - ABS(fVar19 + fVar80);
                fVar63 = (fVar63 + -2.0 + ABS(fVar63 + 2.0)) * fVar81;
                fVar65 = (fVar65 + -2.0 + ABS(fVar65 + 2.0)) * fVar84;
                fVar60 = (fVar60 + -2.0 + ABS(fVar60 + 2.0)) * fVar89;
                fVar19 = (fVar19 + -2.0 + ABS(fVar19 + 2.0)) * fVar90;
                dVar61 = (double)fVar63 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar65 >> 0x18),
                                                  CONCAT16((char)((uint)fVar65 >> 0x10),
                                                           CONCAT15((char)((uint)fVar65 >> 8),
                                                                    CONCAT14(SUB41(fVar65,0),fVar63)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar23[8] = SUB81(dVar24,0);
                auVar23._0_8_ = dVar61;
                auVar23[9] = (char)((ulong)dVar24 >> 8);
                auVar23[10] = (char)((ulong)dVar24 >> 0x10);
                auVar23[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar23[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar23[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar23[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar23[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                iVar43 = (int)(fVar60 * 2.1474836e+09);
                iVar8 = (int)((float)(CONCAT17((char)((uint)fVar19 >> 0x18),
                                               CONCAT16((char)((uint)fVar19 >> 0x10),
                                                        CONCAT15((char)((uint)fVar19 >> 8),
                                                                 CONCAT14(SUB41(fVar19,0),fVar60))))
                                     >> 0x20) * 2.1474836e+09);
                uVar39 = uVar39 + iVar28 * 4;
                *(ulong *)((long)local_a8 + uVar27 * 2 + (ulong)uVar9 * 2) =
                     CONCAT17((char)((uint)iVar8 >> 0x18),
                              CONCAT16((char)((uint)iVar8 >> 0x10),
                                       CONCAT15((char)((uint)iVar43 >> 0x18),
                                                CONCAT14((char)((uint)iVar43 >> 0x10),
                                                         CONCAT13((char)((uint)(int)auVar23._8_8_ >>
                                                                        0x18),
                                                                  CONCAT12((char)((uint)(int)auVar23
                                                  ._8_8_ >> 0x10),(short)((uint)(int)dVar61 >> 0x10)
                                                  ))))));
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 4);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 3) == 0) goto LAB_00400ea8;
            }
            uVar39 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar63 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(short *)((long)local_a8 + (ulong)uVar39 * 2 + (ulong)uVar9 * 2) =
                   (short)((uint)(int)((fVar63 + -2.0 + ABS(fVar63 + 2.0)) * 0.25 * 2.1474836e+09)
                          >> 0x10);
              uVar39 = uVar39 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_00400ea8:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
LAB_00401008:
        iVar28 = SamplesToDo * iVar28 * 2;
        goto LAB_004019b8;
      case DevFmtUShort:
                    /* Begin: inline int Write_ALushort(ALCdevice * device, ALushort * buffer,
                       ALuint SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_00400950_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_00400950_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 3);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_3_1
                       Unresolved local var: ALushort * out@[???] */
          uVar9 = device->ChannelOffsets[lVar32];
          if ((uVar9 != 0xffffffff) && (SamplesToDo != 0)) {
            uVar34 = 0;
            if ((3 < SamplesToDo) && (uVar44 != 0 && iVar28 == 1)) {
              uVar39 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                uVar27 = (ulong)uVar39;
                uVar34 = uVar34 - 4;
                fVar63 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALushort aluF2US(ALfloat val)
                       Begin: inline ALshort aluF2S(ALfloat val)
                       Begin: inline ALint aluF2I(ALfloat val) */
                fVar65 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar60 = (float)*(undefined8 *)(*paAVar26 + 2);
                fVar19 = (float)((ulong)*(undefined8 *)(*paAVar26 + 2) >> 0x20);
                fVar63 = (fVar63 + fVar62) - ABS(fVar63 + fVar77);
                fVar65 = (fVar65 + fVar68) - ABS(fVar65 + fVar78);
                fVar60 = (fVar60 + fVar71) - ABS(fVar60 + fVar79);
                fVar19 = (fVar19 + fVar74) - ABS(fVar19 + fVar80);
                fVar63 = (fVar63 + -2.0 + ABS(fVar63 + 2.0)) * fVar81;
                fVar65 = (fVar65 + -2.0 + ABS(fVar65 + 2.0)) * fVar84;
                fVar60 = (fVar60 + -2.0 + ABS(fVar60 + 2.0)) * fVar89;
                fVar19 = (fVar19 + -2.0 + ABS(fVar19 + 2.0)) * fVar90;
                dVar61 = (double)fVar63 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar65 >> 0x18),
                                                  CONCAT16((char)((uint)fVar65 >> 0x10),
                                                           CONCAT15((char)((uint)fVar65 >> 8),
                                                                    CONCAT14(SUB41(fVar65,0),fVar63)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar22[8] = SUB81(dVar24,0);
                auVar22._0_8_ = dVar61;
                auVar22[9] = (char)((ulong)dVar24 >> 8);
                auVar22[10] = (char)((ulong)dVar24 >> 0x10);
                auVar22[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar22[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar22[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar22[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar22[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                sVar16 = (short)((uint)(int)auVar22._8_8_ >> 0x10) + -0x8000;
                sVar17 = (short)((uint)(int)(fVar60 * 2.1474836e+09) >> 0x10) + -0x8000;
                sVar18 = (short)((uint)(int)((float)(CONCAT17((char)((uint)fVar19 >> 0x18),
                                                              CONCAT16((char)((uint)fVar19 >> 0x10),
                                                                       CONCAT15((char)((uint)fVar19
                                                                                      >> 8),
                                                                                CONCAT14(SUB41(
                                                  fVar19,0),fVar60)))) >> 0x20) * 2.1474836e+09) >>
                                0x10) + -0x8000;
                uVar39 = uVar39 + iVar28 * 4;
                *(ulong *)((long)local_a8 + uVar27 * 2 + (ulong)uVar9 * 2) =
                     CONCAT17((char)((ushort)sVar18 >> 8),
                              CONCAT16((char)sVar18,
                                       CONCAT15((char)((ushort)sVar17 >> 8),
                                                CONCAT14((char)sVar17,
                                                         CONCAT13((char)((ushort)sVar16 >> 8),
                                                                  CONCAT12((char)sVar16,
                                                                           (short)((uint)(int)dVar61
                                                                                  >> 0x10) + -0x8000
                                                                          ))))));
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 4);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 3) == 0) goto LAB_00400ff8;
            }
            uVar39 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar63 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(short *)((long)local_a8 + (ulong)uVar39 * 2 + (ulong)uVar9 * 2) =
                   (short)((uint)(int)((fVar63 + -2.0 + ABS(fVar63 + 2.0)) * 0.25 * 2.1474836e+09)
                          >> 0x10) + -0x8000;
              uVar39 = uVar39 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_00400ff8:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
        goto LAB_00401008;
      case DevFmtInt:
                    /* Begin: inline int Write_ALint(ALCdevice * device, ALint * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_00400984_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_00400984_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 3);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_4_1
                       Unresolved local var: ALint * out@[???] */
          uVar39 = device->ChannelOffsets[lVar32];
          if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
            uVar34 = 0;
            if ((3 < SamplesToDo) && (uVar44 != 0 && iVar28 == 1)) {
              uVar40 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                uVar27 = (ulong)uVar40;
                uVar34 = uVar34 - 4;
                fVar63 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALint aluF2I(ALfloat val) */
                fVar65 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar60 = (float)*(undefined8 *)(*paAVar26 + 2);
                fVar19 = (float)((ulong)*(undefined8 *)(*paAVar26 + 2) >> 0x20);
                fVar63 = (fVar63 + fVar62) - ABS(fVar63 + fVar77);
                fVar65 = (fVar65 + fVar68) - ABS(fVar65 + fVar78);
                fVar60 = (fVar60 + fVar71) - ABS(fVar60 + fVar79);
                fVar19 = (fVar19 + fVar74) - ABS(fVar19 + fVar80);
                fVar63 = (fVar63 + -2.0 + ABS(fVar63 + 2.0)) * fVar81;
                fVar65 = (fVar65 + -2.0 + ABS(fVar65 + 2.0)) * fVar84;
                fVar60 = (fVar60 + -2.0 + ABS(fVar60 + 2.0)) * fVar89;
                fVar19 = (fVar19 + -2.0 + ABS(fVar19 + 2.0)) * fVar90;
                dVar61 = (double)fVar63 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar65 >> 0x18),
                                                  CONCAT16((char)((uint)fVar65 >> 0x10),
                                                           CONCAT15((char)((uint)fVar65 >> 8),
                                                                    CONCAT14(SUB41(fVar65,0),fVar63)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar21[8] = SUB81(dVar24,0);
                auVar21._0_8_ = dVar61;
                auVar21[9] = (char)((ulong)dVar24 >> 8);
                auVar21[10] = (char)((ulong)dVar24 >> 0x10);
                auVar21[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar21[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar21[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar21[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar21[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                iVar43 = (int)auVar21._8_8_;
                iVar8 = (int)((float)(CONCAT17((char)((uint)fVar19 >> 0x18),
                                               CONCAT16((char)((uint)fVar19 >> 0x10),
                                                        CONCAT15((char)((uint)fVar19 >> 8),
                                                                 CONCAT14(SUB41(fVar19,0),fVar60))))
                                     >> 0x20) * 2.1474836e+09);
                uVar40 = uVar40 + iVar28 * 4;
                puVar12 = (undefined8 *)((long)local_a8 + uVar27 * 4 + (ulong)uVar39 * 4);
                puVar12[1] = CONCAT17((char)((uint)iVar8 >> 0x18),
                                      CONCAT16((char)((uint)iVar8 >> 0x10),
                                               CONCAT15((char)((uint)iVar8 >> 8),
                                                        CONCAT14((char)iVar8,
                                                                 (int)(fVar60 * 2.1474836e+09)))));
                *puVar12 = CONCAT17((char)((uint)iVar43 >> 0x18),
                                    CONCAT16((char)((uint)iVar43 >> 0x10),
                                             CONCAT15((char)((uint)iVar43 >> 8),
                                                      CONCAT14((char)iVar43,(int)dVar61))));
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 4);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 3) == 0) goto LAB_0040113c;
            }
            uVar40 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar63 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(int *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                   (int)((fVar63 + -2.0 + ABS(fVar63 + 2.0)) * 0.25 * 2.1474836e+09);
              uVar40 = uVar40 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_0040113c:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
LAB_00401294:
        iVar28 = uVar9 * iVar28;
        goto LAB_004019b8;
      case DevFmtUInt:
                    /* Begin: inline int Write_ALuint(ALCdevice * device, ALuint * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint numchans@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        iVar28 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          iVar28 = 2;
          break;
        case DevFmtQuad:
          iVar28 = 4;
          break;
        case DevFmtX51:
switchD_004009b8_caseD_1504:
          iVar28 = 6;
          break;
        case DevFmtX61:
          iVar28 = 7;
          break;
        case DevFmtX71:
          iVar28 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_004009b8_caseD_1504;
        case 0x1502:
          iVar28 = 0;
        }
        uVar44 = (ulong)SamplesToDo - (ulong)(SamplesToDo & 3);
        lVar32 = 0;
        paAVar35 = __s_01;
        do {
                    /* Begin: lexical_block_8_5_1
                       Unresolved local var: ALuint * out@[???] */
          uVar39 = device->ChannelOffsets[lVar32];
          if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
            uVar34 = 0;
            if ((3 < SamplesToDo) && (uVar44 != 0 && iVar28 == 1)) {
              uVar40 = 0;
              paAVar26 = paAVar35;
              uVar34 = uVar44;
              do {
                uVar27 = (ulong)uVar40;
                uVar34 = uVar34 - 4;
                fVar63 = (float)*(undefined8 *)*paAVar26;
                    /* Begin: inline ALuint aluF2UI(ALfloat val)
                       Begin: inline ALint aluF2I(ALfloat val) */
                fVar65 = (float)((ulong)*(undefined8 *)*paAVar26 >> 0x20);
                fVar60 = (float)*(undefined8 *)(*paAVar26 + 2);
                fVar19 = (float)((ulong)*(undefined8 *)(*paAVar26 + 2) >> 0x20);
                fVar63 = (fVar63 + fVar62) - ABS(fVar63 + fVar77);
                fVar65 = (fVar65 + fVar68) - ABS(fVar65 + fVar78);
                fVar60 = (fVar60 + fVar71) - ABS(fVar60 + fVar79);
                fVar19 = (fVar19 + fVar74) - ABS(fVar19 + fVar80);
                fVar63 = (fVar63 + -2.0 + ABS(fVar63 + 2.0)) * fVar81;
                fVar65 = (fVar65 + -2.0 + ABS(fVar65 + 2.0)) * fVar84;
                fVar60 = (fVar60 + -2.0 + ABS(fVar60 + 2.0)) * fVar89;
                fVar19 = (fVar19 + -2.0 + ABS(fVar19 + 2.0)) * fVar90;
                dVar61 = (double)fVar63 * 2147483647.0;
                dVar24 = (double)(float)(CONCAT17((char)((uint)fVar65 >> 0x18),
                                                  CONCAT16((char)((uint)fVar65 >> 0x10),
                                                           CONCAT15((char)((uint)fVar65 >> 8),
                                                                    CONCAT14(SUB41(fVar65,0),fVar63)
                                                                   ))) >> 0x20) * 2147483647.0;
                auVar20[8] = SUB81(dVar24,0);
                auVar20._0_8_ = dVar61;
                auVar20[9] = (char)((ulong)dVar24 >> 8);
                auVar20[10] = (char)((ulong)dVar24 >> 0x10);
                auVar20[0xb] = (char)((ulong)dVar24 >> 0x18);
                auVar20[0xc] = (char)((ulong)dVar24 >> 0x20);
                auVar20[0xd] = (char)((ulong)dVar24 >> 0x28);
                auVar20[0xe] = (char)((ulong)dVar24 >> 0x30);
                auVar20[0xf] = (char)((ulong)dVar24 >> 0x38);
                    /* Begin: inline ALint fastf2i(ALfloat f) */
                iVar43 = (int)auVar20._8_8_;
                iVar8 = (int)((float)(CONCAT17((char)((uint)fVar19 >> 0x18),
                                               CONCAT16((char)((uint)fVar19 >> 0x10),
                                                        CONCAT15((char)((uint)fVar19 >> 8),
                                                                 CONCAT14(SUB41(fVar19,0),fVar60))))
                                     >> 0x20) * 2.1474836e+09);
                uVar40 = uVar40 + iVar28 * 4;
                puVar13 = (ulong *)((long)local_a8 + uVar27 * 4 + (ulong)uVar39 * 4);
                puVar13[1] = CONCAT17((char)((uint)iVar8 >> 0x18),
                                      CONCAT16((char)((uint)iVar8 >> 0x10),
                                               CONCAT15((char)((uint)iVar8 >> 8),
                                                        CONCAT14((char)iVar8,
                                                                 (int)(fVar60 * 2.1474836e+09))))) ^
                             0x8000000080000000;
                *puVar13 = CONCAT17((char)((uint)iVar43 >> 0x18),
                                    CONCAT16((char)((uint)iVar43 >> 0x10),
                                             CONCAT15((char)((uint)iVar43 >> 8),
                                                      CONCAT14((char)iVar43,(int)dVar61)))) ^
                           0x8000000080000000;
                paAVar26 = (ALfloat (*) [2048])(*paAVar26 + 4);
              } while (uVar34 != 0);
              uVar34 = uVar44;
              if ((SamplesToDo & 3) == 0) goto LAB_00401284;
            }
            uVar40 = iVar28 * (int)uVar34;
            do {
              pAVar36 = *paAVar35 + uVar34;
              uVar34 = uVar34 + 1;
              fVar63 = (*pAVar36 + 1.0) - ABS(*pAVar36 + -1.0);
              *(uint *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                   (int)((fVar63 + -2.0 + ABS(fVar63 + 2.0)) * 0.25 * 2.1474836e+09) ^ 0x80000000;
              uVar40 = uVar40 + iVar28;
            } while (SamplesToDo != uVar34);
          }
LAB_00401284:
          lVar32 = lVar32 + 1;
          paAVar35 = paAVar35 + 1;
        } while (lVar32 != 9);
        goto LAB_00401294;
      case DevFmtFloat:
                    /* Begin: inline int Write_ALfloat(ALCdevice * device, ALfloat * buffer, ALuint
                       SamplesToDo)
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALuint * offsets@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint numchans@[???] */
                    /* Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
        lVar32 = 1;
        switch(device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          lVar32 = 2;
          break;
        case DevFmtQuad:
          lVar32 = 4;
          break;
        case DevFmtX51:
switchD_004009ec_caseD_1504:
          lVar32 = 6;
          break;
        case DevFmtX61:
          lVar32 = 7;
          break;
        case DevFmtX71:
          lVar32 = 8;
          break;
        default:
          if (device->FmtChans == DevFmtX51Side) goto switchD_004009ec_caseD_1504;
        case 0x1502:
          lVar32 = 0;
        }
                    /* Begin: lexical_block_8_6_1
                       Unresolved local var: ALfloat * out@[???] */
        uVar39 = device->ChannelOffsets[0];
        iVar28 = (int)lVar32;
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_00401354:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_00401354;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[0] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_00401378;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = *__s_01 + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_00401378:
        uVar39 = device->ChannelOffsets[1];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_00401418:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_00401418;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[1] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_0040143c;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = *__s + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_0040143c:
        uVar39 = device->ChannelOffsets[2];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_004014dc:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_004014dc;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[2] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_00401500;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = *__s_00 + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_00401500:
        uVar39 = device->ChannelOffsets[3];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_004015a0:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_004015a0;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[3] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_004015c8;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[3] + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_004015c8:
        uVar39 = device->ChannelOffsets[4];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_00401668:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_00401668;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[4] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_00401690;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[4] + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_00401690:
        uVar39 = device->ChannelOffsets[5];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_00401730:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_00401730;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[5] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_00401758;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[5] + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_00401758:
        uVar39 = device->ChannelOffsets[6];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_004017f8:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_004017f8;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[6] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_00401820;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[6] + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_00401820:
        uVar39 = device->ChannelOffsets[7];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_004018c0:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_004018c0;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar38 = lVar37;
              pAVar36 = device->DryBuffer[7] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar38 = lVar38 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar38 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_004018e8;
            }
          }
          lVar37 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[7] + lVar38;
          do {
            lVar37 = lVar37 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar37 != 0);
        }
LAB_004018e8:
        uVar39 = device->ChannelOffsets[8];
        if ((uVar39 != 0xffffffff) && (SamplesToDo != 0)) {
          uVar44 = (ulong)SamplesToDo;
          if (SamplesToDo == 1) {
LAB_00401988:
            lVar38 = 0;
          }
          else {
            lVar37 = uVar44 - (SamplesToDo & 1);
            if (lVar37 == 0) goto LAB_00401988;
            lVar38 = 0;
            if ((uVar44 - 1 >> 0x20 == 0 || iVar28 == 0) &&
               (lVar32 * (uVar44 - 1 & 0xffffffff) >> 0x20 == 0)) {
              uVar40 = 0;
              lVar32 = lVar37;
              pAVar36 = device->DryBuffer[8] + 1;
              do {
                paAVar35 = (ALfloat (*) [2048])(pAVar36 + -1);
                AVar7 = *pAVar36;
                uVar4 = iVar28 + uVar40;
                pAVar36 = pAVar36 + 2;
                lVar32 = lVar32 + -2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) =
                     (*paAVar35)[0];
                uVar40 = uVar40 + iVar28 * 2;
                *(ALfloat *)((long)local_a8 + (ulong)uVar4 * 4 + (ulong)uVar39 * 4) = AVar7;
              } while (lVar32 != 0);
              lVar38 = lVar37;
              if ((SamplesToDo & 1) == 0) goto LAB_004019b0;
            }
          }
          lVar32 = uVar44 - lVar38;
          uVar40 = iVar28 * (int)lVar38;
          pAVar36 = device->DryBuffer[8] + lVar38;
          do {
            lVar32 = lVar32 + -1;
            *(ALfloat *)((long)local_a8 + (ulong)uVar40 * 4 + (ulong)uVar39 * 4) = *pAVar36;
            uVar40 = uVar40 + iVar28;
            pAVar36 = pAVar36 + 1;
          } while (lVar32 != 0);
        }
LAB_004019b0:
        iVar28 = uVar9 * iVar28;
        goto LAB_004019b8;
      default:
        iVar28 = 0;
        goto LAB_004019b8;
      }
      iVar28 = iVar28 * SamplesToDo;
LAB_004019b8:
      local_a8 = (ALvoid *)((long)local_a8 + (long)iVar28);
LAB_004019c0:
      size = size - SamplesToDo;
    } while (0 < size);
  }
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
  fesetround(__rounding_direction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ffe78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dd90, 8)` | Direct function call |
| 1 | `0x3ffe84` | **CALL** | `` | `(ram, 0x31e5f0, 8), (const, 0x3, 4)` | Direct function call |
| 2 | `0x3ffe8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 3 | `0x3ffe8c` | **CBRANCH** | `` | `(ram, 0x4019cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ffea4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ffeb4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ffec4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ffed4` | **PTRSUB** | `(unique, 0x100037fd, 8)` | `(register, 0x4000, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ffed4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100037fd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3ffee0` | **PTRSUB** | `(unique, 0x1000380d, 8)` | `(register, 0x4000, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ffee0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000380d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3ffee4` | **PTRSUB** | `(unique, 0x1000381d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ffee4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000381d, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3ffef8` | **PTRSUB** | `(unique, 0x1000382d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ffef8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000382d, 8), (const, 0x4, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3fff08` | **PTRSUB** | `(unique, 0x1000383d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3fff08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000383d, 8), (const, 0x5, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3fff18` | **PTRSUB** | `(unique, 0x1000384d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3fff18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000384d, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3fff28` | **PTRSUB** | `(unique, 0x1000385d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3fff28` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000385d, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3fff38` | **PTRSUB** | `(unique, 0x1000386d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3fff38` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000386d, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3fff44` | **PTRSUB** | `(unique, 0x1000387d, 8)` | `(register, 0x4000, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3fff44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000387d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3fff50` | **PTRSUB** | `(unique, 0x1000388d, 8)` | `(register, 0x4000, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3fff50` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000388d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3fff5c` | **PTRSUB** | `(unique, 0x1000389d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3fff5c` | **PTRSUB** | `(unique, 0x100046f2, 8)` | `(unique, 0x1000389d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3fff5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100046f2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3fff6c` | **PTRSUB** | `(unique, 0x100038ad, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3fff6c` | **PTRADD** | `(unique, 0x10004702, 8)` | `(unique, 0x100038ad, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3fff6c` | **PTRSUB** | `(unique, 0x1000470a, 8)` | `(unique, 0x10004702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3fff6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000470a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3fff78` | **PTRSUB** | `(unique, 0x100038bd, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3fff78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100038bd, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3fff80` | **PTRSUB** | `(unique, 0x100038cd, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3fff80` | **PTRADD** | `(unique, 0x10004722, 8)` | `(unique, 0x100038cd, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3fff80` | **PTRSUB** | `(unique, 0x1000472a, 8)` | `(unique, 0x10004722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3fff80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000472a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3fff94` | **PTRSUB** | `(unique, 0x100038dd, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3fff94` | **PTRADD** | `(unique, 0x1000473a, 8)` | `(unique, 0x100038dd, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3fff94` | **PTRSUB** | `(unique, 0x10004742, 8)` | `(unique, 0x1000473a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3fff94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10004742, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3fff9c` | **PTRSUB** | `(unique, 0x100038ed, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3fff9c` | **PTRADD** | `(unique, 0x10004752, 8)` | `(unique, 0x100038ed, 8), (const, 0x4, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3fff9c` | **PTRSUB** | `(unique, 0x1000475a, 8)` | `(unique, 0x10004752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3fff9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000475a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3fffb4` | **PTRSUB** | `(unique, 0x100038fd, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3fffb4` | **PTRADD** | `(unique, 0x1000476a, 8)` | `(unique, 0x100038fd, 8), (const, 0x5, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3fffb4` | **PTRSUB** | `(unique, 0x10004772, 8)` | `(unique, 0x1000476a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3fffb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10004772, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3fffcc` | **PTRSUB** | `(unique, 0x1000390d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3fffcc` | **PTRADD** | `(unique, 0x10004782, 8)` | `(unique, 0x1000390d, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3fffcc` | **PTRSUB** | `(unique, 0x1000478a, 8)` | `(unique, 0x10004782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3fffcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000478a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3fffe4` | **PTRSUB** | `(unique, 0x1000391d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3fffe4` | **PTRADD** | `(unique, 0x1000479a, 8)` | `(unique, 0x1000391d, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3fffe4` | **PTRSUB** | `(unique, 0x100047a2, 8)` | `(unique, 0x1000479a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3fffe4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100047a2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3ffffc` | **PTRSUB** | `(unique, 0x1000392d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ffffc` | **PTRADD** | `(unique, 0x100047b2, 8)` | `(unique, 0x1000392d, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3ffffc` | **PTRSUB** | `(unique, 0x100047ba, 8)` | `(unique, 0x100047b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ffffc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100047ba, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x40000c` | **PTRSUB** | `(unique, 0x1000393d, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x40000c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000393d, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x400014` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x40002c` | **CALLOTHER** | `(register, 0x5260, 8)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x400030` | **CALLOTHER** | `(register, 0x5280, 8)` | `(const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x40003c` | **CALLOTHER** | `(register, 0x52e0, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x400044` | **CALLOTHER** | `(register, 0x5320, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x400048` | **CALLOTHER** | `(register, 0x5340, 16)` | `(const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x400054` | **CALLOTHER** | `(register, 0x53a0, 16)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x400060` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40006c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x400098` | **COPY** | `(unique, 0x10005657, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 76 | `0x40009c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ff, 4), (unique, 0x1000565f, 4)` | Unsigned integer less-than (<) |
| 77 | `0x40009c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40009c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10005657, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40009c` | **CAST** | `(unique, 0x1000565f, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 80 | `0x4000a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4000a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| 82 | `0x4000a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005253, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4000a4` | **COPY** | `(unique, 0x10005253, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 84 | `0x4000a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x4000a8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4000bc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 87 | `0x4000cc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 88 | `0x4000dc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 89 | `0x4000ec` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 90 | `0x4000fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 91 | `0x40010c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 92 | `0x40011c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 93 | `0x40012c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 94 | `0x400140` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 95 | `0x40014c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 96 | `0x400150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x400150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x400154` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x40015c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 100 | `0x400160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x400160` | **CBRANCH** | `` | `(ram, 0x400490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x400160` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x400160` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x400160` | **COPY** | `(register, 0x5002, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x400160` | **COPY** | `(register, 0x5003, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x400164` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x400168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x400168` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x400168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x40016c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x40016c` | **CBRANCH** | `` | `(ram, 0x400180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x400170` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x400174` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x400174` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10004699, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x400174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x400180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x400184` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 118 | `0x400188` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x400188` | **CALLOTHER** | `(unique, 0x10005663, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x400188` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x400188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x400188` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x400188` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x400188` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10005663, 1)` | Type cast without changing bit representation |
| 125 | `0x40018c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x40018c` | **CBRANCH** | `` | `(ram, 0x400184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x400190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x400190` | **CBRANCH** | `` | `(ram, 0x40030c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x400194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x400194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x400198` | **LOAD** | `(unique, 0x100014d8, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x400198` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100014d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x400198` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004e85, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x400198` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004e89, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x400198` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004e8d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x400198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x400198` | **INT_RIGHT** | `(unique, 0x10004e85, 4)` | `(unique, 0x10005664, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x400198` | **INT_RIGHT** | `(unique, 0x10004e89, 4)` | `(unique, 0x10005668, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x400198` | **INT_RIGHT** | `(unique, 0x10004e8d, 4)` | `(unique, 0x1000566c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x400198` | **CAST** | `(unique, 0x10005664, 4)` | `(unique, 0x100014d8, 4)` | Type cast without changing bit representation |
| 141 | `0x400198` | **CAST** | `(unique, 0x10005668, 4)` | `(unique, 0x100014d8, 4)` | Type cast without changing bit representation |
| 142 | `0x400198` | **CAST** | `(unique, 0x1000566c, 4)` | `(unique, 0x100014d8, 4)` | Type cast without changing bit representation |
| 143 | `0x40019c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x40019c` | **PTRSUB** | `(unique, 0x10003995, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x40019c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003995, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4001a0` | **LOAD** | `(unique, 0x10002a16, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x4001a0` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10002a16, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x4001a0` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10004e91, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x4001a0` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10004e95, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x4001a0` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10004e99, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x4001a0` | **PTRSUB** | `(unique, 0x100039a5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4001a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039a5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4001a0` | **INT_RIGHT** | `(unique, 0x10004e91, 4)` | `(unique, 0x10005670, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x4001a0` | **INT_RIGHT** | `(unique, 0x10004e95, 4)` | `(unique, 0x10005674, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x4001a0` | **INT_RIGHT** | `(unique, 0x10004e99, 4)` | `(unique, 0x10005678, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x4001a0` | **CAST** | `(unique, 0x10005670, 4)` | `(unique, 0x10002a16, 4)` | Type cast without changing bit representation |
| 157 | `0x4001a0` | **CAST** | `(unique, 0x10005674, 4)` | `(unique, 0x10002a16, 4)` | Type cast without changing bit representation |
| 158 | `0x4001a0` | **CAST** | `(unique, 0x10005678, 4)` | `(unique, 0x10002a16, 4)` | Type cast without changing bit representation |
| 159 | `0x4001a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 160 | `0x4001a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100014d8, 4), (unique, 0x100014d8, 4)` | Floating-point multiplication |
| 161 | `0x4001a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x4001ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002a16, 4), (unique, 0x10002a16, 4)` | Floating-point multiplication |
| 163 | `0x4001ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x4001b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 165 | `0x4001b4` | **CBRANCH** | `` | `(ram, 0x4001cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4001b8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 167 | `0x4001bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 168 | `0x4001c0` | **FLOAT_MULT** | `(unique, 0x100014dc, 4)` | `(unique, 0x100014d8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 169 | `0x4001c0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100014dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x4001c0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004e9d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x4001c0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004ea1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x4001c0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004ea5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x4001c0` | **INT_RIGHT** | `(unique, 0x10004e9d, 4)` | `(unique, 0x1000567c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x4001c0` | **INT_RIGHT** | `(unique, 0x10004ea1, 4)` | `(unique, 0x10005680, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x4001c0` | **INT_RIGHT** | `(unique, 0x10004ea5, 4)` | `(unique, 0x10005684, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x4001c0` | **CAST** | `(unique, 0x1000567c, 4)` | `(unique, 0x100014dc, 4)` | Type cast without changing bit representation |
| 177 | `0x4001c0` | **CAST** | `(unique, 0x10005680, 4)` | `(unique, 0x100014dc, 4)` | Type cast without changing bit representation |
| 178 | `0x4001c0` | **CAST** | `(unique, 0x10005684, 4)` | `(unique, 0x100014dc, 4)` | Type cast without changing bit representation |
| 179 | `0x4001c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 180 | `0x4001c8` | **FLOAT_MULT** | `(unique, 0x10002a1a, 4)` | `(unique, 0x10002a16, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 181 | `0x4001c8` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10002a1a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x4001c8` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10004ea9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x4001c8` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10004ead, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x4001c8` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10004eb1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x4001c8` | **INT_RIGHT** | `(unique, 0x10004ea9, 4)` | `(unique, 0x10005688, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x4001c8` | **INT_RIGHT** | `(unique, 0x10004ead, 4)` | `(unique, 0x1000568c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x4001c8` | **INT_RIGHT** | `(unique, 0x10004eb1, 4)` | `(unique, 0x10005690, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x4001c8` | **CAST** | `(unique, 0x10005688, 4)` | `(unique, 0x10002a1a, 4)` | Type cast without changing bit representation |
| 189 | `0x4001c8` | **CAST** | `(unique, 0x1000568c, 4)` | `(unique, 0x10002a1a, 4)` | Type cast without changing bit representation |
| 190 | `0x4001c8` | **CAST** | `(unique, 0x10005690, 4)` | `(unique, 0x10002a1a, 4)` | Type cast without changing bit representation |
| 191 | `0x4001cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5021, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x5022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x5023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4001cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4001cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4001d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x4001d0` | **PTRSUB** | `(unique, 0x100039bd, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4001d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039bd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4001d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x4001d4` | **PTRSUB** | `(unique, 0x100039cd, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4001d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039cd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4001d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 209 | `0x4001dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 210 | `0x4001dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x4001e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 212 | `0x4001e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x4001e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 214 | `0x4001e8` | **CBRANCH** | `` | `(ram, 0x400200, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4001ec` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 216 | `0x4001f0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 217 | `0x4001f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 218 | `0x4001f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 219 | `0x4001fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 220 | `0x400200` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(unique, 0x10005694, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 221 | `0x400200` | **PIECE** | `(unique, 0x1000033b, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 222 | `0x400200` | **PIECE** | `(unique, 0x1000033d, 3)` | `(register, 0x5002, 1), (unique, 0x1000033b, 2)` | Concatenate two values into a larger one |
| 223 | `0x400200` | **PIECE** | `(unique, 0x10000337, 4)` | `(register, 0x5003, 1), (unique, 0x1000033d, 3)` | Concatenate two values into a larger one |
| 224 | `0x400200` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x400200` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x400200` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x400200` | **CAST** | `(unique, 0x10005694, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| 228 | `0x400204` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10005698, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 229 | `0x400204` | **PIECE** | `(unique, 0x100021b1, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 230 | `0x400204` | **PIECE** | `(unique, 0x100021b3, 3)` | `(register, 0x5022, 1), (unique, 0x100021b1, 2)` | Concatenate two values into a larger one |
| 231 | `0x400204` | **PIECE** | `(unique, 0x100021ad, 4)` | `(register, 0x5023, 1), (unique, 0x100021b3, 3)` | Concatenate two values into a larger one |
| 232 | `0x400204` | **CAST** | `(unique, 0x10005698, 4)` | `(unique, 0x100021ad, 4)` | Type cast without changing bit representation |
| 233 | `0x400208` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 234 | `0x40020c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000569c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 235 | `0x40020c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 236 | `0x40020c` | **PIECE** | `(unique, 0x100021ba, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 237 | `0x40020c` | **PIECE** | `(unique, 0x100021bc, 3)` | `(register, 0x5022, 1), (unique, 0x100021ba, 2)` | Concatenate two values into a larger one |
| 238 | `0x40020c` | **PIECE** | `(unique, 0x100021b6, 4)` | `(register, 0x5023, 1), (unique, 0x100021bc, 3)` | Concatenate two values into a larger one |
| 239 | `0x40020c` | **CAST** | `(unique, 0x1000569c, 4)` | `(unique, 0x100021b6, 4)` | Type cast without changing bit representation |
| 240 | `0x400210` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 241 | `0x400210` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 242 | `0x400214` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100056a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 243 | `0x400214` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 244 | `0x400214` | **PIECE** | `(unique, 0x10000344, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 245 | `0x400214` | **PIECE** | `(unique, 0x10000346, 3)` | `(register, 0x5002, 1), (unique, 0x10000344, 2)` | Concatenate two values into a larger one |
| 246 | `0x400214` | **PIECE** | `(unique, 0x10000340, 4)` | `(register, 0x5003, 1), (unique, 0x10000346, 3)` | Concatenate two values into a larger one |
| 247 | `0x400214` | **CAST** | `(unique, 0x100056a0, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| 248 | `0x400218` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 249 | `0x40021c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 250 | `0x40021c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x400220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 252 | `0x400220` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x400228` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 254 | `0x400228` | **CBRANCH** | `` | `(ram, 0x400240, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x40022c` | **FLOAT_SQRT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point square root |
| 256 | `0x400230` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point division |
| 257 | `0x400234` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 258 | `0x400238` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 259 | `0x40023c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 260 | `0x400240` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(unique, 0x100056a4, 4)` | Floating-point negation (unary minus) |
| 261 | `0x400240` | **PIECE** | `(unique, 0x1000034d, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 262 | `0x400240` | **PIECE** | `(unique, 0x1000034f, 3)` | `(register, 0x5002, 1), (unique, 0x1000034d, 2)` | Concatenate two values into a larger one |
| 263 | `0x400240` | **PIECE** | `(unique, 0x10000349, 4)` | `(register, 0x5003, 1), (unique, 0x1000034f, 3)` | Concatenate two values into a larger one |
| 264 | `0x400240` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x400240` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x400240` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x400240` | **CAST** | `(unique, 0x100056a4, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| 268 | `0x400244` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 269 | `0x400248` | **FLOAT_NEG** | `(register, 0x5260, 4)` | `(unique, 0x100056a8, 4)` | Floating-point negation (unary minus) |
| 270 | `0x400248` | **PIECE** | `(unique, 0x100021c3, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 271 | `0x400248` | **PIECE** | `(unique, 0x100021c5, 3)` | `(register, 0x5022, 1), (unique, 0x100021c3, 2)` | Concatenate two values into a larger one |
| 272 | `0x400248` | **PIECE** | `(unique, 0x100021bf, 4)` | `(register, 0x5023, 1), (unique, 0x100021c5, 3)` | Concatenate two values into a larger one |
| 273 | `0x400248` | **CAST** | `(unique, 0x100056a8, 4)` | `(unique, 0x100021bf, 4)` | Type cast without changing bit representation |
| 274 | `0x400250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100047f2, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 275 | `0x400250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 276 | `0x400250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x400250` | **PTRSUB** | `(unique, 0x100039e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x400250` | **PTRSUB** | `(unique, 0x100039ed, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x400250` | **PTRSUB** | `(unique, 0x100047f2, 8)` | `(unique, 0x100039e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x400250` | **PTRSUB** | `(unique, 0x100047fa, 8)` | `(unique, 0x100039ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x400250` | **PTRSUB** | `(unique, 0x10004c15, 8)` | `(unique, 0x100047fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x400250` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10004c15, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x400254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x400254` | **PTRSUB** | `(unique, 0x100039fd, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x400254` | **PTRSUB** | `(unique, 0x1000480a, 8)` | `(unique, 0x100039fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x400254` | **PTRSUB** | `(unique, 0x10004c25, 8)` | `(unique, 0x1000480a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x400254` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c25, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x400258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a1d, 8), (register, 0x5200, 4)` | Store value to memory address |
| 289 | `0x400258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 290 | `0x400258` | **PTRSUB** | `(unique, 0x10003a0d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x400258` | **PTRSUB** | `(unique, 0x10003a1d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x400258` | **PTRSUB** | `(unique, 0x10003a25, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x400258` | **PTRSUB** | `(unique, 0x1000481a, 8)` | `(unique, 0x10003a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x400258` | **PTRSUB** | `(unique, 0x1000482a, 8)` | `(unique, 0x10003a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x400258` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000481a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x400258` | **PTRADD** | `(unique, 0x10004c3d, 8)` | `(unique, 0x1000482a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x400258` | **PTRSUB** | `(unique, 0x10004c45, 8)` | `(unique, 0x10004c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x400258` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10004c45, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x40025c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x40025c` | **PTRSUB** | `(unique, 0x10003a35, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x40025c` | **PTRSUB** | `(unique, 0x1000483a, 8)` | `(unique, 0x10003a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x40025c` | **PTRADD** | `(unique, 0x10004c55, 8)` | `(unique, 0x1000483a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x40025c` | **PTRSUB** | `(unique, 0x10004c5d, 8)` | `(unique, 0x10004c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x40025c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c5d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x400260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a55, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 306 | `0x400260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 307 | `0x400260` | **PTRSUB** | `(unique, 0x10003a45, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x400260` | **PTRSUB** | `(unique, 0x10003a55, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x400260` | **PTRSUB** | `(unique, 0x10003a5d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x400260` | **PTRSUB** | `(unique, 0x1000484a, 8)` | `(unique, 0x10003a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x400260` | **PTRSUB** | `(unique, 0x1000485a, 8)` | `(unique, 0x10003a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x400260` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000484a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x400260` | **PTRADD** | `(unique, 0x10004c75, 8)` | `(unique, 0x1000485a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x400260` | **PTRSUB** | `(unique, 0x10004c7d, 8)` | `(unique, 0x10004c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x400260` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10004c7d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x400264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x400264` | **PTRSUB** | `(unique, 0x10003a6d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x400264` | **PTRSUB** | `(unique, 0x1000486a, 8)` | `(unique, 0x10003a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x400264` | **PTRADD** | `(unique, 0x10004c8d, 8)` | `(unique, 0x1000486a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x400264` | **PTRSUB** | `(unique, 0x10004c95, 8)` | `(unique, 0x10004c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x400264` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c95, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x400268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 323 | `0x400268` | **PTRSUB** | `(unique, 0x10003a7d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x400268` | **PTRSUB** | `(unique, 0x1000487a, 8)` | `(unique, 0x10003a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x400268` | **PTRADD** | `(unique, 0x10004ca5, 8)` | `(unique, 0x1000487a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x400268` | **PTRSUB** | `(unique, 0x10004cad, 8)` | `(unique, 0x10004ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x400268` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004cad, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x40026c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 329 | `0x40026c` | **PTRSUB** | `(unique, 0x10003a8d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x40026c` | **PTRSUB** | `(unique, 0x1000488a, 8)` | `(unique, 0x10003a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x40026c` | **PTRSUB** | `(unique, 0x10004cbd, 8)` | `(unique, 0x1000488a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x40026c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004cbd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x400270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 334 | `0x400270` | **PTRSUB** | `(unique, 0x10003a9d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x400270` | **PTRSUB** | `(unique, 0x1000489a, 8)` | `(unique, 0x10003a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x400270` | **PTRADD** | `(unique, 0x10004ccd, 8)` | `(unique, 0x1000489a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x400270` | **PTRSUB** | `(unique, 0x10004cd5, 8)` | `(unique, 0x10004ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x400270` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004cd5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x400274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5260, 4)` | Store value to memory address |
| 340 | `0x400274` | **PTRSUB** | `(unique, 0x10003aad, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x400274` | **PTRSUB** | `(unique, 0x100048aa, 8)` | `(unique, 0x10003aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x400274` | **PTRADD** | `(unique, 0x10004ce5, 8)` | `(unique, 0x100048aa, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x400274` | **PTRSUB** | `(unique, 0x10004ced, 8)` | `(unique, 0x10004ce5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x400274` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004ced, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x400278` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10003abd, 8)` | Load value from memory address |
| 346 | `0x400278` | **PTRSUB** | `(unique, 0x10003abd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x40027c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x40027c` | **PTRSUB** | `(unique, 0x10003ac5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x40027c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ac5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x400280` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x400280` | **PTRSUB** | `(unique, 0x10003ad5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x400280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ad5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x400284` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 354 | `0x400288` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 355 | `0x40028c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 356 | `0x400290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 357 | `0x400290` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x400294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 359 | `0x400294` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 360 | `0x400298` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5220, 4), (unique, 0x100056ac, 4)` | Floating-point multiplication |
| 361 | `0x400298` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 362 | `0x400298` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199500, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 363 | `0x400298` | **PIECE** | `(unique, 0x10000356, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 364 | `0x400298` | **PIECE** | `(unique, 0x10000358, 3)` | `(register, 0x5002, 1), (unique, 0x10000356, 2)` | Concatenate two values into a larger one |
| 365 | `0x400298` | **PIECE** | `(unique, 0x10000352, 4)` | `(register, 0x5003, 1), (unique, 0x10000358, 3)` | Concatenate two values into a larger one |
| 366 | `0x400298` | **CAST** | `(unique, 0x100056ac, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| 367 | `0x40029c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 368 | `0x40029c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x4002a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 370 | `0x4002a0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 371 | `0x4002a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100056b0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 372 | `0x4002a4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 373 | `0x4002a4` | **PIECE** | `(unique, 0x100021cc, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 374 | `0x4002a4` | **PIECE** | `(unique, 0x100021ce, 3)` | `(register, 0x5022, 1), (unique, 0x100021cc, 2)` | Concatenate two values into a larger one |
| 375 | `0x4002a4` | **PIECE** | `(unique, 0x100021c8, 4)` | `(register, 0x5023, 1), (unique, 0x100021ce, 3)` | Concatenate two values into a larger one |
| 376 | `0x4002a4` | **CAST** | `(unique, 0x100056b0, 4)` | `(unique, 0x100021c8, 4)` | Type cast without changing bit representation |
| 377 | `0x4002a8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point addition |
| 378 | `0x4002ac` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (const, 0x0, 4)` | Floating-point addition |
| 379 | `0x4002b0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point addition |
| 380 | `0x4002b4` | **FLOAT_NEG** | `(register, 0x5280, 4)` | `(register, 0x5240, 4)` | Floating-point negation (unary minus) |
| 381 | `0x4002b8` | **FLOAT_NEG** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4)` | Floating-point negation (unary minus) |
| 382 | `0x4002bc` | **FLOAT_NEG** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 383 | `0x4002c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003af5, 8), (register, 0x5280, 4)` | Store value to memory address |
| 384 | `0x4002c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 385 | `0x4002c0` | **PTRSUB** | `(unique, 0x10003ae5, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4002c0` | **PTRSUB** | `(unique, 0x10003af5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4002c0` | **PTRSUB** | `(unique, 0x10003afd, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4002c0` | **PTRSUB** | `(unique, 0x100048ca, 8)` | `(unique, 0x10003ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4002c0` | **PTRSUB** | `(unique, 0x100048da, 8)` | `(unique, 0x10003afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4002c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100048ca, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4002c0` | **PTRADD** | `(unique, 0x10004d05, 8)` | `(unique, 0x100048da, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4002c0` | **PTRSUB** | `(unique, 0x10004d0d, 8)` | `(unique, 0x10004d05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4002c0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10004d0d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x4002c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 395 | `0x4002c4` | **PTRSUB** | `(unique, 0x10003b0d, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4002c4` | **PTRSUB** | `(unique, 0x100048ea, 8)` | `(unique, 0x10003b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4002c4` | **PTRADD** | `(unique, 0x10004d1d, 8)` | `(unique, 0x100048ea, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4002c4` | **PTRSUB** | `(unique, 0x10004d25, 8)` | `(unique, 0x10004d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4002c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004d25, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4002c8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x4002c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4002cc` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x4002cc` | **PTRSUB** | `(unique, 0x10003b25, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4002cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b25, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4002d0` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x4002d0` | **PTRSUB** | `(unique, 0x10003b35, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4002d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b35, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x4002d4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 409 | `0x4002d8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 410 | `0x4002dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 411 | `0x4002e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 412 | `0x4002e0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 413 | `0x4002e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 414 | `0x4002e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 415 | `0x4002e8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5280, 4), (unique, 0x100056b4, 4)` | Floating-point multiplication |
| 416 | `0x4002e8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 417 | `0x4002e8` | **FLOAT_SUB** | `(unique, 0x100014e0, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 418 | `0x4002e8` | **PIECE** | `(unique, 0x1000035f, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 419 | `0x4002e8` | **PIECE** | `(unique, 0x10000361, 3)` | `(register, 0x5002, 1), (unique, 0x1000035f, 2)` | Concatenate two values into a larger one |
| 420 | `0x4002e8` | **PIECE** | `(unique, 0x1000035b, 4)` | `(register, 0x5003, 1), (unique, 0x10000361, 3)` | Concatenate two values into a larger one |
| 421 | `0x4002e8` | **CAST** | `(unique, 0x100056b4, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| 422 | `0x4002ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 423 | `0x4002ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x4002f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 425 | `0x4002f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x4002f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100056b8, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 427 | `0x4002f4` | **FLOAT_SUB** | `(unique, 0x100014e4, 4)` | `(unique, 0x100014e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 428 | `0x4002f4` | **PIECE** | `(unique, 0x100021d5, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 429 | `0x4002f4` | **PIECE** | `(unique, 0x100021d7, 3)` | `(register, 0x5022, 1), (unique, 0x100021d5, 2)` | Concatenate two values into a larger one |
| 430 | `0x4002f4` | **PIECE** | `(unique, 0x100021d1, 4)` | `(register, 0x5023, 1), (unique, 0x100021d7, 3)` | Concatenate two values into a larger one |
| 431 | `0x4002f4` | **CAST** | `(unique, 0x100056b8, 4)` | `(unique, 0x100021d1, 4)` | Type cast without changing bit representation |
| 432 | `0x4002f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 433 | `0x4002f8` | **FLOAT_SUB** | `(unique, 0x10002a1e, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 434 | `0x4002fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 435 | `0x4002fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 436 | `0x400300` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 437 | `0x400300` | **FLOAT_SUB** | `(unique, 0x100014e8, 4)` | `(unique, 0x100014e4, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 438 | `0x400304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10002a1e, 4)` | Store value to memory address |
| 439 | `0x400304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 440 | `0x400304` | **PTRSUB** | `(unique, 0x10003b45, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x400304` | **PTRSUB** | `(unique, 0x10003b55, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x400304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003b45, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x400304` | **PTRSUB** | `(unique, 0x10004912, 8)` | `(unique, 0x10003b55, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x400304` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10004912, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x400308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100014e8, 4)` | Store value to memory address |
| 446 | `0x400308` | **PTRSUB** | `(unique, 0x10003b65, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x400308` | **PTRSUB** | `(unique, 0x10004922, 8)` | `(unique, 0x10003b65, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x400308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004922, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x40030c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x40030c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x400310` | **INT_NOTEQUAL** | `(unique, 0x1000469d, 1)` | `(unique, 0x10004699, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 452 | `0x400310` | **CBRANCH** | `` | `(ram, 0x400394, 1), (unique, 0x1000469d, 1)` | Conditional branch based on boolean condition |
| 453 | `0x400310` | **MULTIEQUAL** | `(unique, 0x10004695, 4)` | `(unique, 0x46200, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x400310` | **MULTIEQUAL** | `(unique, 0x10004699, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x400314` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x400314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x400318` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x400318` | **COPY** | `(unique, 0x1000561f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 459 | `0x40031c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 460 | `0x40031c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000561f, 8), (unique, 0x10005627, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x40031c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x400320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x400320` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x400320` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x400320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x400324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 467 | `0x400328` | **CBRANCH** | `` | `(ram, 0x40034c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 468 | `0x40032c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x40032c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x400330` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 471 | `0x400334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 472 | `0x400334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x400338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 474 | `0x400338` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x40033c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 476 | `0x400340` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 477 | `0x400344` | **CBRANCH** | `` | `(ram, 0x400320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x40034c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x40034c` | **CBRANCH** | `` | `(ram, 0x40037c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x400354` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x400358` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 482 | `0x40035c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 483 | `0x40035c` | **CALLOTHER** | `(unique, 0x100056bc, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 484 | `0x40035c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 485 | `0x40035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 486 | `0x40035c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 487 | `0x40035c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x40035c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100056bc, 1)` | Type cast without changing bit representation |
| 489 | `0x400360` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 490 | `0x400360` | **CBRANCH** | `` | `(ram, 0x400358, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 491 | `0x400368` | **CBRANCH** | `` | `(ram, 0x40037c, 1), (unique, 0x100036dc, 1)` | Conditional branch based on boolean condition |
| 492 | `0x400368` | **INT_NOTEQUAL** | `(unique, 0x10003615, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 493 | `0x400368` | **INT_NOTEQUAL** | `(unique, 0x10003616, 1)` | `(unique, 0x10004695, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x400368` | **BOOL_OR** | `(unique, 0x100036dc, 1)` | `(unique, 0x10003615, 1), (unique, 0x10003616, 1)` | Boolean OR |
| 495 | `0x40036c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 496 | `0x400374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x400374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x59c8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x400378` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40d0, 8)` | Indirect (virtual/computed) function call |
| 499 | `0x40037c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 500 | `0x40037c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x400388` | **CALL** | `` | `(ram, 0x4127e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 502 | `0x40038c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 503 | `0x400390` | **CBRANCH** | `` | `(ram, 0x40031c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x400390` | **COPY** | `(unique, 0x10005627, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 505 | `0x400394` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x400394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 507 | `0x400394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x400398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x400398` | **CBRANCH** | `` | `(ram, 0x400488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 510 | `0x40039c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x40039c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4003a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x4003a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 514 | `0x4003a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4003a8` | **LOAD** | `(unique, 0x10002a22, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x4003a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4003ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a22, 4)` | Floating-point less-than-or-equal |
| 518 | `0x4003b0` | **CBRANCH** | `` | `(ram, 0x4003b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 519 | `0x4003b0` | **COPY** | `(unique, 0x10005635, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 520 | `0x4003b0` | **COPY** | `(unique, 0x1000563f, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 521 | `0x4003b0` | **COPY** | `(unique, 0x10005649, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 522 | `0x4003b0` | **COPY** | `(unique, 0x10005653, 1)` | `(register, 0x5003, 1)` | Direct copy/assignment of a value |
| 523 | `0x4003b8` | **LOAD** | `(unique, 0x100014f4, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bed, 8)` | Load value from memory address |
| 524 | `0x4003b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4003b8` | **PTRSUB** | `(unique, 0x10003bed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4003bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 527 | `0x4003c0` | **FLOAT_ADD** | `(unique, 0x100014f8, 4)` | `(unique, 0x10002a22, 4), (unique, 0x100014f4, 4)` | Floating-point addition |
| 528 | `0x4003c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003bfd, 8), (unique, 0x100014f8, 4)` | Store value to memory address |
| 529 | `0x4003c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4003c4` | **PTRSUB** | `(unique, 0x10003bfd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4003c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002a22, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 532 | `0x4003c8` | **FLOAT_ADD** | `(unique, 0x100014fc, 4)` | `(unique, 0x10002a22, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x4003c8` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100014fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x4003c8` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004eb5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x4003c8` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004eb9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x4003c8` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004ebd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x4003c8` | **INT_RIGHT** | `(unique, 0x10004eb5, 4)` | `(unique, 0x100056bd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x4003c8` | **INT_RIGHT** | `(unique, 0x10004eb9, 4)` | `(unique, 0x100056c1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x4003c8` | **INT_RIGHT** | `(unique, 0x10004ebd, 4)` | `(unique, 0x100056c5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x4003c8` | **CAST** | `(unique, 0x100056bd, 4)` | `(unique, 0x100014fc, 4)` | Type cast without changing bit representation |
| 541 | `0x4003c8` | **CAST** | `(unique, 0x100056c1, 4)` | `(unique, 0x100014fc, 4)` | Type cast without changing bit representation |
| 542 | `0x4003c8` | **CAST** | `(unique, 0x100056c5, 4)` | `(unique, 0x100014fc, 4)` | Type cast without changing bit representation |
| 543 | `0x4003cc` | **CBRANCH** | `` | `(ram, 0x4003fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4003d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x41, 8)` | Direct copy/assignment of a value |
| 545 | `0x4003d0` | **COPY** | `(unique, 0x100052d7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 546 | `0x4003d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 547 | `0x4003d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100052d7, 8), (unique, 0x100052df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4003d4` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4003d4` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4003d4` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4003d4` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4003dc` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer subtraction |
| 553 | `0x4003e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 554 | `0x4003e4` | **LOAD** | `(unique, 0x10002a26, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 555 | `0x4003e4` | **PTRSUB** | `(unique, 0x10003c05, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4003e4` | **PTRSUB** | `(unique, 0x1000493a, 8)` | `(unique, 0x10003c05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4003e4` | **PTRSUB** | `(unique, 0x10004d4d, 8)` | `(unique, 0x1000493a, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4003e4` | **INT_ADD** | `(unique, 0x10004e45, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 559 | `0x4003e4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004d4d, 8), (unique, 0x10004e45, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x4003e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (register, 0x4098, 8)` | Unsigned integer less-than (<) |
| 561 | `0x4003ec` | **FLOAT_ADD** | `(unique, 0x10002a2a, 4)` | `(unique, 0x100001d8, 4), (unique, 0x10002a26, 4)` | Floating-point addition |
| 562 | `0x4003ec` | **PIECE** | `(unique, 0x100001dc, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 563 | `0x4003ec` | **PIECE** | `(unique, 0x100001de, 3)` | `(register, 0x5002, 1), (unique, 0x100001dc, 2)` | Concatenate two values into a larger one |
| 564 | `0x4003ec` | **PIECE** | `(unique, 0x100056c9, 4)` | `(register, 0x5003, 1), (unique, 0x100001de, 3)` | Concatenate two values into a larger one |
| 565 | `0x4003ec` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x100056c9, 4)` | Type cast without changing bit representation |
| 566 | `0x4003f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100056cd, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 567 | `0x4003f0` | **FLOAT_ADD** | `(unique, 0x10001500, 4)` | `(unique, 0x100056d1, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x4003f0` | **PIECE** | `(unique, 0x100001e5, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 569 | `0x4003f0` | **PIECE** | `(unique, 0x100001e7, 3)` | `(register, 0x5002, 1), (unique, 0x100001e5, 2)` | Concatenate two values into a larger one |
| 570 | `0x4003f0` | **PIECE** | `(unique, 0x100001e1, 4)` | `(register, 0x5003, 1), (unique, 0x100001e7, 3)` | Concatenate two values into a larger one |
| 571 | `0x4003f0` | **PIECE** | `(unique, 0x100001ee, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 572 | `0x4003f0` | **PIECE** | `(unique, 0x100001f0, 3)` | `(register, 0x5002, 1), (unique, 0x100001ee, 2)` | Concatenate two values into a larger one |
| 573 | `0x4003f0` | **PIECE** | `(unique, 0x100001ea, 4)` | `(register, 0x5003, 1), (unique, 0x100001f0, 3)` | Concatenate two values into a larger one |
| 574 | `0x4003f0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x4003f0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004ec1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x4003f0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004ec5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x4003f0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004ec9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x4003f0` | **INT_RIGHT** | `(unique, 0x10004ec1, 4)` | `(unique, 0x100056d5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 579 | `0x4003f0` | **INT_RIGHT** | `(unique, 0x10004ec5, 4)` | `(unique, 0x100056d9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 580 | `0x4003f0` | **INT_RIGHT** | `(unique, 0x10004ec9, 4)` | `(unique, 0x100056dd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x4003f0` | **CAST** | `(unique, 0x100056cd, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| 582 | `0x4003f0` | **CAST** | `(unique, 0x100056d1, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| 583 | `0x4003f0` | **CAST** | `(unique, 0x100056d5, 4)` | `(unique, 0x10001500, 4)` | Type cast without changing bit representation |
| 584 | `0x4003f0` | **CAST** | `(unique, 0x100056d9, 4)` | `(unique, 0x10001500, 4)` | Type cast without changing bit representation |
| 585 | `0x4003f0` | **CAST** | `(unique, 0x100056dd, 4)` | `(unique, 0x10001500, 4)` | Type cast without changing bit representation |
| 586 | `0x4003f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a2a, 4)` | Store value to memory address |
| 587 | `0x4003f4` | **PTRSUB** | `(unique, 0x10003c15, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4003f4` | **PTRSUB** | `(unique, 0x10004952, 8)` | `(unique, 0x10003c15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x4003f4` | **PTRSUB** | `(unique, 0x10004d65, 8)` | `(unique, 0x10004952, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4003f4` | **INT_ADD** | `(unique, 0x10004e55, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 591 | `0x4003f4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10004d65, 8), (unique, 0x10004e55, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x4003f8` | **CBRANCH** | `` | `(ram, 0x4003d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 593 | `0x4003f8` | **COPY** | `(unique, 0x100052df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 594 | `0x4003fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 595 | `0x4003fc` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4003fc` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4003fc` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4003fc` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x400400` | **LOAD** | `(unique, 0x10002a2e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x400400` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x400400` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005635, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x400400` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x1000563f, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x400400` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x10005649, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x400400` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x10005653, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x400400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x400404` | **FLOAT_ADD** | `(unique, 0x10001504, 4)` | `(unique, 0x100056e1, 4), (unique, 0x10002a2e, 4)` | Floating-point addition |
| 607 | `0x400404` | **PIECE** | `(unique, 0x100001f7, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 608 | `0x400404` | **PIECE** | `(unique, 0x100001f9, 3)` | `(register, 0x5002, 1), (unique, 0x100001f7, 2)` | Concatenate two values into a larger one |
| 609 | `0x400404` | **PIECE** | `(unique, 0x100001f3, 4)` | `(register, 0x5003, 1), (unique, 0x100001f9, 3)` | Concatenate two values into a larger one |
| 610 | `0x400404` | **CAST** | `(unique, 0x100056e1, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| 611 | `0x400408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001504, 4)` | Store value to memory address |
| 612 | `0x400408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x40040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 614 | `0x400410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 615 | `0x400410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x400414` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 617 | `0x400414` | **CBRANCH** | `` | `(ram, 0x400444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 618 | `0x400418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 619 | `0x40041c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x400420` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 621 | `0x400424` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 622 | `0x400424` | **CALLOTHER** | `(unique, 0x100056e5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 623 | `0x400424` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 624 | `0x400424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 625 | `0x400424` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 626 | `0x400424` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x400424` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100056e5, 1)` | Type cast without changing bit representation |
| 628 | `0x400428` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 629 | `0x400428` | **CBRANCH** | `` | `(ram, 0x400420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 630 | `0x40042c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 631 | `0x40042c` | **CBRANCH** | `` | `(ram, 0x400444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 632 | `0x400430` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 633 | `0x400438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x400438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x40043c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x40043c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x400440` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 638 | `0x400444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 639 | `0x400450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x400450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x400454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x400458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x400458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x40045c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (...` | Indirect (virtual/computed) function call |
| 645 | `0x40045c` | **PTRSUB** | `(unique, 0x100056e6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 646 | `0x400460` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 647 | `0x400460` | **COPY** | `(unique, 0x100052c7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 648 | `0x400464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 649 | `0x400464` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100052c7, 8), (unique, 0x100052cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x40046c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 651 | `0x400470` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Unsigned integer less-than (<) |
| 652 | `0x400474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 653 | `0x400474` | **PTRSUB** | `(unique, 0x10003c7d, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x400474` | **PTRSUB** | `(unique, 0x10004962, 8)` | `(unique, 0x10003c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x400474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004962, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x400478` | **CBRANCH** | `` | `(ram, 0x400464, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 657 | `0x400478` | **COPY** | `(unique, 0x100052cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 658 | `0x40047c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x400480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Integer inequality comparison (!=) |
| 660 | `0x400484` | **CBRANCH** | `` | `(ram, 0x4003a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x400488` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x400488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x40048c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 664 | `0x40048c` | **CBRANCH** | `` | `(ram, 0x400168, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 665 | `0x400498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 666 | `0x40049c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 667 | `0x40049c` | **CBRANCH** | `` | `(ram, 0x400588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4004a0` | **LOAD** | `(unique, 0x10002a32, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 669 | `0x4004a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4004a4` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 671 | `0x4004a4` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 672 | `0x4004a4` | **COPY** | `(register, 0x5002, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 673 | `0x4004a4` | **COPY** | `(register, 0x5003, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 674 | `0x4004a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a32, 4)` | Floating-point less-than-or-equal |
| 675 | `0x4004ac` | **CBRANCH** | `` | `(ram, 0x400508, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 676 | `0x4004b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 677 | `0x4004b0` | **CBRANCH** | `` | `(ram, 0x400504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 678 | `0x4004b4` | **LOAD** | `(unique, 0x1000150c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003cad, 8)` | Load value from memory address |
| 679 | `0x4004b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4004b4` | **PTRSUB** | `(unique, 0x10003cad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4004b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 682 | `0x4004bc` | **FLOAT_ADD** | `(unique, 0x10001510, 4)` | `(unique, 0x10002a32, 4), (unique, 0x1000150c, 4)` | Floating-point addition |
| 683 | `0x4004c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003cbd, 8), (unique, 0x10001510, 4)` | Store value to memory address |
| 684 | `0x4004c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4004c0` | **PTRSUB** | `(unique, 0x10003cbd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4004c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002a32, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 687 | `0x4004c4` | **FLOAT_ADD** | `(unique, 0x10001514, 4)` | `(unique, 0x10002a32, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 688 | `0x4004c4` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001514, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x4004c4` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004ecd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 690 | `0x4004c4` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004ed1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x4004c4` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004ed5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 692 | `0x4004c4` | **INT_RIGHT** | `(unique, 0x10004ecd, 4)` | `(unique, 0x100056fa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 693 | `0x4004c4` | **INT_RIGHT** | `(unique, 0x10004ed1, 4)` | `(unique, 0x100056fe, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 694 | `0x4004c4` | **INT_RIGHT** | `(unique, 0x10004ed5, 4)` | `(unique, 0x10005702, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 695 | `0x4004c4` | **CAST** | `(unique, 0x100056fa, 4)` | `(unique, 0x10001514, 4)` | Type cast without changing bit representation |
| 696 | `0x4004c4` | **CAST** | `(unique, 0x100056fe, 4)` | `(unique, 0x10001514, 4)` | Type cast without changing bit representation |
| 697 | `0x4004c4` | **CAST** | `(unique, 0x10005702, 4)` | `(unique, 0x10001514, 4)` | Type cast without changing bit representation |
| 698 | `0x4004c8` | **CBRANCH** | `` | `(ram, 0x4004fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 699 | `0x4004cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 700 | `0x4004d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x41, 8)` | Direct copy/assignment of a value |
| 701 | `0x4004d0` | **COPY** | `(unique, 0x10005327, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 702 | `0x4004d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 703 | `0x4004d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10005327, 8), (unique, 0x1000532f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4004d4` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x4004d4` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4004d4` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x4004d4` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x4004dc` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Integer subtraction |
| 709 | `0x4004e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 710 | `0x4004e4` | **LOAD** | `(unique, 0x10002a36, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 711 | `0x4004e4` | **PTRSUB** | `(unique, 0x10003cc5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4004e4` | **PTRSUB** | `(unique, 0x1000497a, 8)` | `(unique, 0x10003cc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4004e4` | **PTRSUB** | `(unique, 0x10004d85, 8)` | `(unique, 0x1000497a, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x4004e4` | **INT_ADD** | `(unique, 0x10004e65, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 715 | `0x4004e4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004d85, 8), (unique, 0x10004e65, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x4004e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 717 | `0x4004ec` | **FLOAT_ADD** | `(unique, 0x10002a3a, 4)` | `(unique, 0x10000217, 4), (unique, 0x10002a36, 4)` | Floating-point addition |
| 718 | `0x4004ec` | **PIECE** | `(unique, 0x1000021b, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 719 | `0x4004ec` | **PIECE** | `(unique, 0x1000021d, 3)` | `(register, 0x5002, 1), (unique, 0x1000021b, 2)` | Concatenate two values into a larger one |
| 720 | `0x4004ec` | **PIECE** | `(unique, 0x10005706, 4)` | `(register, 0x5003, 1), (unique, 0x1000021d, 3)` | Concatenate two values into a larger one |
| 721 | `0x4004ec` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x10005706, 4)` | Type cast without changing bit representation |
| 722 | `0x4004f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000570a, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 723 | `0x4004f0` | **FLOAT_ADD** | `(unique, 0x10001518, 4)` | `(unique, 0x1000570e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 724 | `0x4004f0` | **PIECE** | `(unique, 0x10000224, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 725 | `0x4004f0` | **PIECE** | `(unique, 0x10000226, 3)` | `(register, 0x5002, 1), (unique, 0x10000224, 2)` | Concatenate two values into a larger one |
| 726 | `0x4004f0` | **PIECE** | `(unique, 0x10000220, 4)` | `(register, 0x5003, 1), (unique, 0x10000226, 3)` | Concatenate two values into a larger one |
| 727 | `0x4004f0` | **PIECE** | `(unique, 0x1000022d, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 728 | `0x4004f0` | **PIECE** | `(unique, 0x1000022f, 3)` | `(register, 0x5002, 1), (unique, 0x1000022d, 2)` | Concatenate two values into a larger one |
| 729 | `0x4004f0` | **PIECE** | `(unique, 0x10000229, 4)` | `(register, 0x5003, 1), (unique, 0x1000022f, 3)` | Concatenate two values into a larger one |
| 730 | `0x4004f0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001518, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x4004f0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004ed9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x4004f0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004edd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 733 | `0x4004f0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004ee1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 734 | `0x4004f0` | **INT_RIGHT** | `(unique, 0x10004ed9, 4)` | `(unique, 0x10005712, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 735 | `0x4004f0` | **INT_RIGHT** | `(unique, 0x10004edd, 4)` | `(unique, 0x10005716, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 736 | `0x4004f0` | **INT_RIGHT** | `(unique, 0x10004ee1, 4)` | `(unique, 0x1000571a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 737 | `0x4004f0` | **CAST** | `(unique, 0x1000570a, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| 738 | `0x4004f0` | **CAST** | `(unique, 0x1000570e, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| 739 | `0x4004f0` | **CAST** | `(unique, 0x10005712, 4)` | `(unique, 0x10001518, 4)` | Type cast without changing bit representation |
| 740 | `0x4004f0` | **CAST** | `(unique, 0x10005716, 4)` | `(unique, 0x10001518, 4)` | Type cast without changing bit representation |
| 741 | `0x4004f0` | **CAST** | `(unique, 0x1000571a, 4)` | `(unique, 0x10001518, 4)` | Type cast without changing bit representation |
| 742 | `0x4004f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a3a, 4)` | Store value to memory address |
| 743 | `0x4004f4` | **PTRSUB** | `(unique, 0x10003cd5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4004f4` | **PTRSUB** | `(unique, 0x10004992, 8)` | `(unique, 0x10003cd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4004f4` | **PTRSUB** | `(unique, 0x10004d9d, 8)` | `(unique, 0x10004992, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4004f4` | **INT_ADD** | `(unique, 0x10004e75, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 747 | `0x4004f4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10004d9d, 8), (unique, 0x10004e75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4004f8` | **CBRANCH** | `` | `(ram, 0x4004d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 749 | `0x4004f8` | **COPY** | `(unique, 0x1000532f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 750 | `0x4004fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 751 | `0x4004fc` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4004fc` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4004fc` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4004fc` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x400500` | **BRANCH** | `` | `(ram, 0x400508, 1)` | Unconditional jump to target address |
| 756 | `0x400504` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10002a32, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x400504` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004ee5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 758 | `0x400504` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004ee9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 759 | `0x400504` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004eed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 760 | `0x400504` | **INT_RIGHT** | `(unique, 0x10004ee5, 4)` | `(unique, 0x100056ee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 761 | `0x400504` | **INT_RIGHT** | `(unique, 0x10004ee9, 4)` | `(unique, 0x100056f2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 762 | `0x400504` | **INT_RIGHT** | `(unique, 0x10004eed, 4)` | `(unique, 0x100056f6, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 763 | `0x400504` | **CAST** | `(unique, 0x100056ee, 4)` | `(unique, 0x10002a32, 4)` | Type cast without changing bit representation |
| 764 | `0x400504` | **CAST** | `(unique, 0x100056f2, 4)` | `(unique, 0x10002a32, 4)` | Type cast without changing bit representation |
| 765 | `0x400504` | **CAST** | `(unique, 0x100056f6, 4)` | `(unique, 0x10002a32, 4)` | Type cast without changing bit representation |
| 766 | `0x400508` | **LOAD** | `(unique, 0x10002a3e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 767 | `0x400508` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x400508` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x400508` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x400508` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x400508` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x400508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x40050c` | **FLOAT_ADD** | `(unique, 0x1000151c, 4)` | `(unique, 0x1000571e, 4), (unique, 0x10002a3e, 4)` | Floating-point addition |
| 774 | `0x40050c` | **PIECE** | `(unique, 0x10000236, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 775 | `0x40050c` | **PIECE** | `(unique, 0x10000238, 3)` | `(register, 0x5002, 1), (unique, 0x10000236, 2)` | Concatenate two values into a larger one |
| 776 | `0x40050c` | **PIECE** | `(unique, 0x10000232, 4)` | `(register, 0x5003, 1), (unique, 0x10000238, 3)` | Concatenate two values into a larger one |
| 777 | `0x40050c` | **CAST** | `(unique, 0x1000571e, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| 778 | `0x400510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000151c, 4)` | Store value to memory address |
| 779 | `0x400510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x400514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 781 | `0x400518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 782 | `0x400518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x40051c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 784 | `0x400520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x400524` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 786 | `0x400528` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 787 | `0x400528` | **CALLOTHER** | `(unique, 0x10005722, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 788 | `0x400528` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 789 | `0x400528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 790 | `0x400528` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 791 | `0x400528` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x400528` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10005722, 1)` | Type cast without changing bit representation |
| 793 | `0x40052c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 794 | `0x40052c` | **CBRANCH** | `` | `(ram, 0x400524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 795 | `0x400530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 796 | `0x400530` | **CBRANCH** | `` | `(ram, 0x400548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 797 | `0x400534` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 798 | `0x40053c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 799 | `0x40053c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x400540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x400540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x400544` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 803 | `0x400548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 804 | `0x400554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x400554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x400558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x40055c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x40055c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x400560` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (...` | Indirect (virtual/computed) function call |
| 810 | `0x400560` | **PTRSUB** | `(unique, 0x10005723, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 811 | `0x400564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 812 | `0x400564` | **CBRANCH** | `` | `(ram, 0x400588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 813 | `0x400568` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 814 | `0x40056c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 815 | `0x40056c` | **COPY** | `(unique, 0x100052b7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 816 | `0x400570` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 817 | `0x400570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100052b7, 8), (unique, 0x100052bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x400578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 819 | `0x40057c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 820 | `0x400580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 821 | `0x400580` | **PTRSUB** | `(unique, 0x10003d3d, 8)` | `(register, 0x4050, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x400580` | **PTRSUB** | `(unique, 0x100049a2, 8)` | `(unique, 0x10003d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x400580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100049a2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x400584` | **CBRANCH** | `` | `(ram, 0x400570, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 825 | `0x400584` | **COPY** | `(unique, 0x100052bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 826 | `0x400590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 827 | `0x400594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 828 | `0x400594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x400598` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 830 | `0x40059c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 831 | `0x40059c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x4005a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer equality comparison (==) |
| 833 | `0x4005a8` | **CBRANCH** | `` | `(ram, 0x400744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 834 | `0x4005b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1501, 4)` | Integer equality comparison (==) |
| 835 | `0x4005b4` | **CBRANCH** | `` | `(ram, 0x4007b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x4005c8` | **LOAD** | `(unique, 0x10002a42, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 837 | `0x4005c8` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10004ef1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 838 | `0x4005c8` | **INT_RIGHT** | `(unique, 0x10004ef1, 4)` | `(unique, 0x10005753, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 839 | `0x4005c8` | **CAST** | `(unique, 0x10005753, 4)` | `(unique, 0x10002a42, 4)` | Type cast without changing bit representation |
| 840 | `0x4005e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a42, 4)` | Floating-point less-than-or-equal |
| 841 | `0x4005e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 842 | `0x4005ec` | **CBRANCH** | `` | `(ram, 0x4005f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 843 | `0x4005ec` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10002a42, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 844 | `0x4005ec` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004ef5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 845 | `0x4005ec` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004ef9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 846 | `0x4005ec` | **INT_RIGHT** | `(unique, 0x10004ef5, 4)` | `(unique, 0x10005757, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 847 | `0x4005ec` | **INT_RIGHT** | `(unique, 0x10004ef9, 4)` | `(unique, 0x1000575b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 848 | `0x4005ec` | **COPY** | `(unique, 0x10005636, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 849 | `0x4005ec` | **COPY** | `(unique, 0x10005640, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 850 | `0x4005ec` | **COPY** | `(unique, 0x1000564a, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 851 | `0x4005ec` | **COPY** | `(unique, 0x10005654, 1)` | `(register, 0x5003, 1)` | Direct copy/assignment of a value |
| 852 | `0x4005ec` | **CAST** | `(unique, 0x10005757, 4)` | `(unique, 0x10002a42, 4)` | Type cast without changing bit representation |
| 853 | `0x4005ec` | **CAST** | `(unique, 0x1000575b, 4)` | `(unique, 0x10002a42, 4)` | Type cast without changing bit representation |
| 854 | `0x4005f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 855 | `0x4005f8` | **CBRANCH** | `` | `(ram, 0x400624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 856 | `0x4005f8` | **COPY** | `(unique, 0x10005637, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 857 | `0x4005f8` | **COPY** | `(unique, 0x10005641, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 858 | `0x4005f8` | **COPY** | `(unique, 0x1000564b, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 859 | `0x4005f8` | **COPY** | `(unique, 0x10005655, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 860 | `0x4005fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 861 | `0x400600` | **COPY** | `(unique, 0x10005317, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 862 | `0x400600` | **COPY** | `(unique, 0x10005638, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 863 | `0x400600` | **COPY** | `(unique, 0x10005642, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 864 | `0x400600` | **COPY** | `(unique, 0x1000564c, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 865 | `0x400600` | **COPY** | `(unique, 0x10005656, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 866 | `0x400604` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10005317, 8), (unique, 0x1000531f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x400604` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005638, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x400604` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x10005642, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x400604` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x1000564c, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x400604` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x10005656, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x400608` | **LOAD** | `(unique, 0x10002a46, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 872 | `0x400608` | **PTRSUB** | `(unique, 0x10003d5d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x400608` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003d5d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x40060c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 875 | `0x400610` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 876 | `0x400614` | **FLOAT_ADD** | `(unique, 0x10002a4a, 4)` | `(unique, 0x10000244, 4), (unique, 0x10002a46, 4)` | Floating-point addition |
| 877 | `0x400614` | **PIECE** | `(unique, 0x10000248, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 878 | `0x400614` | **PIECE** | `(unique, 0x1000024a, 3)` | `(register, 0x5002, 1), (unique, 0x10000248, 2)` | Concatenate two values into a larger one |
| 879 | `0x400614` | **PIECE** | `(unique, 0x1000575f, 4)` | `(register, 0x5003, 1), (unique, 0x1000024a, 3)` | Concatenate two values into a larger one |
| 880 | `0x400614` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x1000575f, 4)` | Type cast without changing bit representation |
| 881 | `0x400618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10005763, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 882 | `0x400618` | **FLOAT_ADD** | `(unique, 0x10001528, 4)` | `(unique, 0x10005767, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 883 | `0x400618` | **PIECE** | `(unique, 0x10000251, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 884 | `0x400618` | **PIECE** | `(unique, 0x10000253, 3)` | `(register, 0x5002, 1), (unique, 0x10000251, 2)` | Concatenate two values into a larger one |
| 885 | `0x400618` | **PIECE** | `(unique, 0x1000024d, 4)` | `(register, 0x5003, 1), (unique, 0x10000253, 3)` | Concatenate two values into a larger one |
| 886 | `0x400618` | **PIECE** | `(unique, 0x1000025a, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 887 | `0x400618` | **PIECE** | `(unique, 0x1000025c, 3)` | `(register, 0x5002, 1), (unique, 0x1000025a, 2)` | Concatenate two values into a larger one |
| 888 | `0x400618` | **PIECE** | `(unique, 0x10000256, 4)` | `(register, 0x5003, 1), (unique, 0x1000025c, 3)` | Concatenate two values into a larger one |
| 889 | `0x400618` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001528, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 890 | `0x400618` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004efd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 891 | `0x400618` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f01, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 892 | `0x400618` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004f05, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x400618` | **INT_RIGHT** | `(unique, 0x10004efd, 4)` | `(unique, 0x1000576b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 894 | `0x400618` | **INT_RIGHT** | `(unique, 0x10004f01, 4)` | `(unique, 0x1000576f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 895 | `0x400618` | **INT_RIGHT** | `(unique, 0x10004f05, 4)` | `(unique, 0x10005773, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 896 | `0x400618` | **CAST** | `(unique, 0x10005763, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| 897 | `0x400618` | **CAST** | `(unique, 0x10005767, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| 898 | `0x400618` | **CAST** | `(unique, 0x1000576b, 4)` | `(unique, 0x10001528, 4)` | Type cast without changing bit representation |
| 899 | `0x400618` | **CAST** | `(unique, 0x1000576f, 4)` | `(unique, 0x10001528, 4)` | Type cast without changing bit representation |
| 900 | `0x400618` | **CAST** | `(unique, 0x10005773, 4)` | `(unique, 0x10001528, 4)` | Type cast without changing bit representation |
| 901 | `0x40061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a4a, 4)` | Store value to memory address |
| 902 | `0x40061c` | **PTRSUB** | `(unique, 0x10003d6d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x40061c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10003d6d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x400620` | **CBRANCH** | `` | `(ram, 0x400604, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 905 | `0x400620` | **COPY** | `(unique, 0x1000531f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 906 | `0x400624` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005636, 1), (unique, 0x10005637, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x400624` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x10005640, 1), (unique, 0x10005641, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x400624` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x1000564a, 1), (unique, 0x1000564b, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x400624` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x10005654, 1), (unique, 0x10005655, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x40062c` | **LOAD** | `(unique, 0x10002a4e, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 911 | `0x400630` | **FLOAT_ADD** | `(unique, 0x1000152c, 4)` | `(unique, 0x10005777, 4), (unique, 0x10002a4e, 4)` | Floating-point addition |
| 912 | `0x400630` | **PIECE** | `(unique, 0x10000263, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 913 | `0x400630` | **PIECE** | `(unique, 0x10000265, 3)` | `(register, 0x5002, 1), (unique, 0x10000263, 2)` | Concatenate two values into a larger one |
| 914 | `0x400630` | **PIECE** | `(unique, 0x1000025f, 4)` | `(register, 0x5003, 1), (unique, 0x10000265, 3)` | Concatenate two values into a larger one |
| 915 | `0x400630` | **CAST** | `(unique, 0x10005777, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| 916 | `0x400634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000152c, 4)` | Store value to memory address |
| 917 | `0x400638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 918 | `0x400640` | **LOAD** | `(unique, 0x10002a52, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 919 | `0x400640` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10004f09, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 920 | `0x400640` | **INT_RIGHT** | `(unique, 0x10004f09, 4)` | `(unique, 0x1000577b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 921 | `0x400640` | **CAST** | `(unique, 0x1000577b, 4)` | `(unique, 0x10002a52, 4)` | Type cast without changing bit representation |
| 922 | `0x400644` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a52, 4)` | Floating-point less-than-or-equal |
| 923 | `0x400648` | **CBRANCH** | `` | `(ram, 0x40064c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 924 | `0x400648` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10002a52, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 925 | `0x400648` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f0d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 926 | `0x400648` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f11, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 927 | `0x400648` | **INT_RIGHT** | `(unique, 0x10004f0d, 4)` | `(unique, 0x1000577f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 928 | `0x400648` | **INT_RIGHT** | `(unique, 0x10004f11, 4)` | `(unique, 0x10005783, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 929 | `0x400648` | **COPY** | `(unique, 0x1000562f, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 930 | `0x400648` | **COPY** | `(unique, 0x10005639, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 931 | `0x400648` | **COPY** | `(unique, 0x10005643, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 932 | `0x400648` | **COPY** | `(unique, 0x1000564d, 1)` | `(register, 0x5003, 1)` | Direct copy/assignment of a value |
| 933 | `0x400648` | **CAST** | `(unique, 0x1000577f, 4)` | `(unique, 0x10002a52, 4)` | Type cast without changing bit representation |
| 934 | `0x400648` | **CAST** | `(unique, 0x10005783, 4)` | `(unique, 0x10002a52, 4)` | Type cast without changing bit representation |
| 935 | `0x400650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 936 | `0x400650` | **CBRANCH** | `` | `(ram, 0x40067c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 937 | `0x400650` | **COPY** | `(unique, 0x10005630, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 938 | `0x400650` | **COPY** | `(unique, 0x1000563a, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 939 | `0x400650` | **COPY** | `(unique, 0x10005644, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 940 | `0x400650` | **COPY** | `(unique, 0x1000564e, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 941 | `0x400654` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 942 | `0x400658` | **COPY** | `(unique, 0x10005307, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 943 | `0x400658` | **COPY** | `(unique, 0x10005631, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 944 | `0x400658` | **COPY** | `(unique, 0x1000563b, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 945 | `0x400658` | **COPY** | `(unique, 0x10005645, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 946 | `0x400658` | **COPY** | `(unique, 0x1000564f, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 947 | `0x40065c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10005307, 8), (unique, 0x1000530f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x40065c` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005631, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x40065c` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x1000563b, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x40065c` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x10005645, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x40065c` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x1000564f, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x400660` | **LOAD** | `(unique, 0x10002a56, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 953 | `0x400660` | **PTRSUB** | `(unique, 0x10003d7d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x400660` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003d7d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x400664` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 956 | `0x400668` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 957 | `0x40066c` | **FLOAT_ADD** | `(unique, 0x10002a5a, 4)` | `(unique, 0x10000271, 4), (unique, 0x10002a56, 4)` | Floating-point addition |
| 958 | `0x40066c` | **PIECE** | `(unique, 0x10000275, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 959 | `0x40066c` | **PIECE** | `(unique, 0x10000277, 3)` | `(register, 0x5002, 1), (unique, 0x10000275, 2)` | Concatenate two values into a larger one |
| 960 | `0x40066c` | **PIECE** | `(unique, 0x10005787, 4)` | `(register, 0x5003, 1), (unique, 0x10000277, 3)` | Concatenate two values into a larger one |
| 961 | `0x40066c` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x10005787, 4)` | Type cast without changing bit representation |
| 962 | `0x400670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000578b, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 963 | `0x400670` | **FLOAT_ADD** | `(unique, 0x10001538, 4)` | `(unique, 0x1000578f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 964 | `0x400670` | **PIECE** | `(unique, 0x1000027e, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 965 | `0x400670` | **PIECE** | `(unique, 0x10000280, 3)` | `(register, 0x5002, 1), (unique, 0x1000027e, 2)` | Concatenate two values into a larger one |
| 966 | `0x400670` | **PIECE** | `(unique, 0x1000027a, 4)` | `(register, 0x5003, 1), (unique, 0x10000280, 3)` | Concatenate two values into a larger one |
| 967 | `0x400670` | **PIECE** | `(unique, 0x10000287, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 968 | `0x400670` | **PIECE** | `(unique, 0x10000289, 3)` | `(register, 0x5002, 1), (unique, 0x10000287, 2)` | Concatenate two values into a larger one |
| 969 | `0x400670` | **PIECE** | `(unique, 0x10000283, 4)` | `(register, 0x5003, 1), (unique, 0x10000289, 3)` | Concatenate two values into a larger one |
| 970 | `0x400670` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001538, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 971 | `0x400670` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f15, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 972 | `0x400670` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f19, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 973 | `0x400670` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004f1d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 974 | `0x400670` | **INT_RIGHT** | `(unique, 0x10004f15, 4)` | `(unique, 0x10005793, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 975 | `0x400670` | **INT_RIGHT** | `(unique, 0x10004f19, 4)` | `(unique, 0x10005797, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 976 | `0x400670` | **INT_RIGHT** | `(unique, 0x10004f1d, 4)` | `(unique, 0x1000579b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 977 | `0x400670` | **CAST** | `(unique, 0x1000578b, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| 978 | `0x400670` | **CAST** | `(unique, 0x1000578f, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| 979 | `0x400670` | **CAST** | `(unique, 0x10005793, 4)` | `(unique, 0x10001538, 4)` | Type cast without changing bit representation |
| 980 | `0x400670` | **CAST** | `(unique, 0x10005797, 4)` | `(unique, 0x10001538, 4)` | Type cast without changing bit representation |
| 981 | `0x400670` | **CAST** | `(unique, 0x1000579b, 4)` | `(unique, 0x10001538, 4)` | Type cast without changing bit representation |
| 982 | `0x400674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a5a, 4)` | Store value to memory address |
| 983 | `0x400674` | **PTRSUB** | `(unique, 0x10003d8d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x400674` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10003d8d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x400678` | **CBRANCH** | `` | `(ram, 0x40065c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 986 | `0x400678` | **COPY** | `(unique, 0x1000530f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 987 | `0x40067c` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x1000562f, 1), (unique, 0x10005630, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x40067c` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x10005639, 1), (unique, 0x1000563a, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x40067c` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x10005643, 1), (unique, 0x10005644, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x40067c` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x1000564d, 1), (unique, 0x1000564e, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x400684` | **LOAD** | `(unique, 0x10002a5e, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 992 | `0x400688` | **FLOAT_ADD** | `(unique, 0x1000153c, 4)` | `(unique, 0x1000579f, 4), (unique, 0x10002a5e, 4)` | Floating-point addition |
| 993 | `0x400688` | **PIECE** | `(unique, 0x10000290, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 994 | `0x400688` | **PIECE** | `(unique, 0x10000292, 3)` | `(register, 0x5002, 1), (unique, 0x10000290, 2)` | Concatenate two values into a larger one |
| 995 | `0x400688` | **PIECE** | `(unique, 0x1000028c, 4)` | `(register, 0x5003, 1), (unique, 0x10000292, 3)` | Concatenate two values into a larger one |
| 996 | `0x400688` | **CAST** | `(unique, 0x1000579f, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| 997 | `0x40068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000153c, 4)` | Store value to memory address |
| 998 | `0x400690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 999 | `0x400694` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1000 | `0x400694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x400698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x400698` | **CBRANCH** | `` | `(ram, 0x400858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x40069c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1004 | `0x40069c` | **CBRANCH** | `` | `(ram, 0x400858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x4006a0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1006 | `0x4006a8` | **BRANCH** | `` | `(ram, 0x4006b8, 1)` | Unconditional jump to target address |
| 1007 | `0x4006a8` | **COPY** | `(unique, 0x1000533f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1008 | `0x4006ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x4006ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x4006b0` | **PTRSUB** | `(unique, 0x10003dad, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x4006b0` | **PTRADD** | `(unique, 0x100057a3, 8)` | `(unique, 0x10003dad, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x4006b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100057a3, 8)` | Type cast without changing bit representation |
| 1013 | `0x4006b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1014 | `0x4006b8` | **LOAD** | `(unique, 0x10002b06, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1015 | `0x4006b8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1016 | `0x4006b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4006b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4006b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000533f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x4006b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x4006b8` | **PTRSUB** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x4006bc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1022 | `0x4006bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1023 | `0x4006bc` | **PTRSUB** | `(unique, 0x10003dcd, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x4006bc` | **PTRSUB** | `(unique, 0x10003ddd, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4006bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003dcd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4006bc` | **PTRSUB** | `(unique, 0x100049e2, 8)` | `(unique, 0x10003ddd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x4006bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x100049e2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x4006c0` | **LOAD** | `(unique, 0x10001540, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ded, 8)` | Load value from memory address |
| 1029 | `0x4006c0` | **PTRSUB** | `(unique, 0x10003ded, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x4006c4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1031 | `0x4006c4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1032 | `0x4006c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4006c4` | **PTRSUB** | `(unique, 0x1a2700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4006c8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10003e0d, 8)` | Load value from memory address |
| 1035 | `0x4006c8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1036 | `0x4006c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4006c8` | **PTRSUB** | `(unique, 0x10003e0d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4006c8` | **PTRSUB** | `(unique, 0x10003e15, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4006c8` | **PTRSUB** | `(unique, 0x100049f2, 8)` | `(unique, 0x10003e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4006c8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x100049f2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x4006cc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 1042 | `0x4006d0` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 1043 | `0x4006d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e2d, 8)` | Load value from memory address |
| 1044 | `0x4006d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x4006d4` | **PTRSUB** | `(unique, 0x10003e2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4006d8` | **FLOAT_MULT** | `(register, 0x50e0, 8)` | `(register, 0x50c0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 1047 | `0x4006dc` | **FLOAT_MULT** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 1048 | `0x4006e0` | **FLOAT2FLOAT** | `(unique, 0x10001724, 8)` | `(unique, 0x10001540, 4)` | P-code operation |
| 1049 | `0x4006e4` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5080, 4)` | P-code operation |
| 1050 | `0x4006e8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1051 | `0x4006e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x4006ec` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10001724, 8), (unique, 0x10002b06, 8)` | Floating-point multiplication |
| 1053 | `0x4006ec` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1054 | `0x4006f0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (unique, 0x10002b06, 8)` | Floating-point multiplication |
| 1055 | `0x4006f0` | **FLOAT_ADD** | `(unique, 0x10002b0e, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1056 | `0x4006f4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(unique, 0x10001724, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 1057 | `0x4006f4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x50e0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1058 | `0x4006f8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 1059 | `0x4006f8` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50c0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1060 | `0x4006fc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1061 | `0x4006fc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1062 | `0x4006fc` | **PTRSUB** | `(unique, 0x10003e3d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4006fc` | **PTRSUB** | `(unique, 0x10003e4d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4006fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003e3d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x4006fc` | **PTRSUB** | `(unique, 0x10004a0a, 8)` | `(unique, 0x10003e4d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x4006fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x10004a0a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x400700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003e65, 8), (unique, 0x10001724, 8)` | Store value to memory address |
| 1068 | `0x400700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1069 | `0x400700` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x400700` | **PTRSUB** | `(unique, 0x10003e65, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x400700` | **PTRSUB** | `(unique, 0x10003e6d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x400700` | **PTRSUB** | `(unique, 0x10004a1a, 8)` | `(unique, 0x10003e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x400700` | **PTRADD** | `(unique, 0x282700, 8)` | `(unique, 0x10004a1a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x400704` | **LOAD** | `(unique, 0x10001544, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1075 | `0x400704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x400708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1077 | `0x400708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (unique, 0x10002b0e, 8)` | Store value to memory address |
| 1078 | `0x400708` | **PTRSUB** | `(unique, 0x10003e85, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x400708` | **PTRSUB** | `(unique, 0x10003e95, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x400708` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003e85, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x400708` | **PTRSUB** | `(unique, 0x10004a32, 8)` | `(unique, 0x10003e95, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x400708` | **PTRADD** | `(unique, 0x282700, 8)` | `(unique, 0x10004a32, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x40070c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 1084 | `0x40070c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1085 | `0x400710` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 1086 | `0x400710` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 1087 | `0x400714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1088 | `0x400714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1089 | `0x400714` | **PTRSUB** | `(unique, 0x10003ea5, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x400714` | **PTRSUB** | `(unique, 0x10003eb5, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x400714` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003ea5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x400714` | **PTRSUB** | `(unique, 0x10004a4a, 8)` | `(unique, 0x10003eb5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x400714` | **PTRADD** | `(unique, 0x282700, 8)` | `(unique, 0x10004a4a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x400718` | **FLOAT_ADD** | `(unique, 0x10002b16, 8)` | `(unique, 0x10002b0e, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1095 | `0x40071c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point addition |
| 1096 | `0x400720` | **FLOAT2FLOAT** | `(unique, 0x10002a62, 4)` | `(unique, 0x10002b16, 8)` | P-code operation |
| 1097 | `0x400724` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 1098 | `0x400728` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1099 | `0x40072c` | **FLOAT_MULT** | `(unique, 0x10002a66, 4)` | `(unique, 0x10001544, 4), (unique, 0x10002a62, 4)` | Floating-point multiplication |
| 1100 | `0x400730` | **FLOAT_MULT** | `(unique, 0x10001548, 4)` | `(unique, 0x10001544, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1101 | `0x400734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ec5, 8), (unique, 0x10002a66, 4)` | Store value to memory address |
| 1102 | `0x400734` | **PTRSUB** | `(unique, 0x10003ec5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x400738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ed5, 8), (unique, 0x10001548, 4)` | Store value to memory address |
| 1104 | `0x400738` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x400738` | **PTRSUB** | `(unique, 0x10003ed5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x40073c` | **CBRANCH** | `` | `(ram, 0x4006ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x400754` | **LOAD** | `(unique, 0x10002a6a, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1108 | `0x40076c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a6a, 4)` | Floating-point less-than-or-equal |
| 1109 | `0x400770` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1110 | `0x400770` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1111 | `0x400770` | **COPY** | `(register, 0x5002, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1112 | `0x400770` | **COPY** | `(register, 0x5003, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1113 | `0x400778` | **CBRANCH** | `` | `(ram, 0x4009fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x40077c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1115 | `0x40077c` | **CBRANCH** | `` | `(ram, 0x4009f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x40077c` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10002a6a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x40077c` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f21, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1118 | `0x40077c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f25, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x40077c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004f29, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1120 | `0x40077c` | **INT_RIGHT** | `(unique, 0x10004f21, 4)` | `(unique, 0x100057ab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1121 | `0x40077c` | **INT_RIGHT** | `(unique, 0x10004f25, 4)` | `(unique, 0x100057af, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1122 | `0x40077c` | **INT_RIGHT** | `(unique, 0x10004f29, 4)` | `(unique, 0x100057b3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1123 | `0x40077c` | **CAST** | `(unique, 0x100057ab, 4)` | `(unique, 0x10002a6a, 4)` | Type cast without changing bit representation |
| 1124 | `0x40077c` | **CAST** | `(unique, 0x100057af, 4)` | `(unique, 0x10002a6a, 4)` | Type cast without changing bit representation |
| 1125 | `0x40077c` | **CAST** | `(unique, 0x100057b3, 4)` | `(unique, 0x10002a6a, 4)` | Type cast without changing bit representation |
| 1126 | `0x400780` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1127 | `0x400784` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1128 | `0x400788` | **COPY** | `(unique, 0x100052f7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1129 | `0x40078c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100052f7, 8), (unique, 0x100052ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x40078c` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x40078c` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x40078c` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x40078c` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x400790` | **LOAD** | `(unique, 0x10002a6e, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1135 | `0x400790` | **PTRSUB** | `(unique, 0x10003edd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x400790` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003edd, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x400794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1138 | `0x400798` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 1139 | `0x40079c` | **FLOAT_ADD** | `(unique, 0x10002a72, 4)` | `(unique, 0x100002ef, 4), (unique, 0x10002a6e, 4)` | Floating-point addition |
| 1140 | `0x40079c` | **PIECE** | `(unique, 0x100002f3, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1141 | `0x40079c` | **PIECE** | `(unique, 0x100002f5, 3)` | `(register, 0x5002, 1), (unique, 0x100002f3, 2)` | Concatenate two values into a larger one |
| 1142 | `0x40079c` | **PIECE** | `(unique, 0x100057b7, 4)` | `(register, 0x5003, 1), (unique, 0x100002f5, 3)` | Concatenate two values into a larger one |
| 1143 | `0x40079c` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x100057b7, 4)` | Type cast without changing bit representation |
| 1144 | `0x4007a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100057bb, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 1145 | `0x4007a0` | **FLOAT_ADD** | `(unique, 0x10001550, 4)` | `(unique, 0x100057bf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1146 | `0x4007a0` | **PIECE** | `(unique, 0x100002fc, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1147 | `0x4007a0` | **PIECE** | `(unique, 0x100002fe, 3)` | `(register, 0x5002, 1), (unique, 0x100002fc, 2)` | Concatenate two values into a larger one |
| 1148 | `0x4007a0` | **PIECE** | `(unique, 0x100002f8, 4)` | `(register, 0x5003, 1), (unique, 0x100002fe, 3)` | Concatenate two values into a larger one |
| 1149 | `0x4007a0` | **PIECE** | `(unique, 0x10000305, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1150 | `0x4007a0` | **PIECE** | `(unique, 0x10000307, 3)` | `(register, 0x5002, 1), (unique, 0x10000305, 2)` | Concatenate two values into a larger one |
| 1151 | `0x4007a0` | **PIECE** | `(unique, 0x10000301, 4)` | `(register, 0x5003, 1), (unique, 0x10000307, 3)` | Concatenate two values into a larger one |
| 1152 | `0x4007a0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10001550, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1153 | `0x4007a0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f2d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1154 | `0x4007a0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f31, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1155 | `0x4007a0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004f35, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1156 | `0x4007a0` | **INT_RIGHT** | `(unique, 0x10004f2d, 4)` | `(unique, 0x100057c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1157 | `0x4007a0` | **INT_RIGHT** | `(unique, 0x10004f31, 4)` | `(unique, 0x100057c7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1158 | `0x4007a0` | **INT_RIGHT** | `(unique, 0x10004f35, 4)` | `(unique, 0x100057cb, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1159 | `0x4007a0` | **CAST** | `(unique, 0x100057bb, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| 1160 | `0x4007a0` | **CAST** | `(unique, 0x100057bf, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| 1161 | `0x4007a0` | **CAST** | `(unique, 0x100057c3, 4)` | `(unique, 0x10001550, 4)` | Type cast without changing bit representation |
| 1162 | `0x4007a0` | **CAST** | `(unique, 0x100057c7, 4)` | `(unique, 0x10001550, 4)` | Type cast without changing bit representation |
| 1163 | `0x4007a0` | **CAST** | `(unique, 0x100057cb, 4)` | `(unique, 0x10001550, 4)` | Type cast without changing bit representation |
| 1164 | `0x4007a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a72, 4)` | Store value to memory address |
| 1165 | `0x4007a4` | **PTRSUB** | `(unique, 0x10003eed, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x4007a4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10003eed, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x4007a8` | **CBRANCH** | `` | `(ram, 0x40078c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x4007a8` | **COPY** | `(unique, 0x100052ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1169 | `0x4007dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1170 | `0x4007e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1171 | `0x4007f0` | **COPY** | `(unique, 0x100052e7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1172 | `0x4007f0` | **COPY** | `(unique, 0x10005337, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1173 | `0x4007f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100052e7, 8), (unique, 0x100052ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4007f4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10005337, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4007f8` | **PTRSUB** | `(unique, 0x10003f35, 8)` | `(register, 0x4000, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x4007f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10003f35, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x4007fc` | **LOAD** | `(unique, 0x10002a76, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1178 | `0x4007fc` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10004f39, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1179 | `0x4007fc` | **INT_RIGHT** | `(unique, 0x10004f39, 4)` | `(unique, 0x1000572b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1180 | `0x4007fc` | **CAST** | `(unique, 0x1000572b, 4)` | `(unique, 0x10002a76, 4)` | Type cast without changing bit representation |
| 1181 | `0x400800` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38000000, 4), (unique, 0x10002a76, 4)` | Floating-point less-than-or-equal |
| 1182 | `0x400804` | **CBRANCH** | `` | `(ram, 0x400808, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x400804` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10002a76, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1184 | `0x400804` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f3d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1185 | `0x400804` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f41, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x400804` | **INT_RIGHT** | `(unique, 0x10004f3d, 4)` | `(unique, 0x1000572f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1187 | `0x400804` | **INT_RIGHT** | `(unique, 0x10004f41, 4)` | `(unique, 0x10005733, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1188 | `0x400804` | **COPY** | `(unique, 0x10005632, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 1189 | `0x400804` | **COPY** | `(unique, 0x1000563c, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 1190 | `0x400804` | **COPY** | `(unique, 0x10005646, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 1191 | `0x400804` | **COPY** | `(unique, 0x10005650, 1)` | `(register, 0x5003, 1)` | Direct copy/assignment of a value |
| 1192 | `0x400804` | **CAST** | `(unique, 0x1000572f, 4)` | `(unique, 0x10002a76, 4)` | Type cast without changing bit representation |
| 1193 | `0x400804` | **CAST** | `(unique, 0x10005733, 4)` | `(unique, 0x10002a76, 4)` | Type cast without changing bit representation |
| 1194 | `0x40080c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1195 | `0x40080c` | **CBRANCH** | `` | `(ram, 0x400838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x40080c` | **COPY** | `(unique, 0x10005633, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 1197 | `0x40080c` | **COPY** | `(unique, 0x1000563d, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 1198 | `0x40080c` | **COPY** | `(unique, 0x10005647, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 1199 | `0x40080c` | **COPY** | `(unique, 0x10005651, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 1200 | `0x400810` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1201 | `0x400814` | **COPY** | `(unique, 0x100054af, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1202 | `0x400814` | **COPY** | `(unique, 0x10005634, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 1203 | `0x400814` | **COPY** | `(unique, 0x1000563e, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 1204 | `0x400814` | **COPY** | `(unique, 0x10005648, 1)` | `(register, 0x5002, 1)` | Direct copy/assignment of a value |
| 1205 | `0x400814` | **COPY** | `(unique, 0x10005652, 1)` | `(register, 0x5023, 1)` | Direct copy/assignment of a value |
| 1206 | `0x400818` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100054af, 8), (unique, 0x100054b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x400818` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005634, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x400818` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x1000563e, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x400818` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x10005648, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x400818` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x10005652, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x40081c` | **LOAD** | `(unique, 0x10002a7a, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1212 | `0x40081c` | **PTRSUB** | `(unique, 0x10003f45, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x40081c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003f45, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x400820` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 1215 | `0x400824` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 1216 | `0x400828` | **FLOAT_ADD** | `(unique, 0x10002a7e, 4)` | `(unique, 0x100002c2, 4), (unique, 0x10002a7a, 4)` | Floating-point addition |
| 1217 | `0x400828` | **PIECE** | `(unique, 0x100002c6, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1218 | `0x400828` | **PIECE** | `(unique, 0x100002c8, 3)` | `(register, 0x5002, 1), (unique, 0x100002c6, 2)` | Concatenate two values into a larger one |
| 1219 | `0x400828` | **PIECE** | `(unique, 0x10005737, 4)` | `(register, 0x5003, 1), (unique, 0x100002c8, 3)` | Concatenate two values into a larger one |
| 1220 | `0x400828` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x10005737, 4)` | Type cast without changing bit representation |
| 1221 | `0x40082c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000573b, 4), (const, 0xbb800000, 4)` | Floating-point multiplication |
| 1222 | `0x40082c` | **FLOAT_ADD** | `(unique, 0x1000155c, 4)` | `(unique, 0x1000573f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1223 | `0x40082c` | **PIECE** | `(unique, 0x100002cf, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1224 | `0x40082c` | **PIECE** | `(unique, 0x100002d1, 3)` | `(register, 0x5002, 1), (unique, 0x100002cf, 2)` | Concatenate two values into a larger one |
| 1225 | `0x40082c` | **PIECE** | `(unique, 0x100002cb, 4)` | `(register, 0x5003, 1), (unique, 0x100002d1, 3)` | Concatenate two values into a larger one |
| 1226 | `0x40082c` | **PIECE** | `(unique, 0x100002d8, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1227 | `0x40082c` | **PIECE** | `(unique, 0x100002da, 3)` | `(register, 0x5002, 1), (unique, 0x100002d8, 2)` | Concatenate two values into a larger one |
| 1228 | `0x40082c` | **PIECE** | `(unique, 0x100002d4, 4)` | `(register, 0x5003, 1), (unique, 0x100002da, 3)` | Concatenate two values into a larger one |
| 1229 | `0x40082c` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000155c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1230 | `0x40082c` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10004f45, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x40082c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10004f49, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1232 | `0x40082c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10004f4d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1233 | `0x40082c` | **INT_RIGHT** | `(unique, 0x10004f45, 4)` | `(unique, 0x10005743, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1234 | `0x40082c` | **INT_RIGHT** | `(unique, 0x10004f49, 4)` | `(unique, 0x10005747, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1235 | `0x40082c` | **INT_RIGHT** | `(unique, 0x10004f4d, 4)` | `(unique, 0x1000574b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1236 | `0x40082c` | **CAST** | `(unique, 0x1000573b, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| 1237 | `0x40082c` | **CAST** | `(unique, 0x1000573f, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| 1238 | `0x40082c` | **CAST** | `(unique, 0x10005743, 4)` | `(unique, 0x1000155c, 4)` | Type cast without changing bit representation |
| 1239 | `0x40082c` | **CAST** | `(unique, 0x10005747, 4)` | `(unique, 0x1000155c, 4)` | Type cast without changing bit representation |
| 1240 | `0x40082c` | **CAST** | `(unique, 0x1000574b, 4)` | `(unique, 0x1000155c, 4)` | Type cast without changing bit representation |
| 1241 | `0x400830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10002a7e, 4)` | Store value to memory address |
| 1242 | `0x400830` | **PTRSUB** | `(unique, 0x10003f55, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x400830` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10003f55, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x400834` | **CBRANCH** | `` | `(ram, 0x400818, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x400834` | **COPY** | `(unique, 0x100054b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1246 | `0x400838` | **LOAD** | `(unique, 0x10002a82, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1247 | `0x400838` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(unique, 0x10005632, 1), (unique, 0x10005633, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x400838` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(unique, 0x1000563c, 1), (unique, 0x1000563d, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x400838` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(unique, 0x10005646, 1), (unique, 0x10005647, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x400838` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(unique, 0x10005650, 1), (unique, 0x10005651, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x400838` | **PTRSUB** | `(unique, 0x10003f6d, 8)` | `(register, 0x4000, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x400838` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10003f6d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x40083c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1254 | `0x400840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 1255 | `0x400844` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x400848` | **FLOAT_ADD** | `(unique, 0x10001560, 4)` | `(unique, 0x1000574f, 4), (unique, 0x10002a82, 4)` | Floating-point addition |
| 1257 | `0x400848` | **PIECE** | `(unique, 0x100002e1, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1258 | `0x400848` | **PIECE** | `(unique, 0x100002e3, 3)` | `(register, 0x5002, 1), (unique, 0x100002e1, 2)` | Concatenate two values into a larger one |
| 1259 | `0x400848` | **PIECE** | `(unique, 0x100002dd, 4)` | `(register, 0x5003, 1), (unique, 0x100002e3, 3)` | Concatenate two values into a larger one |
| 1260 | `0x400848` | **CAST** | `(unique, 0x1000574f, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| 1261 | `0x40084c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10001560, 4)` | Store value to memory address |
| 1262 | `0x400850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1263 | `0x400850` | **PTRSUB** | `(unique, 0x10003f8d, 8)` | `(register, 0x4000, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x400850` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10003f8d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x400854` | **CBRANCH** | `` | `(ram, 0x4007f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x400854` | **COPY** | `(unique, 0x100052ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1267 | `0x400858` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1268 | `0x400858` | **CBRANCH** | `` | `(ram, 0x400a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x40085c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x40085c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x400880` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1272 | `0x400880` | **SUBPIECE** | `(register, 0x5260, 4)` | `(register, 0x5260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1273 | `0x400880` | **SUBPIECE** | `(register, 0x5264, 4)` | `(unique, 0x10004f51, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1274 | `0x400880` | **SUBPIECE** | `(register, 0x5280, 4)` | `(register, 0x5280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1275 | `0x400880` | **SUBPIECE** | `(register, 0x5284, 4)` | `(unique, 0x10004f59, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1276 | `0x400880` | **SUBPIECE** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1277 | `0x400880` | **SUBPIECE** | `(register, 0x52e4, 4)` | `(unique, 0x10004f61, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1278 | `0x400880` | **SUBPIECE** | `(register, 0x5320, 4)` | `(register, 0x5320, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1279 | `0x400880` | **SUBPIECE** | `(register, 0x5324, 4)` | `(register, 0x5320, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1280 | `0x400880` | **SUBPIECE** | `(register, 0x5328, 4)` | `(register, 0x5320, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1281 | `0x400880` | **SUBPIECE** | `(register, 0x532c, 4)` | `(register, 0x5320, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1282 | `0x400880` | **SUBPIECE** | `(register, 0x5340, 4)` | `(register, 0x5340, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1283 | `0x400880` | **SUBPIECE** | `(register, 0x5344, 4)` | `(register, 0x5340, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1284 | `0x400880` | **SUBPIECE** | `(register, 0x5348, 4)` | `(register, 0x5340, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1285 | `0x400880` | **SUBPIECE** | `(register, 0x534c, 4)` | `(register, 0x5340, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1286 | `0x400880` | **SUBPIECE** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1287 | `0x400880` | **SUBPIECE** | `(register, 0x53a4, 4)` | `(register, 0x53a0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x400880` | **SUBPIECE** | `(register, 0x53a8, 4)` | `(register, 0x53a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x400880` | **SUBPIECE** | `(register, 0x53ac, 4)` | `(register, 0x53a0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x400880` | **INT_RIGHT** | `(unique, 0x10004f51, 8)` | `(unique, 0x100057d3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1291 | `0x400880` | **INT_RIGHT** | `(unique, 0x10004f59, 8)` | `(unique, 0x100057db, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1292 | `0x400880` | **INT_RIGHT** | `(unique, 0x10004f61, 8)` | `(unique, 0x100057e3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1293 | `0x400880` | **CAST** | `(unique, 0x100057d3, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 1294 | `0x400880` | **CAST** | `(unique, 0x100057db, 8)` | `(register, 0x5280, 8)` | Type cast without changing bit representation |
| 1295 | `0x400880` | **CAST** | `(unique, 0x100057e3, 8)` | `(register, 0x52e0, 8)` | Type cast without changing bit representation |
| 1296 | `0x400884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x400884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x4008a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1299 | `0x4008ac` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1300 | `0x4008b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1301 | `0x4008b4` | **BRANCH** | `` | `(ram, 0x400af8, 1)` | Unconditional jump to target address |
| 1302 | `0x4008b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1303 | `0x4008bc` | **BRANCH** | `` | `(ram, 0x4019b8, 1)` | Unconditional jump to target address |
| 1304 | `0x4008c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1305 | `0x4008c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x4008e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1307 | `0x4008e8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1308 | `0x4008ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1309 | `0x4008f0` | **BRANCH** | `` | `(ram, 0x400c3c, 1)` | Unconditional jump to target address |
| 1310 | `0x4008f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1311 | `0x4008f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x400918` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1313 | `0x40091c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1314 | `0x400920` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1315 | `0x400924` | **BRANCH** | `` | `(ram, 0x400d8c, 1)` | Unconditional jump to target address |
| 1316 | `0x400928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1317 | `0x400928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x40094c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1319 | `0x400950` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1320 | `0x400954` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1321 | `0x400958` | **BRANCH** | `` | `(ram, 0x400ed0, 1)` | Unconditional jump to target address |
| 1322 | `0x40095c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1323 | `0x40095c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x400980` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1325 | `0x400984` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1326 | `0x400988` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1327 | `0x40098c` | **BRANCH** | `` | `(ram, 0x401028, 1)` | Unconditional jump to target address |
| 1328 | `0x400990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1329 | `0x400990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x4009b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1331 | `0x4009b8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1332 | `0x4009bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1333 | `0x4009c0` | **BRANCH** | `` | `(ram, 0x401164, 1)` | Unconditional jump to target address |
| 1334 | `0x4009c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1335 | `0x4009c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x4009e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1337 | `0x4009ec` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1338 | `0x4009f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1339 | `0x4009f4` | **BRANCH** | `` | `(ram, 0x4012b4, 1)` | Unconditional jump to target address |
| 1340 | `0x4009fc` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4009fc` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4009fc` | **MULTIEQUAL** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5002, 1), (register, 0x5002, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4009fc` | **MULTIEQUAL** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5003, 1), (register, 0x5003, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x400a04` | **LOAD** | `(unique, 0x10002a86, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1345 | `0x400a08` | **FLOAT_ADD** | `(unique, 0x10001564, 4)` | `(unique, 0x100057cf, 4), (unique, 0x10002a86, 4)` | Floating-point addition |
| 1346 | `0x400a08` | **PIECE** | `(unique, 0x1000030e, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 1347 | `0x400a08` | **PIECE** | `(unique, 0x10000310, 3)` | `(register, 0x5002, 1), (unique, 0x1000030e, 2)` | Concatenate two values into a larger one |
| 1348 | `0x400a08` | **PIECE** | `(unique, 0x1000030a, 4)` | `(register, 0x5003, 1), (unique, 0x10000310, 3)` | Concatenate two values into a larger one |
| 1349 | `0x400a08` | **CAST** | `(unique, 0x100057cf, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| 1350 | `0x400a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10001564, 4)` | Store value to memory address |
| 1351 | `0x400a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 1352 | `0x400a14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1353 | `0x400a14` | **CBRANCH** | `` | `(ram, 0x40085c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1354 | `0x400a18` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1355 | `0x400a1c` | **BRANCH** | `` | `(ram, 0x4019c0, 1)` | Unconditional jump to target address |
| 1356 | `0x400a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1357 | `0x400a28` | **CBRANCH** | `` | `(ram, 0x400aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x400a2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1359 | `0x400a30` | **BRANCH** | `` | `(ram, 0x400af8, 1)` | Unconditional jump to target address |
| 1360 | `0x400a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1361 | `0x400a3c` | **CBRANCH** | `` | `(ram, 0x400ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x400a40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1363 | `0x400a44` | **BRANCH** | `` | `(ram, 0x400c3c, 1)` | Unconditional jump to target address |
| 1364 | `0x400a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1365 | `0x400a50` | **CBRANCH** | `` | `(ram, 0x400abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x400a54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1367 | `0x400a58` | **BRANCH** | `` | `(ram, 0x400d8c, 1)` | Unconditional jump to target address |
| 1368 | `0x400a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1369 | `0x400a64` | **CBRANCH** | `` | `(ram, 0x400ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x400a68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1371 | `0x400a6c` | **BRANCH** | `` | `(ram, 0x400ed0, 1)` | Unconditional jump to target address |
| 1372 | `0x400a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1373 | `0x400a78` | **CBRANCH** | `` | `(ram, 0x400acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x400a7c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1375 | `0x400a80` | **BRANCH** | `` | `(ram, 0x401028, 1)` | Unconditional jump to target address |
| 1376 | `0x400a88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1377 | `0x400a8c` | **CBRANCH** | `` | `(ram, 0x400ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1378 | `0x400a90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1379 | `0x400a94` | **BRANCH** | `` | `(ram, 0x401164, 1)` | Unconditional jump to target address |
| 1380 | `0x400a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 1381 | `0x400aa0` | **CBRANCH** | `` | `(ram, 0x400adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x400aa4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1383 | `0x400aa8` | **BRANCH** | `` | `(ram, 0x4012b4, 1)` | Unconditional jump to target address |
| 1384 | `0x400aac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1385 | `0x400ab0` | **BRANCH** | `` | `(ram, 0x400af8, 1)` | Unconditional jump to target address |
| 1386 | `0x400ab4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1387 | `0x400ab8` | **BRANCH** | `` | `(ram, 0x400c3c, 1)` | Unconditional jump to target address |
| 1388 | `0x400abc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1389 | `0x400ac0` | **BRANCH** | `` | `(ram, 0x400d8c, 1)` | Unconditional jump to target address |
| 1390 | `0x400ac4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1391 | `0x400ac8` | **BRANCH** | `` | `(ram, 0x400ed0, 1)` | Unconditional jump to target address |
| 1392 | `0x400acc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x400ad0` | **BRANCH** | `` | `(ram, 0x401028, 1)` | Unconditional jump to target address |
| 1394 | `0x400ad4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1395 | `0x400ad8` | **BRANCH** | `` | `(ram, 0x401164, 1)` | Unconditional jump to target address |
| 1396 | `0x400adc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1397 | `0x400ae0` | **BRANCH** | `` | `(ram, 0x4012b4, 1)` | Unconditional jump to target address |
| 1398 | `0x400ae4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1399 | `0x400ae8` | **BRANCH** | `` | `(ram, 0x400af8, 1)` | Unconditional jump to target address |
| 1400 | `0x400aec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1401 | `0x400af0` | **BRANCH** | `` | `(ram, 0x400af8, 1)` | Unconditional jump to target address |
| 1402 | `0x400af4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1403 | `0x400af8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1404 | `0x400af8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x400afc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 1406 | `0x400afc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1407 | `0x400b00` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 1408 | `0x400b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1409 | `0x400b08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1410 | `0x400b10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1411 | `0x400b18` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 1412 | `0x400b1c` | **COPY** | `(unique, 0x1000552f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1413 | `0x400b20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x400b20` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000552f, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x400b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1416 | `0x400b24` | **PTRSUB** | `(unique, 0x10003fed, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x400b24` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1418 | `0x400b24` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1419 | `0x400b24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003fed, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x400b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1421 | `0x400b2c` | **CBRANCH** | `` | `(ram, 0x400c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x400b30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1423 | `0x400b34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1424 | `0x400b34` | **CBRANCH** | `` | `(ram, 0x400c14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x400b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1426 | `0x400b40` | **CBRANCH** | `` | `(ram, 0x400bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x400b44` | **CBRANCH** | `` | `(ram, 0x400bbc, 1), (unique, 0x1000354b, 1)` | Conditional branch based on boolean condition |
| 1428 | `0x400b44` | **BOOL_OR** | `(unique, 0x1000354b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1429 | `0x400b48` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1430 | `0x400b50` | **COPY** | `(unique, 0x100052a7, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1431 | `0x400b50` | **COPY** | `(unique, 0x10005617, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1432 | `0x400b54` | **LOAD** | `(unique, 0x10001744, 8)` | `(const, 0x1b1, 4), (unique, 0x10005d3d, 8)` | Load value from memory address |
| 1433 | `0x400b54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100052a7, 8), (unique, 0x100052af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x400b54` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10005617, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x400b54` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x400b54` | **PTRSUB** | `(unique, 0x1000400d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x400b54` | **PTRSUB** | `(unique, 0x1000401d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x400b54` | **PTRADD** | `(unique, 0x10005d35, 8)` | `(unique, 0x1000400d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1439 | `0x400b54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10005d35, 8)` | Type cast without changing bit representation |
| 1440 | `0x400b54` | **CAST** | `(unique, 0x10005d3d, 8)` | `(unique, 0x1000401d, 8)` | Type cast without changing bit representation |
| 1441 | `0x400b58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 1442 | `0x400b58` | **INT_ADD** | `(unique, 0x10005d4d, 8)` | `(unique, 0x10005d45, 8), (unique, 0x10003ffd, 8)` | Integer addition |
| 1443 | `0x400b58` | **INT_ADD** | `(unique, 0x10003ffd, 8)` | `(unique, 0xab00, 8), (register, 0x4080, 8)` | Integer addition |
| 1444 | `0x400b58` | **CAST** | `(unique, 0x10005d45, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 1445 | `0x400b58` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10005d4d, 8)` | Type cast without changing bit representation |
| 1446 | `0x400b5c` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer subtraction |
| 1447 | `0x400b60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 1448 | `0x400b64` | **FLOAT_ADD** | `(unique, 0x10002a8a, 4)` | `(unique, 0x10000727, 4), (register, 0x5260, 4)` | Floating-point addition |
| 1449 | `0x400b64` | **FLOAT_ADD** | `(unique, 0x10002bd6, 4)` | `(unique, 0x10000f88, 4), (register, 0x5264, 4)` | Floating-point addition |
| 1450 | `0x400b64` | **SUBPIECE** | `(unique, 0x10000727, 4)` | `(unique, 0x10001744, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1451 | `0x400b64` | **SUBPIECE** | `(unique, 0x10000f88, 4)` | `(unique, 0x10004f69, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1452 | `0x400b64` | **INT_RIGHT** | `(unique, 0x10004f69, 8)` | `(unique, 0x10005d55, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1453 | `0x400b64` | **CAST** | `(unique, 0x10005d55, 8)` | `(unique, 0x10001744, 8)` | Type cast without changing bit representation |
| 1454 | `0x400b68` | **FLOAT_ADD** | `(unique, 0x10001568, 4)` | `(unique, 0x10000727, 4), (register, 0x5280, 4)` | Floating-point addition |
| 1455 | `0x400b68` | **FLOAT_ADD** | `(unique, 0x100018ac, 4)` | `(unique, 0x10000f88, 4), (register, 0x5284, 4)` | Floating-point addition |
| 1456 | `0x400b6c` | **FLOAT_ABS** | `(unique, 0x1000156c, 4)` | `(unique, 0x10001568, 4)` | Floating-point absolute value |
| 1457 | `0x400b6c` | **FLOAT_ABS** | `(unique, 0x100018b0, 4)` | `(unique, 0x100018ac, 4)` | Floating-point absolute value |
| 1458 | `0x400b70` | **FLOAT_SUB** | `(unique, 0x10001570, 4)` | `(unique, 0x10002a8a, 4), (unique, 0x1000156c, 4)` | Floating-point subtraction |
| 1459 | `0x400b70` | **FLOAT_SUB** | `(unique, 0x100018b4, 4)` | `(unique, 0x10002bd6, 4), (unique, 0x100018b0, 4)` | Floating-point subtraction |
| 1460 | `0x400b74` | **FLOAT_ADD** | `(unique, 0x10002a8e, 4)` | `(unique, 0x10001570, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1461 | `0x400b74` | **FLOAT_ADD** | `(unique, 0x10002bda, 4)` | `(unique, 0x100018b4, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1462 | `0x400b78` | **FLOAT_ADD** | `(unique, 0x10001574, 4)` | `(unique, 0x10001570, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1463 | `0x400b78` | **FLOAT_ADD** | `(unique, 0x100018b8, 4)` | `(unique, 0x100018b4, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1464 | `0x400b7c` | **FLOAT_ABS** | `(unique, 0x10001578, 4)` | `(unique, 0x10001574, 4)` | Floating-point absolute value |
| 1465 | `0x400b7c` | **FLOAT_ABS** | `(unique, 0x100018bc, 4)` | `(unique, 0x100018b8, 4)` | Floating-point absolute value |
| 1466 | `0x400b80` | **FLOAT_ADD** | `(unique, 0x1000157c, 4)` | `(unique, 0x10002a8e, 4), (unique, 0x10001578, 4)` | Floating-point addition |
| 1467 | `0x400b80` | **FLOAT_ADD** | `(unique, 0x100018c0, 4)` | `(unique, 0x10002bda, 4), (unique, 0x100018bc, 4)` | Floating-point addition |
| 1468 | `0x400b84` | **FLOAT_MULT** | `(unique, 0x10001580, 4)` | `(unique, 0x1000157c, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 1469 | `0x400b84` | **FLOAT_MULT** | `(unique, 0x100018c4, 4)` | `(unique, 0x100018c0, 4), (register, 0x52e4, 4)` | Floating-point multiplication |
| 1470 | `0x400b84` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100018c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1471 | `0x400b84` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10004f71, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1472 | `0x400b84` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10004f75, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1473 | `0x400b84` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10004f79, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x400b84` | **INT_RIGHT** | `(unique, 0x10004f71, 4)` | `(unique, 0x10005d5d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1475 | `0x400b84` | **INT_RIGHT** | `(unique, 0x10004f75, 4)` | `(unique, 0x10005d61, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1476 | `0x400b84` | **INT_RIGHT** | `(unique, 0x10004f79, 4)` | `(unique, 0x10005d65, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1477 | `0x400b84` | **CAST** | `(unique, 0x10005d5d, 4)` | `(unique, 0x100018c4, 4)` | Type cast without changing bit representation |
| 1478 | `0x400b84` | **CAST** | `(unique, 0x10005d61, 4)` | `(unique, 0x100018c4, 4)` | Type cast without changing bit representation |
| 1479 | `0x400b84` | **CAST** | `(unique, 0x10005d65, 4)` | `(unique, 0x100018c4, 4)` | Type cast without changing bit representation |
| 1480 | `0x400b88` | **FLOAT2FLOAT** | `(unique, 0x1000174c, 8)` | `(unique, 0x10001580, 4)` | P-code operation |
| 1481 | `0x400b88` | **FLOAT2FLOAT** | `(unique, 0x10001c1c, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 1482 | `0x400b88` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x10004f7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1483 | `0x400b88` | **PIECE** | `(unique, 0x10000bfe, 5)` | `(register, 0x5004, 1), (unique, 0x10001580, 4)` | Concatenate two values into a larger one |
| 1484 | `0x400b88` | **PIECE** | `(unique, 0x10000c03, 6)` | `(register, 0x5005, 1), (unique, 0x10000bfe, 5)` | Concatenate two values into a larger one |
| 1485 | `0x400b88` | **PIECE** | `(unique, 0x10000c09, 7)` | `(register, 0x5006, 1), (unique, 0x10000c03, 6)` | Concatenate two values into a larger one |
| 1486 | `0x400b88` | **PIECE** | `(unique, 0x10000bed, 8)` | `(register, 0x5007, 1), (unique, 0x10000c09, 7)` | Concatenate two values into a larger one |
| 1487 | `0x400b88` | **INT_RIGHT** | `(unique, 0x10004f7d, 8)` | `(unique, 0x10000bed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1488 | `0x400b8c` | **FLOAT_MULT** | `(unique, 0x10001754, 8)` | `(unique, 0x1000174c, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1489 | `0x400b8c` | **FLOAT_MULT** | `(unique, 0x10001c24, 8)` | `(unique, 0x10001c1c, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1490 | `0x400b8c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x10001c24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1491 | `0x400b8c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10004f85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1492 | `0x400b8c` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10004f8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1493 | `0x400b8c` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10004f95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1494 | `0x400b8c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10004f9d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1495 | `0x400b8c` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10004fa5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1496 | `0x400b8c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10004fad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1497 | `0x400b8c` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10004fb5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1498 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004f85, 8)` | `(unique, 0x10005d69, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1499 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004f8d, 8)` | `(unique, 0x10005d71, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1500 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004f95, 8)` | `(unique, 0x10005d79, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1501 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004f9d, 8)` | `(unique, 0x10005d81, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1502 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004fa5, 8)` | `(unique, 0x10005d89, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1503 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004fad, 8)` | `(unique, 0x10005d91, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1504 | `0x400b8c` | **INT_RIGHT** | `(unique, 0x10004fb5, 8)` | `(unique, 0x10005d99, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1505 | `0x400b8c` | **CAST** | `(unique, 0x10005d69, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1506 | `0x400b8c` | **CAST** | `(unique, 0x10005d71, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1507 | `0x400b8c` | **CAST** | `(unique, 0x10005d79, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1508 | `0x400b8c` | **CAST** | `(unique, 0x10005d81, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1509 | `0x400b8c` | **CAST** | `(unique, 0x10005d89, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1510 | `0x400b8c` | **CAST** | `(unique, 0x10005d91, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1511 | `0x400b8c` | **CAST** | `(unique, 0x10005d99, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 1512 | `0x400b90` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x10000d46, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1513 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 9)` | `(unique, 0x10000d4e, 1), (unique, 0x10000d46, 8)` | Concatenate two values into a larger one |
| 1514 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 10)` | `(unique, 0x10000d4f, 1), (unique, 0x10000d46, 9)` | Concatenate two values into a larger one |
| 1515 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 11)` | `(unique, 0x10000d50, 1), (unique, 0x10000d46, 10)` | Concatenate two values into a larger one |
| 1516 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 12)` | `(unique, 0x10000d51, 1), (unique, 0x10000d46, 11)` | Concatenate two values into a larger one |
| 1517 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 13)` | `(unique, 0x10000d52, 1), (unique, 0x10000d46, 12)` | Concatenate two values into a larger one |
| 1518 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 14)` | `(unique, 0x10000d53, 1), (unique, 0x10000d46, 13)` | Concatenate two values into a larger one |
| 1519 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 15)` | `(unique, 0x10000d54, 1), (unique, 0x10000d46, 14)` | Concatenate two values into a larger one |
| 1520 | `0x400b90` | **PIECE** | `(unique, 0x10000d46, 16)` | `(unique, 0x10000d55, 1), (unique, 0x10000d46, 15)` | Concatenate two values into a larger one |
| 1521 | `0x400b90` | **COPY** | `(unique, 0x10000d55, 1)` | `(register, 0x500f, 1)` | Direct copy/assignment of a value |
| 1522 | `0x400b90` | **COPY** | `(unique, 0x10000d54, 1)` | `(register, 0x500e, 1)` | Direct copy/assignment of a value |
| 1523 | `0x400b90` | **COPY** | `(unique, 0x10000d53, 1)` | `(register, 0x500d, 1)` | Direct copy/assignment of a value |
| 1524 | `0x400b90` | **COPY** | `(unique, 0x10000d52, 1)` | `(register, 0x500c, 1)` | Direct copy/assignment of a value |
| 1525 | `0x400b90` | **COPY** | `(unique, 0x10000d51, 1)` | `(register, 0x500b, 1)` | Direct copy/assignment of a value |
| 1526 | `0x400b90` | **COPY** | `(unique, 0x10000d50, 1)` | `(register, 0x500a, 1)` | Direct copy/assignment of a value |
| 1527 | `0x400b90` | **COPY** | `(unique, 0x10000d4f, 1)` | `(register, 0x5009, 1)` | Direct copy/assignment of a value |
| 1528 | `0x400b90` | **COPY** | `(unique, 0x10000d4e, 1)` | `(register, 0x5008, 1)` | Direct copy/assignment of a value |
| 1529 | `0x400b90` | **COPY** | `(unique, 0x10000d46, 8)` | `(unique, 0x10001754, 8)` | Direct copy/assignment of a value |
| 1530 | `0x400b94` | **TRUNC** | `(unique, 0x10001588, 4)` | `(unique, 0x10001754, 8)` | P-code operation |
| 1531 | `0x400b94` | **TRUNC** | `(unique, 0x100018cc, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 1532 | `0x400ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1533 | `0x400ba4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10004fbd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1534 | `0x400ba4` | **INT_RIGHT** | `(unique, 0x10004fbd, 4)` | `(unique, 0x10005da1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1535 | `0x400ba4` | **CAST** | `(unique, 0x10005da1, 4)` | `(unique, 0x10001588, 4)` | Type cast without changing bit representation |
| 1536 | `0x400ba8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x400ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1538 | `0x400ba8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10004fc1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1539 | `0x400ba8` | **INT_RIGHT** | `(unique, 0x10004fc1, 4)` | `(unique, 0x10005da5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1540 | `0x400ba8` | **CAST** | `(unique, 0x10005da5, 4)` | `(unique, 0x100018cc, 4)` | Type cast without changing bit representation |
| 1541 | `0x400bac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1542 | `0x400bac` | **CBRANCH** | `` | `(ram, 0x400b54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x400bac` | **COPY** | `(unique, 0x100052af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1544 | `0x400bb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1545 | `0x400bb4` | **CBRANCH** | `` | `(ram, 0x400bc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x400bb4` | **COPY** | `(unique, 0x100055e7, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1547 | `0x400bbc` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1548 | `0x400bc0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 1549 | `0x400bc0` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1550 | `0x400bc0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100055e7, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x400bc4` | **LOAD** | `(unique, 0x10001590, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1552 | `0x400bc4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x400bc4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x400bc4` | **PTRSUB** | `(unique, 0x10004025, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x400bc4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004025, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x400bc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 1557 | `0x400bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1558 | `0x400bd0` | **FLOAT_ADD** | `(unique, 0x10002a92, 4)` | `(unique, 0x10001590, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1559 | `0x400bd4` | **FLOAT_ADD** | `(unique, 0x10001594, 4)` | `(unique, 0x10001590, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1560 | `0x400bd8` | **FLOAT_ABS** | `(unique, 0x10001598, 4)` | `(unique, 0x10001594, 4)` | Floating-point absolute value |
| 1561 | `0x400bdc` | **FLOAT_SUB** | `(unique, 0x1000159c, 4)` | `(unique, 0x10002a92, 4), (unique, 0x10001598, 4)` | Floating-point subtraction |
| 1562 | `0x400be0` | **FLOAT_ADD** | `(unique, 0x10002a96, 4)` | `(unique, 0x1000159c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1563 | `0x400be4` | **FLOAT_ADD** | `(unique, 0x100015a0, 4)` | `(unique, 0x1000159c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1564 | `0x400be8` | **FLOAT_ABS** | `(unique, 0x100015a4, 4)` | `(unique, 0x100015a0, 4)` | Floating-point absolute value |
| 1565 | `0x400bec` | **FLOAT_ADD** | `(unique, 0x100015a8, 4)` | `(unique, 0x10002a96, 4), (unique, 0x100015a4, 4)` | Floating-point addition |
| 1566 | `0x400bf0` | **FLOAT_MULT** | `(unique, 0x100015ac, 4)` | `(unique, 0x100015a8, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1567 | `0x400bf8` | **FLOAT_MULT** | `(unique, 0x10003718, 4)` | `(unique, 0x100015ac, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 1568 | `0x400c00` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x10003718, 4)` | P-code operation |
| 1569 | `0x400c08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 1570 | `0x400c08` | **INT_ADD** | `(unique, 0x10005db1, 8)` | `(unique, 0x10005da9, 8), (unique, 0x10004005, 8)` | Integer addition |
| 1571 | `0x400c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1572 | `0x400c08` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10004fc5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1573 | `0x400c08` | **INT_ADD** | `(unique, 0x10004005, 8)` | `(unique, 0xab00, 8), (register, 0x4080, 8)` | Integer addition |
| 1574 | `0x400c08` | **INT_RIGHT** | `(unique, 0x10004fc5, 4)` | `(unique, 0x10005db9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1575 | `0x400c08` | **CAST** | `(unique, 0x10005da9, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 1576 | `0x400c08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005db1, 8)` | Type cast without changing bit representation |
| 1577 | `0x400c08` | **CAST** | `(unique, 0x10005db9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1578 | `0x400c0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 1579 | `0x400c10` | **CBRANCH** | `` | `(ram, 0x400bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x400c14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1581 | `0x400c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 1582 | `0x400c1c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x400c20` | **CBRANCH** | `` | `(ram, 0x400b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x400c28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1585 | `0x400c2c` | **BRANCH** | `` | `(ram, 0x400c3c, 1)` | Unconditional jump to target address |
| 1586 | `0x400c30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1587 | `0x400c34` | **BRANCH** | `` | `(ram, 0x400c3c, 1)` | Unconditional jump to target address |
| 1588 | `0x400c38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1589 | `0x400c3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1590 | `0x400c3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x400c40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 1592 | `0x400c40` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1593 | `0x400c44` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 1594 | `0x400c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1595 | `0x400c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1596 | `0x400c54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1597 | `0x400c5c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 1598 | `0x400c60` | **COPY** | `(unique, 0x10005527, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1599 | `0x400c64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x400c64` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10005527, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x400c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1602 | `0x400c68` | **PTRSUB** | `(unique, 0x1000404d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x400c68` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1604 | `0x400c68` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1605 | `0x400c68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000404d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x400c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1607 | `0x400c70` | **CBRANCH** | `` | `(ram, 0x400d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x400c74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1609 | `0x400c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1610 | `0x400c78` | **CBRANCH** | `` | `(ram, 0x400d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x400c7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1612 | `0x400c84` | **CBRANCH** | `` | `(ram, 0x400d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x400c88` | **CBRANCH** | `` | `(ram, 0x400d04, 1), (unique, 0x10003557, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x400c88` | **BOOL_OR** | `(unique, 0x10003557, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1615 | `0x400c8c` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1616 | `0x400c94` | **COPY** | `(unique, 0x10005297, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1617 | `0x400c94` | **COPY** | `(unique, 0x1000560f, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1618 | `0x400c98` | **LOAD** | `(unique, 0x1000176c, 8)` | `(const, 0x1b1, 4), (unique, 0x10005cb5, 8)` | Load value from memory address |
| 1619 | `0x400c98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10005297, 8), (unique, 0x1000529f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x400c98` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000560f, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x400c98` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x400c98` | **PTRSUB** | `(unique, 0x1000406d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x400c98` | **PTRSUB** | `(unique, 0x1000407d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x400c98` | **PTRADD** | `(unique, 0x10005cad, 8)` | `(unique, 0x1000406d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x400c98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10005cad, 8)` | Type cast without changing bit representation |
| 1626 | `0x400c98` | **CAST** | `(unique, 0x10005cb5, 8)` | `(unique, 0x1000407d, 8)` | Type cast without changing bit representation |
| 1627 | `0x400c9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 1628 | `0x400c9c` | **INT_ADD** | `(unique, 0x10005cc5, 8)` | `(unique, 0x10005cbd, 8), (unique, 0x1000405d, 8)` | Integer addition |
| 1629 | `0x400c9c` | **INT_ADD** | `(unique, 0x1000405d, 8)` | `(unique, 0xab00, 8), (register, 0x4080, 8)` | Integer addition |
| 1630 | `0x400c9c` | **CAST** | `(unique, 0x10005cbd, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 1631 | `0x400c9c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10005cc5, 8)` | Type cast without changing bit representation |
| 1632 | `0x400ca0` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer subtraction |
| 1633 | `0x400ca4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 1634 | `0x400ca8` | **FLOAT_ADD** | `(unique, 0x10002a9a, 4)` | `(unique, 0x10000661, 4), (register, 0x5260, 4)` | Floating-point addition |
| 1635 | `0x400ca8` | **FLOAT_ADD** | `(unique, 0x10002be6, 4)` | `(unique, 0x10000f25, 4), (register, 0x5264, 4)` | Floating-point addition |
| 1636 | `0x400ca8` | **SUBPIECE** | `(unique, 0x10000661, 4)` | `(unique, 0x1000176c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1637 | `0x400ca8` | **SUBPIECE** | `(unique, 0x10000f25, 4)` | `(unique, 0x10004fc9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1638 | `0x400ca8` | **INT_RIGHT** | `(unique, 0x10004fc9, 8)` | `(unique, 0x10005ccd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1639 | `0x400ca8` | **CAST** | `(unique, 0x10005ccd, 8)` | `(unique, 0x1000176c, 8)` | Type cast without changing bit representation |
| 1640 | `0x400cac` | **FLOAT_ADD** | `(unique, 0x100015b4, 4)` | `(unique, 0x10000661, 4), (register, 0x5280, 4)` | Floating-point addition |
| 1641 | `0x400cac` | **FLOAT_ADD** | `(unique, 0x100018f8, 4)` | `(unique, 0x10000f25, 4), (register, 0x5284, 4)` | Floating-point addition |
| 1642 | `0x400cb0` | **FLOAT_ABS** | `(unique, 0x100015b8, 4)` | `(unique, 0x100015b4, 4)` | Floating-point absolute value |
| 1643 | `0x400cb0` | **FLOAT_ABS** | `(unique, 0x100018fc, 4)` | `(unique, 0x100018f8, 4)` | Floating-point absolute value |
| 1644 | `0x400cb4` | **FLOAT_SUB** | `(unique, 0x100015bc, 4)` | `(unique, 0x10002a9a, 4), (unique, 0x100015b8, 4)` | Floating-point subtraction |
| 1645 | `0x400cb4` | **FLOAT_SUB** | `(unique, 0x10001900, 4)` | `(unique, 0x10002be6, 4), (unique, 0x100018fc, 4)` | Floating-point subtraction |
| 1646 | `0x400cb8` | **FLOAT_ADD** | `(unique, 0x10002a9e, 4)` | `(unique, 0x100015bc, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1647 | `0x400cb8` | **FLOAT_ADD** | `(unique, 0x10002bea, 4)` | `(unique, 0x10001900, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1648 | `0x400cbc` | **FLOAT_ADD** | `(unique, 0x100015c0, 4)` | `(unique, 0x100015bc, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1649 | `0x400cbc` | **FLOAT_ADD** | `(unique, 0x10001904, 4)` | `(unique, 0x10001900, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1650 | `0x400cc0` | **FLOAT_ABS** | `(unique, 0x100015c4, 4)` | `(unique, 0x100015c0, 4)` | Floating-point absolute value |
| 1651 | `0x400cc0` | **FLOAT_ABS** | `(unique, 0x10001908, 4)` | `(unique, 0x10001904, 4)` | Floating-point absolute value |
| 1652 | `0x400cc4` | **FLOAT_ADD** | `(unique, 0x100015c8, 4)` | `(unique, 0x10002a9e, 4), (unique, 0x100015c4, 4)` | Floating-point addition |
| 1653 | `0x400cc4` | **FLOAT_ADD** | `(unique, 0x1000190c, 4)` | `(unique, 0x10002bea, 4), (unique, 0x10001908, 4)` | Floating-point addition |
| 1654 | `0x400cc8` | **FLOAT_MULT** | `(unique, 0x100015cc, 4)` | `(unique, 0x100015c8, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 1655 | `0x400cc8` | **FLOAT_MULT** | `(unique, 0x10001910, 4)` | `(unique, 0x1000190c, 4), (register, 0x52e4, 4)` | Floating-point multiplication |
| 1656 | `0x400cc8` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10001910, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1657 | `0x400cc8` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10004fd1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1658 | `0x400cc8` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10004fd5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1659 | `0x400cc8` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10004fd9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1660 | `0x400cc8` | **INT_RIGHT** | `(unique, 0x10004fd1, 4)` | `(unique, 0x10005cd5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1661 | `0x400cc8` | **INT_RIGHT** | `(unique, 0x10004fd5, 4)` | `(unique, 0x10005cd9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1662 | `0x400cc8` | **INT_RIGHT** | `(unique, 0x10004fd9, 4)` | `(unique, 0x10005cdd, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1663 | `0x400cc8` | **CAST** | `(unique, 0x10005cd5, 4)` | `(unique, 0x10001910, 4)` | Type cast without changing bit representation |
| 1664 | `0x400cc8` | **CAST** | `(unique, 0x10005cd9, 4)` | `(unique, 0x10001910, 4)` | Type cast without changing bit representation |
| 1665 | `0x400cc8` | **CAST** | `(unique, 0x10005cdd, 4)` | `(unique, 0x10001910, 4)` | Type cast without changing bit representation |
| 1666 | `0x400ccc` | **FLOAT2FLOAT** | `(unique, 0x10001774, 8)` | `(unique, 0x100015cc, 4)` | P-code operation |
| 1667 | `0x400ccc` | **FLOAT2FLOAT** | `(unique, 0x10001cdc, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 1668 | `0x400ccc` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x10004fdd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1669 | `0x400ccc` | **PIECE** | `(unique, 0x10000b72, 5)` | `(register, 0x5004, 1), (unique, 0x100015cc, 4)` | Concatenate two values into a larger one |
| 1670 | `0x400ccc` | **PIECE** | `(unique, 0x10000b77, 6)` | `(register, 0x5005, 1), (unique, 0x10000b72, 5)` | Concatenate two values into a larger one |
| 1671 | `0x400ccc` | **PIECE** | `(unique, 0x10000b7d, 7)` | `(register, 0x5006, 1), (unique, 0x10000b77, 6)` | Concatenate two values into a larger one |
| 1672 | `0x400ccc` | **PIECE** | `(unique, 0x10000b61, 8)` | `(register, 0x5007, 1), (unique, 0x10000b7d, 7)` | Concatenate two values into a larger one |
| 1673 | `0x400ccc` | **INT_RIGHT** | `(unique, 0x10004fdd, 8)` | `(unique, 0x10000b61, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1674 | `0x400cd0` | **FLOAT_MULT** | `(unique, 0x1000177c, 8)` | `(unique, 0x10001774, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1675 | `0x400cd0` | **FLOAT_MULT** | `(unique, 0x10001ce4, 8)` | `(unique, 0x10001cdc, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1676 | `0x400cd0` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x10001ce4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1677 | `0x400cd0` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10004fe5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1678 | `0x400cd0` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10004fed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1679 | `0x400cd0` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10004ff5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1680 | `0x400cd0` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10004ffd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1681 | `0x400cd0` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10005005, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x400cd0` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x1000500d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1683 | `0x400cd0` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10005015, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1684 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10004fe5, 8)` | `(unique, 0x10005ce1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1685 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10004fed, 8)` | `(unique, 0x10005ce9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1686 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10004ff5, 8)` | `(unique, 0x10005cf1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1687 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10004ffd, 8)` | `(unique, 0x10005cf9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1688 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10005005, 8)` | `(unique, 0x10005d01, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1689 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x1000500d, 8)` | `(unique, 0x10005d09, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1690 | `0x400cd0` | **INT_RIGHT** | `(unique, 0x10005015, 8)` | `(unique, 0x10005d11, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1691 | `0x400cd0` | **CAST** | `(unique, 0x10005ce1, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1692 | `0x400cd0` | **CAST** | `(unique, 0x10005ce9, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1693 | `0x400cd0` | **CAST** | `(unique, 0x10005cf1, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1694 | `0x400cd0` | **CAST** | `(unique, 0x10005cf9, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1695 | `0x400cd0` | **CAST** | `(unique, 0x10005d01, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1696 | `0x400cd0` | **CAST** | `(unique, 0x10005d09, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1697 | `0x400cd0` | **CAST** | `(unique, 0x10005d11, 8)` | `(unique, 0x10001ce4, 8)` | Type cast without changing bit representation |
| 1698 | `0x400cd4` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x10000cbf, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1699 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 9)` | `(unique, 0x10000cc7, 1), (unique, 0x10000cbf, 8)` | Concatenate two values into a larger one |
| 1700 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 10)` | `(unique, 0x10000cc8, 1), (unique, 0x10000cbf, 9)` | Concatenate two values into a larger one |
| 1701 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 11)` | `(unique, 0x10000cc9, 1), (unique, 0x10000cbf, 10)` | Concatenate two values into a larger one |
| 1702 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 12)` | `(unique, 0x10000cca, 1), (unique, 0x10000cbf, 11)` | Concatenate two values into a larger one |
| 1703 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 13)` | `(unique, 0x10000ccb, 1), (unique, 0x10000cbf, 12)` | Concatenate two values into a larger one |
| 1704 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 14)` | `(unique, 0x10000ccc, 1), (unique, 0x10000cbf, 13)` | Concatenate two values into a larger one |
| 1705 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 15)` | `(unique, 0x10000ccd, 1), (unique, 0x10000cbf, 14)` | Concatenate two values into a larger one |
| 1706 | `0x400cd4` | **PIECE** | `(unique, 0x10000cbf, 16)` | `(unique, 0x10000cce, 1), (unique, 0x10000cbf, 15)` | Concatenate two values into a larger one |
| 1707 | `0x400cd4` | **COPY** | `(unique, 0x10000cce, 1)` | `(register, 0x500f, 1)` | Direct copy/assignment of a value |
| 1708 | `0x400cd4` | **COPY** | `(unique, 0x10000ccd, 1)` | `(register, 0x500e, 1)` | Direct copy/assignment of a value |
| 1709 | `0x400cd4` | **COPY** | `(unique, 0x10000ccc, 1)` | `(register, 0x500d, 1)` | Direct copy/assignment of a value |
| 1710 | `0x400cd4` | **COPY** | `(unique, 0x10000ccb, 1)` | `(register, 0x500c, 1)` | Direct copy/assignment of a value |
| 1711 | `0x400cd4` | **COPY** | `(unique, 0x10000cca, 1)` | `(register, 0x500b, 1)` | Direct copy/assignment of a value |
| 1712 | `0x400cd4` | **COPY** | `(unique, 0x10000cc9, 1)` | `(register, 0x500a, 1)` | Direct copy/assignment of a value |
| 1713 | `0x400cd4` | **COPY** | `(unique, 0x10000cc8, 1)` | `(register, 0x5009, 1)` | Direct copy/assignment of a value |
| 1714 | `0x400cd4` | **COPY** | `(unique, 0x10000cc7, 1)` | `(register, 0x5008, 1)` | Direct copy/assignment of a value |
| 1715 | `0x400cd4` | **COPY** | `(unique, 0x10000cbf, 8)` | `(unique, 0x1000177c, 8)` | Direct copy/assignment of a value |
| 1716 | `0x400cdc` | **TRUNC** | `(unique, 0x100015d4, 4)` | `(unique, 0x1000177c, 8)` | P-code operation |
| 1717 | `0x400cdc` | **TRUNC** | `(unique, 0x10001918, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 1718 | `0x400ce0` | **INT_ADD** | `(register, 0x5020, 1)` | `(unique, 0x100031e7, 1), (const, 0x80, 1)` | Integer addition |
| 1719 | `0x400ce0` | **INT_ADD** | `(register, 0x5024, 1)` | `(unique, 0x100031e9, 1), (const, 0x80, 1)` | Integer addition |
| 1720 | `0x400ce0` | **SUBPIECE** | `(unique, 0x100031e7, 1)` | `(unique, 0x1000501d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1721 | `0x400ce0` | **SUBPIECE** | `(unique, 0x100031e9, 1)` | `(unique, 0x10005021, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1722 | `0x400ce0` | **INT_RIGHT** | `(unique, 0x1000501d, 4)` | `(unique, 0x10005d19, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1723 | `0x400ce0` | **INT_RIGHT** | `(unique, 0x10005021, 4)` | `(unique, 0x10005d1d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1724 | `0x400ce0` | **CAST** | `(unique, 0x10005d19, 4)` | `(unique, 0x100015d4, 4)` | Type cast without changing bit representation |
| 1725 | `0x400ce0` | **CAST** | `(unique, 0x10005d1d, 4)` | `(unique, 0x10001918, 4)` | Type cast without changing bit representation |
| 1726 | `0x400cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5020, 1)` | Store value to memory address |
| 1727 | `0x400cf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x400cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x5024, 1)` | Store value to memory address |
| 1729 | `0x400cf4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1730 | `0x400cf4` | **CBRANCH** | `` | `(ram, 0x400c98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1731 | `0x400cf4` | **COPY** | `(unique, 0x1000529f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1732 | `0x400cfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1733 | `0x400cfc` | **CBRANCH** | `` | `(ram, 0x400d08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x400cfc` | **COPY** | `(unique, 0x100055df, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1735 | `0x400d04` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1736 | `0x400d08` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 1737 | `0x400d08` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1738 | `0x400d08` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100055df, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x400d0c` | **LOAD** | `(unique, 0x100015d8, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1740 | `0x400d0c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x400d0c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x400d0c` | **PTRSUB** | `(unique, 0x10004085, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x400d0c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004085, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x400d10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 1745 | `0x400d14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1746 | `0x400d18` | **FLOAT_ADD** | `(unique, 0x10002aa6, 4)` | `(unique, 0x100015d8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1747 | `0x400d1c` | **FLOAT_ADD** | `(unique, 0x100015dc, 4)` | `(unique, 0x100015d8, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1748 | `0x400d20` | **FLOAT_ABS** | `(unique, 0x100015e0, 4)` | `(unique, 0x100015dc, 4)` | Floating-point absolute value |
| 1749 | `0x400d24` | **FLOAT_SUB** | `(unique, 0x100015e4, 4)` | `(unique, 0x10002aa6, 4), (unique, 0x100015e0, 4)` | Floating-point subtraction |
| 1750 | `0x400d28` | **FLOAT_ADD** | `(unique, 0x10002aaa, 4)` | `(unique, 0x100015e4, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1751 | `0x400d2c` | **FLOAT_ADD** | `(unique, 0x100015e8, 4)` | `(unique, 0x100015e4, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1752 | `0x400d30` | **FLOAT_ABS** | `(unique, 0x100015ec, 4)` | `(unique, 0x100015e8, 4)` | Floating-point absolute value |
| 1753 | `0x400d34` | **FLOAT_ADD** | `(unique, 0x100015f0, 4)` | `(unique, 0x10002aaa, 4), (unique, 0x100015ec, 4)` | Floating-point addition |
| 1754 | `0x400d38` | **FLOAT_MULT** | `(unique, 0x100015f4, 4)` | `(unique, 0x100015f0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1755 | `0x400d40` | **FLOAT_MULT** | `(unique, 0x10003730, 4)` | `(unique, 0x100015f4, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 1756 | `0x400d48` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x10003730, 4)` | P-code operation |
| 1757 | `0x400d50` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x100035fd, 1), (const, 0x80, 1)` | Integer addition |
| 1758 | `0x400d54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 1759 | `0x400d54` | **INT_ADD** | `(unique, 0x10005d2d, 8)` | `(unique, 0x10005d25, 8), (unique, 0x10004065, 8)` | Integer addition |
| 1760 | `0x400d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1761 | `0x400d54` | **SUBPIECE** | `(unique, 0x100035fd, 1)` | `(unique, 0x10005025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1762 | `0x400d54` | **INT_ADD** | `(unique, 0x10004065, 8)` | `(unique, 0xab00, 8), (register, 0x4080, 8)` | Integer addition |
| 1763 | `0x400d54` | **INT_RIGHT** | `(unique, 0x10005025, 4)` | `(unique, 0x10005d21, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1764 | `0x400d54` | **CAST** | `(unique, 0x10005d21, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1765 | `0x400d54` | **CAST** | `(unique, 0x10005d25, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 1766 | `0x400d54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005d2d, 8)` | Type cast without changing bit representation |
| 1767 | `0x400d58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 1768 | `0x400d5c` | **CBRANCH** | `` | `(ram, 0x400d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x400d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1770 | `0x400d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 1771 | `0x400d68` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 1772 | `0x400d6c` | **CBRANCH** | `` | `(ram, 0x400c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x400d70` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 1774 | `0x400d70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x400d74` | **BRANCH** | `` | `(ram, 0x4019b8, 1)` | Unconditional jump to target address |
| 1776 | `0x400d78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1777 | `0x400d7c` | **BRANCH** | `` | `(ram, 0x400d8c, 1)` | Unconditional jump to target address |
| 1778 | `0x400d80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1779 | `0x400d84` | **BRANCH** | `` | `(ram, 0x400d8c, 1)` | Unconditional jump to target address |
| 1780 | `0x400d88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1781 | `0x400d8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1782 | `0x400d8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x400d90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Bitwise AND |
| 1784 | `0x400d90` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1785 | `0x400d94` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 1786 | `0x400d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1787 | `0x400d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1788 | `0x400da4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1789 | `0x400dac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 1790 | `0x400db0` | **COPY** | `(unique, 0x1000551f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1791 | `0x400db4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x400db4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000551f, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x400db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1794 | `0x400db8` | **PTRSUB** | `(unique, 0x100040ad, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x400db8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1796 | `0x400db8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1797 | `0x400db8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040ad, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x400dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1799 | `0x400dc0` | **CBRANCH** | `` | `(ram, 0x400ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1800 | `0x400dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1801 | `0x400dc4` | **CBRANCH** | `` | `(ram, 0x400ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x400dc8` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1803 | `0x400dcc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 1804 | `0x400dd0` | **INT_MULT** | `(unique, 0x100040cd, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 1805 | `0x400dd0` | **INT_MULT** | `(unique, 0x100040d5, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 1806 | `0x400dd4` | **CBRANCH** | `` | `(ram, 0x400e54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x400dd4` | **COPY** | `(unique, 0x100055c7, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1808 | `0x400ddc` | **CBRANCH** | `` | `(ram, 0x400e54, 1), (unique, 0x1000374e, 1)` | Conditional branch based on boolean condition |
| 1809 | `0x400ddc` | **BOOL_AND** | `(unique, 0x1000374e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1810 | `0x400de0` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1811 | `0x400de8` | **COPY** | `(unique, 0x10005287, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1812 | `0x400de8` | **COPY** | `(unique, 0x10005607, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1813 | `0x400dec` | **LOAD** | `(unique, 0x10001d54, 8)` | `(const, 0x1b1, 4), (unique, 0x10005bfd, 8)` | Load value from memory address |
| 1814 | `0x400dec` | **LOAD** | `(unique, 0x10001794, 8)` | `(const, 0x1b1, 4), (unique, 0x10005c05, 8)` | Load value from memory address |
| 1815 | `0x400dec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10005287, 8), (unique, 0x1000528f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x400dec` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10005607, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x400dec` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x400dec` | **PTRSUB** | `(unique, 0x100040dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x400dec` | **PTRSUB** | `(unique, 0x100040ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x400dec` | **PTRSUB** | `(unique, 0x100040f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x400dec` | **PTRADD** | `(unique, 0x10005bf5, 8)` | `(unique, 0x100040dd, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x400dec` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x100040f5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1823 | `0x400dec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10005bf5, 8)` | Type cast without changing bit representation |
| 1824 | `0x400dec` | **CAST** | `(unique, 0x10005bfd, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 1825 | `0x400dec` | **CAST** | `(unique, 0x10005c05, 8)` | `(unique, 0x100040ed, 8)` | Type cast without changing bit representation |
| 1826 | `0x400df0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 1827 | `0x400df4` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer subtraction |
| 1828 | `0x400df8` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Integer multiplication |
| 1829 | `0x400dfc` | **FLOAT_ADD** | `(unique, 0x10002aae, 4)` | `(unique, 0x100005a4, 4), (register, 0x5320, 4)` | Floating-point addition |
| 1830 | `0x400dfc` | **FLOAT_ADD** | `(unique, 0x10002bfa, 4)` | `(unique, 0x10000ecb, 4), (register, 0x5324, 4)` | Floating-point addition |
| 1831 | `0x400dfc` | **FLOAT_ADD** | `(unique, 0x10002c52, 4)` | `(unique, 0x100010f2, 4), (register, 0x5328, 4)` | Floating-point addition |
| 1832 | `0x400dfc` | **FLOAT_ADD** | `(unique, 0x10002e7a, 4)` | `(unique, 0x1000147a, 4), (register, 0x532c, 4)` | Floating-point addition |
| 1833 | `0x400dfc` | **SUBPIECE** | `(unique, 0x100005a4, 4)` | `(unique, 0x10001794, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1834 | `0x400dfc` | **SUBPIECE** | `(unique, 0x10000ecb, 4)` | `(unique, 0x10005029, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1835 | `0x400dfc` | **SUBPIECE** | `(unique, 0x100010f2, 4)` | `(unique, 0x10001d54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1836 | `0x400dfc` | **SUBPIECE** | `(unique, 0x1000147a, 4)` | `(unique, 0x10005031, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1837 | `0x400dfc` | **INT_RIGHT** | `(unique, 0x10005029, 8)` | `(unique, 0x10005c0d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1838 | `0x400dfc` | **INT_RIGHT** | `(unique, 0x10005031, 8)` | `(unique, 0x10005c15, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1839 | `0x400dfc` | **CAST** | `(unique, 0x10005c0d, 8)` | `(unique, 0x10001794, 8)` | Type cast without changing bit representation |
| 1840 | `0x400dfc` | **CAST** | `(unique, 0x10005c15, 8)` | `(unique, 0x10001d54, 8)` | Type cast without changing bit representation |
| 1841 | `0x400e00` | **FLOAT_ADD** | `(unique, 0x100015fc, 4)` | `(unique, 0x100005a4, 4), (register, 0x5340, 4)` | Floating-point addition |
| 1842 | `0x400e00` | **FLOAT_ADD** | `(unique, 0x10001940, 4)` | `(unique, 0x10000ecb, 4), (register, 0x5344, 4)` | Floating-point addition |
| 1843 | `0x400e00` | **FLOAT_ADD** | `(unique, 0x10001a54, 4)` | `(unique, 0x100010f2, 4), (register, 0x5348, 4)` | Floating-point addition |
| 1844 | `0x400e00` | **FLOAT_ADD** | `(unique, 0x10001f2c, 4)` | `(unique, 0x1000147a, 4), (register, 0x534c, 4)` | Floating-point addition |
| 1845 | `0x400e04` | **FLOAT_ABS** | `(unique, 0x10001600, 4)` | `(unique, 0x100015fc, 4)` | Floating-point absolute value |
| 1846 | `0x400e04` | **FLOAT_ABS** | `(unique, 0x10001944, 4)` | `(unique, 0x10001940, 4)` | Floating-point absolute value |
| 1847 | `0x400e04` | **FLOAT_ABS** | `(unique, 0x10001a58, 4)` | `(unique, 0x10001a54, 4)` | Floating-point absolute value |
| 1848 | `0x400e04` | **FLOAT_ABS** | `(unique, 0x10001f30, 4)` | `(unique, 0x10001f2c, 4)` | Floating-point absolute value |
| 1849 | `0x400e08` | **FLOAT_SUB** | `(unique, 0x10001604, 4)` | `(unique, 0x10002aae, 4), (unique, 0x10001600, 4)` | Floating-point subtraction |
| 1850 | `0x400e08` | **FLOAT_SUB** | `(unique, 0x10001948, 4)` | `(unique, 0x10002bfa, 4), (unique, 0x10001944, 4)` | Floating-point subtraction |
| 1851 | `0x400e08` | **FLOAT_SUB** | `(unique, 0x10001a5c, 4)` | `(unique, 0x10002c52, 4), (unique, 0x10001a58, 4)` | Floating-point subtraction |
| 1852 | `0x400e08` | **FLOAT_SUB** | `(unique, 0x10001f34, 4)` | `(unique, 0x10002e7a, 4), (unique, 0x10001f30, 4)` | Floating-point subtraction |
| 1853 | `0x400e0c` | **FLOAT_ADD** | `(unique, 0x10002ab2, 4)` | `(unique, 0x10001604, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1854 | `0x400e0c` | **FLOAT_ADD** | `(unique, 0x10002bfe, 4)` | `(unique, 0x10001948, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1855 | `0x400e0c` | **FLOAT_ADD** | `(unique, 0x10002c56, 4)` | `(unique, 0x10001a5c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1856 | `0x400e0c` | **FLOAT_ADD** | `(unique, 0x10002e7e, 4)` | `(unique, 0x10001f34, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1857 | `0x400e10` | **FLOAT_ADD** | `(unique, 0x10001608, 4)` | `(unique, 0x10001604, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1858 | `0x400e10` | **FLOAT_ADD** | `(unique, 0x1000194c, 4)` | `(unique, 0x10001948, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1859 | `0x400e10` | **FLOAT_ADD** | `(unique, 0x10001a60, 4)` | `(unique, 0x10001a5c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1860 | `0x400e10` | **FLOAT_ADD** | `(unique, 0x10001f38, 4)` | `(unique, 0x10001f34, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1861 | `0x400e14` | **FLOAT_ABS** | `(unique, 0x1000160c, 4)` | `(unique, 0x10001608, 4)` | Floating-point absolute value |
| 1862 | `0x400e14` | **FLOAT_ABS** | `(unique, 0x10001950, 4)` | `(unique, 0x1000194c, 4)` | Floating-point absolute value |
| 1863 | `0x400e14` | **FLOAT_ABS** | `(unique, 0x10001a64, 4)` | `(unique, 0x10001a60, 4)` | Floating-point absolute value |
| 1864 | `0x400e14` | **FLOAT_ABS** | `(unique, 0x10001f3c, 4)` | `(unique, 0x10001f38, 4)` | Floating-point absolute value |
| 1865 | `0x400e18` | **FLOAT_ADD** | `(unique, 0x10001610, 4)` | `(unique, 0x10002ab2, 4), (unique, 0x1000160c, 4)` | Floating-point addition |
| 1866 | `0x400e18` | **FLOAT_ADD** | `(unique, 0x10001954, 4)` | `(unique, 0x10002bfe, 4), (unique, 0x10001950, 4)` | Floating-point addition |
| 1867 | `0x400e18` | **FLOAT_ADD** | `(unique, 0x10001a68, 4)` | `(unique, 0x10002c56, 4), (unique, 0x10001a64, 4)` | Floating-point addition |
| 1868 | `0x400e18` | **FLOAT_ADD** | `(unique, 0x10001f40, 4)` | `(unique, 0x10002e7e, 4), (unique, 0x10001f3c, 4)` | Floating-point addition |
| 1869 | `0x400e1c` | **FLOAT_MULT** | `(unique, 0x10001614, 4)` | `(unique, 0x10001610, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 1870 | `0x400e1c` | **FLOAT_MULT** | `(unique, 0x10001958, 4)` | `(unique, 0x10001954, 4), (register, 0x53a4, 4)` | Floating-point multiplication |
| 1871 | `0x400e1c` | **FLOAT_MULT** | `(unique, 0x10001a6c, 4)` | `(unique, 0x10001a68, 4), (register, 0x53a8, 4)` | Floating-point multiplication |
| 1872 | `0x400e1c` | **FLOAT_MULT** | `(unique, 0x10001f44, 4)` | `(unique, 0x10001f40, 4), (register, 0x53ac, 4)` | Floating-point multiplication |
| 1873 | `0x400e1c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10001958, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1874 | `0x400e1c` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10005039, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1875 | `0x400e1c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000503d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1876 | `0x400e1c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10005041, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1877 | `0x400e1c` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001f44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1878 | `0x400e1c` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10005045, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1879 | `0x400e1c` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10005049, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1880 | `0x400e1c` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000504d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1881 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x10005039, 4)` | `(unique, 0x10005c1d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1882 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x1000503d, 4)` | `(unique, 0x10005c21, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1883 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x10005041, 4)` | `(unique, 0x10005c25, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1884 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x10005045, 4)` | `(unique, 0x10005c29, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1885 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x10005049, 4)` | `(unique, 0x10005c2d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1886 | `0x400e1c` | **INT_RIGHT** | `(unique, 0x1000504d, 4)` | `(unique, 0x10005c31, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1887 | `0x400e1c` | **CAST** | `(unique, 0x10005c1d, 4)` | `(unique, 0x10001958, 4)` | Type cast without changing bit representation |
| 1888 | `0x400e1c` | **CAST** | `(unique, 0x10005c21, 4)` | `(unique, 0x10001958, 4)` | Type cast without changing bit representation |
| 1889 | `0x400e1c` | **CAST** | `(unique, 0x10005c25, 4)` | `(unique, 0x10001958, 4)` | Type cast without changing bit representation |
| 1890 | `0x400e1c` | **CAST** | `(unique, 0x10005c29, 4)` | `(unique, 0x10001f44, 4)` | Type cast without changing bit representation |
| 1891 | `0x400e1c` | **CAST** | `(unique, 0x10005c2d, 4)` | `(unique, 0x10001f44, 4)` | Type cast without changing bit representation |
| 1892 | `0x400e1c` | **CAST** | `(unique, 0x10005c31, 4)` | `(unique, 0x10001f44, 4)` | Type cast without changing bit representation |
| 1893 | `0x400e20` | **FLOAT2FLOAT** | `(unique, 0x10002b26, 8)` | `(unique, 0x10001614, 4)` | P-code operation |
| 1894 | `0x400e20` | **FLOAT2FLOAT** | `(unique, 0x10002dba, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 1895 | `0x400e20` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x10005051, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1896 | `0x400e20` | **PIECE** | `(unique, 0x10000aa0, 5)` | `(register, 0x5004, 1), (unique, 0x10001614, 4)` | Concatenate two values into a larger one |
| 1897 | `0x400e20` | **PIECE** | `(unique, 0x10000aa5, 6)` | `(register, 0x5005, 1), (unique, 0x10000aa0, 5)` | Concatenate two values into a larger one |
| 1898 | `0x400e20` | **PIECE** | `(unique, 0x10000aab, 7)` | `(register, 0x5006, 1), (unique, 0x10000aa5, 6)` | Concatenate two values into a larger one |
| 1899 | `0x400e20` | **PIECE** | `(unique, 0x10000a8f, 8)` | `(register, 0x5007, 1), (unique, 0x10000aab, 7)` | Concatenate two values into a larger one |
| 1900 | `0x400e20` | **INT_RIGHT** | `(unique, 0x10005051, 8)` | `(unique, 0x10000a8f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1901 | `0x400e24` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x10005059, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1902 | `0x400e24` | **PIECE** | `(unique, 0x10001298, 5)` | `(register, 0x500c, 1), (unique, 0x10001a6c, 4)` | Concatenate two values into a larger one |
| 1903 | `0x400e24` | **PIECE** | `(unique, 0x1000129d, 6)` | `(register, 0x500d, 1), (unique, 0x10001298, 5)` | Concatenate two values into a larger one |
| 1904 | `0x400e24` | **PIECE** | `(unique, 0x100012a3, 7)` | `(register, 0x500e, 1), (unique, 0x1000129d, 6)` | Concatenate two values into a larger one |
| 1905 | `0x400e24` | **PIECE** | `(unique, 0x10001287, 8)` | `(register, 0x500f, 1), (unique, 0x100012a3, 7)` | Concatenate two values into a larger one |
| 1906 | `0x400e24` | **INT_RIGHT** | `(unique, 0x10005059, 8)` | `(unique, 0x10001287, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1907 | `0x400e28` | **FLOAT_MULT** | `(unique, 0x10002b2e, 8)` | `(unique, 0x10002b26, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1908 | `0x400e28` | **FLOAT_MULT** | `(unique, 0x10002dc2, 8)` | `(unique, 0x10002dba, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 1909 | `0x400e28` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x10002dc2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1910 | `0x400e28` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10005061, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1911 | `0x400e28` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10005069, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1912 | `0x400e28` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10005071, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1913 | `0x400e28` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10005079, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1914 | `0x400e28` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10005081, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1915 | `0x400e28` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10005089, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1916 | `0x400e28` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10005091, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1917 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005061, 8)` | `(unique, 0x10005c35, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1918 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005069, 8)` | `(unique, 0x10005c3d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1919 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005071, 8)` | `(unique, 0x10005c45, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1920 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005079, 8)` | `(unique, 0x10005c4d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1921 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005081, 8)` | `(unique, 0x10005c55, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1922 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005089, 8)` | `(unique, 0x10005c5d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1923 | `0x400e28` | **INT_RIGHT** | `(unique, 0x10005091, 8)` | `(unique, 0x10005c65, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1924 | `0x400e28` | **CAST** | `(unique, 0x10005c35, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1925 | `0x400e28` | **CAST** | `(unique, 0x10005c3d, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1926 | `0x400e28` | **CAST** | `(unique, 0x10005c45, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1927 | `0x400e28` | **CAST** | `(unique, 0x10005c4d, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1928 | `0x400e28` | **CAST** | `(unique, 0x10005c55, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1929 | `0x400e28` | **CAST** | `(unique, 0x10005c5d, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1930 | `0x400e28` | **CAST** | `(unique, 0x10005c65, 8)` | `(unique, 0x10002dc2, 8)` | Type cast without changing bit representation |
| 1931 | `0x400e2c` | **FLOAT_MULT** | `(unique, 0x100037a6, 4)` | `(unique, 0x10001a6c, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 1932 | `0x400e2c` | **FLOAT_MULT** | `(unique, 0x100037ae, 4)` | `(register, 0x4804, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 1933 | `0x400e30` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x1000269c, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1934 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 9)` | `(unique, 0x100026a4, 1), (unique, 0x1000269c, 8)` | Concatenate two values into a larger one |
| 1935 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 10)` | `(unique, 0x100026a5, 1), (unique, 0x1000269c, 9)` | Concatenate two values into a larger one |
| 1936 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 11)` | `(unique, 0x100026a6, 1), (unique, 0x1000269c, 10)` | Concatenate two values into a larger one |
| 1937 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 12)` | `(unique, 0x100026a7, 1), (unique, 0x1000269c, 11)` | Concatenate two values into a larger one |
| 1938 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 13)` | `(unique, 0x100026a8, 1), (unique, 0x1000269c, 12)` | Concatenate two values into a larger one |
| 1939 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 14)` | `(unique, 0x100026a9, 1), (unique, 0x1000269c, 13)` | Concatenate two values into a larger one |
| 1940 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 15)` | `(unique, 0x100026aa, 1), (unique, 0x1000269c, 14)` | Concatenate two values into a larger one |
| 1941 | `0x400e30` | **PIECE** | `(unique, 0x1000269c, 16)` | `(unique, 0x100026ab, 1), (unique, 0x1000269c, 15)` | Concatenate two values into a larger one |
| 1942 | `0x400e30` | **COPY** | `(unique, 0x100026ab, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 1943 | `0x400e30` | **COPY** | `(unique, 0x100026aa, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 1944 | `0x400e30` | **COPY** | `(unique, 0x100026a9, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 1945 | `0x400e30` | **COPY** | `(unique, 0x100026a8, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 1946 | `0x400e30` | **COPY** | `(unique, 0x100026a7, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 1947 | `0x400e30` | **COPY** | `(unique, 0x100026a6, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 1948 | `0x400e30` | **COPY** | `(unique, 0x100026a5, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 1949 | `0x400e30` | **COPY** | `(unique, 0x100026a4, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 1950 | `0x400e30` | **COPY** | `(unique, 0x1000269c, 8)` | `(unique, 0x10002b2e, 8)` | Direct copy/assignment of a value |
| 1951 | `0x400e38` | **TRUNC** | `(unique, 0x10001618, 4)` | `(unique, 0x10002b2e, 8)` | P-code operation |
| 1952 | `0x400e38` | **TRUNC** | `(unique, 0x1000195c, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 1953 | `0x400e38` | **TRUNC** | `(unique, 0x10001a70, 4)` | `(unique, 0x100037a6, 4)` | P-code operation |
| 1954 | `0x400e38` | **TRUNC** | `(unique, 0x10001f48, 4)` | `(unique, 0x100037ae, 4)` | P-code operation |
| 1955 | `0x400e3c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10005099, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1956 | `0x400e3c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000509d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1957 | `0x400e3c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100050a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1958 | `0x400e3c` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100050a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1959 | `0x400e3c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100050a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1960 | `0x400e3c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100050ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1961 | `0x400e3c` | **SUBPIECE** | `(unique, 0x10003617, 2)` | `(unique, 0x100050b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1962 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x10005099, 4)` | `(unique, 0x10005c71, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1963 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x1000509d, 4)` | `(unique, 0x10005c75, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1964 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x100050a1, 4)` | `(unique, 0x10005c79, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1965 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x100050a5, 4)` | `(unique, 0x10005c7d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1966 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x100050a9, 4)` | `(unique, 0x10005c81, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1967 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x100050ad, 4)` | `(unique, 0x10005c85, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1968 | `0x400e3c` | **INT_RIGHT** | `(unique, 0x100050b1, 4)` | `(unique, 0x10005c6d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1969 | `0x400e3c` | **CAST** | `(unique, 0x10005c6d, 4)` | `(unique, 0x10001618, 4)` | Type cast without changing bit representation |
| 1970 | `0x400e3c` | **CAST** | `(unique, 0x10005c71, 4)` | `(unique, 0x1000195c, 4)` | Type cast without changing bit representation |
| 1971 | `0x400e3c` | **CAST** | `(unique, 0x10005c75, 4)` | `(unique, 0x1000195c, 4)` | Type cast without changing bit representation |
| 1972 | `0x400e3c` | **CAST** | `(unique, 0x10005c79, 4)` | `(unique, 0x10001a70, 4)` | Type cast without changing bit representation |
| 1973 | `0x400e3c` | **CAST** | `(unique, 0x10005c7d, 4)` | `(unique, 0x10001a70, 4)` | Type cast without changing bit representation |
| 1974 | `0x400e3c` | **CAST** | `(unique, 0x10005c81, 4)` | `(unique, 0x10001f48, 4)` | Type cast without changing bit representation |
| 1975 | `0x400e3c` | **CAST** | `(unique, 0x10005c85, 4)` | `(unique, 0x10001f48, 4)` | Type cast without changing bit representation |
| 1976 | `0x400e40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 1977 | `0x400e44` | **INT_ADD** | `(unique, 0x10005c91, 8)` | `(unique, 0x10005c89, 8), (unique, 0x100040bd, 8)` | Integer addition |
| 1978 | `0x400e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (unique, 0x10003634, 8)` | Store value to memory address |
| 1979 | `0x400e44` | **PIECE** | `(unique, 0x1000361b, 3)` | `(register, 0x5002, 1), (unique, 0x10003617, 2)` | Concatenate two values into a larger one |
| 1980 | `0x400e44` | **PIECE** | `(unique, 0x1000361e, 4)` | `(register, 0x5003, 1), (unique, 0x1000361b, 3)` | Concatenate two values into a larger one |
| 1981 | `0x400e44` | **PIECE** | `(unique, 0x10003622, 5)` | `(register, 0x5004, 1), (unique, 0x1000361e, 4)` | Concatenate two values into a larger one |
| 1982 | `0x400e44` | **PIECE** | `(unique, 0x10003627, 6)` | `(register, 0x5005, 1), (unique, 0x10003622, 5)` | Concatenate two values into a larger one |
| 1983 | `0x400e44` | **PIECE** | `(unique, 0x1000362d, 7)` | `(register, 0x5006, 1), (unique, 0x10003627, 6)` | Concatenate two values into a larger one |
| 1984 | `0x400e44` | **PIECE** | `(unique, 0x10003634, 8)` | `(register, 0x5007, 1), (unique, 0x1000362d, 7)` | Concatenate two values into a larger one |
| 1985 | `0x400e44` | **INT_ADD** | `(unique, 0x100040bd, 8)` | `(register, 0x4008, 8), (unique, 0x100040cd, 8)` | Integer addition |
| 1986 | `0x400e44` | **CAST** | `(unique, 0x10005c89, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 1987 | `0x400e44` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10005c91, 8)` | Type cast without changing bit representation |
| 1988 | `0x400e48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1989 | `0x400e48` | **CBRANCH** | `` | `(ram, 0x400dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1990 | `0x400e48` | **COPY** | `(unique, 0x1000528f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1991 | `0x400e50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1992 | `0x400e50` | **CBRANCH** | `` | `(ram, 0x400ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1993 | `0x400e50` | **COPY** | `(unique, 0x100055d7, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 1994 | `0x400e54` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 1995 | `0x400e54` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1996 | `0x400e54` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100055c7, 8), (unique, 0x100055c7, 8), (unique, 0x100055d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x400e58` | **LOAD** | `(unique, 0x1000161c, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1998 | `0x400e58` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x400e58` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x400e58` | **PTRSUB** | `(unique, 0x10004105, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x400e58` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004105, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x400e5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 2003 | `0x400e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 2004 | `0x400e64` | **FLOAT_ADD** | `(unique, 0x10002aba, 4)` | `(unique, 0x1000161c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2005 | `0x400e68` | **FLOAT_ADD** | `(unique, 0x10001620, 4)` | `(unique, 0x1000161c, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2006 | `0x400e6c` | **FLOAT_ABS** | `(unique, 0x10001624, 4)` | `(unique, 0x10001620, 4)` | Floating-point absolute value |
| 2007 | `0x400e70` | **FLOAT_SUB** | `(unique, 0x10001628, 4)` | `(unique, 0x10002aba, 4), (unique, 0x10001624, 4)` | Floating-point subtraction |
| 2008 | `0x400e74` | **FLOAT_ADD** | `(unique, 0x10002abe, 4)` | `(unique, 0x10001628, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2009 | `0x400e78` | **FLOAT_ADD** | `(unique, 0x1000162c, 4)` | `(unique, 0x10001628, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2010 | `0x400e7c` | **FLOAT_ABS** | `(unique, 0x10001630, 4)` | `(unique, 0x1000162c, 4)` | Floating-point absolute value |
| 2011 | `0x400e80` | **FLOAT_ADD** | `(unique, 0x10001634, 4)` | `(unique, 0x10002abe, 4), (unique, 0x10001630, 4)` | Floating-point addition |
| 2012 | `0x400e84` | **FLOAT_MULT** | `(unique, 0x10001638, 4)` | `(unique, 0x10001634, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2013 | `0x400e8c` | **FLOAT_MULT** | `(unique, 0x1000372c, 4)` | `(unique, 0x10001638, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2014 | `0x400e94` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x1000372c, 4)` | P-code operation |
| 2015 | `0x400e9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 2016 | `0x400e9c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 2017 | `0x400e9c` | **INT_ADD** | `(unique, 0x10005ca1, 8)` | `(unique, 0x10005c99, 8), (unique, 0x100040c5, 8)` | Integer addition |
| 2018 | `0x400e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2019 | `0x400e9c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x100050b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2020 | `0x400e9c` | **INT_ADD** | `(unique, 0x100040c5, 8)` | `(unique, 0xd800, 8), (unique, 0x100040d5, 8)` | Integer addition |
| 2021 | `0x400e9c` | **INT_RIGHT** | `(unique, 0x100050b5, 4)` | `(unique, 0x10005ca9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2022 | `0x400e9c` | **CAST** | `(unique, 0x10005c99, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2023 | `0x400e9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005ca1, 8)` | Type cast without changing bit representation |
| 2024 | `0x400e9c` | **CAST** | `(unique, 0x10005ca9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2025 | `0x400ea0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 2026 | `0x400ea4` | **CBRANCH** | `` | `(ram, 0x400e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2027 | `0x400ea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2028 | `0x400eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 2029 | `0x400eb0` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x400eb4` | **CBRANCH** | `` | `(ram, 0x400db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2031 | `0x400ebc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2032 | `0x400ec0` | **BRANCH** | `` | `(ram, 0x400ed0, 1)` | Unconditional jump to target address |
| 2033 | `0x400ec4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 2034 | `0x400ec8` | **BRANCH** | `` | `(ram, 0x400ed0, 1)` | Unconditional jump to target address |
| 2035 | `0x400ecc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 2036 | `0x400ed0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2037 | `0x400ed0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x400ed4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Bitwise AND |
| 2039 | `0x400ed4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2040 | `0x400ed8` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 2041 | `0x400ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2042 | `0x400ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2043 | `0x400ee8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2044 | `0x400ef0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 2045 | `0x400ef4` | **COPY** | `(unique, 0x10005517, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2046 | `0x400ef8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x400ef8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10005517, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x400efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2049 | `0x400efc` | **PTRSUB** | `(unique, 0x1000412d, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x400efc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2051 | `0x400efc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2052 | `0x400efc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000412d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x400f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2054 | `0x400f04` | **CBRANCH** | `` | `(ram, 0x400ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x400f08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2056 | `0x400f08` | **CBRANCH** | `` | `(ram, 0x400ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2057 | `0x400f0c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2058 | `0x400f10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 2059 | `0x400f14` | **INT_MULT** | `(unique, 0x1000414d, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 2060 | `0x400f14` | **INT_MULT** | `(unique, 0x10004155, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Integer multiplication |
| 2061 | `0x400f18` | **CBRANCH** | `` | `(ram, 0x400fa0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2062 | `0x400f18` | **COPY** | `(unique, 0x100055af, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2063 | `0x400f20` | **CBRANCH** | `` | `(ram, 0x400fa0, 1), (unique, 0x10003754, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x400f20` | **BOOL_AND** | `(unique, 0x10003754, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 2065 | `0x400f24` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2066 | `0x400f2c` | **COPY** | `(unique, 0x10005277, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2067 | `0x400f2c` | **COPY** | `(unique, 0x100055ff, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2068 | `0x400f30` | **LOAD** | `(unique, 0x10001dcc, 8)` | `(const, 0x1b1, 4), (unique, 0x10005b4b, 8)` | Load value from memory address |
| 2069 | `0x400f30` | **LOAD** | `(unique, 0x100017bc, 8)` | `(const, 0x1b1, 4), (unique, 0x10005b53, 8)` | Load value from memory address |
| 2070 | `0x400f30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10005277, 8), (unique, 0x1000527f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x400f30` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100055ff, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x400f30` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x400f30` | **PTRSUB** | `(unique, 0x1000415d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x400f30` | **PTRSUB** | `(unique, 0x1000416d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x400f30` | **PTRSUB** | `(unique, 0x10004175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x400f30` | **PTRADD** | `(unique, 0x10005b43, 8)` | `(unique, 0x1000415d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2077 | `0x400f30` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10004175, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2078 | `0x400f30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10005b43, 8)` | Type cast without changing bit representation |
| 2079 | `0x400f30` | **CAST** | `(unique, 0x10005b4b, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 2080 | `0x400f30` | **CAST** | `(unique, 0x10005b53, 8)` | `(unique, 0x1000416d, 8)` | Type cast without changing bit representation |
| 2081 | `0x400f34` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 2082 | `0x400f38` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer subtraction |
| 2083 | `0x400f3c` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Integer multiplication |
| 2084 | `0x400f40` | **FLOAT_ADD** | `(unique, 0x10002ac2, 4)` | `(unique, 0x100004e7, 4), (register, 0x5320, 4)` | Floating-point addition |
| 2085 | `0x400f40` | **FLOAT_ADD** | `(unique, 0x10002c0e, 4)` | `(unique, 0x10000e71, 4), (register, 0x5324, 4)` | Floating-point addition |
| 2086 | `0x400f40` | **FLOAT_ADD** | `(unique, 0x10002c5a, 4)` | `(unique, 0x10001098, 4), (register, 0x5328, 4)` | Floating-point addition |
| 2087 | `0x400f40` | **FLOAT_ADD** | `(unique, 0x10002e82, 4)` | `(unique, 0x10001420, 4), (register, 0x532c, 4)` | Floating-point addition |
| 2088 | `0x400f40` | **SUBPIECE** | `(unique, 0x100004e7, 4)` | `(unique, 0x100017bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2089 | `0x400f40` | **SUBPIECE** | `(unique, 0x10000e71, 4)` | `(unique, 0x100050b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2090 | `0x400f40` | **SUBPIECE** | `(unique, 0x10001098, 4)` | `(unique, 0x10001dcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2091 | `0x400f40` | **SUBPIECE** | `(unique, 0x10001420, 4)` | `(unique, 0x100050c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2092 | `0x400f40` | **INT_RIGHT** | `(unique, 0x100050b9, 8)` | `(unique, 0x10005b5b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2093 | `0x400f40` | **INT_RIGHT** | `(unique, 0x100050c1, 8)` | `(unique, 0x10005b63, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2094 | `0x400f40` | **CAST** | `(unique, 0x10005b5b, 8)` | `(unique, 0x100017bc, 8)` | Type cast without changing bit representation |
| 2095 | `0x400f40` | **CAST** | `(unique, 0x10005b63, 8)` | `(unique, 0x10001dcc, 8)` | Type cast without changing bit representation |
| 2096 | `0x400f44` | **FLOAT_ADD** | `(unique, 0x10001640, 4)` | `(unique, 0x100004e7, 4), (register, 0x5340, 4)` | Floating-point addition |
| 2097 | `0x400f44` | **FLOAT_ADD** | `(unique, 0x10001984, 4)` | `(unique, 0x10000e71, 4), (register, 0x5344, 4)` | Floating-point addition |
| 2098 | `0x400f44` | **FLOAT_ADD** | `(unique, 0x10001a74, 4)` | `(unique, 0x10001098, 4), (register, 0x5348, 4)` | Floating-point addition |
| 2099 | `0x400f44` | **FLOAT_ADD** | `(unique, 0x10001f4c, 4)` | `(unique, 0x10001420, 4), (register, 0x534c, 4)` | Floating-point addition |
| 2100 | `0x400f48` | **FLOAT_ABS** | `(unique, 0x10001644, 4)` | `(unique, 0x10001640, 4)` | Floating-point absolute value |
| 2101 | `0x400f48` | **FLOAT_ABS** | `(unique, 0x10001988, 4)` | `(unique, 0x10001984, 4)` | Floating-point absolute value |
| 2102 | `0x400f48` | **FLOAT_ABS** | `(unique, 0x10001a78, 4)` | `(unique, 0x10001a74, 4)` | Floating-point absolute value |
| 2103 | `0x400f48` | **FLOAT_ABS** | `(unique, 0x10001f50, 4)` | `(unique, 0x10001f4c, 4)` | Floating-point absolute value |
| 2104 | `0x400f4c` | **FLOAT_SUB** | `(unique, 0x10001648, 4)` | `(unique, 0x10002ac2, 4), (unique, 0x10001644, 4)` | Floating-point subtraction |
| 2105 | `0x400f4c` | **FLOAT_SUB** | `(unique, 0x1000198c, 4)` | `(unique, 0x10002c0e, 4), (unique, 0x10001988, 4)` | Floating-point subtraction |
| 2106 | `0x400f4c` | **FLOAT_SUB** | `(unique, 0x10001a7c, 4)` | `(unique, 0x10002c5a, 4), (unique, 0x10001a78, 4)` | Floating-point subtraction |
| 2107 | `0x400f4c` | **FLOAT_SUB** | `(unique, 0x10001f54, 4)` | `(unique, 0x10002e82, 4), (unique, 0x10001f50, 4)` | Floating-point subtraction |
| 2108 | `0x400f50` | **FLOAT_ADD** | `(unique, 0x10002ac6, 4)` | `(unique, 0x10001648, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2109 | `0x400f50` | **FLOAT_ADD** | `(unique, 0x10002c12, 4)` | `(unique, 0x1000198c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2110 | `0x400f50` | **FLOAT_ADD** | `(unique, 0x10002c5e, 4)` | `(unique, 0x10001a7c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2111 | `0x400f50` | **FLOAT_ADD** | `(unique, 0x10002e86, 4)` | `(unique, 0x10001f54, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2112 | `0x400f54` | **FLOAT_ADD** | `(unique, 0x1000164c, 4)` | `(unique, 0x10001648, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2113 | `0x400f54` | **FLOAT_ADD** | `(unique, 0x10001990, 4)` | `(unique, 0x1000198c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2114 | `0x400f54` | **FLOAT_ADD** | `(unique, 0x10001a80, 4)` | `(unique, 0x10001a7c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2115 | `0x400f54` | **FLOAT_ADD** | `(unique, 0x10001f58, 4)` | `(unique, 0x10001f54, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2116 | `0x400f58` | **FLOAT_ABS** | `(unique, 0x10001650, 4)` | `(unique, 0x1000164c, 4)` | Floating-point absolute value |
| 2117 | `0x400f58` | **FLOAT_ABS** | `(unique, 0x10001994, 4)` | `(unique, 0x10001990, 4)` | Floating-point absolute value |
| 2118 | `0x400f58` | **FLOAT_ABS** | `(unique, 0x10001a84, 4)` | `(unique, 0x10001a80, 4)` | Floating-point absolute value |
| 2119 | `0x400f58` | **FLOAT_ABS** | `(unique, 0x10001f5c, 4)` | `(unique, 0x10001f58, 4)` | Floating-point absolute value |
| 2120 | `0x400f5c` | **FLOAT_ADD** | `(unique, 0x10001654, 4)` | `(unique, 0x10002ac6, 4), (unique, 0x10001650, 4)` | Floating-point addition |
| 2121 | `0x400f5c` | **FLOAT_ADD** | `(unique, 0x10001998, 4)` | `(unique, 0x10002c12, 4), (unique, 0x10001994, 4)` | Floating-point addition |
| 2122 | `0x400f5c` | **FLOAT_ADD** | `(unique, 0x10001a88, 4)` | `(unique, 0x10002c5e, 4), (unique, 0x10001a84, 4)` | Floating-point addition |
| 2123 | `0x400f5c` | **FLOAT_ADD** | `(unique, 0x10001f60, 4)` | `(unique, 0x10002e86, 4), (unique, 0x10001f5c, 4)` | Floating-point addition |
| 2124 | `0x400f60` | **FLOAT_MULT** | `(unique, 0x10001658, 4)` | `(unique, 0x10001654, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 2125 | `0x400f60` | **FLOAT_MULT** | `(unique, 0x1000199c, 4)` | `(unique, 0x10001998, 4), (register, 0x53a4, 4)` | Floating-point multiplication |
| 2126 | `0x400f60` | **FLOAT_MULT** | `(unique, 0x10001a8c, 4)` | `(unique, 0x10001a88, 4), (register, 0x53a8, 4)` | Floating-point multiplication |
| 2127 | `0x400f60` | **FLOAT_MULT** | `(unique, 0x10001f64, 4)` | `(unique, 0x10001f60, 4), (register, 0x53ac, 4)` | Floating-point multiplication |
| 2128 | `0x400f60` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000199c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2129 | `0x400f60` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100050c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2130 | `0x400f60` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100050cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2131 | `0x400f60` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100050d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2132 | `0x400f60` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001f64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2133 | `0x400f60` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100050d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2134 | `0x400f60` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100050d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2135 | `0x400f60` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100050dd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2136 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050c9, 4)` | `(unique, 0x10005b6b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2137 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050cd, 4)` | `(unique, 0x10005b6f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2138 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050d1, 4)` | `(unique, 0x10005b73, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2139 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050d5, 4)` | `(unique, 0x10005b77, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2140 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050d9, 4)` | `(unique, 0x10005b7b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2141 | `0x400f60` | **INT_RIGHT** | `(unique, 0x100050dd, 4)` | `(unique, 0x10005b7f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2142 | `0x400f60` | **CAST** | `(unique, 0x10005b6b, 4)` | `(unique, 0x1000199c, 4)` | Type cast without changing bit representation |
| 2143 | `0x400f60` | **CAST** | `(unique, 0x10005b6f, 4)` | `(unique, 0x1000199c, 4)` | Type cast without changing bit representation |
| 2144 | `0x400f60` | **CAST** | `(unique, 0x10005b73, 4)` | `(unique, 0x1000199c, 4)` | Type cast without changing bit representation |
| 2145 | `0x400f60` | **CAST** | `(unique, 0x10005b77, 4)` | `(unique, 0x10001f64, 4)` | Type cast without changing bit representation |
| 2146 | `0x400f60` | **CAST** | `(unique, 0x10005b7b, 4)` | `(unique, 0x10001f64, 4)` | Type cast without changing bit representation |
| 2147 | `0x400f60` | **CAST** | `(unique, 0x10005b7f, 4)` | `(unique, 0x10001f64, 4)` | Type cast without changing bit representation |
| 2148 | `0x400f64` | **FLOAT2FLOAT** | `(unique, 0x10002b36, 8)` | `(unique, 0x10001658, 4)` | P-code operation |
| 2149 | `0x400f64` | **FLOAT2FLOAT** | `(unique, 0x10002dea, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 2150 | `0x400f64` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x100050e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2151 | `0x400f64` | **PIECE** | `(unique, 0x100009ce, 5)` | `(register, 0x5004, 1), (unique, 0x10001658, 4)` | Concatenate two values into a larger one |
| 2152 | `0x400f64` | **PIECE** | `(unique, 0x100009d3, 6)` | `(register, 0x5005, 1), (unique, 0x100009ce, 5)` | Concatenate two values into a larger one |
| 2153 | `0x400f64` | **PIECE** | `(unique, 0x100009d9, 7)` | `(register, 0x5006, 1), (unique, 0x100009d3, 6)` | Concatenate two values into a larger one |
| 2154 | `0x400f64` | **PIECE** | `(unique, 0x100009bd, 8)` | `(register, 0x5007, 1), (unique, 0x100009d9, 7)` | Concatenate two values into a larger one |
| 2155 | `0x400f64` | **INT_RIGHT** | `(unique, 0x100050e1, 8)` | `(unique, 0x100009bd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2156 | `0x400f68` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x100050e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2157 | `0x400f68` | **PIECE** | `(unique, 0x1000122f, 5)` | `(register, 0x500c, 1), (unique, 0x10001a8c, 4)` | Concatenate two values into a larger one |
| 2158 | `0x400f68` | **PIECE** | `(unique, 0x10001234, 6)` | `(register, 0x500d, 1), (unique, 0x1000122f, 5)` | Concatenate two values into a larger one |
| 2159 | `0x400f68` | **PIECE** | `(unique, 0x1000123a, 7)` | `(register, 0x500e, 1), (unique, 0x10001234, 6)` | Concatenate two values into a larger one |
| 2160 | `0x400f68` | **PIECE** | `(unique, 0x1000121e, 8)` | `(register, 0x500f, 1), (unique, 0x1000123a, 7)` | Concatenate two values into a larger one |
| 2161 | `0x400f68` | **INT_RIGHT** | `(unique, 0x100050e9, 8)` | `(unique, 0x1000121e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2162 | `0x400f6c` | **FLOAT_MULT** | `(unique, 0x10002b3e, 8)` | `(unique, 0x10002b36, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2163 | `0x400f6c` | **FLOAT_MULT** | `(unique, 0x10002df2, 8)` | `(unique, 0x10002dea, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2164 | `0x400f6c` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x10002df2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2165 | `0x400f6c` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x100050f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2166 | `0x400f6c` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x100050f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2167 | `0x400f6c` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10005101, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2168 | `0x400f6c` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10005109, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2169 | `0x400f6c` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10005111, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2170 | `0x400f6c` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10005119, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2171 | `0x400f6c` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10005121, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2172 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x100050f1, 8)` | `(unique, 0x10005b83, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2173 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x100050f9, 8)` | `(unique, 0x10005b8b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2174 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x10005101, 8)` | `(unique, 0x10005b93, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2175 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x10005109, 8)` | `(unique, 0x10005b9b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2176 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x10005111, 8)` | `(unique, 0x10005ba3, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2177 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x10005119, 8)` | `(unique, 0x10005bab, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2178 | `0x400f6c` | **INT_RIGHT** | `(unique, 0x10005121, 8)` | `(unique, 0x10005bb3, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2179 | `0x400f6c` | **CAST** | `(unique, 0x10005b83, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2180 | `0x400f6c` | **CAST** | `(unique, 0x10005b8b, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2181 | `0x400f6c` | **CAST** | `(unique, 0x10005b93, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2182 | `0x400f6c` | **CAST** | `(unique, 0x10005b9b, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2183 | `0x400f6c` | **CAST** | `(unique, 0x10005ba3, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2184 | `0x400f6c` | **CAST** | `(unique, 0x10005bab, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2185 | `0x400f6c` | **CAST** | `(unique, 0x10005bb3, 8)` | `(unique, 0x10002df2, 8)` | Type cast without changing bit representation |
| 2186 | `0x400f70` | **FLOAT_MULT** | `(unique, 0x100037b6, 4)` | `(unique, 0x10001a8c, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2187 | `0x400f70` | **FLOAT_MULT** | `(unique, 0x100037be, 4)` | `(register, 0x4804, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2188 | `0x400f74` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x10002615, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2189 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 9)` | `(unique, 0x1000261d, 1), (unique, 0x10002615, 8)` | Concatenate two values into a larger one |
| 2190 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 10)` | `(unique, 0x1000261e, 1), (unique, 0x10002615, 9)` | Concatenate two values into a larger one |
| 2191 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 11)` | `(unique, 0x1000261f, 1), (unique, 0x10002615, 10)` | Concatenate two values into a larger one |
| 2192 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 12)` | `(unique, 0x10002620, 1), (unique, 0x10002615, 11)` | Concatenate two values into a larger one |
| 2193 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 13)` | `(unique, 0x10002621, 1), (unique, 0x10002615, 12)` | Concatenate two values into a larger one |
| 2194 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 14)` | `(unique, 0x10002622, 1), (unique, 0x10002615, 13)` | Concatenate two values into a larger one |
| 2195 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 15)` | `(unique, 0x10002623, 1), (unique, 0x10002615, 14)` | Concatenate two values into a larger one |
| 2196 | `0x400f74` | **PIECE** | `(unique, 0x10002615, 16)` | `(unique, 0x10002624, 1), (unique, 0x10002615, 15)` | Concatenate two values into a larger one |
| 2197 | `0x400f74` | **COPY** | `(unique, 0x10002624, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 2198 | `0x400f74` | **COPY** | `(unique, 0x10002623, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 2199 | `0x400f74` | **COPY** | `(unique, 0x10002622, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 2200 | `0x400f74` | **COPY** | `(unique, 0x10002621, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 2201 | `0x400f74` | **COPY** | `(unique, 0x10002620, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 2202 | `0x400f74` | **COPY** | `(unique, 0x1000261f, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 2203 | `0x400f74` | **COPY** | `(unique, 0x1000261e, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 2204 | `0x400f74` | **COPY** | `(unique, 0x1000261d, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 2205 | `0x400f74` | **COPY** | `(unique, 0x10002615, 8)` | `(unique, 0x10002b3e, 8)` | Direct copy/assignment of a value |
| 2206 | `0x400f80` | **TRUNC** | `(unique, 0x10002ace, 4)` | `(unique, 0x10002b3e, 8)` | P-code operation |
| 2207 | `0x400f80` | **TRUNC** | `(unique, 0x10002c1a, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 2208 | `0x400f80` | **TRUNC** | `(unique, 0x10002c62, 4)` | `(unique, 0x100037b6, 4)` | P-code operation |
| 2209 | `0x400f80` | **TRUNC** | `(unique, 0x10002e8a, 4)` | `(unique, 0x100037be, 4)` | P-code operation |
| 2210 | `0x400f84` | **INT_ADD** | `(unique, 0x100001c4, 2)` | `(unique, 0x1000357e, 2), (const, 0x8000, 2)` | Integer addition |
| 2211 | `0x400f84` | **INT_ADD** | `(unique, 0x10000dcd, 2)` | `(unique, 0x10003582, 2), (const, 0x8000, 2)` | Integer addition |
| 2212 | `0x400f84` | **INT_ADD** | `(unique, 0x10000ff4, 2)` | `(unique, 0x10003586, 2), (const, 0x8000, 2)` | Integer addition |
| 2213 | `0x400f84` | **INT_ADD** | `(unique, 0x1000137c, 2)` | `(unique, 0x1000358a, 2), (const, 0x8000, 2)` | Integer addition |
| 2214 | `0x400f88` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000dcd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2215 | `0x400f88` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10005129, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2216 | `0x400f88` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000ff4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2217 | `0x400f88` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000512b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2218 | `0x400f88` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000137c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2219 | `0x400f88` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000512d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2220 | `0x400f88` | **SUBPIECE** | `(unique, 0x1000357e, 2)` | `(unique, 0x1000512f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2221 | `0x400f88` | **SUBPIECE** | `(unique, 0x10003582, 2)` | `(unique, 0x10005133, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2222 | `0x400f88` | **SUBPIECE** | `(unique, 0x10003586, 2)` | `(unique, 0x10005137, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2223 | `0x400f88` | **SUBPIECE** | `(unique, 0x1000358a, 2)` | `(unique, 0x1000513b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2224 | `0x400f88` | **INT_RIGHT** | `(unique, 0x10005129, 2)` | `(unique, 0x10005bcb, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2225 | `0x400f88` | **INT_RIGHT** | `(unique, 0x1000512b, 2)` | `(unique, 0x10005bcd, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2226 | `0x400f88` | **INT_RIGHT** | `(unique, 0x1000512d, 2)` | `(unique, 0x10005bcf, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2227 | `0x400f88` | **INT_RIGHT** | `(unique, 0x1000512f, 4)` | `(unique, 0x10005bbb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2228 | `0x400f88` | **INT_RIGHT** | `(unique, 0x10005133, 4)` | `(unique, 0x10005bbf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2229 | `0x400f88` | **INT_RIGHT** | `(unique, 0x10005137, 4)` | `(unique, 0x10005bc3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2230 | `0x400f88` | **INT_RIGHT** | `(unique, 0x1000513b, 4)` | `(unique, 0x10005bc7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2231 | `0x400f88` | **CAST** | `(unique, 0x10005bbb, 4)` | `(unique, 0x10002ace, 4)` | Type cast without changing bit representation |
| 2232 | `0x400f88` | **CAST** | `(unique, 0x10005bbf, 4)` | `(unique, 0x10002c1a, 4)` | Type cast without changing bit representation |
| 2233 | `0x400f88` | **CAST** | `(unique, 0x10005bc3, 4)` | `(unique, 0x10002c62, 4)` | Type cast without changing bit representation |
| 2234 | `0x400f88` | **CAST** | `(unique, 0x10005bc7, 4)` | `(unique, 0x10002e8a, 4)` | Type cast without changing bit representation |
| 2235 | `0x400f88` | **CAST** | `(unique, 0x10005bcb, 2)` | `(unique, 0x10000dcd, 2)` | Type cast without changing bit representation |
| 2236 | `0x400f88` | **CAST** | `(unique, 0x10005bcd, 2)` | `(unique, 0x10000ff4, 2)` | Type cast without changing bit representation |
| 2237 | `0x400f88` | **CAST** | `(unique, 0x10005bcf, 2)` | `(unique, 0x1000137c, 2)` | Type cast without changing bit representation |
| 2238 | `0x400f8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 2239 | `0x400f90` | **INT_ADD** | `(unique, 0x10005bd9, 8)` | `(unique, 0x10005bd1, 8), (unique, 0x1000413d, 8)` | Integer addition |
| 2240 | `0x400f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (unique, 0x10000a26, 8)` | Store value to memory address |
| 2241 | `0x400f90` | **PIECE** | `(unique, 0x10000a30, 3)` | `(register, 0x5002, 1), (unique, 0x100001c4, 2)` | Concatenate two values into a larger one |
| 2242 | `0x400f90` | **PIECE** | `(unique, 0x10000a33, 4)` | `(register, 0x5003, 1), (unique, 0x10000a30, 3)` | Concatenate two values into a larger one |
| 2243 | `0x400f90` | **PIECE** | `(unique, 0x10000a37, 5)` | `(register, 0x5004, 1), (unique, 0x10000a33, 4)` | Concatenate two values into a larger one |
| 2244 | `0x400f90` | **PIECE** | `(unique, 0x10000a3c, 6)` | `(register, 0x5005, 1), (unique, 0x10000a37, 5)` | Concatenate two values into a larger one |
| 2245 | `0x400f90` | **PIECE** | `(unique, 0x10000a42, 7)` | `(register, 0x5006, 1), (unique, 0x10000a3c, 6)` | Concatenate two values into a larger one |
| 2246 | `0x400f90` | **PIECE** | `(unique, 0x10000a26, 8)` | `(register, 0x5007, 1), (unique, 0x10000a42, 7)` | Concatenate two values into a larger one |
| 2247 | `0x400f90` | **INT_ADD** | `(unique, 0x1000413d, 8)` | `(register, 0x4008, 8), (unique, 0x1000414d, 8)` | Integer addition |
| 2248 | `0x400f90` | **CAST** | `(unique, 0x10005bd1, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2249 | `0x400f90` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10005bd9, 8)` | Type cast without changing bit representation |
| 2250 | `0x400f94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2251 | `0x400f94` | **CBRANCH** | `` | `(ram, 0x400f30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x400f94` | **COPY** | `(unique, 0x1000527f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2253 | `0x400f9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2254 | `0x400f9c` | **CBRANCH** | `` | `(ram, 0x400ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2255 | `0x400f9c` | **COPY** | `(unique, 0x100055bf, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2256 | `0x400fa0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 2257 | `0x400fa0` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2258 | `0x400fa0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100055af, 8), (unique, 0x100055af, 8), (unique, 0x100055bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x400fa4` | **LOAD** | `(unique, 0x10001660, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2260 | `0x400fa4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x400fa4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x400fa4` | **PTRSUB** | `(unique, 0x10004185, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x400fa4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004185, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2264 | `0x400fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 2265 | `0x400fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 2266 | `0x400fb0` | **FLOAT_ADD** | `(unique, 0x10002ad2, 4)` | `(unique, 0x10001660, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2267 | `0x400fb4` | **FLOAT_ADD** | `(unique, 0x10001664, 4)` | `(unique, 0x10001660, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2268 | `0x400fb8` | **FLOAT_ABS** | `(unique, 0x10001668, 4)` | `(unique, 0x10001664, 4)` | Floating-point absolute value |
| 2269 | `0x400fbc` | **FLOAT_SUB** | `(unique, 0x1000166c, 4)` | `(unique, 0x10002ad2, 4), (unique, 0x10001668, 4)` | Floating-point subtraction |
| 2270 | `0x400fc0` | **FLOAT_ADD** | `(unique, 0x10002ad6, 4)` | `(unique, 0x1000166c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2271 | `0x400fc4` | **FLOAT_ADD** | `(unique, 0x10001670, 4)` | `(unique, 0x1000166c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2272 | `0x400fc8` | **FLOAT_ABS** | `(unique, 0x10001674, 4)` | `(unique, 0x10001670, 4)` | Floating-point absolute value |
| 2273 | `0x400fcc` | **FLOAT_ADD** | `(unique, 0x10001678, 4)` | `(unique, 0x10002ad6, 4), (unique, 0x10001674, 4)` | Floating-point addition |
| 2274 | `0x400fd0` | **FLOAT_MULT** | `(unique, 0x1000167c, 4)` | `(unique, 0x10001678, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2275 | `0x400fd8` | **FLOAT_MULT** | `(unique, 0x10003728, 4)` | `(unique, 0x1000167c, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2276 | `0x400fe0` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x10003728, 4)` | P-code operation |
| 2277 | `0x400fe8` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000360d, 2), (const, 0x8000, 2)` | Integer addition |
| 2278 | `0x400fec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 2279 | `0x400fec` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 2280 | `0x400fec` | **INT_ADD** | `(unique, 0x10005bed, 8)` | `(unique, 0x10005be5, 8), (unique, 0x10004145, 8)` | Integer addition |
| 2281 | `0x400fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2282 | `0x400fec` | **SUBPIECE** | `(unique, 0x1000360d, 2)` | `(unique, 0x1000513f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2283 | `0x400fec` | **INT_ADD** | `(unique, 0x10004145, 8)` | `(unique, 0xd800, 8), (unique, 0x10004155, 8)` | Integer addition |
| 2284 | `0x400fec` | **INT_RIGHT** | `(unique, 0x1000513f, 4)` | `(unique, 0x10005be1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2285 | `0x400fec` | **CAST** | `(unique, 0x10005be1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2286 | `0x400fec` | **CAST** | `(unique, 0x10005be5, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2287 | `0x400fec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005bed, 8)` | Type cast without changing bit representation |
| 2288 | `0x400ff0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 2289 | `0x400ff4` | **CBRANCH** | `` | `(ram, 0x400fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2290 | `0x400ff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2291 | `0x400ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 2292 | `0x401000` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 2293 | `0x401004` | **CBRANCH** | `` | `(ram, 0x400ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2294 | `0x401008` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | Integer multiplication |
| 2295 | `0x401008` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x40100c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 2297 | `0x401010` | **BRANCH** | `` | `(ram, 0x4019b8, 1)` | Unconditional jump to target address |
| 2298 | `0x401014` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2299 | `0x401018` | **BRANCH** | `` | `(ram, 0x401028, 1)` | Unconditional jump to target address |
| 2300 | `0x40101c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 2301 | `0x401020` | **BRANCH** | `` | `(ram, 0x401028, 1)` | Unconditional jump to target address |
| 2302 | `0x401024` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 2303 | `0x401028` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2304 | `0x401028` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x40102c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Bitwise AND |
| 2306 | `0x40102c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2307 | `0x401030` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 2308 | `0x401030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2309 | `0x401038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2310 | `0x401040` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2311 | `0x401048` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 2312 | `0x40104c` | **COPY** | `(unique, 0x1000550f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2313 | `0x401050` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x401050` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000550f, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x401054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2316 | `0x401054` | **PTRSUB** | `(unique, 0x100041ad, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x401054` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2318 | `0x401054` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2319 | `0x401054` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041ad, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2320 | `0x401058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2321 | `0x40105c` | **CBRANCH** | `` | `(ram, 0x40113c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2322 | `0x401060` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2323 | `0x401060` | **CBRANCH** | `` | `(ram, 0x40113c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2324 | `0x401064` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2325 | `0x401068` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 2326 | `0x40106c` | **INT_MULT** | `(unique, 0x100041cd, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 2327 | `0x40106c` | **INT_MULT** | `(unique, 0x100041d5, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 2328 | `0x401070` | **CBRANCH** | `` | `(ram, 0x4010ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2329 | `0x401070` | **COPY** | `(unique, 0x10005597, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2330 | `0x401078` | **CBRANCH** | `` | `(ram, 0x4010ec, 1), (unique, 0x1000375a, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x401078` | **BOOL_AND** | `(unique, 0x1000375a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 2332 | `0x40107c` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2333 | `0x401084` | **COPY** | `(unique, 0x10005267, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2334 | `0x401084` | **COPY** | `(unique, 0x100055f7, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2335 | `0x401088` | **LOAD** | `(unique, 0x10001e4c, 8)` | `(const, 0x1b1, 4), (unique, 0x10005a9b, 8)` | Load value from memory address |
| 2336 | `0x401088` | **LOAD** | `(unique, 0x100017ec, 8)` | `(const, 0x1b1, 4), (unique, 0x10005aa3, 8)` | Load value from memory address |
| 2337 | `0x401088` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10005267, 8), (unique, 0x1000526f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x401088` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100055f7, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x401088` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x401088` | **PTRSUB** | `(unique, 0x100041dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x401088` | **PTRSUB** | `(unique, 0x100041ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x401088` | **PTRSUB** | `(unique, 0x100041f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x401088` | **PTRADD** | `(unique, 0x10005a93, 8)` | `(unique, 0x100041dd, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2344 | `0x401088` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100041f5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2345 | `0x401088` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10005a93, 8)` | Type cast without changing bit representation |
| 2346 | `0x401088` | **CAST** | `(unique, 0x10005a9b, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 2347 | `0x401088` | **CAST** | `(unique, 0x10005aa3, 8)` | `(unique, 0x100041ed, 8)` | Type cast without changing bit representation |
| 2348 | `0x40108c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 2349 | `0x401090` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer subtraction |
| 2350 | `0x401094` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Integer multiplication |
| 2351 | `0x401098` | **FLOAT_ADD** | `(unique, 0x10002ada, 4)` | `(unique, 0x10000433, 4), (register, 0x5320, 4)` | Floating-point addition |
| 2352 | `0x401098` | **FLOAT_ADD** | `(unique, 0x10002c26, 4)` | `(unique, 0x10000e20, 4), (register, 0x5324, 4)` | Floating-point addition |
| 2353 | `0x401098` | **FLOAT_ADD** | `(unique, 0x10002c66, 4)` | `(unique, 0x10001047, 4), (register, 0x5328, 4)` | Floating-point addition |
| 2354 | `0x401098` | **FLOAT_ADD** | `(unique, 0x10002e8e, 4)` | `(unique, 0x100013cf, 4), (register, 0x532c, 4)` | Floating-point addition |
| 2355 | `0x401098` | **SUBPIECE** | `(unique, 0x10000433, 4)` | `(unique, 0x100017ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2356 | `0x401098` | **SUBPIECE** | `(unique, 0x10000e20, 4)` | `(unique, 0x10005143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2357 | `0x401098` | **SUBPIECE** | `(unique, 0x10001047, 4)` | `(unique, 0x10001e4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2358 | `0x401098` | **SUBPIECE** | `(unique, 0x100013cf, 4)` | `(unique, 0x1000514b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2359 | `0x401098` | **INT_RIGHT** | `(unique, 0x10005143, 8)` | `(unique, 0x10005aab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2360 | `0x401098` | **INT_RIGHT** | `(unique, 0x1000514b, 8)` | `(unique, 0x10005ab3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2361 | `0x401098` | **CAST** | `(unique, 0x10005aab, 8)` | `(unique, 0x100017ec, 8)` | Type cast without changing bit representation |
| 2362 | `0x401098` | **CAST** | `(unique, 0x10005ab3, 8)` | `(unique, 0x10001e4c, 8)` | Type cast without changing bit representation |
| 2363 | `0x40109c` | **FLOAT_ADD** | `(unique, 0x10001684, 4)` | `(unique, 0x10000433, 4), (register, 0x5340, 4)` | Floating-point addition |
| 2364 | `0x40109c` | **FLOAT_ADD** | `(unique, 0x100019c8, 4)` | `(unique, 0x10000e20, 4), (register, 0x5344, 4)` | Floating-point addition |
| 2365 | `0x40109c` | **FLOAT_ADD** | `(unique, 0x10001a94, 4)` | `(unique, 0x10001047, 4), (register, 0x5348, 4)` | Floating-point addition |
| 2366 | `0x40109c` | **FLOAT_ADD** | `(unique, 0x10001f6c, 4)` | `(unique, 0x100013cf, 4), (register, 0x534c, 4)` | Floating-point addition |
| 2367 | `0x4010a0` | **FLOAT_ABS** | `(unique, 0x10001688, 4)` | `(unique, 0x10001684, 4)` | Floating-point absolute value |
| 2368 | `0x4010a0` | **FLOAT_ABS** | `(unique, 0x100019cc, 4)` | `(unique, 0x100019c8, 4)` | Floating-point absolute value |
| 2369 | `0x4010a0` | **FLOAT_ABS** | `(unique, 0x10001a98, 4)` | `(unique, 0x10001a94, 4)` | Floating-point absolute value |
| 2370 | `0x4010a0` | **FLOAT_ABS** | `(unique, 0x10001f70, 4)` | `(unique, 0x10001f6c, 4)` | Floating-point absolute value |
| 2371 | `0x4010a4` | **FLOAT_SUB** | `(unique, 0x1000168c, 4)` | `(unique, 0x10002ada, 4), (unique, 0x10001688, 4)` | Floating-point subtraction |
| 2372 | `0x4010a4` | **FLOAT_SUB** | `(unique, 0x100019d0, 4)` | `(unique, 0x10002c26, 4), (unique, 0x100019cc, 4)` | Floating-point subtraction |
| 2373 | `0x4010a4` | **FLOAT_SUB** | `(unique, 0x10001a9c, 4)` | `(unique, 0x10002c66, 4), (unique, 0x10001a98, 4)` | Floating-point subtraction |
| 2374 | `0x4010a4` | **FLOAT_SUB** | `(unique, 0x10001f74, 4)` | `(unique, 0x10002e8e, 4), (unique, 0x10001f70, 4)` | Floating-point subtraction |
| 2375 | `0x4010a8` | **FLOAT_ADD** | `(unique, 0x10002ade, 4)` | `(unique, 0x1000168c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2376 | `0x4010a8` | **FLOAT_ADD** | `(unique, 0x10002c2a, 4)` | `(unique, 0x100019d0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2377 | `0x4010a8` | **FLOAT_ADD** | `(unique, 0x10002c6a, 4)` | `(unique, 0x10001a9c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2378 | `0x4010a8` | **FLOAT_ADD** | `(unique, 0x10002e92, 4)` | `(unique, 0x10001f74, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2379 | `0x4010ac` | **FLOAT_ADD** | `(unique, 0x10001690, 4)` | `(unique, 0x1000168c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2380 | `0x4010ac` | **FLOAT_ADD** | `(unique, 0x100019d4, 4)` | `(unique, 0x100019d0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2381 | `0x4010ac` | **FLOAT_ADD** | `(unique, 0x10001aa0, 4)` | `(unique, 0x10001a9c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2382 | `0x4010ac` | **FLOAT_ADD** | `(unique, 0x10001f78, 4)` | `(unique, 0x10001f74, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2383 | `0x4010b0` | **FLOAT_ABS** | `(unique, 0x10001694, 4)` | `(unique, 0x10001690, 4)` | Floating-point absolute value |
| 2384 | `0x4010b0` | **FLOAT_ABS** | `(unique, 0x100019d8, 4)` | `(unique, 0x100019d4, 4)` | Floating-point absolute value |
| 2385 | `0x4010b0` | **FLOAT_ABS** | `(unique, 0x10001aa4, 4)` | `(unique, 0x10001aa0, 4)` | Floating-point absolute value |
| 2386 | `0x4010b0` | **FLOAT_ABS** | `(unique, 0x10001f7c, 4)` | `(unique, 0x10001f78, 4)` | Floating-point absolute value |
| 2387 | `0x4010b4` | **FLOAT_ADD** | `(unique, 0x10001698, 4)` | `(unique, 0x10002ade, 4), (unique, 0x10001694, 4)` | Floating-point addition |
| 2388 | `0x4010b4` | **FLOAT_ADD** | `(unique, 0x100019dc, 4)` | `(unique, 0x10002c2a, 4), (unique, 0x100019d8, 4)` | Floating-point addition |
| 2389 | `0x4010b4` | **FLOAT_ADD** | `(unique, 0x10001aa8, 4)` | `(unique, 0x10002c6a, 4), (unique, 0x10001aa4, 4)` | Floating-point addition |
| 2390 | `0x4010b4` | **FLOAT_ADD** | `(unique, 0x10001f80, 4)` | `(unique, 0x10002e92, 4), (unique, 0x10001f7c, 4)` | Floating-point addition |
| 2391 | `0x4010b8` | **FLOAT_MULT** | `(unique, 0x1000169c, 4)` | `(unique, 0x10001698, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 2392 | `0x4010b8` | **FLOAT_MULT** | `(unique, 0x100019e0, 4)` | `(unique, 0x100019dc, 4), (register, 0x53a4, 4)` | Floating-point multiplication |
| 2393 | `0x4010b8` | **FLOAT_MULT** | `(unique, 0x10001aac, 4)` | `(unique, 0x10001aa8, 4), (register, 0x53a8, 4)` | Floating-point multiplication |
| 2394 | `0x4010b8` | **FLOAT_MULT** | `(unique, 0x10001f84, 4)` | `(unique, 0x10001f80, 4), (register, 0x53ac, 4)` | Floating-point multiplication |
| 2395 | `0x4010b8` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100019e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2396 | `0x4010b8` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10005153, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2397 | `0x4010b8` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10005157, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2398 | `0x4010b8` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000515b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2399 | `0x4010b8` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001f84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2400 | `0x4010b8` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000515f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2401 | `0x4010b8` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10005163, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2402 | `0x4010b8` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10005167, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2403 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x10005153, 4)` | `(unique, 0x10005abb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2404 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x10005157, 4)` | `(unique, 0x10005abf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2405 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x1000515b, 4)` | `(unique, 0x10005ac3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2406 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x1000515f, 4)` | `(unique, 0x10005ac7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2407 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x10005163, 4)` | `(unique, 0x10005acb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2408 | `0x4010b8` | **INT_RIGHT** | `(unique, 0x10005167, 4)` | `(unique, 0x10005acf, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2409 | `0x4010b8` | **CAST** | `(unique, 0x10005abb, 4)` | `(unique, 0x100019e0, 4)` | Type cast without changing bit representation |
| 2410 | `0x4010b8` | **CAST** | `(unique, 0x10005abf, 4)` | `(unique, 0x100019e0, 4)` | Type cast without changing bit representation |
| 2411 | `0x4010b8` | **CAST** | `(unique, 0x10005ac3, 4)` | `(unique, 0x100019e0, 4)` | Type cast without changing bit representation |
| 2412 | `0x4010b8` | **CAST** | `(unique, 0x10005ac7, 4)` | `(unique, 0x10001f84, 4)` | Type cast without changing bit representation |
| 2413 | `0x4010b8` | **CAST** | `(unique, 0x10005acb, 4)` | `(unique, 0x10001f84, 4)` | Type cast without changing bit representation |
| 2414 | `0x4010b8` | **CAST** | `(unique, 0x10005acf, 4)` | `(unique, 0x10001f84, 4)` | Type cast without changing bit representation |
| 2415 | `0x4010bc` | **FLOAT2FLOAT** | `(unique, 0x10002b46, 8)` | `(unique, 0x1000169c, 4)` | P-code operation |
| 2416 | `0x4010bc` | **FLOAT2FLOAT** | `(unique, 0x10002e1a, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 2417 | `0x4010bc` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000516b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2418 | `0x4010bc` | **PIECE** | `(unique, 0x1000091f, 5)` | `(register, 0x5004, 1), (unique, 0x1000169c, 4)` | Concatenate two values into a larger one |
| 2419 | `0x4010bc` | **PIECE** | `(unique, 0x10000924, 6)` | `(register, 0x5005, 1), (unique, 0x1000091f, 5)` | Concatenate two values into a larger one |
| 2420 | `0x4010bc` | **PIECE** | `(unique, 0x1000092a, 7)` | `(register, 0x5006, 1), (unique, 0x10000924, 6)` | Concatenate two values into a larger one |
| 2421 | `0x4010bc` | **PIECE** | `(unique, 0x1000090e, 8)` | `(register, 0x5007, 1), (unique, 0x1000092a, 7)` | Concatenate two values into a larger one |
| 2422 | `0x4010bc` | **INT_RIGHT** | `(unique, 0x1000516b, 8)` | `(unique, 0x1000090e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2423 | `0x4010c0` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x10005173, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2424 | `0x4010c0` | **PIECE** | `(unique, 0x100011c6, 5)` | `(register, 0x500c, 1), (unique, 0x10001aac, 4)` | Concatenate two values into a larger one |
| 2425 | `0x4010c0` | **PIECE** | `(unique, 0x100011cb, 6)` | `(register, 0x500d, 1), (unique, 0x100011c6, 5)` | Concatenate two values into a larger one |
| 2426 | `0x4010c0` | **PIECE** | `(unique, 0x100011d1, 7)` | `(register, 0x500e, 1), (unique, 0x100011cb, 6)` | Concatenate two values into a larger one |
| 2427 | `0x4010c0` | **PIECE** | `(unique, 0x100011b5, 8)` | `(register, 0x500f, 1), (unique, 0x100011d1, 7)` | Concatenate two values into a larger one |
| 2428 | `0x4010c0` | **INT_RIGHT** | `(unique, 0x10005173, 8)` | `(unique, 0x100011b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2429 | `0x4010c4` | **FLOAT_MULT** | `(unique, 0x10002b4e, 8)` | `(unique, 0x10002b46, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2430 | `0x4010c4` | **FLOAT_MULT** | `(unique, 0x10002e22, 8)` | `(unique, 0x10002e1a, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2431 | `0x4010c4` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x10002e22, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2432 | `0x4010c4` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000517b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2433 | `0x4010c4` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10005183, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2434 | `0x4010c4` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000518b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2435 | `0x4010c4` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10005193, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2436 | `0x4010c4` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000519b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2437 | `0x4010c4` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x100051a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2438 | `0x4010c4` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100051ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2439 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x1000517b, 8)` | `(unique, 0x10005ad3, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2440 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x10005183, 8)` | `(unique, 0x10005adb, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2441 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x1000518b, 8)` | `(unique, 0x10005ae3, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2442 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x10005193, 8)` | `(unique, 0x10005aeb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2443 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x1000519b, 8)` | `(unique, 0x10005af3, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2444 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x100051a3, 8)` | `(unique, 0x10005afb, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2445 | `0x4010c4` | **INT_RIGHT** | `(unique, 0x100051ab, 8)` | `(unique, 0x10005b03, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2446 | `0x4010c4` | **CAST** | `(unique, 0x10005ad3, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2447 | `0x4010c4` | **CAST** | `(unique, 0x10005adb, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2448 | `0x4010c4` | **CAST** | `(unique, 0x10005ae3, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2449 | `0x4010c4` | **CAST** | `(unique, 0x10005aeb, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2450 | `0x4010c4` | **CAST** | `(unique, 0x10005af3, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2451 | `0x4010c4` | **CAST** | `(unique, 0x10005afb, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2452 | `0x4010c4` | **CAST** | `(unique, 0x10005b03, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 2453 | `0x4010c8` | **FLOAT_MULT** | `(unique, 0x100037c6, 4)` | `(unique, 0x10001aac, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2454 | `0x4010c8` | **FLOAT_MULT** | `(unique, 0x100037ce, 4)` | `(register, 0x4804, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2455 | `0x4010cc` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x1000258e, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2456 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 9)` | `(unique, 0x10002596, 1), (unique, 0x1000258e, 8)` | Concatenate two values into a larger one |
| 2457 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 10)` | `(unique, 0x10002597, 1), (unique, 0x1000258e, 9)` | Concatenate two values into a larger one |
| 2458 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 11)` | `(unique, 0x10002598, 1), (unique, 0x1000258e, 10)` | Concatenate two values into a larger one |
| 2459 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 12)` | `(unique, 0x10002599, 1), (unique, 0x1000258e, 11)` | Concatenate two values into a larger one |
| 2460 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 13)` | `(unique, 0x1000259a, 1), (unique, 0x1000258e, 12)` | Concatenate two values into a larger one |
| 2461 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 14)` | `(unique, 0x1000259b, 1), (unique, 0x1000258e, 13)` | Concatenate two values into a larger one |
| 2462 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 15)` | `(unique, 0x1000259c, 1), (unique, 0x1000258e, 14)` | Concatenate two values into a larger one |
| 2463 | `0x4010cc` | **PIECE** | `(unique, 0x1000258e, 16)` | `(unique, 0x1000259d, 1), (unique, 0x1000258e, 15)` | Concatenate two values into a larger one |
| 2464 | `0x4010cc` | **COPY** | `(unique, 0x1000259d, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 2465 | `0x4010cc` | **COPY** | `(unique, 0x1000259c, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 2466 | `0x4010cc` | **COPY** | `(unique, 0x1000259b, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 2467 | `0x4010cc` | **COPY** | `(unique, 0x1000259a, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 2468 | `0x4010cc` | **COPY** | `(unique, 0x10002599, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 2469 | `0x4010cc` | **COPY** | `(unique, 0x10002598, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 2470 | `0x4010cc` | **COPY** | `(unique, 0x10002597, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 2471 | `0x4010cc` | **COPY** | `(unique, 0x10002596, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 2472 | `0x4010cc` | **COPY** | `(unique, 0x1000258e, 8)` | `(unique, 0x10002b4e, 8)` | Direct copy/assignment of a value |
| 2473 | `0x4010d4` | **TRUNC** | `(unique, 0x100016a0, 4)` | `(unique, 0x10002b4e, 8)` | P-code operation |
| 2474 | `0x4010d4` | **TRUNC** | `(unique, 0x100019e4, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 2475 | `0x4010d4` | **TRUNC** | `(unique, 0x10001ab0, 4)` | `(unique, 0x100037c6, 4)` | P-code operation |
| 2476 | `0x4010d4` | **TRUNC** | `(unique, 0x10001f88, 4)` | `(unique, 0x100037ce, 4)` | P-code operation |
| 2477 | `0x4010d4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100019e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2478 | `0x4010d4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100051b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2479 | `0x4010d4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100051b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2480 | `0x4010d4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100051bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2481 | `0x4010d4` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001f88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2482 | `0x4010d4` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100051bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2483 | `0x4010d4` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100051c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2484 | `0x4010d4` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100051c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2485 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051b3, 4)` | `(unique, 0x10005b0b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2486 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051b7, 4)` | `(unique, 0x10005b0f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2487 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051bb, 4)` | `(unique, 0x10005b13, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2488 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051bf, 4)` | `(unique, 0x10005b17, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2489 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051c3, 4)` | `(unique, 0x10005b1b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2490 | `0x4010d4` | **INT_RIGHT** | `(unique, 0x100051c7, 4)` | `(unique, 0x10005b1f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2491 | `0x4010d4` | **CAST** | `(unique, 0x10005b0b, 4)` | `(unique, 0x100019e4, 4)` | Type cast without changing bit representation |
| 2492 | `0x4010d4` | **CAST** | `(unique, 0x10005b0f, 4)` | `(unique, 0x100019e4, 4)` | Type cast without changing bit representation |
| 2493 | `0x4010d4` | **CAST** | `(unique, 0x10005b13, 4)` | `(unique, 0x100019e4, 4)` | Type cast without changing bit representation |
| 2494 | `0x4010d4` | **CAST** | `(unique, 0x10005b17, 4)` | `(unique, 0x10001f88, 4)` | Type cast without changing bit representation |
| 2495 | `0x4010d4` | **CAST** | `(unique, 0x10005b1b, 4)` | `(unique, 0x10001f88, 4)` | Type cast without changing bit representation |
| 2496 | `0x4010d4` | **CAST** | `(unique, 0x10005b1f, 4)` | `(unique, 0x10001f88, 4)` | Type cast without changing bit representation |
| 2497 | `0x4010d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 2498 | `0x4010dc` | **INT_ADD** | `(unique, 0x10005b2b, 8)` | `(unique, 0x10005b23, 8), (unique, 0x100041bd, 8)` | Integer addition |
| 2499 | `0x4010dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10001359, 8)` | Store value to memory address |
| 2500 | `0x4010dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000c9c, 8)` | Store value to memory address |
| 2501 | `0x4010dc` | **PIECE** | `(unique, 0x10000cad, 5)` | `(register, 0x5004, 1), (unique, 0x100016a0, 4)` | Concatenate two values into a larger one |
| 2502 | `0x4010dc` | **PIECE** | `(unique, 0x10000cb2, 6)` | `(register, 0x5005, 1), (unique, 0x10000cad, 5)` | Concatenate two values into a larger one |
| 2503 | `0x4010dc` | **PIECE** | `(unique, 0x10000cb8, 7)` | `(register, 0x5006, 1), (unique, 0x10000cb2, 6)` | Concatenate two values into a larger one |
| 2504 | `0x4010dc` | **PIECE** | `(unique, 0x10000c9c, 8)` | `(register, 0x5007, 1), (unique, 0x10000cb8, 7)` | Concatenate two values into a larger one |
| 2505 | `0x4010dc` | **PIECE** | `(unique, 0x1000136a, 5)` | `(register, 0x500c, 1), (unique, 0x10001ab0, 4)` | Concatenate two values into a larger one |
| 2506 | `0x4010dc` | **PIECE** | `(unique, 0x1000136f, 6)` | `(register, 0x500d, 1), (unique, 0x1000136a, 5)` | Concatenate two values into a larger one |
| 2507 | `0x4010dc` | **PIECE** | `(unique, 0x10001375, 7)` | `(register, 0x500e, 1), (unique, 0x1000136f, 6)` | Concatenate two values into a larger one |
| 2508 | `0x4010dc` | **PIECE** | `(unique, 0x10001359, 8)` | `(register, 0x500f, 1), (unique, 0x10001375, 7)` | Concatenate two values into a larger one |
| 2509 | `0x4010dc` | **INT_ADD** | `(unique, 0x100041bd, 8)` | `(register, 0x4008, 8), (unique, 0x100041cd, 8)` | Integer addition |
| 2510 | `0x4010dc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2511 | `0x4010dc` | **CAST** | `(unique, 0x10005b23, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2512 | `0x4010dc` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10005b2b, 8)` | Type cast without changing bit representation |
| 2513 | `0x4010e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2514 | `0x4010e0` | **CBRANCH** | `` | `(ram, 0x401088, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2515 | `0x4010e0` | **COPY** | `(unique, 0x1000526f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2516 | `0x4010e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2517 | `0x4010e8` | **CBRANCH** | `` | `(ram, 0x40113c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2518 | `0x4010e8` | **COPY** | `(unique, 0x100055a7, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2519 | `0x4010ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 2520 | `0x4010ec` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2521 | `0x4010ec` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10005597, 8), (unique, 0x10005597, 8), (unique, 0x100055a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x4010f0` | **LOAD** | `(unique, 0x100016a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2523 | `0x4010f0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x4010f0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x4010f0` | **PTRSUB** | `(unique, 0x1000420d, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x4010f0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000420d, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2527 | `0x4010f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 2528 | `0x4010f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 2529 | `0x4010fc` | **FLOAT_ADD** | `(unique, 0x10002ae6, 4)` | `(unique, 0x100016a4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2530 | `0x401100` | **FLOAT_ADD** | `(unique, 0x100016a8, 4)` | `(unique, 0x100016a4, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2531 | `0x401104` | **FLOAT_ABS** | `(unique, 0x100016ac, 4)` | `(unique, 0x100016a8, 4)` | Floating-point absolute value |
| 2532 | `0x401108` | **FLOAT_SUB** | `(unique, 0x100016b0, 4)` | `(unique, 0x10002ae6, 4), (unique, 0x100016ac, 4)` | Floating-point subtraction |
| 2533 | `0x40110c` | **FLOAT_ADD** | `(unique, 0x10002aea, 4)` | `(unique, 0x100016b0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2534 | `0x401110` | **FLOAT_ADD** | `(unique, 0x100016b4, 4)` | `(unique, 0x100016b0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2535 | `0x401114` | **FLOAT_ABS** | `(unique, 0x100016b8, 4)` | `(unique, 0x100016b4, 4)` | Floating-point absolute value |
| 2536 | `0x401118` | **FLOAT_ADD** | `(unique, 0x100016bc, 4)` | `(unique, 0x10002aea, 4), (unique, 0x100016b8, 4)` | Floating-point addition |
| 2537 | `0x40111c` | **FLOAT_MULT** | `(unique, 0x100016c0, 4)` | `(unique, 0x100016bc, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2538 | `0x401124` | **FLOAT_MULT** | `(unique, 0x10003724, 4)` | `(unique, 0x100016c0, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2539 | `0x40112c` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x10003724, 4)` | P-code operation |
| 2540 | `0x401130` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 2541 | `0x401130` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2542 | `0x401130` | **INT_ADD** | `(unique, 0x10005b3b, 8)` | `(unique, 0x10005b33, 8), (unique, 0x100041c5, 8)` | Integer addition |
| 2543 | `0x401130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2544 | `0x401130` | **INT_ADD** | `(unique, 0x100041c5, 8)` | `(unique, 0xd800, 8), (unique, 0x100041d5, 8)` | Integer addition |
| 2545 | `0x401130` | **CAST** | `(unique, 0x10005b33, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2546 | `0x401130` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005b3b, 8)` | Type cast without changing bit representation |
| 2547 | `0x401134` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 2548 | `0x401138` | **CBRANCH** | `` | `(ram, 0x4010f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2549 | `0x40113c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2550 | `0x401140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 2551 | `0x401144` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 2552 | `0x401148` | **CBRANCH** | `` | `(ram, 0x401050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2553 | `0x401150` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2554 | `0x401154` | **BRANCH** | `` | `(ram, 0x401164, 1)` | Unconditional jump to target address |
| 2555 | `0x401158` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 2556 | `0x40115c` | **BRANCH** | `` | `(ram, 0x401164, 1)` | Unconditional jump to target address |
| 2557 | `0x401160` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 2558 | `0x401164` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2559 | `0x401164` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x401168` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Bitwise AND |
| 2561 | `0x401168` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2562 | `0x40116c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 2563 | `0x40116c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2564 | `0x401174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2565 | `0x40117c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2566 | `0x401184` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 2567 | `0x401188` | **COPY** | `(unique, 0x10005507, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2568 | `0x40118c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x40118c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10005507, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x401190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2571 | `0x401190` | **PTRSUB** | `(unique, 0x10004235, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2572 | `0x401190` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2573 | `0x401190` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2574 | `0x401190` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004235, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2575 | `0x401194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2576 | `0x401198` | **CBRANCH** | `` | `(ram, 0x401284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2577 | `0x40119c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2578 | `0x40119c` | **CBRANCH** | `` | `(ram, 0x401284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2579 | `0x4011a0` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2580 | `0x4011a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 2581 | `0x4011a8` | **INT_MULT** | `(unique, 0x10004255, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 2582 | `0x4011a8` | **INT_MULT** | `(unique, 0x1000425d, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 2583 | `0x4011ac` | **CBRANCH** | `` | `(ram, 0x401230, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2584 | `0x4011ac` | **COPY** | `(unique, 0x1000557f, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 2585 | `0x4011b4` | **CBRANCH** | `` | `(ram, 0x401230, 1), (unique, 0x10003760, 1)` | Conditional branch based on boolean condition |
| 2586 | `0x4011b4` | **BOOL_AND** | `(unique, 0x10003760, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 2587 | `0x4011b8` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2588 | `0x4011c0` | **COPY** | `(unique, 0x10005257, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 2589 | `0x4011c0` | **COPY** | `(unique, 0x100055ef, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2590 | `0x4011c4` | **LOAD** | `(unique, 0x10001ebc, 8)` | `(const, 0x1b1, 4), (unique, 0x100059eb, 8)` | Load value from memory address |
| 2591 | `0x4011c4` | **LOAD** | `(unique, 0x10001814, 8)` | `(const, 0x1b1, 4), (unique, 0x100059f3, 8)` | Load value from memory address |
| 2592 | `0x4011c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10005257, 8), (unique, 0x1000525f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x4011c4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100055ef, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x4011c4` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x4011c4` | **PTRSUB** | `(unique, 0x10004265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x4011c4` | **PTRSUB** | `(unique, 0x10004275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x4011c4` | **PTRSUB** | `(unique, 0x1000427d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x4011c4` | **PTRADD** | `(unique, 0x100059e3, 8)` | `(unique, 0x10004265, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2599 | `0x4011c4` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000427d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2600 | `0x4011c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100059e3, 8)` | Type cast without changing bit representation |
| 2601 | `0x4011c4` | **CAST** | `(unique, 0x100059eb, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 2602 | `0x4011c4` | **CAST** | `(unique, 0x100059f3, 8)` | `(unique, 0x10004275, 8)` | Type cast without changing bit representation |
| 2603 | `0x4011c8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 2604 | `0x4011cc` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer subtraction |
| 2605 | `0x4011d0` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Integer multiplication |
| 2606 | `0x4011d4` | **FLOAT_ADD** | `(unique, 0x10002aee, 4)` | `(unique, 0x1000037f, 4), (register, 0x5320, 4)` | Floating-point addition |
| 2607 | `0x4011d4` | **FLOAT_ADD** | `(unique, 0x10002c3a, 4)` | `(unique, 0x10000dcf, 4), (register, 0x5324, 4)` | Floating-point addition |
| 2608 | `0x4011d4` | **FLOAT_ADD** | `(unique, 0x10002c6e, 4)` | `(unique, 0x10000ff6, 4), (register, 0x5328, 4)` | Floating-point addition |
| 2609 | `0x4011d4` | **FLOAT_ADD** | `(unique, 0x10002e96, 4)` | `(unique, 0x1000137e, 4), (register, 0x532c, 4)` | Floating-point addition |
| 2610 | `0x4011d4` | **SUBPIECE** | `(unique, 0x1000037f, 4)` | `(unique, 0x10001814, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2611 | `0x4011d4` | **SUBPIECE** | `(unique, 0x10000dcf, 4)` | `(unique, 0x100051cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2612 | `0x4011d4` | **SUBPIECE** | `(unique, 0x10000ff6, 4)` | `(unique, 0x10001ebc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2613 | `0x4011d4` | **SUBPIECE** | `(unique, 0x1000137e, 4)` | `(unique, 0x100051d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2614 | `0x4011d4` | **INT_RIGHT** | `(unique, 0x100051cb, 8)` | `(unique, 0x100059fb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2615 | `0x4011d4` | **INT_RIGHT** | `(unique, 0x100051d3, 8)` | `(unique, 0x10005a03, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2616 | `0x4011d4` | **CAST** | `(unique, 0x100059fb, 8)` | `(unique, 0x10001814, 8)` | Type cast without changing bit representation |
| 2617 | `0x4011d4` | **CAST** | `(unique, 0x10005a03, 8)` | `(unique, 0x10001ebc, 8)` | Type cast without changing bit representation |
| 2618 | `0x4011d8` | **FLOAT_ADD** | `(unique, 0x100016c8, 4)` | `(unique, 0x1000037f, 4), (register, 0x5340, 4)` | Floating-point addition |
| 2619 | `0x4011d8` | **FLOAT_ADD** | `(unique, 0x10001a0c, 4)` | `(unique, 0x10000dcf, 4), (register, 0x5344, 4)` | Floating-point addition |
| 2620 | `0x4011d8` | **FLOAT_ADD** | `(unique, 0x10001ab4, 4)` | `(unique, 0x10000ff6, 4), (register, 0x5348, 4)` | Floating-point addition |
| 2621 | `0x4011d8` | **FLOAT_ADD** | `(unique, 0x10001f8c, 4)` | `(unique, 0x1000137e, 4), (register, 0x534c, 4)` | Floating-point addition |
| 2622 | `0x4011dc` | **FLOAT_ABS** | `(unique, 0x100016cc, 4)` | `(unique, 0x100016c8, 4)` | Floating-point absolute value |
| 2623 | `0x4011dc` | **FLOAT_ABS** | `(unique, 0x10001a10, 4)` | `(unique, 0x10001a0c, 4)` | Floating-point absolute value |
| 2624 | `0x4011dc` | **FLOAT_ABS** | `(unique, 0x10001ab8, 4)` | `(unique, 0x10001ab4, 4)` | Floating-point absolute value |
| 2625 | `0x4011dc` | **FLOAT_ABS** | `(unique, 0x10001f90, 4)` | `(unique, 0x10001f8c, 4)` | Floating-point absolute value |
| 2626 | `0x4011e0` | **FLOAT_SUB** | `(unique, 0x100016d0, 4)` | `(unique, 0x10002aee, 4), (unique, 0x100016cc, 4)` | Floating-point subtraction |
| 2627 | `0x4011e0` | **FLOAT_SUB** | `(unique, 0x10001a14, 4)` | `(unique, 0x10002c3a, 4), (unique, 0x10001a10, 4)` | Floating-point subtraction |
| 2628 | `0x4011e0` | **FLOAT_SUB** | `(unique, 0x10001abc, 4)` | `(unique, 0x10002c6e, 4), (unique, 0x10001ab8, 4)` | Floating-point subtraction |
| 2629 | `0x4011e0` | **FLOAT_SUB** | `(unique, 0x10001f94, 4)` | `(unique, 0x10002e96, 4), (unique, 0x10001f90, 4)` | Floating-point subtraction |
| 2630 | `0x4011e4` | **FLOAT_ADD** | `(unique, 0x10002af2, 4)` | `(unique, 0x100016d0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2631 | `0x4011e4` | **FLOAT_ADD** | `(unique, 0x10002c3e, 4)` | `(unique, 0x10001a14, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2632 | `0x4011e4` | **FLOAT_ADD** | `(unique, 0x10002c72, 4)` | `(unique, 0x10001abc, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2633 | `0x4011e4` | **FLOAT_ADD** | `(unique, 0x10002e9a, 4)` | `(unique, 0x10001f94, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2634 | `0x4011e8` | **FLOAT_ADD** | `(unique, 0x100016d4, 4)` | `(unique, 0x100016d0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2635 | `0x4011e8` | **FLOAT_ADD** | `(unique, 0x10001a18, 4)` | `(unique, 0x10001a14, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2636 | `0x4011e8` | **FLOAT_ADD** | `(unique, 0x10001ac0, 4)` | `(unique, 0x10001abc, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2637 | `0x4011e8` | **FLOAT_ADD** | `(unique, 0x10001f98, 4)` | `(unique, 0x10001f94, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2638 | `0x4011ec` | **FLOAT_ABS** | `(unique, 0x100016d8, 4)` | `(unique, 0x100016d4, 4)` | Floating-point absolute value |
| 2639 | `0x4011ec` | **FLOAT_ABS** | `(unique, 0x10001a1c, 4)` | `(unique, 0x10001a18, 4)` | Floating-point absolute value |
| 2640 | `0x4011ec` | **FLOAT_ABS** | `(unique, 0x10001ac4, 4)` | `(unique, 0x10001ac0, 4)` | Floating-point absolute value |
| 2641 | `0x4011ec` | **FLOAT_ABS** | `(unique, 0x10001f9c, 4)` | `(unique, 0x10001f98, 4)` | Floating-point absolute value |
| 2642 | `0x4011f0` | **FLOAT_ADD** | `(unique, 0x100016dc, 4)` | `(unique, 0x10002af2, 4), (unique, 0x100016d8, 4)` | Floating-point addition |
| 2643 | `0x4011f0` | **FLOAT_ADD** | `(unique, 0x10001a20, 4)` | `(unique, 0x10002c3e, 4), (unique, 0x10001a1c, 4)` | Floating-point addition |
| 2644 | `0x4011f0` | **FLOAT_ADD** | `(unique, 0x10001ac8, 4)` | `(unique, 0x10002c72, 4), (unique, 0x10001ac4, 4)` | Floating-point addition |
| 2645 | `0x4011f0` | **FLOAT_ADD** | `(unique, 0x10001fa0, 4)` | `(unique, 0x10002e9a, 4), (unique, 0x10001f9c, 4)` | Floating-point addition |
| 2646 | `0x4011f4` | **FLOAT_MULT** | `(unique, 0x100016e0, 4)` | `(unique, 0x100016dc, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 2647 | `0x4011f4` | **FLOAT_MULT** | `(unique, 0x10001a24, 4)` | `(unique, 0x10001a20, 4), (register, 0x53a4, 4)` | Floating-point multiplication |
| 2648 | `0x4011f4` | **FLOAT_MULT** | `(unique, 0x10001acc, 4)` | `(unique, 0x10001ac8, 4), (register, 0x53a8, 4)` | Floating-point multiplication |
| 2649 | `0x4011f4` | **FLOAT_MULT** | `(unique, 0x10001fa4, 4)` | `(unique, 0x10001fa0, 4), (register, 0x53ac, 4)` | Floating-point multiplication |
| 2650 | `0x4011f4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10001a24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2651 | `0x4011f4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100051db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2652 | `0x4011f4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100051df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2653 | `0x4011f4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100051e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2654 | `0x4011f4` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10001fa4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2655 | `0x4011f4` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100051e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2656 | `0x4011f4` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100051eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2657 | `0x4011f4` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100051ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2658 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051db, 4)` | `(unique, 0x10005a0b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2659 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051df, 4)` | `(unique, 0x10005a0f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2660 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051e3, 4)` | `(unique, 0x10005a13, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2661 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051e7, 4)` | `(unique, 0x10005a17, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2662 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051eb, 4)` | `(unique, 0x10005a1b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2663 | `0x4011f4` | **INT_RIGHT** | `(unique, 0x100051ef, 4)` | `(unique, 0x10005a1f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2664 | `0x4011f4` | **CAST** | `(unique, 0x10005a0b, 4)` | `(unique, 0x10001a24, 4)` | Type cast without changing bit representation |
| 2665 | `0x4011f4` | **CAST** | `(unique, 0x10005a0f, 4)` | `(unique, 0x10001a24, 4)` | Type cast without changing bit representation |
| 2666 | `0x4011f4` | **CAST** | `(unique, 0x10005a13, 4)` | `(unique, 0x10001a24, 4)` | Type cast without changing bit representation |
| 2667 | `0x4011f4` | **CAST** | `(unique, 0x10005a17, 4)` | `(unique, 0x10001fa4, 4)` | Type cast without changing bit representation |
| 2668 | `0x4011f4` | **CAST** | `(unique, 0x10005a1b, 4)` | `(unique, 0x10001fa4, 4)` | Type cast without changing bit representation |
| 2669 | `0x4011f4` | **CAST** | `(unique, 0x10005a1f, 4)` | `(unique, 0x10001fa4, 4)` | Type cast without changing bit representation |
| 2670 | `0x4011f8` | **FLOAT2FLOAT** | `(unique, 0x10002b56, 8)` | `(unique, 0x100016e0, 4)` | P-code operation |
| 2671 | `0x4011f8` | **FLOAT2FLOAT** | `(unique, 0x10002e4a, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 2672 | `0x4011f8` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x100051f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2673 | `0x4011f8` | **PIECE** | `(unique, 0x10000870, 5)` | `(register, 0x5004, 1), (unique, 0x100016e0, 4)` | Concatenate two values into a larger one |
| 2674 | `0x4011f8` | **PIECE** | `(unique, 0x10000875, 6)` | `(register, 0x5005, 1), (unique, 0x10000870, 5)` | Concatenate two values into a larger one |
| 2675 | `0x4011f8` | **PIECE** | `(unique, 0x1000087b, 7)` | `(register, 0x5006, 1), (unique, 0x10000875, 6)` | Concatenate two values into a larger one |
| 2676 | `0x4011f8` | **PIECE** | `(unique, 0x1000085f, 8)` | `(register, 0x5007, 1), (unique, 0x1000087b, 7)` | Concatenate two values into a larger one |
| 2677 | `0x4011f8` | **INT_RIGHT** | `(unique, 0x100051f3, 8)` | `(unique, 0x1000085f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2678 | `0x4011fc` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x100051fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2679 | `0x4011fc` | **PIECE** | `(unique, 0x1000115d, 5)` | `(register, 0x500c, 1), (unique, 0x10001acc, 4)` | Concatenate two values into a larger one |
| 2680 | `0x4011fc` | **PIECE** | `(unique, 0x10001162, 6)` | `(register, 0x500d, 1), (unique, 0x1000115d, 5)` | Concatenate two values into a larger one |
| 2681 | `0x4011fc` | **PIECE** | `(unique, 0x10001168, 7)` | `(register, 0x500e, 1), (unique, 0x10001162, 6)` | Concatenate two values into a larger one |
| 2682 | `0x4011fc` | **PIECE** | `(unique, 0x1000114c, 8)` | `(register, 0x500f, 1), (unique, 0x10001168, 7)` | Concatenate two values into a larger one |
| 2683 | `0x4011fc` | **INT_RIGHT** | `(unique, 0x100051fb, 8)` | `(unique, 0x1000114c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2684 | `0x401200` | **FLOAT_MULT** | `(unique, 0x10002b5e, 8)` | `(unique, 0x10002b56, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2685 | `0x401200` | **FLOAT_MULT** | `(unique, 0x10002e52, 8)` | `(unique, 0x10002e4a, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 2686 | `0x401200` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x10002e52, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2687 | `0x401200` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10005203, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2688 | `0x401200` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x1000520b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2689 | `0x401200` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10005213, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2690 | `0x401200` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x1000521b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2691 | `0x401200` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10005223, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2692 | `0x401200` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000522b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2693 | `0x401200` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10005233, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2694 | `0x401200` | **INT_RIGHT** | `(unique, 0x10005203, 8)` | `(unique, 0x10005a23, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2695 | `0x401200` | **INT_RIGHT** | `(unique, 0x1000520b, 8)` | `(unique, 0x10005a2b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2696 | `0x401200` | **INT_RIGHT** | `(unique, 0x10005213, 8)` | `(unique, 0x10005a33, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2697 | `0x401200` | **INT_RIGHT** | `(unique, 0x1000521b, 8)` | `(unique, 0x10005a3b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2698 | `0x401200` | **INT_RIGHT** | `(unique, 0x10005223, 8)` | `(unique, 0x10005a43, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2699 | `0x401200` | **INT_RIGHT** | `(unique, 0x1000522b, 8)` | `(unique, 0x10005a4b, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 2700 | `0x401200` | **INT_RIGHT** | `(unique, 0x10005233, 8)` | `(unique, 0x10005a53, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2701 | `0x401200` | **CAST** | `(unique, 0x10005a23, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2702 | `0x401200` | **CAST** | `(unique, 0x10005a2b, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2703 | `0x401200` | **CAST** | `(unique, 0x10005a33, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2704 | `0x401200` | **CAST** | `(unique, 0x10005a3b, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2705 | `0x401200` | **CAST** | `(unique, 0x10005a43, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2706 | `0x401200` | **CAST** | `(unique, 0x10005a4b, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2707 | `0x401200` | **CAST** | `(unique, 0x10005a53, 8)` | `(unique, 0x10002e52, 8)` | Type cast without changing bit representation |
| 2708 | `0x401204` | **FLOAT_MULT** | `(unique, 0x100037d6, 4)` | `(unique, 0x10001acc, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2709 | `0x401204` | **FLOAT_MULT** | `(unique, 0x100037de, 4)` | `(register, 0x4804, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2710 | `0x401208` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x10002507, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2711 | `0x401208` | **PIECE** | `(unique, 0x10002507, 9)` | `(unique, 0x1000250f, 1), (unique, 0x10002507, 8)` | Concatenate two values into a larger one |
| 2712 | `0x401208` | **PIECE** | `(unique, 0x10002507, 10)` | `(unique, 0x10002510, 1), (unique, 0x10002507, 9)` | Concatenate two values into a larger one |
| 2713 | `0x401208` | **PIECE** | `(unique, 0x10002507, 11)` | `(unique, 0x10002511, 1), (unique, 0x10002507, 10)` | Concatenate two values into a larger one |
| 2714 | `0x401208` | **PIECE** | `(unique, 0x10002507, 12)` | `(unique, 0x10002512, 1), (unique, 0x10002507, 11)` | Concatenate two values into a larger one |
| 2715 | `0x401208` | **PIECE** | `(unique, 0x10002507, 13)` | `(unique, 0x10002513, 1), (unique, 0x10002507, 12)` | Concatenate two values into a larger one |
| 2716 | `0x401208` | **PIECE** | `(unique, 0x10002507, 14)` | `(unique, 0x10002514, 1), (unique, 0x10002507, 13)` | Concatenate two values into a larger one |
| 2717 | `0x401208` | **PIECE** | `(unique, 0x10002507, 15)` | `(unique, 0x10002515, 1), (unique, 0x10002507, 14)` | Concatenate two values into a larger one |
| 2718 | `0x401208` | **PIECE** | `(unique, 0x10002507, 16)` | `(unique, 0x10002516, 1), (unique, 0x10002507, 15)` | Concatenate two values into a larger one |
| 2719 | `0x401208` | **COPY** | `(unique, 0x10002516, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 2720 | `0x401208` | **COPY** | `(unique, 0x10002515, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 2721 | `0x401208` | **COPY** | `(unique, 0x10002514, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 2722 | `0x401208` | **COPY** | `(unique, 0x10002513, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 2723 | `0x401208` | **COPY** | `(unique, 0x10002512, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 2724 | `0x401208` | **COPY** | `(unique, 0x10002511, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 2725 | `0x401208` | **COPY** | `(unique, 0x10002510, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 2726 | `0x401208` | **COPY** | `(unique, 0x1000250f, 1)` | `(register, 0x5028, 1)` | Direct copy/assignment of a value |
| 2727 | `0x401208` | **COPY** | `(unique, 0x10002507, 8)` | `(unique, 0x10002b5e, 8)` | Direct copy/assignment of a value |
| 2728 | `0x401214` | **TRUNC** | `(unique, 0x10002afa, 4)` | `(unique, 0x10002b5e, 8)` | P-code operation |
| 2729 | `0x401214` | **TRUNC** | `(unique, 0x10002c46, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 2730 | `0x401214` | **TRUNC** | `(unique, 0x10002c76, 4)` | `(unique, 0x100037d6, 4)` | P-code operation |
| 2731 | `0x401214` | **TRUNC** | `(unique, 0x10002e9e, 4)` | `(unique, 0x100037de, 4)` | P-code operation |
| 2732 | `0x401214` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10002c46, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2733 | `0x401214` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000523b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2734 | `0x401214` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000523f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2735 | `0x401214` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10005243, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2736 | `0x401214` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10002e9e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2737 | `0x401214` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10005247, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2738 | `0x401214` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000524b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2739 | `0x401214` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000524f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2740 | `0x401214` | **INT_RIGHT** | `(unique, 0x1000523b, 4)` | `(unique, 0x10005a5b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2741 | `0x401214` | **INT_RIGHT** | `(unique, 0x1000523f, 4)` | `(unique, 0x10005a5f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2742 | `0x401214` | **INT_RIGHT** | `(unique, 0x10005243, 4)` | `(unique, 0x10005a63, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2743 | `0x401214` | **INT_RIGHT** | `(unique, 0x10005247, 4)` | `(unique, 0x10005a67, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2744 | `0x401214` | **INT_RIGHT** | `(unique, 0x1000524b, 4)` | `(unique, 0x10005a6b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2745 | `0x401214` | **INT_RIGHT** | `(unique, 0x1000524f, 4)` | `(unique, 0x10005a6f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2746 | `0x401214` | **CAST** | `(unique, 0x10005a5b, 4)` | `(unique, 0x10002c46, 4)` | Type cast without changing bit representation |
| 2747 | `0x401214` | **CAST** | `(unique, 0x10005a5f, 4)` | `(unique, 0x10002c46, 4)` | Type cast without changing bit representation |
| 2748 | `0x401214` | **CAST** | `(unique, 0x10005a63, 4)` | `(unique, 0x10002c46, 4)` | Type cast without changing bit representation |
| 2749 | `0x401214` | **CAST** | `(unique, 0x10005a67, 4)` | `(unique, 0x10002e9e, 4)` | Type cast without changing bit representation |
| 2750 | `0x401214` | **CAST** | `(unique, 0x10005a6b, 4)` | `(unique, 0x10002e9e, 4)` | Type cast without changing bit representation |
| 2751 | `0x401214` | **CAST** | `(unique, 0x10005a6f, 4)` | `(unique, 0x10002e9e, 4)` | Type cast without changing bit representation |
| 2752 | `0x40121c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 2753 | `0x401220` | **INT_ADD** | `(unique, 0x10005a7b, 8)` | `(unique, 0x10005a73, 8), (unique, 0x10004245, 8)` | Integer addition |
| 2754 | `0x401220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10001336, 8)` | Store value to memory address |
| 2755 | `0x401220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x10000c79, 8)` | Store value to memory address |
| 2756 | `0x401220` | **INT_XOR** | `(unique, 0x10000c79, 8)` | `(unique, 0x100035ce, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 2757 | `0x401220` | **INT_XOR** | `(unique, 0x10001336, 8)` | `(unique, 0x100035d6, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 2758 | `0x401220` | **PIECE** | `(unique, 0x10003596, 5)` | `(register, 0x5024, 1), (unique, 0x10002afa, 4)` | Concatenate two values into a larger one |
| 2759 | `0x401220` | **PIECE** | `(unique, 0x1000359b, 6)` | `(register, 0x5025, 1), (unique, 0x10003596, 5)` | Concatenate two values into a larger one |
| 2760 | `0x401220` | **PIECE** | `(unique, 0x100035a1, 7)` | `(register, 0x5026, 1), (unique, 0x1000359b, 6)` | Concatenate two values into a larger one |
| 2761 | `0x401220` | **PIECE** | `(unique, 0x100035b4, 5)` | `(register, 0x502c, 1), (unique, 0x10002c76, 4)` | Concatenate two values into a larger one |
| 2762 | `0x401220` | **PIECE** | `(unique, 0x100035b9, 6)` | `(register, 0x502d, 1), (unique, 0x100035b4, 5)` | Concatenate two values into a larger one |
| 2763 | `0x401220` | **PIECE** | `(unique, 0x100035bf, 7)` | `(register, 0x502e, 1), (unique, 0x100035b9, 6)` | Concatenate two values into a larger one |
| 2764 | `0x401220` | **PIECE** | `(unique, 0x100035ce, 8)` | `(register, 0x5027, 1), (unique, 0x100035a1, 7)` | Concatenate two values into a larger one |
| 2765 | `0x401220` | **PIECE** | `(unique, 0x100035d6, 8)` | `(register, 0x502f, 1), (unique, 0x100035bf, 7)` | Concatenate two values into a larger one |
| 2766 | `0x401220` | **INT_ADD** | `(unique, 0x10004245, 8)` | `(register, 0x4008, 8), (unique, 0x10004255, 8)` | Integer addition |
| 2767 | `0x401220` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2768 | `0x401220` | **CAST** | `(unique, 0x10005a73, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2769 | `0x401220` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10005a7b, 8)` | Type cast without changing bit representation |
| 2770 | `0x401224` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2771 | `0x401224` | **CBRANCH** | `` | `(ram, 0x4011c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2772 | `0x401224` | **COPY** | `(unique, 0x1000525f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2773 | `0x40122c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2774 | `0x40122c` | **CBRANCH** | `` | `(ram, 0x401284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2775 | `0x40122c` | **COPY** | `(unique, 0x1000558f, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 2776 | `0x401230` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4088, 4)` | Integer multiplication |
| 2777 | `0x401230` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2778 | `0x401230` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000557f, 8), (unique, 0x1000557f, 8), (unique, 0x1000558f...` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x401234` | **LOAD** | `(unique, 0x100016e8, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2780 | `0x401234` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x401234` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x401234` | **PTRSUB** | `(unique, 0x10004295, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x401234` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10004295, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2784 | `0x401238` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 2785 | `0x40123c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 2786 | `0x401240` | **FLOAT_ADD** | `(unique, 0x10002afe, 4)` | `(unique, 0x100016e8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2787 | `0x401244` | **FLOAT_ADD** | `(unique, 0x100016ec, 4)` | `(unique, 0x100016e8, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2788 | `0x401248` | **FLOAT_ABS** | `(unique, 0x100016f0, 4)` | `(unique, 0x100016ec, 4)` | Floating-point absolute value |
| 2789 | `0x40124c` | **FLOAT_SUB** | `(unique, 0x100016f4, 4)` | `(unique, 0x10002afe, 4), (unique, 0x100016f0, 4)` | Floating-point subtraction |
| 2790 | `0x401250` | **FLOAT_ADD** | `(unique, 0x10002b02, 4)` | `(unique, 0x100016f4, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2791 | `0x401254` | **FLOAT_ADD** | `(unique, 0x100016f8, 4)` | `(unique, 0x100016f4, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2792 | `0x401258` | **FLOAT_ABS** | `(unique, 0x100016fc, 4)` | `(unique, 0x100016f8, 4)` | Floating-point absolute value |
| 2793 | `0x40125c` | **FLOAT_ADD** | `(unique, 0x10001700, 4)` | `(unique, 0x10002b02, 4), (unique, 0x100016fc, 4)` | Floating-point addition |
| 2794 | `0x401260` | **FLOAT_MULT** | `(unique, 0x10001704, 4)` | `(unique, 0x10001700, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2795 | `0x401268` | **FLOAT_MULT** | `(unique, 0x10003720, 4)` | `(unique, 0x10001704, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 2796 | `0x401270` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x10003720, 4)` | P-code operation |
| 2797 | `0x401274` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4000, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 2798 | `0x401278` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 2799 | `0x401278` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2800 | `0x401278` | **INT_ADD** | `(unique, 0x10005a8b, 8)` | `(unique, 0x10005a83, 8), (unique, 0x1000424d, 8)` | Integer addition |
| 2801 | `0x401278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 2802 | `0x401278` | **INT_ADD** | `(unique, 0x1000424d, 8)` | `(unique, 0xd800, 8), (unique, 0x1000425d, 8)` | Integer addition |
| 2803 | `0x401278` | **CAST** | `(unique, 0x10005a83, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2804 | `0x401278` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005a8b, 8)` | Type cast without changing bit representation |
| 2805 | `0x40127c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4040, 4)` | Integer addition |
| 2806 | `0x401280` | **CBRANCH** | `` | `(ram, 0x401234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2807 | `0x401284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2808 | `0x401288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 2809 | `0x40128c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 2810 | `0x401290` | **CBRANCH** | `` | `(ram, 0x40118c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x401294` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x401298` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x4fd00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 2813 | `0x40129c` | **BRANCH** | `` | `(ram, 0x4019b8, 1)` | Unconditional jump to target address |
| 2814 | `0x4012a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 2815 | `0x4012a4` | **BRANCH** | `` | `(ram, 0x4012b4, 1)` | Unconditional jump to target address |
| 2816 | `0x4012a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 2817 | `0x4012ac` | **BRANCH** | `` | `(ram, 0x4012b4, 1)` | Unconditional jump to target address |
| 2818 | `0x4012b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2819 | `0x4012b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2820 | `0x4012b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x4012b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x4012b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2823 | `0x4012b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2824 | `0x4012b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2825 | `0x4012b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2826 | `0x4012bc` | **CBRANCH** | `` | `(ram, 0x401378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2827 | `0x4012bc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2828 | `0x4012c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2829 | `0x4012c0` | **CBRANCH** | `` | `(ram, 0x401378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x4012c4` | **INT_MULT** | `(unique, 0x100042cd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2831 | `0x4012c4` | **INT_MULT** | `(unique, 0x100042d5, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2832 | `0x4012c4` | **INT_MULT** | `(unique, 0x100042dd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2833 | `0x4012c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2834 | `0x4012cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2835 | `0x4012d0` | **CBRANCH** | `` | `(ram, 0x401354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2836 | `0x4012d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 2837 | `0x4012d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2838 | `0x4012d8` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 2839 | `0x4012dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2840 | `0x4012dc` | **CBRANCH** | `` | `(ram, 0x401354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2841 | `0x4012e0` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 2842 | `0x4012e4` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2843 | `0x4012e8` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 2844 | `0x4012ec` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 2845 | `0x4012f0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2846 | `0x4012f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2847 | `0x4012f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2848 | `0x401300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2849 | `0x40130c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2850 | `0x401310` | **CBRANCH** | `` | `(ram, 0x401358, 1), (unique, 0x10003765, 1)` | Conditional branch based on boolean condition |
| 2851 | `0x401310` | **BOOL_OR** | `(unique, 0x10003765, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2852 | `0x401310` | **COPY** | `(unique, 0x10005477, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2853 | `0x401314` | **CBRANCH** | `` | `(ram, 0x401358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2854 | `0x401320` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2855 | `0x401324` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 2856 | `0x401328` | **COPY** | `(unique, 0x100054ff, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2857 | `0x401328` | **COPY** | `(unique, 0x10005577, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2858 | `0x40132c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100042ed, 8)` | Load value from memory address |
| 2859 | `0x40132c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 2860 | `0x40132c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054ff, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x40132c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10005577, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x40132c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x40132c` | **PTRADD** | `(unique, 0x100057eb, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2864 | `0x40132c` | **PTRSUB** | `(unique, 0x100042ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x40132c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100057eb, 8)` | Type cast without changing bit representation |
| 2866 | `0x401330` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 2867 | `0x401334` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2868 | `0x401338` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2869 | `0x40133c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 2870 | `0x40133c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2871 | `0x40133c` | **INT_ADD** | `(unique, 0x100057fb, 8)` | `(unique, 0x100057f3, 8), (unique, 0x100042b5, 8)` | Integer addition |
| 2872 | `0x40133c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 2873 | `0x40133c` | **INT_ADD** | `(unique, 0x100042b5, 8)` | `(unique, 0xd800, 8), (unique, 0x100042cd, 8)` | Integer addition |
| 2874 | `0x40133c` | **CAST** | `(unique, 0x100057f3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2875 | `0x40133c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100057fb, 8)` | Type cast without changing bit representation |
| 2876 | `0x401340` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 2877 | `0x401344` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 2878 | `0x401344` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2879 | `0x401344` | **INT_ADD** | `(unique, 0x1000580b, 8)` | `(unique, 0x10005803, 8), (unique, 0x100042bd, 8)` | Integer addition |
| 2880 | `0x401344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 2881 | `0x401344` | **INT_ADD** | `(unique, 0x100042bd, 8)` | `(unique, 0xd800, 8), (unique, 0x100042d5, 8)` | Integer addition |
| 2882 | `0x401344` | **CAST** | `(unique, 0x10005803, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2883 | `0x401344` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000580b, 8)` | Type cast without changing bit representation |
| 2884 | `0x401348` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2885 | `0x401348` | **CBRANCH** | `` | `(ram, 0x40132c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2886 | `0x40134c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2887 | `0x40134c` | **CBRANCH** | `` | `(ram, 0x401358, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2888 | `0x40134c` | **COPY** | `(unique, 0x10005487, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2889 | `0x401354` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2890 | `0x401358` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 2891 | `0x401358` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005477, 8), (unique, 0x10005477, 8), (unique, 0x10005487...` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x40135c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 2893 | `0x40135c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2894 | `0x401360` | **PTRSUB** | `(unique, 0x100042fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x401360` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100042fd, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2896 | `0x401360` | **COPY** | `(unique, 0x1000549f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2897 | `0x401364` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 2898 | `0x401364` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x401364` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000549f, 8), (unique, 0x100054a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x401364` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x401364` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2902 | `0x401368` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2903 | `0x40136c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 2904 | `0x40136c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2905 | `0x40136c` | **INT_ADD** | `(unique, 0x1000581b, 8)` | `(unique, 0x10005813, 8), (unique, 0x100042c5, 8)` | Integer addition |
| 2906 | `0x40136c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 2907 | `0x40136c` | **INT_ADD** | `(unique, 0x100042c5, 8)` | `(unique, 0xd800, 8), (unique, 0x100042dd, 8)` | Integer addition |
| 2908 | `0x40136c` | **CAST** | `(unique, 0x10005813, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2909 | `0x40136c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000581b, 8)` | Type cast without changing bit representation |
| 2910 | `0x401370` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 2911 | `0x401374` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2912 | `0x401374` | **CBRANCH** | `` | `(ram, 0x401364, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2913 | `0x401374` | **COPY** | `(unique, 0x100054a7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2914 | `0x401378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2915 | `0x401378` | **PTRSUB** | `(unique, 0x10004315, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x401378` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2917 | `0x401378` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2918 | `0x401378` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2919 | `0x401378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004315, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2920 | `0x40137c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2921 | `0x401380` | **CBRANCH** | `` | `(ram, 0x40143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2922 | `0x401384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2923 | `0x401384` | **CBRANCH** | `` | `(ram, 0x40143c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x401388` | **INT_MULT** | `(unique, 0x1000433d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2925 | `0x401388` | **INT_MULT** | `(unique, 0x10004345, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2926 | `0x401388` | **INT_MULT** | `(unique, 0x1000434d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 2927 | `0x40138c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2928 | `0x401390` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2929 | `0x401394` | **CBRANCH** | `` | `(ram, 0x401418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2930 | `0x401398` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 2931 | `0x401398` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2932 | `0x40139c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 2933 | `0x4013a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2934 | `0x4013a0` | **CBRANCH** | `` | `(ram, 0x401418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2935 | `0x4013a4` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 2936 | `0x4013a8` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2937 | `0x4013ac` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 2938 | `0x4013b0` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 2939 | `0x4013b4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2940 | `0x4013b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2941 | `0x4013bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2942 | `0x4013c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2943 | `0x4013d0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2944 | `0x4013d4` | **CBRANCH** | `` | `(ram, 0x40141c, 1), (unique, 0x1000376c, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x4013d4` | **BOOL_OR** | `(unique, 0x1000376c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2946 | `0x4013d4` | **COPY** | `(unique, 0x1000544f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2947 | `0x4013d8` | **CBRANCH** | `` | `(ram, 0x40141c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x4013e4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2949 | `0x4013e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 2950 | `0x4013ec` | **COPY** | `(unique, 0x100054f7, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2951 | `0x4013ec` | **COPY** | `(unique, 0x1000556f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2952 | `0x4013f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000435d, 8)` | Load value from memory address |
| 2953 | `0x4013f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 2954 | `0x4013f0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054f7, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x4013f0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000556f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x4013f0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x4013f0` | **PTRADD** | `(unique, 0x10005823, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2958 | `0x4013f0` | **PTRSUB** | `(unique, 0x1000435d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x4013f0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10005823, 8)` | Type cast without changing bit representation |
| 2960 | `0x4013f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 2961 | `0x4013f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2962 | `0x4013fc` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2963 | `0x401400` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 2964 | `0x401400` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2965 | `0x401400` | **INT_ADD** | `(unique, 0x10005833, 8)` | `(unique, 0x1000582b, 8), (unique, 0x10004325, 8)` | Integer addition |
| 2966 | `0x401400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 2967 | `0x401400` | **INT_ADD** | `(unique, 0x10004325, 8)` | `(unique, 0xd800, 8), (unique, 0x1000433d, 8)` | Integer addition |
| 2968 | `0x401400` | **CAST** | `(unique, 0x1000582b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2969 | `0x401400` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005833, 8)` | Type cast without changing bit representation |
| 2970 | `0x401404` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 2971 | `0x401408` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 2972 | `0x401408` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2973 | `0x401408` | **INT_ADD** | `(unique, 0x10005843, 8)` | `(unique, 0x1000583b, 8), (unique, 0x1000432d, 8)` | Integer addition |
| 2974 | `0x401408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 2975 | `0x401408` | **INT_ADD** | `(unique, 0x1000432d, 8)` | `(unique, 0xd800, 8), (unique, 0x10004345, 8)` | Integer addition |
| 2976 | `0x401408` | **CAST** | `(unique, 0x1000583b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 2977 | `0x401408` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005843, 8)` | Type cast without changing bit representation |
| 2978 | `0x40140c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2979 | `0x40140c` | **CBRANCH** | `` | `(ram, 0x4013f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2980 | `0x401410` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2981 | `0x401410` | **CBRANCH** | `` | `(ram, 0x40141c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2982 | `0x401410` | **COPY** | `(unique, 0x1000545f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 2983 | `0x401418` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2984 | `0x40141c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 2985 | `0x40141c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000544f, 8), (unique, 0x1000544f, 8), (unique, 0x1000545f...` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x401420` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 2987 | `0x401420` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2988 | `0x401424` | **PTRSUB** | `(unique, 0x1000436d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x401424` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000436d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2990 | `0x401424` | **COPY** | `(unique, 0x1000548f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2991 | `0x401428` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 2992 | `0x401428` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x401428` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000548f, 8), (unique, 0x10005497, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x401428` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x401428` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2996 | `0x40142c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2997 | `0x401430` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 2998 | `0x401430` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 2999 | `0x401430` | **INT_ADD** | `(unique, 0x10005853, 8)` | `(unique, 0x1000584b, 8), (unique, 0x10004335, 8)` | Integer addition |
| 3000 | `0x401430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3001 | `0x401430` | **INT_ADD** | `(unique, 0x10004335, 8)` | `(unique, 0xd800, 8), (unique, 0x1000434d, 8)` | Integer addition |
| 3002 | `0x401430` | **CAST** | `(unique, 0x1000584b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3003 | `0x401430` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005853, 8)` | Type cast without changing bit representation |
| 3004 | `0x401434` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3005 | `0x401438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3006 | `0x401438` | **CBRANCH** | `` | `(ram, 0x401428, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3007 | `0x401438` | **COPY** | `(unique, 0x10005497, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3008 | `0x40143c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3009 | `0x40143c` | **PTRSUB** | `(unique, 0x10004385, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x40143c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3011 | `0x40143c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3012 | `0x40143c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3013 | `0x40143c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004385, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3014 | `0x401440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3015 | `0x401444` | **CBRANCH** | `` | `(ram, 0x401500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3016 | `0x401448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3017 | `0x401448` | **CBRANCH** | `` | `(ram, 0x401500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3018 | `0x40144c` | **INT_MULT** | `(unique, 0x100043ad, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3019 | `0x40144c` | **INT_MULT** | `(unique, 0x100043b5, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3020 | `0x40144c` | **INT_MULT** | `(unique, 0x100043bd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3021 | `0x401450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3022 | `0x401454` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3023 | `0x401458` | **CBRANCH** | `` | `(ram, 0x4014dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3024 | `0x40145c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3025 | `0x40145c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3026 | `0x401460` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3027 | `0x401464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3028 | `0x401464` | **CBRANCH** | `` | `(ram, 0x4014dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3029 | `0x401468` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3030 | `0x40146c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3031 | `0x401470` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3032 | `0x401474` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3033 | `0x401478` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3034 | `0x401478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3035 | `0x401480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3036 | `0x401488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3037 | `0x401494` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3038 | `0x401498` | **CBRANCH** | `` | `(ram, 0x4014e0, 1), (unique, 0x10003773, 1)` | Conditional branch based on boolean condition |
| 3039 | `0x401498` | **BOOL_OR** | `(unique, 0x10003773, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3040 | `0x401498` | **COPY** | `(unique, 0x10005427, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3041 | `0x40149c` | **CBRANCH** | `` | `(ram, 0x4014e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3042 | `0x4014a8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3043 | `0x4014ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3044 | `0x4014b0` | **COPY** | `(unique, 0x100054ef, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3045 | `0x4014b0` | **COPY** | `(unique, 0x10005567, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3046 | `0x4014b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100043cd, 8)` | Load value from memory address |
| 3047 | `0x4014b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3048 | `0x4014b4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054ef, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x4014b4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10005567, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x4014b4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x4014b4` | **PTRADD** | `(unique, 0x1000585b, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3052 | `0x4014b4` | **PTRSUB** | `(unique, 0x100043cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x4014b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000585b, 8)` | Type cast without changing bit representation |
| 3054 | `0x4014b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3055 | `0x4014bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3056 | `0x4014c0` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3057 | `0x4014c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3058 | `0x4014c4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3059 | `0x4014c4` | **INT_ADD** | `(unique, 0x1000586b, 8)` | `(unique, 0x10005863, 8), (unique, 0x10004395, 8)` | Integer addition |
| 3060 | `0x4014c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3061 | `0x4014c4` | **INT_ADD** | `(unique, 0x10004395, 8)` | `(unique, 0xd800, 8), (unique, 0x100043ad, 8)` | Integer addition |
| 3062 | `0x4014c4` | **CAST** | `(unique, 0x10005863, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3063 | `0x4014c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000586b, 8)` | Type cast without changing bit representation |
| 3064 | `0x4014c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3065 | `0x4014cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3066 | `0x4014cc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3067 | `0x4014cc` | **INT_ADD** | `(unique, 0x1000587b, 8)` | `(unique, 0x10005873, 8), (unique, 0x1000439d, 8)` | Integer addition |
| 3068 | `0x4014cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3069 | `0x4014cc` | **INT_ADD** | `(unique, 0x1000439d, 8)` | `(unique, 0xd800, 8), (unique, 0x100043b5, 8)` | Integer addition |
| 3070 | `0x4014cc` | **CAST** | `(unique, 0x10005873, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3071 | `0x4014cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000587b, 8)` | Type cast without changing bit representation |
| 3072 | `0x4014d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3073 | `0x4014d0` | **CBRANCH** | `` | `(ram, 0x4014b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x4014d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3075 | `0x4014d4` | **CBRANCH** | `` | `(ram, 0x4014e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3076 | `0x4014d4` | **COPY** | `(unique, 0x10005437, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3077 | `0x4014dc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3078 | `0x4014e0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3079 | `0x4014e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005427, 8), (unique, 0x10005427, 8), (unique, 0x10005437...` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x4014e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3081 | `0x4014e4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3082 | `0x4014e8` | **PTRSUB** | `(unique, 0x100043dd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3083 | `0x4014e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100043dd, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3084 | `0x4014e8` | **COPY** | `(unique, 0x10005467, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3085 | `0x4014ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3086 | `0x4014ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x4014ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005467, 8), (unique, 0x1000546f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x4014ec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x4014ec` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3090 | `0x4014f0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3091 | `0x4014f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3092 | `0x4014f4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3093 | `0x4014f4` | **INT_ADD** | `(unique, 0x1000588b, 8)` | `(unique, 0x10005883, 8), (unique, 0x100043a5, 8)` | Integer addition |
| 3094 | `0x4014f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3095 | `0x4014f4` | **INT_ADD** | `(unique, 0x100043a5, 8)` | `(unique, 0xd800, 8), (unique, 0x100043bd, 8)` | Integer addition |
| 3096 | `0x4014f4` | **CAST** | `(unique, 0x10005883, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3097 | `0x4014f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000588b, 8)` | Type cast without changing bit representation |
| 3098 | `0x4014f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3099 | `0x4014fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3100 | `0x4014fc` | **CBRANCH** | `` | `(ram, 0x4014ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3101 | `0x4014fc` | **COPY** | `(unique, 0x1000546f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3102 | `0x401500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3103 | `0x401500` | **PTRSUB** | `(unique, 0x100043f5, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x401500` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3105 | `0x401500` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3106 | `0x401500` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3107 | `0x401500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043f5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3108 | `0x401504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3109 | `0x401508` | **CBRANCH** | `` | `(ram, 0x4015c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3110 | `0x40150c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3111 | `0x40150c` | **CBRANCH** | `` | `(ram, 0x4015c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3112 | `0x401510` | **INT_MULT** | `(unique, 0x1000441d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3113 | `0x401510` | **INT_MULT** | `(unique, 0x10004425, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3114 | `0x401510` | **INT_MULT** | `(unique, 0x1000442d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3115 | `0x401514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3116 | `0x401518` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3117 | `0x40151c` | **CBRANCH** | `` | `(ram, 0x4015a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x401520` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3119 | `0x401520` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3120 | `0x401524` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3121 | `0x401528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3122 | `0x401528` | **CBRANCH** | `` | `(ram, 0x4015a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3123 | `0x40152c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3124 | `0x401530` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3125 | `0x401534` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3126 | `0x401538` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3127 | `0x40153c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3128 | `0x40153c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3129 | `0x401544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3130 | `0x40154c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3131 | `0x401558` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3132 | `0x40155c` | **CBRANCH** | `` | `(ram, 0x4015a4, 1), (unique, 0x1000377a, 1)` | Conditional branch based on boolean condition |
| 3133 | `0x40155c` | **BOOL_OR** | `(unique, 0x1000377a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3134 | `0x40155c` | **COPY** | `(unique, 0x100053ff, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3135 | `0x401560` | **CBRANCH** | `` | `(ram, 0x4015a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3136 | `0x40156c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3137 | `0x401570` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3138 | `0x401574` | **COPY** | `(unique, 0x100054e7, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3139 | `0x401574` | **COPY** | `(unique, 0x1000555f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3140 | `0x401578` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000443d, 8)` | Load value from memory address |
| 3141 | `0x401578` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3142 | `0x401578` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054e7, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x401578` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000555f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x401578` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x401578` | **PTRADD** | `(unique, 0x10005893, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3146 | `0x401578` | **PTRSUB** | `(unique, 0x1000443d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x401578` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10005893, 8)` | Type cast without changing bit representation |
| 3148 | `0x40157c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3149 | `0x401580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3150 | `0x401584` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3151 | `0x401588` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3152 | `0x401588` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3153 | `0x401588` | **INT_ADD** | `(unique, 0x100058a3, 8)` | `(unique, 0x1000589b, 8), (unique, 0x10004405, 8)` | Integer addition |
| 3154 | `0x401588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3155 | `0x401588` | **INT_ADD** | `(unique, 0x10004405, 8)` | `(unique, 0xd800, 8), (unique, 0x1000441d, 8)` | Integer addition |
| 3156 | `0x401588` | **CAST** | `(unique, 0x1000589b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3157 | `0x401588` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058a3, 8)` | Type cast without changing bit representation |
| 3158 | `0x40158c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3159 | `0x401590` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3160 | `0x401590` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3161 | `0x401590` | **INT_ADD** | `(unique, 0x100058b3, 8)` | `(unique, 0x100058ab, 8), (unique, 0x1000440d, 8)` | Integer addition |
| 3162 | `0x401590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3163 | `0x401590` | **INT_ADD** | `(unique, 0x1000440d, 8)` | `(unique, 0xd800, 8), (unique, 0x10004425, 8)` | Integer addition |
| 3164 | `0x401590` | **CAST** | `(unique, 0x100058ab, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3165 | `0x401590` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058b3, 8)` | Type cast without changing bit representation |
| 3166 | `0x401594` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3167 | `0x401594` | **CBRANCH** | `` | `(ram, 0x401578, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3168 | `0x401598` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3169 | `0x401598` | **CBRANCH** | `` | `(ram, 0x4015a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3170 | `0x401598` | **COPY** | `(unique, 0x1000540f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3171 | `0x4015a0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3172 | `0x4015a4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100053ff, 8), (unique, 0x100053ff, 8), (unique, 0x1000540f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x4015a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3174 | `0x4015ac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3175 | `0x4015ac` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3176 | `0x4015b0` | **PTRSUB** | `(unique, 0x1000444d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x4015b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000444d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3178 | `0x4015b0` | **COPY** | `(unique, 0x1000543f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3179 | `0x4015b4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3180 | `0x4015b4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x4015b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000543f, 8), (unique, 0x10005447, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x4015b4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x4015b4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3184 | `0x4015b8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3185 | `0x4015bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3186 | `0x4015bc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3187 | `0x4015bc` | **INT_ADD** | `(unique, 0x100058c3, 8)` | `(unique, 0x100058bb, 8), (unique, 0x10004415, 8)` | Integer addition |
| 3188 | `0x4015bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3189 | `0x4015bc` | **INT_ADD** | `(unique, 0x10004415, 8)` | `(unique, 0xd800, 8), (unique, 0x1000442d, 8)` | Integer addition |
| 3190 | `0x4015bc` | **CAST** | `(unique, 0x100058bb, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3191 | `0x4015bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058c3, 8)` | Type cast without changing bit representation |
| 3192 | `0x4015c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3193 | `0x4015c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3194 | `0x4015c4` | **CBRANCH** | `` | `(ram, 0x4015b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3195 | `0x4015c4` | **COPY** | `(unique, 0x10005447, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3196 | `0x4015c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3197 | `0x4015c8` | **PTRSUB** | `(unique, 0x10004465, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x4015c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3199 | `0x4015c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3200 | `0x4015c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3201 | `0x4015c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004465, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3202 | `0x4015cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3203 | `0x4015d0` | **CBRANCH** | `` | `(ram, 0x401690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3204 | `0x4015d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3205 | `0x4015d4` | **CBRANCH** | `` | `(ram, 0x401690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3206 | `0x4015d8` | **INT_MULT** | `(unique, 0x1000448d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3207 | `0x4015d8` | **INT_MULT** | `(unique, 0x10004495, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3208 | `0x4015d8` | **INT_MULT** | `(unique, 0x1000449d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3209 | `0x4015dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3210 | `0x4015e0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3211 | `0x4015e4` | **CBRANCH** | `` | `(ram, 0x401668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3212 | `0x4015e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3213 | `0x4015e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3214 | `0x4015ec` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3215 | `0x4015f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3216 | `0x4015f0` | **CBRANCH** | `` | `(ram, 0x401668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3217 | `0x4015f4` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3218 | `0x4015f8` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3219 | `0x4015fc` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3220 | `0x401600` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3221 | `0x401604` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3222 | `0x401604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3223 | `0x40160c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3224 | `0x401614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3225 | `0x401620` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3226 | `0x401624` | **CBRANCH** | `` | `(ram, 0x40166c, 1), (unique, 0x10003781, 1)` | Conditional branch based on boolean condition |
| 3227 | `0x401624` | **BOOL_OR** | `(unique, 0x10003781, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3228 | `0x401624` | **COPY** | `(unique, 0x100053d7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3229 | `0x401628` | **CBRANCH** | `` | `(ram, 0x40166c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3230 | `0x401634` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3231 | `0x401638` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3232 | `0x40163c` | **COPY** | `(unique, 0x100054df, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3233 | `0x40163c` | **COPY** | `(unique, 0x10005557, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3234 | `0x401640` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100044ad, 8)` | Load value from memory address |
| 3235 | `0x401640` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3236 | `0x401640` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054df, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x401640` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10005557, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x401640` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x401640` | **PTRADD** | `(unique, 0x100058cb, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3240 | `0x401640` | **PTRSUB** | `(unique, 0x100044ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x401640` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100058cb, 8)` | Type cast without changing bit representation |
| 3242 | `0x401644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3243 | `0x401648` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3244 | `0x40164c` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3245 | `0x401650` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3246 | `0x401650` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3247 | `0x401650` | **INT_ADD** | `(unique, 0x100058db, 8)` | `(unique, 0x100058d3, 8), (unique, 0x10004475, 8)` | Integer addition |
| 3248 | `0x401650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3249 | `0x401650` | **INT_ADD** | `(unique, 0x10004475, 8)` | `(unique, 0xd800, 8), (unique, 0x1000448d, 8)` | Integer addition |
| 3250 | `0x401650` | **CAST** | `(unique, 0x100058d3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3251 | `0x401650` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058db, 8)` | Type cast without changing bit representation |
| 3252 | `0x401654` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3253 | `0x401658` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3254 | `0x401658` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3255 | `0x401658` | **INT_ADD** | `(unique, 0x100058eb, 8)` | `(unique, 0x100058e3, 8), (unique, 0x1000447d, 8)` | Integer addition |
| 3256 | `0x401658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3257 | `0x401658` | **INT_ADD** | `(unique, 0x1000447d, 8)` | `(unique, 0xd800, 8), (unique, 0x10004495, 8)` | Integer addition |
| 3258 | `0x401658` | **CAST** | `(unique, 0x100058e3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3259 | `0x401658` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058eb, 8)` | Type cast without changing bit representation |
| 3260 | `0x40165c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3261 | `0x40165c` | **CBRANCH** | `` | `(ram, 0x401640, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3262 | `0x401660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3263 | `0x401660` | **CBRANCH** | `` | `(ram, 0x40166c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3264 | `0x401660` | **COPY** | `(unique, 0x100053e7, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3265 | `0x401668` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3266 | `0x40166c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100053d7, 8), (unique, 0x100053d7, 8), (unique, 0x100053e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x401670` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3268 | `0x401674` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3269 | `0x401674` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3270 | `0x401678` | **PTRSUB** | `(unique, 0x100044bd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x401678` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100044bd, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3272 | `0x401678` | **COPY** | `(unique, 0x10005417, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3273 | `0x40167c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3274 | `0x40167c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x40167c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005417, 8), (unique, 0x1000541f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x40167c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x40167c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3278 | `0x401680` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3279 | `0x401684` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3280 | `0x401684` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3281 | `0x401684` | **INT_ADD** | `(unique, 0x100058fb, 8)` | `(unique, 0x100058f3, 8), (unique, 0x10004485, 8)` | Integer addition |
| 3282 | `0x401684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3283 | `0x401684` | **INT_ADD** | `(unique, 0x10004485, 8)` | `(unique, 0xd800, 8), (unique, 0x1000449d, 8)` | Integer addition |
| 3284 | `0x401684` | **CAST** | `(unique, 0x100058f3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3285 | `0x401684` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100058fb, 8)` | Type cast without changing bit representation |
| 3286 | `0x401688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3287 | `0x40168c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3288 | `0x40168c` | **CBRANCH** | `` | `(ram, 0x40167c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3289 | `0x40168c` | **COPY** | `(unique, 0x1000541f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3290 | `0x401690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3291 | `0x401690` | **PTRSUB** | `(unique, 0x100044d5, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3292 | `0x401690` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3293 | `0x401690` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3294 | `0x401690` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3295 | `0x401690` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100044d5, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x401694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3297 | `0x401698` | **CBRANCH** | `` | `(ram, 0x401758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3298 | `0x40169c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3299 | `0x40169c` | **CBRANCH** | `` | `(ram, 0x401758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3300 | `0x4016a0` | **INT_MULT** | `(unique, 0x100044fd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3301 | `0x4016a0` | **INT_MULT** | `(unique, 0x10004505, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3302 | `0x4016a0` | **INT_MULT** | `(unique, 0x1000450d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3303 | `0x4016a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3304 | `0x4016a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3305 | `0x4016ac` | **CBRANCH** | `` | `(ram, 0x401730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3306 | `0x4016b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3307 | `0x4016b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3308 | `0x4016b4` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3309 | `0x4016b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3310 | `0x4016b8` | **CBRANCH** | `` | `(ram, 0x401730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3311 | `0x4016bc` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3312 | `0x4016c0` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3313 | `0x4016c4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3314 | `0x4016c8` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3315 | `0x4016cc` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3316 | `0x4016cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3317 | `0x4016d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3318 | `0x4016dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3319 | `0x4016e8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3320 | `0x4016ec` | **CBRANCH** | `` | `(ram, 0x401734, 1), (unique, 0x10003788, 1)` | Conditional branch based on boolean condition |
| 3321 | `0x4016ec` | **BOOL_OR** | `(unique, 0x10003788, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3322 | `0x4016ec` | **COPY** | `(unique, 0x100053af, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3323 | `0x4016f0` | **CBRANCH** | `` | `(ram, 0x401734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3324 | `0x4016fc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3325 | `0x401700` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3326 | `0x401704` | **COPY** | `(unique, 0x100054d7, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3327 | `0x401704` | **COPY** | `(unique, 0x1000554f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3328 | `0x401708` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000451d, 8)` | Load value from memory address |
| 3329 | `0x401708` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3330 | `0x401708` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054d7, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x401708` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000554f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x401708` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x401708` | **PTRADD** | `(unique, 0x10005903, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3334 | `0x401708` | **PTRSUB** | `(unique, 0x1000451d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x401708` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10005903, 8)` | Type cast without changing bit representation |
| 3336 | `0x40170c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3337 | `0x401710` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3338 | `0x401714` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3339 | `0x401718` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3340 | `0x401718` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3341 | `0x401718` | **INT_ADD** | `(unique, 0x10005913, 8)` | `(unique, 0x1000590b, 8), (unique, 0x100044e5, 8)` | Integer addition |
| 3342 | `0x401718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3343 | `0x401718` | **INT_ADD** | `(unique, 0x100044e5, 8)` | `(unique, 0xd800, 8), (unique, 0x100044fd, 8)` | Integer addition |
| 3344 | `0x401718` | **CAST** | `(unique, 0x1000590b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3345 | `0x401718` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005913, 8)` | Type cast without changing bit representation |
| 3346 | `0x40171c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3347 | `0x401720` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3348 | `0x401720` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3349 | `0x401720` | **INT_ADD** | `(unique, 0x10005923, 8)` | `(unique, 0x1000591b, 8), (unique, 0x100044ed, 8)` | Integer addition |
| 3350 | `0x401720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3351 | `0x401720` | **INT_ADD** | `(unique, 0x100044ed, 8)` | `(unique, 0xd800, 8), (unique, 0x10004505, 8)` | Integer addition |
| 3352 | `0x401720` | **CAST** | `(unique, 0x1000591b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3353 | `0x401720` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005923, 8)` | Type cast without changing bit representation |
| 3354 | `0x401724` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3355 | `0x401724` | **CBRANCH** | `` | `(ram, 0x401708, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x401728` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3357 | `0x401728` | **CBRANCH** | `` | `(ram, 0x401734, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3358 | `0x401728` | **COPY** | `(unique, 0x100053bf, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3359 | `0x401730` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3360 | `0x401734` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100053af, 8), (unique, 0x100053af, 8), (unique, 0x100053bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x401738` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3362 | `0x40173c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3363 | `0x40173c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3364 | `0x401740` | **PTRSUB** | `(unique, 0x1000452d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x401740` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000452d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3366 | `0x401740` | **COPY** | `(unique, 0x100053ef, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3367 | `0x401744` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3368 | `0x401744` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x401744` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100053ef, 8), (unique, 0x100053f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x401744` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x401744` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3372 | `0x401748` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3373 | `0x40174c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3374 | `0x40174c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3375 | `0x40174c` | **INT_ADD** | `(unique, 0x10005933, 8)` | `(unique, 0x1000592b, 8), (unique, 0x100044f5, 8)` | Integer addition |
| 3376 | `0x40174c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3377 | `0x40174c` | **INT_ADD** | `(unique, 0x100044f5, 8)` | `(unique, 0xd800, 8), (unique, 0x1000450d, 8)` | Integer addition |
| 3378 | `0x40174c` | **CAST** | `(unique, 0x1000592b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3379 | `0x40174c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005933, 8)` | Type cast without changing bit representation |
| 3380 | `0x401750` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3381 | `0x401754` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3382 | `0x401754` | **CBRANCH** | `` | `(ram, 0x401744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3383 | `0x401754` | **COPY** | `(unique, 0x100053f7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3384 | `0x401758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3385 | `0x401758` | **PTRSUB** | `(unique, 0x10004545, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x401758` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3387 | `0x401758` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3388 | `0x401758` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3389 | `0x401758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004545, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3390 | `0x40175c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3391 | `0x401760` | **CBRANCH** | `` | `(ram, 0x401820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3392 | `0x401764` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3393 | `0x401764` | **CBRANCH** | `` | `(ram, 0x401820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3394 | `0x401768` | **INT_MULT** | `(unique, 0x1000456d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3395 | `0x401768` | **INT_MULT** | `(unique, 0x10004575, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3396 | `0x401768` | **INT_MULT** | `(unique, 0x1000457d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3397 | `0x40176c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3398 | `0x401770` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3399 | `0x401774` | **CBRANCH** | `` | `(ram, 0x4017f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3400 | `0x401778` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3401 | `0x401778` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3402 | `0x40177c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3403 | `0x401780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3404 | `0x401780` | **CBRANCH** | `` | `(ram, 0x4017f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3405 | `0x401784` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3406 | `0x401788` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3407 | `0x40178c` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3408 | `0x401790` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3409 | `0x401794` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3410 | `0x401794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3411 | `0x40179c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3412 | `0x4017a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3413 | `0x4017b0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3414 | `0x4017b4` | **CBRANCH** | `` | `(ram, 0x4017fc, 1), (unique, 0x1000378f, 1)` | Conditional branch based on boolean condition |
| 3415 | `0x4017b4` | **BOOL_OR** | `(unique, 0x1000378f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3416 | `0x4017b4` | **COPY** | `(unique, 0x10005387, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3417 | `0x4017b8` | **CBRANCH** | `` | `(ram, 0x4017fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3418 | `0x4017c4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3419 | `0x4017c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3420 | `0x4017cc` | **COPY** | `(unique, 0x100054cf, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3421 | `0x4017cc` | **COPY** | `(unique, 0x10005547, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3422 | `0x4017d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000458d, 8)` | Load value from memory address |
| 3423 | `0x4017d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3424 | `0x4017d0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054cf, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x4017d0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10005547, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x4017d0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x4017d0` | **PTRADD** | `(unique, 0x1000593b, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3428 | `0x4017d0` | **PTRSUB** | `(unique, 0x1000458d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x4017d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000593b, 8)` | Type cast without changing bit representation |
| 3430 | `0x4017d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3431 | `0x4017d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3432 | `0x4017dc` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3433 | `0x4017e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3434 | `0x4017e0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3435 | `0x4017e0` | **INT_ADD** | `(unique, 0x1000594b, 8)` | `(unique, 0x10005943, 8), (unique, 0x10004555, 8)` | Integer addition |
| 3436 | `0x4017e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3437 | `0x4017e0` | **INT_ADD** | `(unique, 0x10004555, 8)` | `(unique, 0xd800, 8), (unique, 0x1000456d, 8)` | Integer addition |
| 3438 | `0x4017e0` | **CAST** | `(unique, 0x10005943, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3439 | `0x4017e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000594b, 8)` | Type cast without changing bit representation |
| 3440 | `0x4017e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3441 | `0x4017e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3442 | `0x4017e8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3443 | `0x4017e8` | **INT_ADD** | `(unique, 0x1000595b, 8)` | `(unique, 0x10005953, 8), (unique, 0x1000455d, 8)` | Integer addition |
| 3444 | `0x4017e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3445 | `0x4017e8` | **INT_ADD** | `(unique, 0x1000455d, 8)` | `(unique, 0xd800, 8), (unique, 0x10004575, 8)` | Integer addition |
| 3446 | `0x4017e8` | **CAST** | `(unique, 0x10005953, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3447 | `0x4017e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000595b, 8)` | Type cast without changing bit representation |
| 3448 | `0x4017ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3449 | `0x4017ec` | **CBRANCH** | `` | `(ram, 0x4017d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3450 | `0x4017f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3451 | `0x4017f0` | **CBRANCH** | `` | `(ram, 0x4017fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3452 | `0x4017f0` | **COPY** | `(unique, 0x10005397, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3453 | `0x4017f8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3454 | `0x4017fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005387, 8), (unique, 0x10005387, 8), (unique, 0x10005397...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x401800` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3456 | `0x401804` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3457 | `0x401804` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3458 | `0x401808` | **PTRSUB** | `(unique, 0x1000459d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x401808` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000459d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3460 | `0x401808` | **COPY** | `(unique, 0x100053c7, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3461 | `0x40180c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3462 | `0x40180c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x40180c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100053c7, 8), (unique, 0x100053cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x40180c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x40180c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x401810` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3467 | `0x401814` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3468 | `0x401814` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3469 | `0x401814` | **INT_ADD** | `(unique, 0x1000596b, 8)` | `(unique, 0x10005963, 8), (unique, 0x10004565, 8)` | Integer addition |
| 3470 | `0x401814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3471 | `0x401814` | **INT_ADD** | `(unique, 0x10004565, 8)` | `(unique, 0xd800, 8), (unique, 0x1000457d, 8)` | Integer addition |
| 3472 | `0x401814` | **CAST** | `(unique, 0x10005963, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3473 | `0x401814` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000596b, 8)` | Type cast without changing bit representation |
| 3474 | `0x401818` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3475 | `0x40181c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3476 | `0x40181c` | **CBRANCH** | `` | `(ram, 0x40180c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3477 | `0x40181c` | **COPY** | `(unique, 0x100053cf, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3478 | `0x401820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3479 | `0x401820` | **PTRSUB** | `(unique, 0x100045b5, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3480 | `0x401820` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3481 | `0x401820` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3482 | `0x401820` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3483 | `0x401820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100045b5, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3484 | `0x401824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3485 | `0x401828` | **CBRANCH** | `` | `(ram, 0x4018e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x40182c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3487 | `0x40182c` | **CBRANCH** | `` | `(ram, 0x4018e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3488 | `0x401830` | **INT_MULT** | `(unique, 0x100045dd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3489 | `0x401830` | **INT_MULT** | `(unique, 0x100045e5, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3490 | `0x401830` | **INT_MULT** | `(unique, 0x100045ed, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3491 | `0x401834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3492 | `0x401838` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3493 | `0x40183c` | **CBRANCH** | `` | `(ram, 0x4018c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3494 | `0x401840` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3495 | `0x401840` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3496 | `0x401844` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3497 | `0x401848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3498 | `0x401848` | **CBRANCH** | `` | `(ram, 0x4018c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3499 | `0x40184c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3500 | `0x401850` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3501 | `0x401854` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3502 | `0x401858` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3503 | `0x40185c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3504 | `0x40185c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3505 | `0x401864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3506 | `0x40186c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3507 | `0x401878` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3508 | `0x40187c` | **CBRANCH** | `` | `(ram, 0x4018c4, 1), (unique, 0x10003796, 1)` | Conditional branch based on boolean condition |
| 3509 | `0x40187c` | **BOOL_OR** | `(unique, 0x10003796, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3510 | `0x40187c` | **COPY** | `(unique, 0x1000535f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3511 | `0x401880` | **CBRANCH** | `` | `(ram, 0x4018c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3512 | `0x40188c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3513 | `0x401890` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3514 | `0x401894` | **COPY** | `(unique, 0x100054c7, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3515 | `0x401894` | **COPY** | `(unique, 0x1000553f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3516 | `0x401898` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100045fd, 8)` | Load value from memory address |
| 3517 | `0x401898` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3518 | `0x401898` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054c7, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x401898` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000553f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x401898` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x401898` | **PTRADD** | `(unique, 0x10005973, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3522 | `0x401898` | **PTRSUB** | `(unique, 0x100045fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x401898` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10005973, 8)` | Type cast without changing bit representation |
| 3524 | `0x40189c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3525 | `0x4018a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3526 | `0x4018a4` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3527 | `0x4018a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3528 | `0x4018a8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3529 | `0x4018a8` | **INT_ADD** | `(unique, 0x10005983, 8)` | `(unique, 0x1000597b, 8), (unique, 0x100045c5, 8)` | Integer addition |
| 3530 | `0x4018a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3531 | `0x4018a8` | **INT_ADD** | `(unique, 0x100045c5, 8)` | `(unique, 0xd800, 8), (unique, 0x100045dd, 8)` | Integer addition |
| 3532 | `0x4018a8` | **CAST** | `(unique, 0x1000597b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3533 | `0x4018a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005983, 8)` | Type cast without changing bit representation |
| 3534 | `0x4018ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3535 | `0x4018b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3536 | `0x4018b0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3537 | `0x4018b0` | **INT_ADD** | `(unique, 0x10005993, 8)` | `(unique, 0x1000598b, 8), (unique, 0x100045cd, 8)` | Integer addition |
| 3538 | `0x4018b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3539 | `0x4018b0` | **INT_ADD** | `(unique, 0x100045cd, 8)` | `(unique, 0xd800, 8), (unique, 0x100045e5, 8)` | Integer addition |
| 3540 | `0x4018b0` | **CAST** | `(unique, 0x1000598b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3541 | `0x4018b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10005993, 8)` | Type cast without changing bit representation |
| 3542 | `0x4018b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3543 | `0x4018b4` | **CBRANCH** | `` | `(ram, 0x401898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3544 | `0x4018b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3545 | `0x4018b8` | **CBRANCH** | `` | `(ram, 0x4018c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3546 | `0x4018b8` | **COPY** | `(unique, 0x1000536f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3547 | `0x4018c0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3548 | `0x4018c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000535f, 8), (unique, 0x1000535f, 8), (unique, 0x1000536f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x4018c8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3550 | `0x4018cc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3551 | `0x4018cc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3552 | `0x4018d0` | **PTRSUB** | `(unique, 0x1000460d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x4018d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000460d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3554 | `0x4018d0` | **COPY** | `(unique, 0x1000539f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3555 | `0x4018d4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3556 | `0x4018d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3557 | `0x4018d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000539f, 8), (unique, 0x100053a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x4018d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x4018d4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3560 | `0x4018d8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3561 | `0x4018dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3562 | `0x4018dc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3563 | `0x4018dc` | **INT_ADD** | `(unique, 0x100059a3, 8)` | `(unique, 0x1000599b, 8), (unique, 0x100045d5, 8)` | Integer addition |
| 3564 | `0x4018dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3565 | `0x4018dc` | **INT_ADD** | `(unique, 0x100045d5, 8)` | `(unique, 0xd800, 8), (unique, 0x100045ed, 8)` | Integer addition |
| 3566 | `0x4018dc` | **CAST** | `(unique, 0x1000599b, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3567 | `0x4018dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100059a3, 8)` | Type cast without changing bit representation |
| 3568 | `0x4018e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3569 | `0x4018e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3570 | `0x4018e4` | **CBRANCH** | `` | `(ram, 0x4018d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3571 | `0x4018e4` | **COPY** | `(unique, 0x100053a7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3572 | `0x4018e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3573 | `0x4018e8` | **PTRSUB** | `(unique, 0x10004625, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3574 | `0x4018e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3575 | `0x4018e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3576 | `0x4018e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3577 | `0x4018e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004625, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3578 | `0x4018ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3579 | `0x4018f0` | **CBRANCH** | `` | `(ram, 0x4019b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3580 | `0x4018f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3581 | `0x4018f4` | **CBRANCH** | `` | `(ram, 0x4019b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3582 | `0x4018f8` | **INT_MULT** | `(unique, 0x1000464d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3583 | `0x4018f8` | **INT_MULT** | `(unique, 0x10004655, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3584 | `0x4018f8` | **INT_MULT** | `(unique, 0x1000465d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 3585 | `0x4018fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3586 | `0x401900` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 3587 | `0x401904` | **CBRANCH** | `` | `(ram, 0x401988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3588 | `0x401908` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Bitwise AND |
| 3589 | `0x401908` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3590 | `0x40190c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 3591 | `0x401910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3592 | `0x401910` | **CBRANCH** | `` | `(ram, 0x401988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3593 | `0x401914` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 3594 | `0x401918` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3595 | `0x40191c` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer multiplication |
| 3596 | `0x401920` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 3597 | `0x401924` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3598 | `0x401924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x8a00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3599 | `0x40192c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3600 | `0x401934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3601 | `0x401940` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3602 | `0x401944` | **CBRANCH** | `` | `(ram, 0x40198c, 1), (unique, 0x1000379d, 1)` | Conditional branch based on boolean condition |
| 3603 | `0x401944` | **BOOL_OR** | `(unique, 0x1000379d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3604 | `0x401944` | **COPY** | `(unique, 0x10005347, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3605 | `0x401948` | **CBRANCH** | `` | `(ram, 0x40198c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3606 | `0x401954` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3607 | `0x401958` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 3608 | `0x40195c` | **COPY** | `(unique, 0x100054bf, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3609 | `0x40195c` | **COPY** | `(unique, 0x10005537, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3610 | `0x401960` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000466d, 8)` | Load value from memory address |
| 3611 | `0x401960` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 3612 | `0x401960` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100054bf, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x401960` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10005537, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x401960` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x401960` | **PTRADD** | `(unique, 0x100059ab, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3616 | `0x401960` | **PTRSUB** | `(unique, 0x1000466d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x401960` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100059ab, 8)` | Type cast without changing bit representation |
| 3618 | `0x401964` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 3619 | `0x401968` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3620 | `0x40196c` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 3621 | `0x401970` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 3622 | `0x401970` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3623 | `0x401970` | **INT_ADD** | `(unique, 0x100059bb, 8)` | `(unique, 0x100059b3, 8), (unique, 0x10004635, 8)` | Integer addition |
| 3624 | `0x401970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3625 | `0x401970` | **INT_ADD** | `(unique, 0x10004635, 8)` | `(unique, 0xd800, 8), (unique, 0x1000464d, 8)` | Integer addition |
| 3626 | `0x401970` | **CAST** | `(unique, 0x100059b3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3627 | `0x401970` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100059bb, 8)` | Type cast without changing bit representation |
| 3628 | `0x401974` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3629 | `0x401978` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 3630 | `0x401978` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3631 | `0x401978` | **INT_ADD** | `(unique, 0x100059cb, 8)` | `(unique, 0x100059c3, 8), (unique, 0x1000463d, 8)` | Integer addition |
| 3632 | `0x401978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3633 | `0x401978` | **INT_ADD** | `(unique, 0x1000463d, 8)` | `(unique, 0xd800, 8), (unique, 0x10004655, 8)` | Integer addition |
| 3634 | `0x401978` | **CAST** | `(unique, 0x100059c3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3635 | `0x401978` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100059cb, 8)` | Type cast without changing bit representation |
| 3636 | `0x40197c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3637 | `0x40197c` | **CBRANCH** | `` | `(ram, 0x401960, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3638 | `0x401980` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3639 | `0x401980` | **CBRANCH** | `` | `(ram, 0x40198c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3640 | `0x401980` | **COPY** | `(unique, 0x10005357, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 3641 | `0x401988` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3642 | `0x40198c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005347, 8), (unique, 0x10005347, 8), (unique, 0x10005357...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x401990` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer subtraction |
| 3644 | `0x401994` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 3645 | `0x401994` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3646 | `0x401998` | **PTRSUB** | `(unique, 0x1000467d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3647 | `0x401998` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000467d, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3648 | `0x401998` | **COPY** | `(unique, 0x10005377, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3649 | `0x40199c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 3650 | `0x40199c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x40199c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005377, 8), (unique, 0x1000537f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x40199c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x40199c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3654 | `0x4019a0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3655 | `0x4019a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 3656 | `0x4019a4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 3657 | `0x4019a4` | **INT_ADD** | `(unique, 0x100059db, 8)` | `(unique, 0x100059d3, 8), (unique, 0x10004645, 8)` | Integer addition |
| 3658 | `0x4019a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 3659 | `0x4019a4` | **INT_ADD** | `(unique, 0x10004645, 8)` | `(unique, 0xd800, 8), (unique, 0x1000465d, 8)` | Integer addition |
| 3660 | `0x4019a4` | **CAST** | `(unique, 0x100059d3, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3661 | `0x4019a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100059db, 8)` | Type cast without changing bit representation |
| 3662 | `0x4019a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 3663 | `0x4019ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3664 | `0x4019ac` | **CBRANCH** | `` | `(ram, 0x40199c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3665 | `0x4019ac` | **COPY** | `(unique, 0x1000537f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 3666 | `0x4019b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x4fd00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 3667 | `0x4019b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 3668 | `0x4019b8` | **INT_ADD** | `(unique, 0x10005dc5, 8)` | `(unique, 0x10005dbd, 8), (unique, 0xb700, 8)` | Integer addition |
| 3669 | `0x4019b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x55e00, 4), (unique, 0x55e00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x4019b8` | **CAST** | `(unique, 0x10005dbd, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 3671 | `0x4019b8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10005dc5, 8)` | Type cast without changing bit representation |
| 3672 | `0x4019c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 3673 | `0x4019c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x22800, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x4019c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 3675 | `0x4019c8` | **CBRANCH** | `` | `(ram, 0x40009c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3676 | `0x4019fc` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 3677 | `0x4019fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| BOOL_AND | Boolean AND |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar25 | (register, 0x4000, 8) | ? | — | 829 | 30912 | 30083 |
| pAVar25 | (register, 0x4000, 8) | ? | — | 840 | 30915 | 30075 |
| pAVar25 | (register, 0x4000, 8) | ? | — | 1063 | 30936 | 29873 |
| pAVar25 | (register, 0x4000, 8) | ? | — | 1074 | 30939 | 29865 |
| paAVar26 | (unique, 0x10005257, 8) | ? | — | 11548 | 31777 | 20229 |
| paAVar26 | (unique, 0x1000525f, 8) | ? | — | 11548 | 31778 | 20230 |
| paAVar26 | (unique, 0x10005267, 8) | ? | — | 11551 | 31779 | 20228 |
| paAVar26 | (unique, 0x1000526f, 8) | ? | — | 11551 | 31780 | 20229 |
| paAVar26 | (unique, 0x10005277, 8) | ? | — | 11554 | 31781 | 20227 |
| paAVar26 | (unique, 0x1000527f, 8) | ? | — | 11554 | 31782 | 20228 |
| paAVar26 | (unique, 0x10005287, 8) | ? | — | 11557 | 31783 | 20226 |
| paAVar26 | (unique, 0x1000528f, 8) | ? | — | 11557 | 31784 | 20227 |
| paAVar26 | (unique, 0x10005297, 8) | ? | — | 11560 | 31785 | 20225 |
| paAVar26 | (unique, 0x1000529f, 8) | ? | — | 11560 | 31786 | 20226 |
| paAVar26 | (unique, 0x100052a7, 8) | ? | — | 11563 | 31787 | 20224 |
| paAVar26 | (unique, 0x100052af, 8) | ? | — | 11563 | 31788 | 20225 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11548 | 31122 | 19574 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11551 | 31103 | 19552 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11554 | 31085 | 19531 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11557 | 31067 | 19510 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11560 | 31050 | 19490 |
| paAVar26 | (register, 0x4000, 8) | ? | — | 11563 | 31036 | 19473 |
| dVar24 | (unique, 0x10001c24, 8) | ? | — | 6745 | 32250 | 25505 |
| dVar24 | (unique, 0x10001ce4, 8) | ? | — | 6339 | 32230 | 25891 |
| dVar24 | (unique, 0x10002b0e, 8) | ? | — | 1513 | 1550 | 37 |
| dVar24 | (unique, 0x10002dc2, 8) | ? | — | 5934 | 32203 | 26269 |
| dVar24 | (unique, 0x10002df2, 8) | ? | — | 5499 | 32173 | 26674 |
| dVar24 | (unique, 0x10002e22, 8) | ? | — | 5103 | 32145 | 27042 |
| dVar24 | (unique, 0x10002e52, 8) | ? | — | 4677 | 32117 | 27440 |
| __rounding_direction | (register, 0x4000, 4) | ? | — | 66 | 1762 | 1696 |
| auVar22 | (unique, 0x10002615, 16) | ? | — | 13605 | 19859 | 6254 |
| auVar23 | (unique, 0x1000269c, 16) | ? | — | 13606 | 19874 | 6268 |
| auVar20 | (unique, 0x10002507, 16) | ? | — | 13603 | 19829 | 6226 |
| auVar21 | (unique, 0x1000258e, 16) | ? | — | 13604 | 19844 | 6240 |
| sVar18 | (unique, 0x1000137c, 2) | ? | — | 5534 | 32180 | 26646 |
| fVar19 | (unique, 0x1000137e, 4) | ? | — | 4615 | 14978 | 10363 |
| fVar19 | (unique, 0x100013cf, 4) | ? | — | 5041 | 15005 | 9964 |
| fVar19 | (unique, 0x10001420, 4) | ? | — | 5437 | 15032 | 9595 |
| fVar19 | (unique, 0x1000147a, 4) | ? | — | 5872 | 15062 | 9190 |
| fVar19 | (unique, 0x10001f34, 4) | ? | — | 5890 | 5902 | 12 |
| fVar19 | (unique, 0x10001f44, 4) | ? | — | 5920 | 32196 | 26276 |
| fVar19 | (unique, 0x10001f54, 4) | ? | — | 5455 | 5467 | 12 |
| fVar19 | (unique, 0x10001f64, 4) | ? | — | 5485 | 32166 | 26681 |
| fVar19 | (unique, 0x10001f74, 4) | ? | — | 5059 | 5071 | 12 |
| fVar19 | (unique, 0x10001f84, 4) | ? | — | 5089 | 32138 | 27049 |
| fVar19 | (unique, 0x10001f94, 4) | ? | — | 4633 | 4645 | 12 |
| fVar19 | (unique, 0x10001fa4, 4) | ? | — | 4663 | 32110 | 27447 |
| sVar16 | (unique, 0x10000dcd, 2) | ? | — | 5532 | 32178 | 26646 |
| sVar17 | (unique, 0x10000ff4, 2) | ? | — | 5533 | 32179 | 26646 |
| auVar14 | (unique, 0x10000cbf, 16) | ? | — | 13607 | 14548 | 941 |
| auVar15 | (unique, 0x10000d46, 16) | ? | — | 13608 | 14563 | 955 |
| puVar12 | (unique, 0x285300, 8) | ? | — | 7052 | 32153 | 25101 |
| puVar13 | (unique, 0x285300, 8) | ? | — | 7049 | 32125 | 25076 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2287 | 9761 | 7474 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2280 | 9761 | 7481 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2285 | 9761 | 7476 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2238 | 9753 | 7515 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2231 | 9753 | 7522 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 2236 | 9753 | 7517 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 821 | 9748 | 8927 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 814 | 9748 | 8934 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 819 | 9748 | 8929 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 1055 | 9758 | 8703 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 1048 | 9758 | 8710 |
| cVar10 | (unique, 0x71f00, 1) | ? | — | 1053 | 9758 | 8705 |
| bVar11 | (unique, 0x72200, 1) | ? | — | 2283 | 31942 | 29659 |
| bVar11 | (unique, 0x72200, 1) | ? | — | 2234 | 31965 | 29731 |
| bVar11 | (unique, 0x72200, 1) | ? | — | 817 | 31976 | 31159 |
| bVar11 | (unique, 0x72200, 1) | ? | — | 1051 | 31991 | 30940 |
| iVar8 | (unique, 0x46200, 4) | ? | — | 2228 | 28316 | 26088 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 2708 | 31281 | 28573 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 658 | 31281 | 30623 |
| iVar8 | (unique, 0x10001f48, 4) | ? | — | 5955 | 32210 | 26255 |
| iVar8 | (unique, 0x10001f88, 4) | ? | — | 5124 | 32151 | 27027 |
| iVar8 | (unique, 0x10002e9e, 4) | ? | — | 4704 | 32123 | 27419 |
| iVar8 | (unique, 0x10004699, 4) | ? | — | 659 | 31281 | 30622 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 5379 | 31081 | 25702 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 5814 | 31063 | 25249 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 6223 | 31047 | 24824 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 6629 | 31033 | 24404 |
| uVar9 | (unique, 0x4fd00, 4) | ? | — | 565 | 4871 | 4306 |
| SamplesToDo | (unique, 0x3b200, 4) | ? | — | 565 | 9317 | 8752 |
| SamplesToDo | (unique, 0x3b200, 4) | ? | — | 563 | 9317 | 8754 |
| SamplesToDo | (unique, 0x10005253, 4) | ? | — | 9317 | 31776 | 22459 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 2885 | 2922 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3037 | 3074 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3189 | 3226 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3341 | 3378 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3493 | 3530 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3645 | 3682 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3797 | 3834 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 3949 | 3986 | 37 |
| AVar7 | (unique, 0x48000, 4) | ? | — | 4101 | 4138 | 37 |
| __s_01 | (unique, 0x24100, 8) | ? | — | 575 | 31868 | 31293 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 896 | 30897 | 30001 |
| __s | (unique, 0x24100, 8) | ? | — | 581 | 31302 | 30721 |
| __s_00 | (unique, 0x24100, 8) | ? | — | 587 | 31324 | 30737 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 2892 | 2918 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3044 | 3070 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3196 | 3222 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3348 | 3374 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3500 | 3526 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3652 | 3678 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3804 | 3830 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 3956 | 3982 | 26 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 4108 | 4134 | 26 |
| ppAVar5 | (unique, 0x24100, 8) | ? | — | 917 | 30773 | 29856 |
| pcVar2 | (unique, 0x22800, 8) | ? | — | 6370 | 32219 | 25849 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 2277 | 30822 | 28545 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 811 | 30910 | 30099 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 1045 | 30934 | 29889 |
| pAVar3 | (unique, 0x24100, 8) | ? | — | 2228 | 30892 | 28664 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 6771 | 32239 | 25468 |
| local_a8 | (unique, 0x22800, 8) | ? | — | 29933 | 32257 | 2324 |
| local_a8 | (unique, 0x10005657, 8) | ? | — | 29935 | 31940 | 2005 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1594 | 32256 | 30662 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1767 | 29933 | 28166 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 29933 | 29935 | 2 |
| fVar89 | (register, 0x53a8, 4) | ? | — | 4662 | 27824 | 23162 |
| fVar90 | (register, 0x53ac, 4) | ? | — | 4663 | 27826 | 23163 |
| auVar87 | (register, 0x5340, 16) | ? | — | 469 | 27802 | 27333 |
| auVar88 | (register, 0x53a0, 16) | ? | — | 485 | 27826 | 27341 |
| uVar85 | (register, 0x52e0, 8) | ? | — | 457 | 32036 | 31579 |
| auVar86 | (register, 0x5320, 16) | ? | — | 465 | 27794 | 27329 |
| uVar83 | (register, 0x5280, 8) | ? | — | 445 | 32035 | 31590 |
| fVar84 | (register, 0x52c0, 4) | ? | — | 2658 | 2693 | 35 |
| fVar84 | (register, 0x53a4, 4) | ? | — | 4661 | 27822 | 23161 |
| fVar81 | (register, 0x5260, 4) | ? | — | 2614 | 2697 | 83 |
| fVar81 | (register, 0x53a0, 4) | ? | — | 4660 | 27820 | 23160 |
| uVar82 | (register, 0x5260, 8) | ? | — | 441 | 32034 | 31593 |
| fVar79 | (register, 0x5240, 4) | ? | — | 2609 | 2695 | 86 |
| fVar79 | (register, 0x5348, 4) | ? | — | 4620 | 27800 | 23180 |
| fVar80 | (register, 0x5260, 4) | ? | — | 2572 | 2607 | 35 |
| fVar80 | (register, 0x52a0, 4) | ? | — | 2652 | 2673 | 21 |
| fVar80 | (register, 0x534c, 4) | ? | — | 4621 | 27802 | 23181 |
| fVar77 | (register, 0x5220, 4) | ? | — | 2470 | 2487 | 17 |
| fVar77 | (register, 0x5220, 4) | ? | — | 2492 | 2507 | 15 |
| fVar77 | (register, 0x5220, 4) | ? | — | 2560 | 2596 | 36 |
| fVar77 | (register, 0x5220, 4) | ? | — | 2619 | 2699 | 80 |
| fVar77 | (register, 0x5340, 4) | ? | — | 4618 | 27796 | 23178 |
| fVar78 | (register, 0x5240, 4) | ? | — | 2566 | 2587 | 21 |
| fVar78 | (register, 0x5280, 4) | ? | — | 2646 | 2682 | 36 |
| fVar78 | (register, 0x5344, 4) | ? | — | 4619 | 27798 | 23179 |
| dVar75 | (register, 0x5200, 8) | ? | — | 1471 | 1493 | 22 |
| dVar76 | (register, 0x5200, 8) | ? | — | 1506 | 1544 | 38 |
| dVar73 | (register, 0x50e0, 8) | ? | — | 1524 | 1544 | 20 |
| fVar74 | (register, 0x5200, 4) | ? | — | 2538 | 27466 | 24928 |
| fVar74 | (register, 0x5200, 4) | ? | — | 2445 | 27466 | 25021 |
| fVar74 | (register, 0x5200, 4) | ? | — | 2502 | 27466 | 24964 |
| fVar74 | (register, 0x532c, 4) | ? | — | 4615 | 27794 | 23179 |
| fVar71 | (register, 0x50e0, 4) | ? | — | 2531 | 27470 | 24939 |
| fVar71 | (register, 0x50e0, 4) | ? | — | 2451 | 27470 | 25019 |
| fVar71 | (register, 0x50e0, 4) | ? | — | 2497 | 27470 | 24973 |
| fVar71 | (register, 0x5328, 4) | ? | — | 4614 | 27792 | 23178 |
| dVar72 | (register, 0x50e0, 8) | ? | — | 1466 | 1489 | 23 |
| dVar69 | (register, 0x50c0, 8) | ? | — | 1461 | 1493 | 32 |
| dVar70 | (register, 0x50c0, 8) | ? | — | 1519 | 1542 | 23 |
| dVar67 | (register, 0x50a0, 8) | ? | — | 1456 | 1516 | 60 |
| device | (register, 0x4000, 8) | ? | — | 642 | 31263 | 30621 |
| buffer | (register, 0x4008, 8) | ? | — | 31940 | 31940 | 0 |
| fVar68 | (unique, 0x10000f25, 4) | ? | — | 6289 | 14681 | 8392 |
| fVar68 | (unique, 0x10000f88, 4) | ? | — | 6695 | 14714 | 8019 |
| fVar68 | (unique, 0x100018b4, 4) | ? | — | 6710 | 6720 | 10 |
| fVar68 | (unique, 0x100018c4, 4) | ? | — | 6735 | 32243 | 25508 |
| fVar68 | (unique, 0x10001900, 4) | ? | — | 6304 | 6314 | 10 |
| fVar68 | (unique, 0x10001910, 4) | ? | — | 6329 | 32223 | 25894 |
| fVar68 | (register, 0x50c0, 4) | ? | — | 2387 | 2404 | 17 |
| fVar68 | (register, 0x50c0, 4) | ? | — | 2409 | 2424 | 15 |
| fVar68 | (register, 0x50c0, 4) | ? | — | 2545 | 27474 | 24929 |
| fVar68 | (register, 0x50c0, 4) | ? | — | 2457 | 27474 | 25017 |
| fVar68 | (register, 0x50c0, 4) | ? | — | 2507 | 27474 | 24967 |
| fVar68 | (register, 0x5324, 4) | ? | — | 4613 | 27790 | 23177 |
| fVar65 | (unique, 0x10000dcf, 4) | ? | — | 4613 | 14567 | 9954 |
| fVar65 | (unique, 0x10000e20, 4) | ? | — | 5039 | 14594 | 9555 |
| fVar65 | (unique, 0x10000e71, 4) | ? | — | 5435 | 14621 | 9186 |
| fVar65 | (unique, 0x10000ecb, 4) | ? | — | 5870 | 14651 | 8781 |
| fVar65 | (unique, 0x10001500, 4) | ? | — | 774 | 31974 | 31200 |
| fVar65 | (unique, 0x10001518, 4) | ? | — | 1009 | 31989 | 30980 |
| fVar65 | (unique, 0x10001528, 4) | ? | — | 1297 | 32011 | 30714 |
| fVar65 | (unique, 0x10001538, 4) | ? | — | 1394 | 32021 | 30627 |
| fVar65 | (unique, 0x10001550, 4) | ? | — | 2135 | 32032 | 29897 |
| fVar65 | (unique, 0x1000155c, 4) | ? | — | 1947 | 32001 | 30054 |
| fVar65 | (unique, 0x10001948, 4) | ? | — | 5888 | 5900 | 12 |
| fVar65 | (unique, 0x10001958, 4) | ? | — | 5918 | 32193 | 26275 |
| fVar65 | (unique, 0x1000198c, 4) | ? | — | 5453 | 5465 | 12 |
| fVar65 | (unique, 0x1000199c, 4) | ? | — | 5483 | 32163 | 26680 |
| fVar65 | (unique, 0x100019d0, 4) | ? | — | 5057 | 5069 | 12 |
| fVar65 | (unique, 0x100019e0, 4) | ? | — | 5087 | 32135 | 27048 |
| fVar65 | (unique, 0x10001a14, 4) | ? | — | 4631 | 4643 | 12 |
| fVar65 | (unique, 0x10001a24, 4) | ? | — | 4661 | 32107 | 27446 |
| fVar65 | (unique, 0x10002a16, 4) | ? | — | 2306 | 31948 | 29642 |
| fVar65 | (unique, 0x10002a1a, 4) | ? | — | 2356 | 31954 | 29598 |
| fVar65 | (register, 0x5080, 4) | ? | — | 2429 | 27437 | 25008 |
| fVar65 | (register, 0x5080, 4) | ? | — | 2374 | 27437 | 25063 |
| fVar65 | (register, 0x5080, 4) | ? | — | 2424 | 27437 | 25013 |
| fVar65 | (register, 0x5284, 4) | ? | — | 6294 | 27733 | 21439 |
| size | (unique, 0x79a00, 4) | ? | — | 1659 | 28180 | 26521 |
| size | (register, 0x4010, 4) | ? | — | 84 | 28180 | 28096 |
| size | (register, 0x40d8, 4) | ? | — | 1659 | 31941 | 30282 |
| dVar66 | (register, 0x5080, 8) | ? | — | 1501 | 1531 | 30 |
| dVar66 | (register, 0x5080, 8) | ? | — | 1545 | 1554 | 9 |
| fVar63 | (unique, 0x100001d8, 4) | ? | — | 768 | 31969 | 31201 |
| fVar63 | (unique, 0x10000217, 4) | ? | — | 1003 | 31984 | 30981 |
| fVar63 | (unique, 0x10000244, 4) | ? | — | 1291 | 32006 | 30715 |
| fVar63 | (unique, 0x10000271, 4) | ? | — | 1388 | 32016 | 30628 |
| fVar63 | (unique, 0x100002c2, 4) | ? | — | 1941 | 31996 | 30055 |
| fVar63 | (unique, 0x100002ef, 4) | ? | — | 2129 | 32027 | 29898 |
| fVar63 | (unique, 0x1000037f, 4) | ? | — | 4612 | 13910 | 9298 |
| fVar63 | (unique, 0x10000433, 4) | ? | — | 5038 | 13970 | 8932 |
| fVar63 | (unique, 0x100004e7, 4) | ? | — | 5434 | 14030 | 8596 |
| fVar63 | (unique, 0x100005a4, 4) | ? | — | 5869 | 14093 | 8224 |
| fVar63 | (unique, 0x100014d8, 4) | ? | — | 2294 | 31945 | 29651 |
| fVar63 | (unique, 0x100014dc, 4) | ? | — | 2346 | 31951 | 29605 |
| fVar63 | (unique, 0x100014fc, 4) | ? | — | 737 | 31968 | 31231 |
| fVar63 | (unique, 0x10001514, 4) | ? | — | 972 | 31983 | 31011 |
| fVar63 | (unique, 0x10001544, 4) | ? | — | 1533 | 1582 | 49 |
| fVar63 | (unique, 0x10001604, 4) | ? | — | 5887 | 5899 | 12 |
| fVar63 | (unique, 0x10001614, 4) | ? | — | 5917 | 14425 | 8508 |
| fVar63 | (unique, 0x10001628, 4) | ? | — | 6024 | 6034 | 10 |
| fVar63 | (unique, 0x10001648, 4) | ? | — | 5452 | 5464 | 12 |
| fVar63 | (unique, 0x10001658, 4) | ? | — | 5482 | 14383 | 8901 |
| fVar63 | (unique, 0x1000166c, 4) | ? | — | 5603 | 5613 | 10 |
| fVar63 | (unique, 0x1000168c, 4) | ? | — | 5056 | 5068 | 12 |
| fVar63 | (unique, 0x1000169c, 4) | ? | — | 5086 | 14348 | 9262 |
| fVar63 | (unique, 0x100016b0, 4) | ? | — | 5182 | 5192 | 10 |
| fVar63 | (unique, 0x100016d0, 4) | ? | — | 4630 | 4642 | 12 |
| fVar63 | (unique, 0x100016e0, 4) | ? | — | 4660 | 14313 | 9653 |
| fVar63 | (unique, 0x100016f4, 4) | ? | — | 4780 | 4790 | 10 |
| fVar63 | (unique, 0x10002a22, 4) | ? | — | 681 | 27553 | 26872 |
| fVar63 | (unique, 0x10002a32, 4) | ? | — | 921 | 31980 | 31059 |
| fVar63 | (unique, 0x10002a42, 4) | ? | — | 1177 | 32005 | 30828 |
| fVar63 | (unique, 0x10002a52, 4) | ? | — | 1326 | 32015 | 30689 |
| fVar63 | (unique, 0x10002a6a, 4) | ? | — | 2024 | 32026 | 30002 |
| fVar63 | (unique, 0x10002a76, 4) | ? | — | 1879 | 31995 | 30116 |
| fVar63 | (register, 0x5060, 4) | ? | — | 2439 | 27429 | 24990 |
| fVar63 | (register, 0x5060, 4) | ? | — | 2362 | 27429 | 25067 |
| fVar63 | (register, 0x5060, 4) | ? | — | 2414 | 27429 | 25015 |
| fVar63 | (register, 0x5264, 4) | ? | — | 6289 | 27731 | 21442 |
| dVar64 | (register, 0x5060, 8) | ? | — | 1511 | 1554 | 43 |
| dVar61 | (unique, 0x10001724, 8) | ? | — | 1497 | 1529 | 32 |
| dVar61 | (unique, 0x10001754, 8) | ? | — | 6744 | 31616 | 24872 |
| dVar61 | (unique, 0x1000177c, 8) | ? | — | 6338 | 31640 | 25302 |
| dVar61 | (unique, 0x10002b2e, 8) | ? | — | 5933 | 31669 | 25736 |
| dVar61 | (unique, 0x10002b3e, 8) | ? | — | 5498 | 31703 | 26205 |
| dVar61 | (unique, 0x10002b4e, 8) | ? | — | 5102 | 31737 | 26635 |
| dVar61 | (unique, 0x10002b5e, 8) | ? | — | 4676 | 31769 | 27093 |
| dVar61 | (register, 0x5040, 8) | ? | — | 1543 | 1550 | 7 |
| fVar62 | (unique, 0x10000661, 4) | ? | — | 6288 | 14156 | 7868 |
| fVar62 | (unique, 0x10000727, 4) | ? | — | 6694 | 14222 | 7528 |
| fVar62 | (unique, 0x10001570, 4) | ? | — | 6709 | 6719 | 10 |
| fVar62 | (unique, 0x10001580, 4) | ? | — | 6734 | 14495 | 7761 |
| fVar62 | (unique, 0x1000159c, 4) | ? | — | 6849 | 6859 | 10 |
| fVar62 | (unique, 0x100015bc, 4) | ? | — | 6303 | 6313 | 10 |
| fVar62 | (unique, 0x100015cc, 4) | ? | — | 6328 | 14467 | 8139 |
| fVar62 | (unique, 0x100015e4, 4) | ? | — | 6450 | 6460 | 10 |
| fVar62 | (register, 0x5060, 4) | ? | — | 2319 | 2336 | 17 |
| fVar62 | (register, 0x5060, 4) | ? | — | 2341 | 2356 | 15 |
| fVar62 | (register, 0x50a0, 4) | ? | — | 2434 | 27433 | 24999 |
| fVar62 | (register, 0x50a0, 4) | ? | — | 2368 | 27433 | 25065 |
| fVar62 | (register, 0x50a0, 4) | ? | — | 2419 | 27433 | 25014 |
| fVar62 | (register, 0x5320, 4) | ? | — | 4612 | 27788 | 23176 |
| uVar59 | (register, 0x5023, 1) | ? | — | 19601 | 21571 | 1970 |
| uVar59 | (register, 0x5023, 1) | ? | — | 20083 | 21571 | 1488 |
| uVar59 | (register, 0x5023, 1) | ? | — | 20087 | 21571 | 1484 |
| fVar60 | (unique, 0x10000ff6, 4) | ? | — | 4614 | 14751 | 10137 |
| fVar60 | (unique, 0x10001047, 4) | ? | — | 5040 | 14778 | 9738 |
| fVar60 | (unique, 0x10001098, 4) | ? | — | 5436 | 14805 | 9369 |
| fVar60 | (unique, 0x100010f2, 4) | ? | — | 5871 | 14835 | 8964 |
| fVar60 | (unique, 0x10001a5c, 4) | ? | — | 5889 | 5901 | 12 |
| fVar60 | (unique, 0x10001a6c, 4) | ? | — | 5919 | 30753 | 24834 |
| fVar60 | (unique, 0x10001a7c, 4) | ? | — | 5454 | 5466 | 12 |
| fVar60 | (unique, 0x10001a8c, 4) | ? | — | 5484 | 30757 | 25273 |
| fVar60 | (unique, 0x10001a9c, 4) | ? | — | 5058 | 5070 | 12 |
| fVar60 | (unique, 0x10001aac, 4) | ? | — | 5088 | 30761 | 25673 |
| fVar60 | (unique, 0x10001abc, 4) | ? | — | 4632 | 4644 | 12 |
| fVar60 | (unique, 0x10001acc, 4) | ? | — | 4662 | 30765 | 26103 |
| fVar60 | (register, 0x5040, 4) | ? | — | 2439 | 27408 | 24969 |
| fVar60 | (register, 0x5040, 4) | ? | — | 2300 | 27408 | 25108 |
| fVar60 | (register, 0x5040, 4) | ? | — | 2351 | 27408 | 25057 |
| fVar60 | (register, 0x52e4, 4) | ? | — | 6329 | 27739 | 21410 |
| uVar57 | (register, 0x5002, 1) | ? | — | 28298 | 31925 | 3627 |
| uVar57 | (register, 0x5002, 1) | ? | — | 28288 | 31929 | 3641 |
| uVar57 | (register, 0x5021, 1) | ? | — | 19599 | 21393 | 1794 |
| uVar57 | (register, 0x5021, 1) | ? | — | 20081 | 21393 | 1312 |
| uVar57 | (register, 0x5021, 1) | ? | — | 20085 | 21393 | 1308 |
| uVar58 | (register, 0x5022, 1) | ? | — | 19600 | 21482 | 1882 |
| uVar58 | (register, 0x5022, 1) | ? | — | 20082 | 21482 | 1400 |
| uVar58 | (register, 0x5022, 1) | ? | — | 20086 | 21482 | 1396 |
| uVar58 | (register, 0x5023, 1) | ? | — | 20179 | 31935 | 11756 |
| uVar58 | (register, 0x5023, 1) | ? | — | 20127 | 31939 | 11812 |
| uVar55 | (unique, 0x1000564d, 1) | ? | — | 18187 | 31930 | 13743 |
| uVar55 | (unique, 0x1000564e, 1) | ? | — | 18187 | 31931 | 13744 |
| uVar55 | (unique, 0x1000564f, 1) | ? | — | 18188 | 31932 | 13744 |
| uVar55 | (register, 0x5003, 1) | ? | — | 13820 | 18188 | 4368 |
| uVar55 | (register, 0x5003, 1) | ? | — | 13829 | 18187 | 4358 |
| uVar55 | (register, 0x5003, 1) | ? | — | 15193 | 18188 | 2995 |
| uVar55 | (register, 0x5003, 1) | ? | — | 28188 | 31937 | 3749 |
| uVar55 | (register, 0x5003, 1) | ? | — | 13871 | 18224 | 4353 |
| uVar55 | (register, 0x5003, 1) | ? | — | 15213 | 18224 | 3011 |
| uVar55 | (register, 0x5003, 1) | ? | — | 13862 | 18223 | 4361 |
| uVar55 | (register, 0x5003, 1) | ? | — | 18223 | 28295 | 10072 |
| uVar55 | (register, 0x5003, 1) | ? | — | 15217 | 18224 | 3007 |
| uVar56 | (register, 0x5001, 1) | ? | — | 28297 | 31915 | 3618 |
| uVar56 | (register, 0x5001, 1) | ? | — | 28287 | 31919 | 3632 |
| uVar56 | (register, 0x5020, 1) | ? | — | 19599 | 21304 | 1705 |
| uVar56 | (register, 0x5020, 1) | ? | — | 20080 | 21304 | 1224 |
| uVar56 | (register, 0x5020, 1) | ? | — | 20084 | 21304 | 1220 |
| uVar53 | (unique, 0x10005643, 1) | ? | — | 18094 | 31920 | 13826 |
| uVar53 | (unique, 0x10005644, 1) | ? | — | 18094 | 31921 | 13827 |
| uVar53 | (unique, 0x10005645, 1) | ? | — | 18095 | 31922 | 13827 |
| uVar53 | (register, 0x5002, 1) | ? | — | 13819 | 18095 | 4276 |
| uVar53 | (register, 0x5002, 1) | ? | — | 13828 | 18094 | 4266 |
| uVar53 | (register, 0x5002, 1) | ? | — | 15192 | 18095 | 2903 |
| uVar53 | (register, 0x5002, 1) | ? | — | 28186 | 31927 | 3741 |
| uVar53 | (register, 0x5002, 1) | ? | — | 13870 | 18131 | 4261 |
| uVar53 | (register, 0x5002, 1) | ? | — | 15212 | 18131 | 2919 |
| uVar53 | (register, 0x5002, 1) | ? | — | 13861 | 18130 | 4269 |
| uVar53 | (register, 0x5002, 1) | ? | — | 18130 | 28294 | 10164 |
| uVar53 | (register, 0x5002, 1) | ? | — | 15216 | 18131 | 2915 |
| uVar54 | (unique, 0x10005650, 1) | ? | — | 18196 | 31933 | 13737 |
| uVar54 | (unique, 0x10005651, 1) | ? | — | 18196 | 31934 | 13738 |
| uVar54 | (unique, 0x10005652, 1) | ? | — | 18197 | 31935 | 13738 |
| uVar54 | (unique, 0x10005653, 1) | ? | — | 18200 | 31936 | 13736 |
| uVar54 | (unique, 0x10005654, 1) | ? | — | 18204 | 31937 | 13733 |
| uVar54 | (unique, 0x10005655, 1) | ? | — | 18204 | 31938 | 13734 |
| uVar54 | (unique, 0x10005656, 1) | ? | — | 18205 | 31939 | 13734 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13886 | 18206 | 4320 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15097 | 18206 | 3109 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15101 | 18206 | 3105 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13778 | 18200 | 4422 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13769 | 18199 | 4430 |
| uVar54 | (register, 0x5003, 1) | ? | — | 18198 | 18200 | 2 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15133 | 18199 | 3066 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15137 | 18199 | 3062 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13799 | 18228 | 4429 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15145 | 18228 | 3083 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13790 | 18226 | 4436 |
| uVar54 | (register, 0x5003, 1) | ? | — | 18225 | 18228 | 3 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15157 | 18226 | 3069 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15161 | 18226 | 3065 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15661 | 18228 | 2567 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13847 | 18197 | 4350 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13856 | 18196 | 4340 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15229 | 18197 | 2968 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13805 | 18205 | 4400 |
| uVar54 | (register, 0x5003, 1) | ? | — | 13814 | 18204 | 4390 |
| uVar54 | (register, 0x5003, 1) | ? | — | 15177 | 18205 | 3028 |
| uVar51 | (unique, 0x10005639, 1) | ? | — | 18001 | 31910 | 13909 |
| uVar51 | (unique, 0x1000563a, 1) | ? | — | 18001 | 31911 | 13910 |
| uVar51 | (unique, 0x1000563b, 1) | ? | — | 18002 | 31912 | 13910 |
| uVar51 | (register, 0x5001, 1) | ? | — | 13818 | 18002 | 4184 |
| uVar51 | (register, 0x5001, 1) | ? | — | 13827 | 18001 | 4174 |
| uVar51 | (register, 0x5001, 1) | ? | — | 15191 | 18002 | 2811 |
| uVar51 | (register, 0x5001, 1) | ? | — | 28184 | 31917 | 3733 |
| uVar51 | (register, 0x5001, 1) | ? | — | 13869 | 18038 | 4169 |
| uVar51 | (register, 0x5001, 1) | ? | — | 15211 | 18038 | 2827 |
| uVar51 | (register, 0x5001, 1) | ? | — | 13860 | 18037 | 4177 |
| uVar51 | (register, 0x5001, 1) | ? | — | 18037 | 28293 | 10256 |
| uVar51 | (register, 0x5001, 1) | ? | — | 15215 | 18038 | 2823 |
| uVar52 | (unique, 0x10005646, 1) | ? | — | 18103 | 31923 | 13820 |
| uVar52 | (unique, 0x10005647, 1) | ? | — | 18103 | 31924 | 13821 |
| uVar52 | (unique, 0x10005648, 1) | ? | — | 18104 | 31925 | 13821 |
| uVar52 | (unique, 0x10005649, 1) | ? | — | 18107 | 31926 | 13819 |
| uVar52 | (unique, 0x1000564a, 1) | ? | — | 18111 | 31927 | 13816 |
| uVar52 | (unique, 0x1000564b, 1) | ? | — | 18111 | 31928 | 13817 |
| uVar52 | (unique, 0x1000564c, 1) | ? | — | 18112 | 31929 | 13817 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13885 | 18113 | 4228 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15096 | 18113 | 3017 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15100 | 18113 | 3013 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13777 | 18107 | 4330 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13768 | 18106 | 4338 |
| uVar52 | (register, 0x5002, 1) | ? | — | 18105 | 18107 | 2 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15132 | 18106 | 2974 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15136 | 18106 | 2970 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13798 | 18135 | 4337 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15144 | 18135 | 2991 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13789 | 18133 | 4344 |
| uVar52 | (register, 0x5002, 1) | ? | — | 18132 | 18135 | 3 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15156 | 18133 | 2977 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15160 | 18133 | 2973 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15660 | 18135 | 2475 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13846 | 18104 | 4258 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13855 | 18103 | 4248 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15228 | 18104 | 2876 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13804 | 18112 | 4308 |
| uVar52 | (register, 0x5002, 1) | ? | — | 13813 | 18111 | 4298 |
| uVar52 | (register, 0x5002, 1) | ? | — | 15176 | 18112 | 2936 |
| uVar52 | (register, 0x5023, 1) | ? | — | 20143 | 31932 | 11789 |
| uVar49 | (unique, 0x1000562f, 1) | ? | — | 17908 | 31900 | 13992 |
| uVar49 | (unique, 0x10005630, 1) | ? | — | 17908 | 31901 | 13993 |
| uVar49 | (unique, 0x10005631, 1) | ? | — | 17909 | 31902 | 13993 |
| uVar49 | (register, 0x5000, 1) | ? | — | 13818 | 17909 | 4091 |
| uVar49 | (register, 0x5000, 1) | ? | — | 13827 | 17908 | 4081 |
| uVar49 | (register, 0x5000, 1) | ? | — | 15190 | 17909 | 2719 |
| uVar49 | (register, 0x5000, 1) | ? | — | 28182 | 31907 | 3725 |
| uVar49 | (register, 0x5000, 1) | ? | — | 13869 | 17945 | 4076 |
| uVar49 | (register, 0x5000, 1) | ? | — | 15210 | 17945 | 2735 |
| uVar49 | (register, 0x5000, 1) | ? | — | 13860 | 17944 | 4084 |
| uVar49 | (register, 0x5000, 1) | ? | — | 17944 | 28292 | 10348 |
| uVar49 | (register, 0x5000, 1) | ? | — | 15214 | 17945 | 2731 |
| uVar50 | (unique, 0x1000563c, 1) | ? | — | 18010 | 31913 | 13903 |
| uVar50 | (unique, 0x1000563d, 1) | ? | — | 18010 | 31914 | 13904 |
| uVar50 | (unique, 0x1000563e, 1) | ? | — | 18011 | 31915 | 13904 |
| uVar50 | (unique, 0x1000563f, 1) | ? | — | 18014 | 31916 | 13902 |

---

[Next part →](aluMixData_0x3ffe3c_2.md)