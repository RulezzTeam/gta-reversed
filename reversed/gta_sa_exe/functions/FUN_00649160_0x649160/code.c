/*
 * Decompiled function
 * Entry address: 0x649160
 * Signature: undefined FUN_00649160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00649160(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  puVar6 = *(undefined4 **)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0x18) + 0x22)] + 0x5c);
  if (*(int *)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0x18) + 0x22)] + 0x3c) != 5) {
    puVar6 = puVar6 + 0xc;
  }
  uStack_18 = *puVar6;
  uStack_14 = puVar6[1];
  uStack_10 = puVar6[2];
  pfVar7 = (float *)FUN_0059c790(auStack_c,*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x14),
                                 &uStack_18);
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  iVar5 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14);
  if (iVar5 == 0) {
    pfVar8 = (float *)(*(int *)(in_ECX + 0x18) + 4);
  }
  else {
    pfVar8 = (float *)(iVar5 + 0x30);
  }
  fVar1 = pfVar8[1];
  fVar2 = pfVar8[2];
  *(float *)(in_ECX + 0xc) = *pfVar7 + *pfVar8;
  *(float *)(in_ECX + 0x10) = fVar3 + fVar1;
  *(float *)(in_ECX + 0x14) = fVar4 + fVar2;
  return;
}

