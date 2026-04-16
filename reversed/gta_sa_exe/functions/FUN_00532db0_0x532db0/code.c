/*
 * Decompiled function
 * Entry address: 0x532db0
 * Signature: undefined FUN_00532db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 */

void FUN_00532db0(void)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  fStack_1c = 0.1;
  fStack_30 = -(DAT_00c813e0 + 0.01);
  fStack_2c = -(DAT_00c813e4 + 0.01);
  uStack_28 = 0x3dcccccd;
  fStack_24 = fStack_30;
  fStack_20 = fStack_2c;
  FUN_0059c910();
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0x3f800000;
  pfVar1 = (float *)FUN_0059c730(auStack_c,&uStack_18,&fStack_30);
  fStack_24 = *pfVar1;
  fStack_20 = pfVar1[1];
  fStack_1c = pfVar1[2];
  FUN_0059c910();
  puVar2 = (undefined4 *)FUN_0059c730(auStack_c,&fStack_30,&fStack_24);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  **(float **)(in_ECX + 0x14) = fStack_24;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(float *)(*(int *)(in_ECX + 0x14) + 4) = fStack_20;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(float *)(*(int *)(in_ECX + 0x14) + 8) = fStack_1c;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(float *)(*(int *)(in_ECX + 0x14) + 0x10) = fStack_30;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(float *)(*(int *)(in_ECX + 0x14) + 0x14) = fStack_2c;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x18) = uStack_28;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x20) = uStack_18;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x24) = uStack_14;
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x28) = uStack_10;
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_0054ef40(iVar3);
    }
    else {
      FUN_0059ad70(iVar3);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
  }
  return;
}

