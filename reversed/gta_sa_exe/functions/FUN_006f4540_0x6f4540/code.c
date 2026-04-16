/*
 * Decompiled function
 * Entry address: 0x6f4540
 * Signature: undefined FUN_006f4540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006f4540(int param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *in_ECX;
  ushort uVar4;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [84];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848a48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542ce0(&fStack_78,*param_4,param_4[1],param_4[2]);
  pfVar2 = (float *)FUN_0059c730(&fStack_a4,param_3,param_4);
  fStack_8c = pfVar2[1] + param_2[1];
  fStack_a4 = *param_2 + *pfVar2;
  fStack_7c = fStack_70 - (pfVar2[2] + param_2[2]);
  fStack_80 = fStack_74 - fStack_8c;
  fStack_84 = fStack_78 - fStack_a4;
  FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
  uStack_4 = 0;
  switch(*(byte *)(in_ECX + 2) & 0xf) {
  case 0:
    pfVar2 = *(float **)(param_1 + 0x14);
    fStack_98 = *pfVar2;
    fStack_94 = pfVar2[1];
    fStack_90 = pfVar2[2];
    goto switchD_006f460f_default;
  case 1:
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x10);
    goto LAB_006f465c;
  case 2:
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x20);
LAB_006f465c:
    fStack_98 = *pfVar2;
    fStack_94 = pfVar2[1];
    fStack_90 = pfVar2[2];
    goto switchD_006f460f_default;
  case 3:
    pfVar2 = *(float **)(param_1 + 0x14);
    fStack_9c = -pfVar2[2];
    fStack_a0 = -pfVar2[1];
    fStack_a4 = *pfVar2;
    break;
  case 4:
    iVar3 = *(int *)(param_1 + 0x14);
    fStack_9c = -*(float *)(iVar3 + 0x18);
    fStack_a0 = -*(float *)(iVar3 + 0x14);
    fStack_a4 = *(float *)(iVar3 + 0x10);
    break;
  case 5:
    iVar3 = *(int *)(param_1 + 0x14);
    fStack_9c = -*(float *)(iVar3 + 0x28);
    fStack_a0 = -*(float *)(iVar3 + 0x24);
    fStack_a4 = *(float *)(iVar3 + 0x20);
    break;
  default:
    goto switchD_006f460f_default;
  }
  fStack_a4 = -fStack_a4;
  fStack_98 = fStack_a4;
  fStack_94 = fStack_a0;
  fStack_90 = fStack_9c;
switchD_006f460f_default:
  if (*(char *)((int)in_ECX + 10) == '\0') {
    pfVar2 = (float *)FUN_0059c730(auStack_60,&fStack_84,&fStack_98);
    fStack_8c = *pfVar2;
  }
  else if (*(char *)((int)in_ECX + 10) == '\x02') {
    iVar3 = FUN_0059c730(auStack_6c,&fStack_84,&fStack_98);
    fStack_8c = *(float *)(iVar3 + 8);
  }
  iStack_88 = _rand();
  fVar1 = ((float)iStack_88 * 3.051851e-05 * 0.75 + 0.75) * _DAT_008d3968;
  if (*in_ECX < in_ECX[1]) {
    uVar4 = (ushort)(-fVar1 < fStack_8c) << 8 | (ushort)(-fVar1 == fStack_8c) << 0xe;
  }
  else {
    uVar4 = (ushort)(fStack_8c < fVar1) << 8 | (ushort)(fStack_8c == fVar1) << 0xe;
  }
  uStack_4 = 0xffffffff;
  if (uVar4 != 0) {
    FUN_0059acd0();
  }
  else {
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return uVar4 == 0;
}

