/*
 * Decompiled function
 * Entry address: 0x114c3c0
 * Signature: undefined FUN_0114c3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114c890 @ 0x114c890 | (global)
 * CALLEE: FUN_0114c280 @ 0x114c280 | (global)
 * CALLEE: FUN_0114c2c0 @ 0x114c2c0 | (global)
 * CALLEE: FUN_00d52a60 @ 0xd52a60 | (global)
 * CALLEE: FUN_00d52ca0 @ 0xd52ca0 | (global)
 * CALLEE: FUN_00d531f0 @ 0xd531f0 | (global)
 * CALLEE: DoMessageBox @ 0x114c960 | (global)
 * CALLEE: FUN_0114c380 @ 0x114c380 | (global)
 * CALLEE: FUN_00d52bb0 @ 0xd52bb0 | (global)
 * CALLEE: FUN_00d53060 @ 0xd53060 | (global)
 * CALLEE: FUN_0114c990 @ 0x114c990 | (global)
 * CALLEE: FUN_0114c9c0 @ 0x114c9c0 | (global)
 * CALLEE: FUN_00d55fc0 @ 0xd55fc0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0114c3c0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uStack_164;
  uint uStack_150;
  undefined1 auStack_14c [312];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1bbb;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xfffffe88;
  ExceptionList = &pvStack_10;
  FUN_0114c890(param_3);
  uStack_8 = 0;
  uStack_164 = FUN_0114c280();
  if (param_2 != 0) {
    iVar1 = FUN_0114c2c0();
    iVar2 = FUN_00d52a60();
    if ((uint)(iVar2 - iVar1) < param_2) {
      FUN_00d52ca0();
    }
    else {
      iVar1 = FUN_0114c2c0();
      if (uStack_164 < iVar1 + param_2) {
        iVar1 = FUN_00d52a60();
        if (iVar1 - (uStack_164 >> 1) < uStack_164) {
          uStack_164 = 0;
        }
        else {
          uStack_164 = (uStack_164 >> 1) + uStack_164;
        }
        uStack_150 = uStack_164;
        iVar1 = FUN_0114c2c0();
        if (uStack_164 < iVar1 + param_2) {
          iVar1 = FUN_0114c2c0();
          uStack_150 = iVar1 + param_2;
        }
        iVar1 = FUN_00d531f0(uStack_150);
        uStack_8 = CONCAT31(uStack_8._1_3_,1);
        uVar3 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
        uVar3 = FUN_0114c380(uVar3,param_2,auStack_14c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        uStack_8 = 0;
        iVar2 = FUN_0114c2c0();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_00d52bb0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          FUN_00d53060();
        }
        *(uint *)(in_ECX + 0xc) = uStack_150 * 0x138 + iVar1;
        *(uint *)(in_ECX + 8) = (iVar2 + param_2) * 0x138 + iVar1;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x138) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0x138 + param_1);
        uStack_8 = CONCAT31(uStack_8._1_3_,3);
        FUN_0114c380(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x138,
                     auStack_14c);
        uStack_8 = 0;
        *(uint *)(in_ECX + 8) = param_2 * 0x138 + *(int *)(in_ECX + 8);
        FUN_0114c990(param_1,*(int *)(in_ECX + 8) + param_2 * -0x138,auStack_14c);
      }
      else {
        iVar1 = *(int *)(in_ECX + 8);
        uVar3 = DoMessageBox(iVar1 + param_2 * -0x138,iVar1,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_0114c9c0(param_1,iVar1 + param_2 * -0x138,iVar1);
        FUN_0114c990(param_1,param_2 * 0x138 + param_1,auStack_14c);
      }
    }
  }
  uStack_8 = 0xffffffff;
  FUN_00d55fc0();
  ExceptionList = pvStack_10;
  return;
}

