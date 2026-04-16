/*
 * Decompiled function
 * Entry address: 0x775d82
 * Signature: undefined FUN_00775d82(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * CALLEE: FUN_00784fd7 @ 0x784fd7 | (global)
 * CALLEE: FUN_007743fa @ 0x7743fa | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_00775d82(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,undefined4 *param_7,int param_8,int param_9,undefined4 *param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_1c [4];
  uint uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_c = 0;
  uStack_10 = 0;
  if (param_1 != 0) {
    if ((param_4 == 0) && (param_8 != 0)) {
      param_6 = param_8;
      param_7 = &uStack_10;
      param_4 = 1;
    }
    if (((param_5 == 0) && (param_9 != 0)) && (*(int *)(in_ECX + 0x50) == 0)) {
      param_8 = 0;
      iStack_8 = 0;
      iVar4 = 0;
      do {
        iVar3 = *(int *)(param_9 + 8);
        iVar6 = iVar4;
        iVar2 = iStack_8;
        if (*(int *)(iVar3 + 4) == 0x10) {
          iVar1 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18);
          iVar2 = iVar1;
          if (((*(int *)(iVar3 + 0x10) != 0) &&
              (iVar3 = FUN_00766088(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x18),0,auStack_1c),
              iVar2 = iStack_8, -1 < iVar3)) &&
             ((iVar6 = iVar1, *(uint *)(in_ECX + 0x10) != uStack_18 &&
              (iVar6 = iVar4, (*(uint *)(in_ECX + 0x10) & 0xffff0000) == uStack_18)))) {
            param_8 = iVar1;
          }
        }
        iStack_8 = iVar2;
        param_9 = *(int *)(param_9 + 0xc);
        iVar4 = iVar6;
      } while (param_9 != 0);
      if (((iVar6 != 0) || (iVar6 = param_8, param_8 != 0)) || (iVar6 = iStack_8, iStack_8 != 0)) {
        iVar4 = FUN_007850b8(param_3);
        if (iVar4 == 0) {
          return -0x7fffbffb;
        }
        param_3 = FUN_00784fd7(iVar4);
        piVar5 = (int *)FUN_007850b8(param_3);
        if (piVar5 == (int *)0x0) {
          return -0x7ff8fff2;
        }
        *(ushort *)(piVar5 + 1) = *(ushort *)(piVar5 + 1) | 0x620;
        *piVar5 = iVar6;
        param_5 = 1;
      }
    }
    iVar4 = FUN_007743fa(param_1,param_2,param_3,param_4,param_5,param_6,param_7,&uStack_c);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = uStack_c;
  }
  return 0;
}

