/*
 * Decompiled function
 * Entry address: 0x516560
 * Signature: undefined FUN_00516560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050d930 @ 0x50d930 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00516560(void)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float afStack_18 [3];
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x174 + in_ECX;
  if (DAT_00b70048 == '\0') {
    _DAT_00b6ed40 = 0x3ca3d70a;
    _DAT_00b6ed44 = 0x3ca3d70a;
    _DAT_00b6ed4c = 0x3951b717;
    _DAT_00b6ed48 = 0x3c23d70a;
    _DAT_00b6ed50 = 0x3951b717;
    _DAT_00b6ed64 = 0x3fa66666;
    _DAT_00b6ed54 = 0x38d1b717;
    _DAT_00b6ed68 = 0x3fa66666;
    _DAT_00b6edd4 = 0x3ca3d70a;
    _DAT_00b6ed6c = 0x3fb33333;
    _DAT_00b6edd8 = 0x3ca3d70a;
    _DAT_00b6ede0 = 0x3951b717;
    _DAT_00b6eddc = 0x3d23d70a;
    _DAT_00b6ede4 = 0x3951b717;
    _DAT_00b6edf8 = 0x3fa66666;
    _DAT_00b6ede8 = 0x38d1b717;
    _DAT_00b6edfc = 0x3fa66666;
    _DAT_00b6ee68 = 0x3ca3d70a;
    _DAT_00b6ee6c = 0x3ca3d70a;
    _DAT_00b6ee00 = 0x3fb33333;
    _DAT_00b6ee70 = 0x3c23d70a;
    _DAT_00b6ee74 = 0x3951b717;
    DAT_00b70048 = '\x01';
    _DAT_00b6edb8 = 0x3e99999a;
    _DAT_00b6edbc = 0x3f800000;
    _DAT_00b6edc0 = 0xf;
    _DAT_00b6edc4 = 0x3a83126f;
    _DAT_00b6ee4c = 0x3e99999a;
    _DAT_00b6ee50 = 0x3f800000;
    _DAT_00b6ee54 = 0x14;
    _DAT_00b6ee58 = 0x3a83126f;
    _DAT_00b6ee78 = 0x3951b717;
    _DAT_00b6ee7c = 0x38d1b717;
    _DAT_00b6ee8c = 0x3fa66666;
    _DAT_00b6ee90 = 0x3fa66666;
    _DAT_00b6ee94 = 0x3fb33333;
    _DAT_00b6eefc = 0x3ca3d70a;
    _DAT_00b6ef00 = 0x3ca3d70a;
    _DAT_00b6ef04 = 0x3c23d70a;
    _DAT_00b6ef08 = 0x3951b717;
    _DAT_00b6ef0c = 0x3951b717;
    _DAT_00b6ef10 = 0x38d1b717;
    _DAT_00b6ef20 = 0x3fa66666;
    _DAT_00b6ef24 = 0x3fa66666;
    _DAT_00b6ef28 = 0x3fb33333;
    _DAT_00b6ef7c = 0x14;
    _DAT_00b6ef90 = 0x3ca3d70a;
    _DAT_00b6ef94 = 0x3ca3d70a;
    _DAT_00b6ef98 = 0x3c23d70a;
    _DAT_00b6ef9c = 0x3951b717;
    _DAT_00b6efa0 = 0x3951b717;
    _DAT_00b6efa4 = 0x38d1b717;
    uStack_24 = 0x3fa66666;
    uStack_20 = 0x3fa66666;
    uStack_1c = 0x3fb33333;
    _DAT_00b6eee0 = 0x3e99999a;
    _DAT_00b6eee4 = 0x3f800000;
    _DAT_00b6eee8 = 10;
    _DAT_00b6eeec = 0x3a03126f;
    _DAT_00b6ef74 = 0x3e99999a;
    _DAT_00b6ef78 = 0x3f800000;
    _DAT_00b6ef80 = 0x3b03126f;
    _DAT_00b6efb4 = 0x3fa66666;
    _DAT_00b6efb8 = 0x3fa66666;
    _DAT_00b6efbc = 0x3fb33333;
    _DAT_00b6f008 = 0x3e99999a;
    _DAT_00b6f00c = 0x3f800000;
    _DAT_00b6f010 = 2;
    _DAT_00b6f014 = 0x3b449ba6;
  }
  iVar7 = *(int *)(in_ECX + 0xca0) * 0x94;
  FUN_0050d930(*(undefined4 *)(in_ECX + 0xc90));
  fVar3 = *(float *)(&DAT_00b6eca8 + iVar7) * *(float *)(in_ECX + 0xc90);
  pfVar6 = (float *)(iVar2 + 400);
  FUN_0059c810(&fStack_c,pfVar6,&DAT_00b6ecdc + iVar7);
  *pfVar6 = fStack_c;
  *(undefined4 *)(iVar2 + 0x194) = uStack_8;
  *(undefined4 *)(iVar2 + 0x198) = uStack_4;
  FUN_0059c910();
  fVar8 = (float10)fsin((float10)fVar3);
  pfVar1 = (float *)(iVar2 + 0x1b4);
  afStack_18[1] = 0.0;
  afStack_18[0] = (float)fVar8;
  fVar8 = (float10)fcos((float10)fVar3);
  *pfVar1 = afStack_18[0];
  *(undefined4 *)(iVar2 + 0x1b8) = 0;
  afStack_18[2] = (float)fVar8;
  *(float *)(iVar2 + 0x1bc) = afStack_18[2];
  FUN_0059c730(&uStack_24,pfVar6,pfVar1);
  FUN_0059c910();
  pfVar4 = (float *)FUN_0059c730(afStack_18,&uStack_24,pfVar6);
  *pfVar1 = *pfVar4;
  *(float *)(iVar2 + 0x1b8) = pfVar4[1];
  *(float *)(iVar2 + 0x1bc) = pfVar4[2];
  if ((*pfVar6 == 0.0) && (*(float *)(iVar2 + 0x194) == 0.0)) {
    *pfVar6 = 0.0001;
    *(undefined4 *)(iVar2 + 0x194) = 0x38d1b717;
  }
  puVar5 = (undefined4 *)FUN_0059c730(afStack_18,pfVar6,pfVar1);
  uStack_24 = *puVar5;
  uStack_20 = puVar5[1];
  uStack_1c = puVar5[2];
  FUN_0059c910();
  pfVar6 = (float *)FUN_0059c730(afStack_18,&uStack_24,pfVar6);
  *pfVar1 = *pfVar6;
  *(float *)(iVar2 + 0x1b8) = pfVar6[1];
  *(float *)(iVar2 + 0x1bc) = pfVar6[2];
  return;
}

