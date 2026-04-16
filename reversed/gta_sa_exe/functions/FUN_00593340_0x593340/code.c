/*
 * Decompiled function
 * Entry address: 0x593340
 * Signature: undefined FUN_00593340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_00593340(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6,uint param_7,uint *param_8,uint *param_9,uint *param_10,
                undefined4 *param_11,undefined4 *param_12)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_6;
  iVar2 = FUN_005911e0(param_1,param_2,param_3,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  param_3 = 0x14;
  if (param_6 != 0xffffffff) {
    param_3 = 1;
  }
  if ((iVar2 != 0) && (param_2 = 0, uVar3 = param_6, uVar6 = param_6, param_3 != 0)) {
    do {
      if (uVar1 == 0xffffffff) {
        _rand();
        param_6 = FUN_00821b40();
      }
      if (param_6 == 1) {
        uVar3 = 0;
        uVar6 = param_7;
      }
      else if (param_6 == 3) {
        uVar6 = ((uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - (uint)*(byte *)(iVar2 + 0xd)) -
                param_7;
        uVar5 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3);
        uVar3 = (uint)*(byte *)(iVar2 + 0xc);
LAB_00593442:
        uVar3 = uVar5 - uVar3;
      }
      else if (param_6 == 2) {
        uVar6 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - (uint)*(byte *)(iVar2 + 0xc);
        uVar3 = param_7;
      }
      else if (param_6 == 0) {
        uVar6 = 0;
        uVar5 = (uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) - (uint)*(byte *)(iVar2 + 0xd);
        uVar3 = param_7;
        goto LAB_00593442;
      }
      iVar4 = FUN_00592aa0(iVar2,uVar6,uVar3,param_4,param_5,param_6,&uStack_8,&uStack_4,0);
      if (iVar4 != 0) {
        if (param_8 != (uint *)0x0) {
          *param_8 = param_6;
        }
        if (param_9 != (uint *)0x0) {
          *param_9 = uVar6;
        }
        if (param_10 != (uint *)0x0) {
          *param_10 = uVar3;
        }
        if (param_11 != (undefined4 *)0x0) {
          *param_11 = uStack_8;
        }
        if (param_12 == (undefined4 *)0x0) {
          return iVar4;
        }
        *param_12 = uStack_4;
        return iVar4;
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  return 0;
}

