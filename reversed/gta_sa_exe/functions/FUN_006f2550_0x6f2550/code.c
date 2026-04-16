/*
 * Decompiled function
 * Entry address: 0x6f2550
 * Signature: undefined FUN_006f2550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f2550(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  
  uVar3 = FUN_00821b40();
  if (*(float *)(in_ECX + 0x748) < 0.0 != (*(float *)(in_ECX + 0x748) == 0.0)) {
    *(undefined1 *)(in_ECX + 0x7c8) = uVar3;
    *(undefined4 *)(in_ECX + 0x648) = param_1;
    *(undefined4 *)(in_ECX + 0x64c) = param_2;
    *(undefined4 *)(in_ECX + 0x748) = DAT_008d3940;
    *(undefined2 *)(in_ECX + 0x644) = 1;
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x14);
  pfVar1 = (float *)(iVar5 + 0x30);
  iVar7 = iVar5 + 0x30;
  if (iVar5 == 0) {
    pfVar1 = (float *)(in_ECX + 4);
    pfVar2 = (float *)(in_ECX + 4);
    iVar7 = in_ECX + 4;
    iVar5 = in_ECX + 4;
  }
  else {
    pfVar2 = (float *)(iVar5 + 0x30);
    iVar5 = iVar5 + 0x30;
  }
  if ((*pfVar1 - *(float *)(in_ECX + 0x648)) * (*pfVar2 - *(float *)(in_ECX + 0x648)) +
      (*(float *)(iVar7 + 4) - *(float *)(in_ECX + 0x64c)) *
      (*(float *)(iVar5 + 4) - *(float *)(in_ECX + 0x64c)) <= _DAT_008d393c * _DAT_008d393c) {
    return;
  }
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
    uVar4 = *(ushort *)(in_ECX + 0x644);
    if (uVar4 < 0x1f) goto LAB_006f2683;
    uVar4 = 0x1f;
  }
  else if (*(char *)(in_ECX + 0x4a4) == '\x02') {
    uVar4 = *(ushort *)(in_ECX + 0x644);
    if (uVar4 < 0x14) {
LAB_006f2683:
      if (uVar4 == 0) goto LAB_006f26c3;
    }
    else {
      uVar4 = 0x14;
    }
  }
  else {
    uVar4 = *(ushort *)(in_ECX + 0x644);
    if (uVar4 < 0xf) goto LAB_006f2683;
    uVar4 = 0xf;
  }
  uVar9 = (uint)uVar4;
  puVar10 = (undefined1 *)(uVar9 + 0x7c8 + in_ECX);
  puVar8 = (undefined4 *)(in_ECX + 0x748 + uVar9 * 4);
  puVar6 = (undefined4 *)(in_ECX + 0x64c + uVar9 * 8);
  do {
    puVar6[-1] = puVar6[-3];
    *puVar6 = puVar6[-2];
    *puVar8 = puVar8[-1];
    puVar6 = puVar6 + -2;
    puVar8 = puVar8 + -1;
    *puVar10 = puVar10[-1];
    puVar10 = puVar10 + -1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
LAB_006f26c3:
  *(undefined4 *)(in_ECX + 0x648) = param_1;
  *(undefined4 *)(in_ECX + 0x64c) = param_2;
  *(undefined4 *)(in_ECX + 0x748) = DAT_008d3940;
  *(undefined1 *)(in_ECX + 0x7c8) = uVar3;
  if (*(ushort *)(in_ECX + 0x644) < 0x20) {
    *(ushort *)(in_ECX + 0x644) = *(ushort *)(in_ECX + 0x644) + 1;
  }
  return;
}

