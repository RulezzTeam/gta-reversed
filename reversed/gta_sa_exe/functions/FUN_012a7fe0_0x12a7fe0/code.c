/*
 * Decompiled function
 * Entry address: 0x12a7fe0
 * Signature: undefined FUN_012a7fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7880 @ 0x12a7880 | (global)
 * CALLEE: FUN_012a78c0 @ 0x12a78c0 | (global)
 * CALLEE: FUN_012a7fc0 @ 0x12a7fc0 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x12a8830 | (global)
 * CALLEE: FUN_00cc26f0 @ 0xcc26f0 | (global)
 * CALLEE: DoMessageBox @ 0x12a93b0 | (global)
 * CALLEE: FUN_012a7aa0 @ 0x12a7aa0 | (global)
 * CALLEE: FUN_012a7a70 @ 0x12a7a70 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: FUN_012a93e0 @ 0x12a93e0 | (global)
 * CALLEE: FUN_012a9420 @ 0x12a9420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a7fe0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_40;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9b80;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffac;
  uStack_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  uStack_18 = param_3[4];
  ExceptionList = &pvStack_10;
  uStack_40 = FUN_012a7880();
  if (param_2 != 0) {
    iVar1 = FUN_012a78c0();
    iVar2 = FUN_012a7fc0();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_012a78c0();
      if (uStack_40 < iVar1 + param_2) {
        iVar1 = FUN_012a7fc0();
        if (iVar1 - (uStack_40 >> 1) < uStack_40) {
          uStack_40 = 0;
        }
        else {
          uStack_40 = (uStack_40 >> 1) + uStack_40;
        }
        uStack_2c = uStack_40;
        iVar1 = FUN_012a78c0();
        if (uStack_40 < iVar1 + param_2) {
          iVar1 = FUN_012a78c0();
          uStack_2c = iVar1 + param_2;
        }
        iVar1 = FUN_00cc26f0(uStack_2c);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_012a7aa0(uVar3,param_2,&uStack_28);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_012a78c0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_012a7a70(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),
                     (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x14);
        }
        *(uint *)(in_ECX + 0xc) = uStack_2c * 0x14 + iVar1;
        *(uint *)(in_ECX + 8) = (iVar2 + param_2) * 0x14 + iVar1;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x14) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0x14 + param_1);
        uStack_8 = 2;
        FUN_012a7aa0(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x14,
                     &uStack_28);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = param_2 * 0x14 + *(int *)(in_ECX + 8);
        FUN_012a93e0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x14,&uStack_28);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -0x14,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_012a9420(param_1,iVar1 + param_2 * -0x14,iVar1);
        FUN_012a93e0(param_1,param_2 * 0x14 + param_1,&uStack_28);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

