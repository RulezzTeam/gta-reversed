/*
 * Decompiled function
 * Entry address: 0x12a8900
 * Signature: undefined FUN_012a8900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140fa0 @ 0x1140fa0 | (global)
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * CALLEE: FUN_012a88b0 @ 0x12a88b0 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x12a8830 | (global)
 * CALLEE: FUN_01141540 @ 0x1141540 | (global)
 * CALLEE: DoMessageBox @ 0x12a9580 | (global)
 * CALLEE: FUN_012a7e20 @ 0x12a7e20 | (global)
 * CALLEE: FUN_012a88d0 @ 0x12a88d0 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: FUN_01097cc0 @ 0x1097cc0 | (global)
 * CALLEE: FUN_01097cf0 @ 0x1097cf0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a8900(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_34;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9bc0;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb8;
  uStack_1c = *param_3;
  uStack_18 = param_3[1];
  ExceptionList = &pvStack_10;
  uStack_34 = FUN_01140fa0();
  if (param_2 != 0) {
    iVar1 = FUN_01137cd0();
    iVar2 = FUN_012a88b0();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_01137cd0();
      if (uStack_34 < iVar1 + param_2) {
        iVar1 = FUN_012a88b0();
        if (iVar1 - (uStack_34 >> 1) < uStack_34) {
          uStack_34 = 0;
        }
        else {
          uStack_34 = (uStack_34 >> 1) + uStack_34;
        }
        uStack_20 = uStack_34;
        iVar1 = FUN_01137cd0();
        if (uStack_34 < iVar1 + param_2) {
          iVar1 = FUN_01137cd0();
          uStack_20 = iVar1 + param_2;
        }
        iVar1 = FUN_01141540(uStack_20);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_012a7e20(uVar3,param_2,&uStack_1c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_01137cd0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_012a88d0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3)
          ;
        }
        *(uint *)(in_ECX + 0xc) = iVar1 + uStack_20 * 8;
        *(uint *)(in_ECX + 8) = iVar1 + (iVar2 + param_2) * 8;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_1 + param_2 * 8);
        uStack_8 = 2;
        FUN_012a7e20(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),
                     &uStack_1c);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        FUN_01097cc0(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&uStack_1c);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -8,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_01097cf0(param_1,iVar1 + param_2 * -8,iVar1);
        FUN_01097cc0(param_1,param_1 + param_2 * 8,&uStack_1c);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

