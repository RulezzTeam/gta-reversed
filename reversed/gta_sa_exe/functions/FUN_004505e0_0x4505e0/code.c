/*
 * Decompiled function
 * Entry address: 0x4505e0
 * Signature: undefined FUN_004505e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 * FUN_004505e0(undefined4 *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  uint uVar9;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (((short)param_2 == -1) ||
     (uVar9 = param_2 & 0xffff, *(int *)(in_ECX + 0x804 + uVar9 * 4) == 0)) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 1;
  }
  iVar6 = *(int *)(in_ECX + 0x804 + uVar9 * 4);
  iVar3 = (param_2 >> 0x10) * 0x1c;
  bVar1 = *(byte *)(iVar6 + 0x16 + iVar3);
  if (((bVar1 != 0) && ((*(byte *)(iVar6 + iVar3 + 0x18) & 0xf) != 0)) &&
     (*(int *)(in_ECX + 0x804 +
              (*(uint *)(*(int *)(in_ECX + 0xa44 + uVar9 * 4) +
                        *(short *)(iVar3 + 0x10 + *(int *)(&DAT_0096f854 + uVar9 * 4)) * 4) & 0xffff
              ) * 4) != 0)) {
    pfVar4 = (float *)FUN_00420a10(&fStack_24);
    pfVar5 = (float *)FUN_00420a10(auStack_18);
    fStack_24 = *pfVar4 - *pfVar5;
    iVar6 = FUN_00420a10(auStack_18);
    iVar3 = FUN_00420a10(auStack_c);
    fStack_20 = *(float *)(iVar6 + 4) - *(float *)(iVar3 + 4);
    FUN_0044e480();
    if (fStack_24 < 0.0) {
      fStack_24 = -fStack_24;
      fStack_20 = -fStack_20;
    }
    fVar2 = -fStack_20;
    uStack_1c = 0;
    fStack_20 = fStack_24;
    fStack_24 = fVar2;
    uVar7 = FUN_0040fec0(auStack_c,&fStack_24,(float)bVar1 * 0.0625 + 2.7);
    uVar8 = FUN_00420a10(auStack_18);
    FUN_0040fe30(param_1,uVar8,uVar7);
    return param_1;
  }
  FUN_00420a10(param_1);
  return param_1;
}

