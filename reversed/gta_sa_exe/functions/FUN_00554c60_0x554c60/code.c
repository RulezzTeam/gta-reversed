/*
 * Decompiled function
 * Entry address: 0x554c60
 * Signature: undefined FUN_00554c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0072cae0 @ 0x72cae0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00554c60(int param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 auStack_60 [24];
  
  fStack_9c = 0.0;
  fStack_98 = 0.0;
  uStack_94 = 0;
  fStack_90 = -(param_2 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_8c = param_2 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_88 = param_2;
  fStack_84 = param_2 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_80 = param_2 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_7c = param_2;
  fStack_78 = param_2 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_70 = param_2;
  fStack_74 = -(param_2 * *(float *)(DAT_00b6f97c + 0x6c));
  fStack_6c = -(param_2 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_64 = param_2;
  fStack_68 = -(param_2 * *(float *)(DAT_00b6f97c + 0x6c));
  puVar1 = auStack_60;
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  iVar2 = param_3;
  if (param_3 == 0) {
    iVar2 = *(int *)(DAT_00b6f97c + 4) + 0x10;
  }
  if (DAT_00b6f03c == 0) {
    puVar1 = &DAT_00b6f02c;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  _DAT_00b76870 = *puVar1;
  _DAT_00b76874 = puVar1[1];
  _DAT_00b76878 = puVar1[2];
  DAT_00b76848 = 0x43960000;
  if (0.0 < *(float *)(iVar2 + 0x28)) {
    fStack_90 = fStack_6c;
    fStack_8c = fStack_68;
    fStack_88 = fStack_64;
    fStack_84 = fStack_78;
    fStack_80 = fStack_74;
    fStack_7c = fStack_70;
  }
  FUN_007edd90(&fStack_9c,&fStack_9c,0xd,iVar2);
  fStack_bc = fStack_9c * 0.02 + 60.0;
  DAT_00b76854 = param_1;
  fStack_b8 = fStack_98 * 0.02 + 60.0;
  fStack_b4 = fStack_90 * 0.02 + 60.0;
  fStack_b0 = fStack_8c * 0.02 + 60.0;
  fStack_ac = fStack_84 * 0.02 + 60.0;
  fStack_a8 = fStack_80 * 0.02 + 60.0;
  if (param_3 == 0) {
    puVar3 = &LAB_00553650;
  }
  else {
    puVar3 = &LAB_005535d0;
  }
  FUN_0072cae0(&fStack_bc,3,puVar3);
  return DAT_00b76854 - param_1 >> 2;
}

