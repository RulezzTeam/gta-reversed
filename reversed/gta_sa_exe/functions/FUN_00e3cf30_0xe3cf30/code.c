/*
 * Decompiled function
 * Entry address: 0xe3cf30
 * Signature: undefined FUN_00e3cf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3ca60 @ 0xe3ca60 | (global)
 * CALLEE: FUN_00e3caa0 @ 0xe3caa0 | (global)
 * CALLEE: FUN_00e3d270 @ 0xe3d270 | (global)
 * CALLEE: FID_conflict:_Xran @ 0xe3d2c0 | (global)
 * CALLEE: FUN_00e3d320 @ 0xe3d320 | (global)
 * CALLEE: DoMessageBox @ 0xe3d680 | (global)
 * CALLEE: FUN_00e3cb60 @ 0xe3cb60 | (global)
 * CALLEE: FUN_00e3d290 @ 0xe3d290 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: FUN_00e3d6b0 @ 0xe3d6b0 | (global)
 * CALLEE: FUN_00e3d6e0 @ 0xe3d6e0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00e3cf30(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_38;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012b6bf3;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb4;
  uStack_20 = *param_3;
  uStack_1c = param_3[1];
  uStack_18 = param_3[2];
  ExceptionList = &pvStack_10;
  uStack_38 = FUN_00e3ca60();
  if (param_2 != 0) {
    iVar1 = FUN_00e3caa0();
    iVar2 = FUN_00e3d270();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_00e3caa0();
      if (uStack_38 < iVar1 + param_2) {
        iVar1 = FUN_00e3d270();
        if (iVar1 - (uStack_38 >> 1) < uStack_38) {
          uStack_38 = 0;
        }
        else {
          uStack_38 = (uStack_38 >> 1) + uStack_38;
        }
        uStack_24 = uStack_38;
        iVar1 = FUN_00e3caa0();
        if (uStack_38 < iVar1 + param_2) {
          iVar1 = FUN_00e3caa0();
          uStack_24 = iVar1 + param_2;
        }
        iVar1 = FUN_00e3d320(uStack_24);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_00e3cb60(uVar3,param_2,&uStack_20);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_00e3caa0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00e3d290(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),
                     (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc);
        }
        *(uint *)(in_ECX + 0xc) = uStack_24 * 0xc + iVar1;
        *(uint *)(in_ECX + 8) = (iVar2 + param_2) * 0xc + iVar1;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0xc) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0xc + param_1);
        uStack_8 = 2;
        FUN_00e3cb60(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,
                     &uStack_20);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = param_2 * 0xc + *(int *)(in_ECX + 8);
        FUN_00e3d6b0(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&uStack_20);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -0xc,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_00e3d6e0(param_1,iVar1 + param_2 * -0xc,iVar1);
        FUN_00e3d6b0(param_1,param_2 * 0xc + param_1,&uStack_20);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

