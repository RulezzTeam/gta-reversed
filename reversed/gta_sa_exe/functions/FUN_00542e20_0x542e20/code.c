/*
 * Decompiled function
 * Entry address: 0x542e20
 * Signature: undefined FUN_00542e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_00542e20(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if ((*(uint *)(in_ECX + 0x40) & 0x2000) != 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    return;
  }
  fStack_30 = DAT_00b7cb5c * *(float *)(in_ECX + 0x50);
  fStack_2c = DAT_00b7cb5c * *(float *)(in_ECX + 0x54);
  fStack_28 = DAT_00b7cb5c * *(float *)(in_ECX + 0x58);
  FUN_0059c730(&fStack_3c,&fStack_30,*(undefined4 *)(in_ECX + 0x14));
  **(float **)(in_ECX + 0x14) = fStack_3c + **(float **)(in_ECX + 0x14);
  *(float *)(*(int *)(in_ECX + 0x14) + 4) = fStack_38 + *(float *)(*(int *)(in_ECX + 0x14) + 4);
  *(float *)(*(int *)(in_ECX + 0x14) + 8) = fStack_34 + *(float *)(*(int *)(in_ECX + 0x14) + 8);
  pfVar3 = (float *)FUN_0059c730(&fStack_24,&fStack_30,*(int *)(in_ECX + 0x14) + 0x10);
  fStack_3c = *pfVar3;
  fStack_38 = pfVar3[1];
  fStack_34 = pfVar3[2];
  *(float *)(*(int *)(in_ECX + 0x14) + 0x10) =
       fStack_3c + *(float *)(*(int *)(in_ECX + 0x14) + 0x10);
  *(float *)(*(int *)(in_ECX + 0x14) + 0x14) =
       fStack_38 + *(float *)(*(int *)(in_ECX + 0x14) + 0x14);
  *(float *)(*(int *)(in_ECX + 0x14) + 0x18) =
       fStack_34 + *(float *)(*(int *)(in_ECX + 0x14) + 0x18);
  pfVar3 = (float *)FUN_0059c730(&fStack_24,&fStack_30,*(int *)(in_ECX + 0x14) + 0x20);
  fStack_3c = *pfVar3;
  fStack_38 = pfVar3[1];
  fStack_34 = pfVar3[2];
  *(float *)(*(int *)(in_ECX + 0x14) + 0x20) =
       fStack_3c + *(float *)(*(int *)(in_ECX + 0x14) + 0x20);
  *(float *)(*(int *)(in_ECX + 0x14) + 0x24) =
       fStack_38 + *(float *)(*(int *)(in_ECX + 0x14) + 0x24);
  *(float *)(*(int *)(in_ECX + 0x14) + 0x28) =
       fStack_34 + *(float *)(*(int *)(in_ECX + 0x14) + 0x28);
  if ((*(byte *)(in_ECX + 0x40) & 0x60) == 0) {
    fStack_24 = -*(float *)(in_ECX + 0xa4);
    fStack_20 = -*(float *)(in_ECX + 0xa8);
    fStack_1c = -*(float *)(in_ECX + 0xac);
    uVar4 = FUN_0059c790(auStack_18,*(undefined4 *)(in_ECX + 0x14),&fStack_24);
    pfVar3 = (float *)FUN_0059c730(auStack_c,&fStack_30,uVar4);
    fVar1 = pfVar3[1];
    fVar2 = pfVar3[2];
    *(float *)(*(int *)(in_ECX + 0x14) + 0x30) =
         *pfVar3 + *(float *)(*(int *)(in_ECX + 0x14) + 0x30);
    *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fVar1 + *(float *)(*(int *)(in_ECX + 0x14) + 0x34);
    *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fVar2 + *(float *)(*(int *)(in_ECX + 0x14) + 0x38);
  }
  return;
}

