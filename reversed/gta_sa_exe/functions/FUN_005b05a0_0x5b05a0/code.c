/*
 * Decompiled function
 * Entry address: 0x5b05a0
 * Signature: undefined FUN_005b05a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_005afa50 @ 0x5afa50 | (global)
 * CALLEE: FUN_00507e30 @ 0x507e30 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_0050bf90 @ 0x50bf90 | (global)
 * CALLEE: FUN_007204c0 @ 0x7204c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00561fe0 @ 0x561fe0 | (global)
 * CALLEE: FUN_0060a530 @ 0x60a530 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e870 @ 0x56e870 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_005324a0 @ 0x5324a0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_00401ed9 @ 0x401ed9 | (global)
 * CALLEE: FUN_005afbc0 @ 0x5afbc0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int[5] | int[5
 */

void FUN_005b05a0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  void *pvVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int aiStack_550 [5];
  undefined4 uStack_53c;
  void *pvStack_534;
  void *pvStack_4fc;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0083d45b;
  pvStack_14 = ExceptionList;
  uStack_53c = 0;
  ExceptionList = &pvStack_14;
  iVar3 = __stricmp(s__00bc3f0c,"finale");
  if ((iVar3 != 0) && (uVar4 = FUN_005afa50(s__00bc3f0c), (short)uVar4 != -1)) {
    FUN_00507e30(uVar4,1);
  }
  iVar3 = 300;
  pcVar7 = &DAT_008e6440;
  do {
    if (*(short *)((&DAT_00a9b0c8)[iVar3] + 8) < 1) {
      if (*pcVar7 == '\x01') {
        FUN_004089a0(iVar3);
      }
      iVar1 = (&DAT_00a9b0c8)[iVar3];
      uVar4 = FUN_0053cf30(&DAT_00868a4c);
      *(undefined4 *)(iVar1 + 4) = uVar4;
    }
    pcVar7 = pcVar7 + 0x14;
    iVar3 = iVar3 + 1;
  } while ((int)pcVar7 < 0x8e65bd);
  DAT_00bc4000 = DAT_00b79e44;
  DAT_00bc4004 = DAT_00b7c484 != 0;
  DAT_00bc1d68 = DAT_008a5b20;
  aiStack_550[3] = 0;
  DAT_00bc1d6c = DAT_008d2530;
  aiStack_550[1] = 0;
  aiStack_550[2] = 0;
  DAT_00bc403c = 0;
  DAT_00bc4034 = 0;
  DAT_00bc4038 = 0;
  DAT_00bc3fec = 0;
  DAT_00bc3ff0 = 0;
  DAT_00bc3fe8 = 0;
  DAT_00bc3ff4 = 0;
  DAT_00bc2a30 = 0;
  DAT_00bc3ff8 = 0;
  DAT_00bc3ffc = 0;
  DAT_00bc1cf8 = 0;
  puVar5 = &DAT_00bc2cc0;
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 0x20;
  } while ((int)puVar5 < 0xbc2dc0);
  puVar8 = &DAT_00bc31c0;
  for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  FUN_0050bf90(0x3dcccccd);
  FUN_007204c0(0);
  iVar3 = FUN_0056e210(0xffffffff);
  FUN_00561fe0();
  *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xffffff7f;
  FUN_0060a530();
  iVar3 = FUN_0053fb70(0);
  *(byte *)(iVar3 + 0x10e) = *(byte *)(iVar3 + 0x10e) | 0x80;
  FUN_0056e870(1,0x461c4000);
  FUN_00821bb5(s__00b71670,"%s.CUT",s__00bc3f0c);
  cVar2 = FUN_005324a0(s__00b71670,aiStack_550,aiStack_550 + 4);
  if (cVar2 != '\0') {
    aiStack_550[0] = aiStack_550[0] << 0xb;
    aiStack_550[4] = aiStack_550[4] << 0xb;
    pvVar6 = operator_new(aiStack_550[4]);
    pvStack_4fc = pvVar6;
    uVar4 = FUN_007ecef0(2,1,"ANIM\\CUTS.IMG");
    FUN_007ecd00(uVar4,aiStack_550[0]);
    FUN_007ec9d0(uVar4,pvVar6,aiStack_550[4]);
    FUN_007ece20(uVar4,0);
    pvStack_534 = pvVar6;
    FUN_00401ed9();
    return;
  }
  FUN_005afbc0();
  ExceptionList = pvStack_14;
  return;
}

