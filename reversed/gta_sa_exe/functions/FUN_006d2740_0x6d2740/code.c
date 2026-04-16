/*
 * Decompiled function
 * Entry address: 0x6d2740
 * Signature: undefined FUN_006d2740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_006d2740(void)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar3 = *(undefined4 *)(in_ECX + 0x14);
  pfVar1 = (float *)(in_ECX + 0x44);
  fVar7 = (float10)FUN_00822130();
  fVar8 = (float10)FUN_00822130();
  fVar9 = (float10)FUN_00822130();
  fVar2 = (float)fVar9;
  pfVar6 = (float *)FUN_0059c810(&fStack_c,pfVar1,uVar3);
  *pfVar1 = *pfVar6;
  *(float *)(in_ECX + 0x48) = pfVar6[1];
  *(float *)(in_ECX + 0x4c) = pfVar6[2];
  *pfVar1 = (float)fVar7 * *pfVar1;
  fVar5 = (float)fVar8 * *(float *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x48) = fVar5;
  *(float *)(in_ECX + 0x4c) = fVar2 * *(float *)(in_ECX + 0x4c);
  pfVar6 = (float *)FUN_0059c790(&fStack_c,*(undefined4 *)(in_ECX + 0x14),pfVar1);
  *pfVar1 = *pfVar6;
  *(float *)(in_ECX + 0x48) = pfVar6[1];
  iVar4 = *(int *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x4c) = pfVar6[2];
  fStack_4 = ((float)fVar8 - 1.0) * fVar5 * *(float *)(in_ECX + 0x8c);
  fStack_c = fStack_4 * *(float *)(iVar4 + 0x10);
  fStack_8 = fStack_4 * *(float *)(iVar4 + 0x14);
  fStack_4 = fStack_4 * *(float *)(iVar4 + 0x18);
  FUN_00542a50(fStack_c,fStack_8,fStack_4,*(float *)(iVar4 + 0x20) * -1.0,
               *(float *)(iVar4 + 0x24) * -1.0,*(float *)(iVar4 + 0x28) * -1.0);
  if (0.0 < *(float *)(in_ECX + 0x4c)) {
    *(float *)(in_ECX + 0x4c) = fVar2 * *(float *)(in_ECX + 0x4c);
    return;
  }
  *(float *)(in_ECX + 0x4c) = ((1.0 - fVar2) * 0.5 + fVar2) * *(float *)(in_ECX + 0x4c);
  return;
}

