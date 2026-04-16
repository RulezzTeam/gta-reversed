/*
 * Decompiled function
 * Entry address: 0x7c8be0
 * Signature: undefined FUN_007c8be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007c8be0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  piVar1 = param_2 + 9;
  iVar2 = FUN_007ed540(param_1,&iStack_c,4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_007ed540(param_1,&iStack_14,4);
  if (iVar2 != 0) {
    iVar2 = FUN_007ed540(param_1,&iStack_10,4);
    if (iVar2 == 0) {
      return 0;
    }
    uVar4 = param_1;
    if (0 < iStack_14) {
      iStack_4 = iStack_c;
      iVar2 = *param_2;
      if (param_2[0xc] != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(param_2[0xc]);
      }
      *piVar1 = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      uStack_8 = iVar2 + (iStack_14 + iStack_10) * 2;
      puVar3 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(uStack_8,0x30116);
      param_2[0xc] = (int)puVar3;
      uVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        for (uVar5 = uStack_8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        for (uVar5 = uStack_8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar3 = 0;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        *piVar1 = iStack_4;
        param_2[10] = iStack_14;
        iVar2 = param_2[0xc] + iVar2;
        param_2[0xd] = iVar2;
        param_2[0xb] = iStack_10;
        param_2[0xe] = iVar2 + iStack_14 * 2;
        iVar2 = FUN_007ec9d0(param_1,param_2[0xc],*param_2 + (iStack_10 + iStack_14) * 2);
        uVar4 = param_1;
        if (iVar2 == 0) {
          (**(code **)(DAT_00c97b24 + 0x138))(piVar1);
          return 0;
        }
      }
    }
    return uVar4;
  }
  return 0;
}

