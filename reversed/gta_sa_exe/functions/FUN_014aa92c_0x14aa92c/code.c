/*
 * Decompiled function
 * Entry address: 0x14aa92c
 * Signature: undefined FUN_014aa92c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa69c @ 0x14aa69c | (global)
 * CALLEE: FUN_014aa4ac @ 0x14aa4ac | (global)
 * CALLEE: FUN_014aa90c @ 0x14aa90c | (global)
 * CALLEE: FID_conflict:_Xran @ 0x14aac4c | (global)
 * CALLEE: FUN_014ab26c @ 0x14ab26c | (global)
 * CALLEE: DoMessageBox @ 0x14ab7ec | (global)
 * CALLEE: FUN_014aa80c @ 0x14aa80c | (global)
 * CALLEE: FUN_014aa7dc @ 0x14aa7dc | (global)
 * CALLEE: deallocate @ 0x14ab24c | (global)
 * CALLEE: FUN_014ab81c @ 0x14ab81c | (global)
 * CALLEE: FUN_014ab84c @ 0x14ab84c | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_014aa92c(int param_1,uint param_2,undefined4 *param_3)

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
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x415b10;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffbc;
  uStack_18 = *param_3;
  ExceptionList = &pvStack_10;
  uStack_30 = FUN_014aa69c();
  if (param_2 != 0) {
    iVar1 = FUN_014aa4ac();
    iVar2 = FUN_014aa90c();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_014aa4ac();
      if (uStack_30 < iVar1 + param_2) {
        iVar1 = FUN_014aa90c();
        if (iVar1 - (uStack_30 >> 1) < uStack_30) {
          uStack_30 = 0;
        }
        else {
          uStack_30 = (uStack_30 >> 1) + uStack_30;
        }
        uStack_1c = uStack_30;
        iVar1 = FUN_014aa4ac();
        if (uStack_30 < iVar1 + param_2) {
          iVar1 = FUN_014aa4ac();
          uStack_1c = iVar1 + param_2;
        }
        iVar1 = FUN_014ab26c(uStack_1c);
        uStack_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_014aa80c(uVar3,param_2,&uStack_18);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0xffffffff;
        iVar2 = FUN_014aa4ac();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_014aa7dc(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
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
        FUN_014aa80c(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                     &uStack_18);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        FUN_014ab81c(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&uStack_18);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -4,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_014ab84c(param_1,iVar1 + param_2 * -4,iVar1);
        FUN_014ab81c(param_1,param_1 + param_2 * 4,&uStack_18);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

