/*
 * Decompiled function
 * Entry address: 0x12a83d0
 * Signature: undefined FUN_012a83d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7b20 @ 0x12a7b20 | (global)
 * CALLEE: FUN_012a7670 @ 0x12a7670 | (global)
 * CALLEE: FUN_012a8380 @ 0x12a8380 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x12a8830 | (global)
 * CALLEE: FUN_012a8890 @ 0x12a8890 | (global)
 * CALLEE: DoMessageBox @ 0x12a94c0 | (global)
 * CALLEE: FUN_012a7ce0 @ 0x12a7ce0 | (global)
 * CALLEE: FUN_012a83a0 @ 0x12a83a0 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * CALLEE: FUN_012a94f0 @ 0x12a94f0 | (global)
 * CALLEE: FUN_012a9520 @ 0x12a9520 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a83d0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uStack_134;
  uint uStack_120;
  undefined4 auStack_11c [66];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9bb0;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xfffffeb8;
  puVar4 = auStack_11c;
  for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  ExceptionList = &pvStack_10;
  uStack_134 = FUN_012a7b20();
  if (param_2 != 0) {
    iVar3 = FUN_012a7670();
    iVar1 = FUN_012a8380();
    if ((uint)(iVar1 - iVar3) < param_2) {
      FID_conflict__Xran();
    }
    else {
      iVar3 = FUN_012a7670();
      if (uStack_134 < iVar3 + param_2) {
        iVar3 = FUN_012a8380();
        if (iVar3 - (uStack_134 >> 1) < uStack_134) {
          uStack_134 = 0;
        }
        else {
          uStack_134 = (uStack_134 >> 1) + uStack_134;
        }
        uStack_120 = uStack_134;
        iVar3 = FUN_012a7670();
        if (uStack_134 < iVar3 + param_2) {
          iVar3 = FUN_012a7670();
          uStack_120 = iVar3 + param_2;
        }
        iVar3 = FUN_012a8890(uStack_120);
        uStack_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
        uVar2 = FUN_012a7ce0(uVar2,param_2,auStack_11c);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
        uStack_8 = 0xffffffff;
        iVar1 = FUN_012a7670();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_012a83a0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),
                     (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x104);
        }
        *(uint *)(in_ECX + 0xc) = uStack_120 * 0x104 + iVar3;
        *(uint *)(in_ECX + 8) = (iVar1 + param_2) * 0x104 + iVar3;
        *(int *)(in_ECX + 4) = iVar3;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x104) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0x104 + param_1);
        uStack_8 = 2;
        FUN_012a7ce0(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x104,
                     auStack_11c);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = param_2 * 0x104 + *(int *)(in_ECX + 8);
        FUN_012a94f0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x104,auStack_11c);
      }
      else {
        iVar3 = *(int *)(in_ECX + 8);
        uVar2 = DoMessageBox(iVar3 + param_2 * -0x104,iVar3,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_012a9520(param_1,iVar3 + param_2 * -0x104,iVar3);
        FUN_012a94f0(param_1,param_2 * 0x104 + param_1,auStack_11c);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

