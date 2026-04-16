/*
 * Decompiled function
 * Entry address: 0x145cbcc
 * Signature: undefined FUN_0145cbcc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c9dc @ 0x145c9dc | (global)
 * CALLEE: FUN_0145ca1c @ 0x145ca1c | (global)
 * CALLEE: FUN_0145cbac @ 0x145cbac | (global)
 * CALLEE: FUN_0145cffc @ 0x145cffc | (global)
 * CALLEE: FUN_0145d05c @ 0x145d05c | (global)
 * CALLEE: DoMessageBox @ 0x145d1bc | (global)
 * CALLEE: FUN_0145cb5c @ 0x145cb5c | (global)
 * CALLEE: FUN_0145b41c @ 0x145b41c | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * CALLEE: FUN_0145d1ec @ 0x145d1ec | (global)
 * CALLEE: FUN_0145d21c @ 0x145d21c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_0145cbcc(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uStack_42c;
  uint uStack_418;
  undefined4 auStack_414 [256];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c860;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xfffffbc0;
  puVar4 = auStack_414;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  ExceptionList = &pvStack_10;
  uStack_42c = FUN_0145c9dc();
  if (param_2 != 0) {
    iVar3 = FUN_0145ca1c();
    iVar1 = FUN_0145cbac();
    if ((uint)(iVar1 - iVar3) < param_2) {
      FUN_0145cffc();
    }
    else {
      iVar3 = FUN_0145ca1c();
      if (uStack_42c < iVar3 + param_2) {
        iVar3 = FUN_0145cbac();
        if (iVar3 - (uStack_42c >> 1) < uStack_42c) {
          uStack_42c = 0;
        }
        else {
          uStack_42c = (uStack_42c >> 1) + uStack_42c;
        }
        uStack_418 = uStack_42c;
        iVar3 = FUN_0145ca1c();
        if (uStack_42c < iVar3 + param_2) {
          iVar3 = FUN_0145ca1c();
          uStack_418 = iVar3 + param_2;
        }
        iVar3 = FUN_0145d05c(uStack_418);
        uStack_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
        uVar2 = FUN_0145cb5c(uVar2,param_2,auStack_414);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
        uStack_8 = 0xffffffff;
        iVar1 = FUN_0145ca1c();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0145b41c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 10
                    );
        }
        *(uint *)(in_ECX + 0xc) = uStack_418 * 0x400 + iVar3;
        *(uint *)(in_ECX + 8) = (iVar1 + param_2) * 0x400 + iVar3;
        *(int *)(in_ECX + 4) = iVar3;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 10) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0x400 + param_1);
        uStack_8 = 2;
        FUN_0145cb5c(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 10),
                     auStack_414);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = param_2 * 0x400 + *(int *)(in_ECX + 8);
        FUN_0145d1ec(param_1,*(int *)(in_ECX + 8) + param_2 * -0x400,auStack_414);
      }
      else {
        iVar3 = *(int *)(in_ECX + 8);
        uVar2 = DoMessageBox(iVar3 + param_2 * -0x400,iVar3,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_0145d21c(param_1,iVar3 + param_2 * -0x400,iVar3);
        FUN_0145d1ec(param_1,param_2 * 0x400 + param_1,auStack_414);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

