/*
 * Decompiled function
 * Entry address: 0x11411b0
 * Signature: undefined FUN_011411b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140990 @ 0x1140990 | (global)
 * CALLEE: FUN_01140fa0 @ 0x1140fa0 | (global)
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * CALLEE: FUN_012a88b0 @ 0x12a88b0 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x11414e0 | (global)
 * CALLEE: FUN_01141540 @ 0x1141540 | (global)
 * CALLEE: DoMessageBox @ 0x11415e0 | (global)
 * CALLEE: FUN_01141150 @ 0x1141150 | (global)
 * CALLEE: FUN_01141180 @ 0x1141180 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: _Destroy_range<> @ 0x1141610 | (global)
 * CALLEE: FUN_01141640 @ 0x1141640 | (global)
 * CALLEE: ~exception @ 0x11409d0 | exception
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_011411b0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_34;
  uint uStack_20;
  exception aeStack_1c [8];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1b18;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb8;
  ExceptionList = &pvStack_10;
  FUN_01140990(param_3);
  uStack_8 = 0;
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
        uStack_8 = CONCAT31(uStack_8._1_3_,1);
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_01141150(uVar3,param_2,aeStack_1c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0;
        iVar2 = FUN_01137cd0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_01141180(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3)
          ;
        }
        *(uint *)(in_ECX + 0xc) = iVar1 + uStack_20 * 8;
        *(uint *)(in_ECX + 8) = iVar1 + (iVar2 + param_2) * 8;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_1 + param_2 * 8);
        uStack_8 = CONCAT31(uStack_8._1_3_,3);
        FUN_01141150(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),
                     aeStack_1c);
        uStack_8 = 0;
        *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        _Destroy_range<>(param_1,*(int *)(in_ECX + 8) + param_2 * -8,aeStack_1c);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -8,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_01141640(param_1,iVar1 + param_2 * -8,iVar1);
        _Destroy_range<>(param_1,param_1 + param_2 * 8,aeStack_1c);
      }
    }
  }
  uStack_8 = 0xffffffff;
  exception::~exception(aeStack_1c);
  ExceptionList = pvStack_10;
  return;
}

