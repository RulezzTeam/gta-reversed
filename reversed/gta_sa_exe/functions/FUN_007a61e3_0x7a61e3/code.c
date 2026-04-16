/*
 * Decompiled function
 * Entry address: 0x7a61e3
 * Signature: undefined FUN_007a61e3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3d6d @ 0x7b3d6d | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007a61e3(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int aiStack_50 [4];
  int aiStack_40 [4];
  undefined4 auStack_30 [4];
  undefined4 auStack_20 [4];
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puVar1 = (uint *)in_ECX[0x26];
  uStack_c = puVar1[3];
  uVar2 = puVar1[2];
  uStack_10 = puVar1[4];
  uVar4 = *puVar1 & 0xffffff;
  iVar3 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],auStack_30,4,0,0);
  if (-1 < iVar3) {
    uStack_8 = 0;
    do {
      aiStack_40[uStack_8] = in_ECX[0x4d];
      aiStack_50[uStack_8] = in_ECX[0x4e];
      if (uStack_8 < uStack_c) {
        auStack_20[uStack_8] =
             auStack_20
             [*(int *)(*(int *)(in_ECX[5] + *(int *)(uStack_8 * 4 + uStack_10) * 4) + 0xc) + -4];
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < 4);
    FUN_007b3d6d(2,auStack_20,uStack_c,uVar2,uVar2 + uVar4 * 4,0,uVar4,0,0x1000000,0);
    FUN_007b3d6d(0x58,uStack_10,uStack_c,auStack_20,aiStack_50,aiStack_40,uVar4,0,0,0);
  }
  return;
}

