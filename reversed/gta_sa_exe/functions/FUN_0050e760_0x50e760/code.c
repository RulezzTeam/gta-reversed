/*
 * Decompiled function
 * Entry address: 0x50e760
 * Signature: undefined FUN_0050e760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0050d930 @ 0x50d930 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050e760(float param_1,float param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fVar3 = (float10)fcos((float10)param_1);
  iVar1 = *(int *)(in_ECX + 0x98);
  fVar4 = (float10)fcos((float10)param_2);
  fStack_18 = (float)-(fVar4 * fVar3);
  *(float *)(iVar1 + 400) = fStack_18;
  fVar4 = (float10)fsin((float10)param_2);
  fStack_14 = (float)-(fVar4 * fVar3);
  *(float *)(iVar1 + 0x194) = fStack_14;
  fVar3 = (float10)fsin((float10)param_1);
  fStack_10 = (float)fVar3;
  *(float *)(iVar1 + 0x198) = fStack_10;
  FUN_0059c910();
  iVar1 = *(int *)(in_ECX + 0x98);
  fStack_18 = *(float *)(iVar1 + 400) + *(float *)(iVar1 + 0x19c);
  fStack_14 = *(float *)(iVar1 + 0x1a0) + *(float *)(iVar1 + 0x194);
  fStack_10 = *(float *)(iVar1 + 0x1a4) + *(float *)(iVar1 + 0x198);
  *(float *)(in_ECX + 0x18) = fStack_18;
  *(float *)(in_ECX + 0x1c) = fStack_14;
  *(float *)(in_ECX + 0x20) = fStack_10;
  FUN_0050d930(param_3 * *(float *)(in_ECX + 0x88));
  param_3 = _DAT_00b6eca8 * *(float *)(in_ECX + 0x88) * param_3;
  FUN_0059c810(&uStack_c,*(int *)(in_ECX + 0x98) + 400,&DAT_00b6ecdc);
  iVar1 = *(int *)(in_ECX + 0x98);
  *(undefined4 *)(iVar1 + 400) = uStack_c;
  *(undefined4 *)(iVar1 + 0x194) = uStack_8;
  *(undefined4 *)(iVar1 + 0x198) = uStack_4;
  fVar3 = (float10)fsin((float10)param_3);
  iVar1 = *(int *)(in_ECX + 0x98);
  fStack_14 = 0.0;
  fStack_18 = (float)fVar3;
  fVar3 = (float10)fcos((float10)param_3);
  *(float *)(iVar1 + 0x1b4) = fStack_18;
  *(undefined4 *)(iVar1 + 0x1b8) = 0;
  fStack_10 = (float)fVar3;
  *(float *)(iVar1 + 0x1bc) = fStack_10;
  FUN_0059c730(&uStack_24,*(int *)(in_ECX + 0x98) + 400,*(int *)(in_ECX + 0x98) + 0x1b4);
  FUN_0059c910();
  puVar2 = (undefined4 *)FUN_0059c730(&fStack_18,&uStack_24,*(int *)(in_ECX + 0x98) + 400);
  iVar1 = *(int *)(in_ECX + 0x98);
  *(undefined4 *)(iVar1 + 0x1b4) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1b8) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x1bc) = puVar2[2];
  iVar1 = *(int *)(in_ECX + 0x98);
  if ((*(float *)(iVar1 + 400) == 0.0) && (*(float *)(iVar1 + 0x194) == 0.0)) {
    *(undefined4 *)(iVar1 + 400) = 0x38d1b717;
    *(undefined4 *)(*(int *)(in_ECX + 0x98) + 0x194) = 0x38d1b717;
  }
  puVar2 = (undefined4 *)
           FUN_0059c730(&fStack_18,*(int *)(in_ECX + 0x98) + 400,*(int *)(in_ECX + 0x98) + 0x1b4);
  uStack_24 = *puVar2;
  uStack_20 = puVar2[1];
  uStack_1c = puVar2[2];
  FUN_0059c910();
  puVar2 = (undefined4 *)FUN_0059c730(&fStack_18,&uStack_24,*(int *)(in_ECX + 0x98) + 400);
  iVar1 = *(int *)(in_ECX + 0x98);
  *(undefined4 *)(iVar1 + 0x1b4) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1b8) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x1bc) = puVar2[2];
  iVar1 = *(int *)(in_ECX + 0x98);
  fStack_18 = 0.0;
  *(undefined4 *)(iVar1 + 0x1b4) = 0;
  fStack_14 = 0.0;
  *(undefined4 *)(iVar1 + 0x1b8) = 0;
  fStack_10 = 1.0;
  *(undefined4 *)(iVar1 + 0x1bc) = 0x3f800000;
  FUN_0059c910();
  iVar1 = *(int *)(in_ECX + 0x98);
  if ((*(float *)(iVar1 + 400) == 0.0) && (*(float *)(iVar1 + 0x194) == 0.0)) {
    *(undefined4 *)(iVar1 + 400) = 0x38d1b717;
    *(undefined4 *)(*(int *)(in_ECX + 0x98) + 0x194) = 0x38d1b717;
  }
  puVar2 = (undefined4 *)
           FUN_0059c730(&fStack_18,*(int *)(in_ECX + 0x98) + 400,*(int *)(in_ECX + 0x98) + 0x1b4);
  uStack_24 = *puVar2;
  uStack_20 = puVar2[1];
  uStack_1c = puVar2[2];
  FUN_0059c910();
  puVar2 = (undefined4 *)FUN_0059c730(&fStack_18,&uStack_24,*(int *)(in_ECX + 0x98) + 400);
  iVar1 = *(int *)(in_ECX + 0x98);
  *(undefined4 *)(iVar1 + 0x1b4) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1b8) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x1bc) = puVar2[2];
  return;
}

