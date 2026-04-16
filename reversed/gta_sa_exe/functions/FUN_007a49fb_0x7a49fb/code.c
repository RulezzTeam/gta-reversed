/*
 * Decompiled function
 * Entry address: 0x7a49fb
 * Signature: undefined FUN_007a49fb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079de5e @ 0x79de5e | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: int[8] | int[8
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007a49fb(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  int aiStack_28 [8];
  int iStack_8;
  
  bVar9 = (param_3 & 0x10000) != 0;
  if (bVar9) {
    aiStack_28[4] = 0;
  }
  uVar3 = (uint)bVar9;
  if ((param_3 & 0x20000) != 0) {
    aiStack_28[uVar3 + 4] = 1;
    uVar3 = uVar3 + 1;
  }
  if ((param_3 & 0x40000) != 0) {
    aiStack_28[uVar3 + 4] = 2;
    uVar3 = uVar3 + 1;
  }
  if ((param_3 & 0x80000) != 0) {
    aiStack_28[uVar3 + 4] = 3;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 < param_2) {
    param_2 = uVar3;
  }
  aiStack_28[0] = -1;
  aiStack_28[1] = 0xffffffff;
  aiStack_28[2] = 0xffffffff;
  uVar3 = 0;
  aiStack_28[3] = 0xffffffff;
  iStack_8 = in_ECX;
  if (param_2 != 0) {
    iVar4 = *(int *)(in_ECX + 0x14);
    do {
      iVar2 = uVar3 + 4;
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      aiStack_28[aiStack_28[iVar2]] =
           *(int *)(*(int *)(iVar4 + *(int *)(param_1 + iVar1) * 4) + 0xc);
    } while (uVar3 < param_2);
  }
  if ((*(uint *)(iStack_8 + 0x30) & 0xffff) == 0x104) {
    uVar3 = 0;
    puVar7 = &DAT_008dcf40;
    do {
      iVar4 = FUN_0079de5e(aiStack_28,puVar7);
      if (iVar4 != 0) {
        piVar8 = &DAT_008dcf40 + uVar3 * 4;
        if (piVar8 != (int *)0x0) goto LAB_007a4b3f;
        break;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar3 < 5);
    FUN_007899a1(iStack_8,*(undefined4 *)(*(int *)(iStack_8 + 0x98) + 0x34),0x11b5,
                 "cannot map swizzle to ps_1_4");
    uVar5 = 0x80004005;
  }
  else {
    piVar8 = &DAT_008dcf70;
    iVar4 = FUN_0079de5e(aiStack_28,&DAT_008dcf70);
    if (iVar4 == 0) {
      piVar8 = &DAT_008dcf80;
      iVar4 = FUN_0079de5e(aiStack_28,&DAT_008dcf80);
      if (((iVar4 == 0) && (iVar4 = FUN_0079de5e(aiStack_28,&DAT_008dcf60), iVar4 != 0)) &&
         ((param_3 & 0xf0000) == 0x80000)) {
        piVar8 = &DAT_008dcf60;
      }
    }
LAB_007a4b3f:
    uVar6 = 0;
    uVar3 = 0x10;
    do {
      iVar4 = *piVar8;
      piVar8 = piVar8 + 1;
      uVar6 = uVar6 | iVar4 << ((byte)uVar3 & 0x1f);
      uVar3 = uVar3 + 2;
    } while (uVar3 < 0x18);
    *param_4 = uVar6;
    uVar5 = 0;
  }
  return uVar5;
}

