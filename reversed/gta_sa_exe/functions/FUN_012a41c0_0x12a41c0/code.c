/*
 * Decompiled function
 * Entry address: 0x12a41c0
 * Signature: undefined FUN_012a41c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01169770 @ 0x1169770 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_012a8c30 @ 0x12a8c30 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x12a4500 | (global)
 * CALLEE: FUN_012a44e0 @ 0x12a44e0 | (global)
 * CALLEE: DoMessageBox @ 0x1169b50 | (global)
 * CALLEE: FUN_012a4190 @ 0x12a4190 | (global)
 * CALLEE: FUN_012a8c50 @ 0x12a8c50 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: FUN_01169b80 @ 0x1169b80 | (global)
 * CALLEE: FUN_012a95b0 @ 0x12a95b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a41c0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_30;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9a70;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffbc;
  uStack_18 = *param_3;
  ExceptionList = &pvStack_10;
  uStack_30 = FUN_01169770();
  if (param_2 != 0) {
    iVar1 = FUN_0108a710();
    iVar2 = FUN_012a8c30();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_0108a710();
      if (uStack_30 < iVar1 + param_2) {
        iVar1 = FUN_012a8c30();
        if (iVar1 - (uStack_30 >> 1) < uStack_30) {
          uStack_30 = 0;
        }
        else {
          uStack_30 = (uStack_30 >> 1) + uStack_30;
        }
        uStack_1c = uStack_30;
        iVar1 = FUN_0108a710();
        if (uStack_30 < iVar1 + param_2) {
          iVar1 = FUN_0108a710();
          uStack_1c = iVar1 + param_2;
        }
        iVar1 = FUN_012a44e0(uStack_1c);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_012a4190(uVar3,param_2,&uStack_18);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_0108a710();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_012a8c50(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2)
          ;
        }
        *(uint *)(in_ECX + 0xc) = iVar1 + uStack_1c * 4;
        *(uint *)(in_ECX + 8) = iVar1 + (iVar2 + param_2) * 4;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 2) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_1 + param_2 * 4);
        uStack_8 = 2;
        FUN_012a4190(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                     &uStack_18);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        FUN_01169b80(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&uStack_18);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -4,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_012a95b0(param_1,iVar1 + param_2 * -4,iVar1);
        FUN_01169b80(param_1,param_1 + param_2 * 4,&uStack_18);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

