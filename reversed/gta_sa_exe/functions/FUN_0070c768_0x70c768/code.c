/*
 * Decompiled function
 * Entry address: 0x70c768
 * Signature: undefined FUN_0070c768(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_0070c768(undefined4 param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 int param_6,float param_7,float param_8,float param_9,float param_10,float param_11
                 ,int param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  bool in_ZF;
  
  iVar4 = param_6;
  if (in_ZF) {
    return;
  }
  iVar1 = *(int *)(param_6 + 0x14);
  if (iVar1 != 0) {
    if (*(float *)(iVar1 + 0x28) < 0.5) {
      return;
    }
    if (iVar1 != 0) goto LAB_0070c7a5;
  }
  FUN_0054f560();
  FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
LAB_0070c7a5:
  iVar1 = *(int *)(iVar4 + 0x14);
  iVar5 = FUN_00821b40();
  pfVar6 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar6 = (float *)(iVar4 + 4);
  }
  param_2 = *pfVar6;
  param_3 = pfVar6[1];
  param_4 = pfVar6[2];
  if (iVar1 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
  }
  iVar1 = *(int *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
  }
  param_2 = param_7 * **(float **)(iVar4 + 0x14) + param_8 * *(float *)(iVar1 + 0x10) + param_2;
  if (*(float **)(iVar4 + 0x14) == (float *)0x0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
  }
  iVar1 = *(int *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
  }
  param_4 = param_4 + param_9;
  fVar3 = -(param_10 * 0.5 * *(float *)(&DAT_00b7ca50 + DAT_00b79fd0 * 0xc));
  fVar2 = -(param_10 * 0.5 * *(float *)(&DAT_00b7ca54 + DAT_00b79fd0 * 0xc));
  param_2 = fVar3 + param_2;
  param_3 = fVar2 + param_8 * *(float *)(iVar1 + 0x14) +
                    param_7 * *(float *)(*(int *)(iVar4 + 0x14) + 4) + param_3;
  thunk_FUN_00401efa(iVar4 + 0x33 + param_12,1,DAT_00c4040c,&param_2,fVar3,fVar2,
                     param_11 * *(float *)(&DAT_00b79f10 + DAT_00b79fd0 * 4),
                     param_11 * *(float *)(&DAT_00b79ed0 + DAT_00b79fd0 * 4),(iVar5 * 2) / 3,0,0,0,
                     0x41100000,0x3f800000,0x42200000,0,0);
  return;
}

