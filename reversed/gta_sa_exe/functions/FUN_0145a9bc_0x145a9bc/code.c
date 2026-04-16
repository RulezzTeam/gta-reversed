/*
 * Decompiled function
 * Entry address: 0x145a9bc
 * Signature: undefined FUN_0145a9bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a65c @ 0x145a65c | (global)
 * CALLEE: FUN_0145a69c @ 0x145a69c | (global)
 * CALLEE: FUN_0145a96c @ 0x145a96c | (global)
 * CALLEE: FUN_0145ae1c @ 0x145ae1c | (global)
 * CALLEE: FUN_0145b3fc @ 0x145b3fc | (global)
 * CALLEE: DoMessageBox @ 0x145ba5c | (global)
 * CALLEE: FUN_0145a85c @ 0x145a85c | (global)
 * CALLEE: FUN_0145a98c @ 0x145a98c | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * CALLEE: FUN_0145ba8c @ 0x145ba8c | (global)
 * CALLEE: FUN_0145babc @ 0x145babc | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

void FUN_0145a9bc(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uStack_22c;
  uint uStack_218;
  undefined4 auStack_214 [128];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c790;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xfffffdc0;
  puVar4 = auStack_214;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_3;
  ExceptionList = &pvStack_10;
  uStack_22c = FUN_0145a65c();
  if (param_2 != 0) {
    iVar3 = FUN_0145a69c();
    iVar1 = FUN_0145a96c();
    if ((uint)(iVar1 - iVar3) < param_2) {
      FUN_0145ae1c();
    }
    else {
      iVar3 = FUN_0145a69c();
      if (uStack_22c < iVar3 + param_2) {
        iVar3 = FUN_0145a96c();
        if (iVar3 - (uStack_22c >> 1) < uStack_22c) {
          uStack_22c = 0;
        }
        else {
          uStack_22c = (uStack_22c >> 1) + uStack_22c;
        }
        uStack_218 = uStack_22c;
        iVar3 = FUN_0145a69c();
        if (uStack_22c < iVar3 + param_2) {
          iVar3 = FUN_0145a69c();
          uStack_218 = iVar3 + param_2;
        }
        iVar3 = FUN_0145b3fc(uStack_218);
        uStack_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
        uVar2 = FUN_0145a85c(uVar2,param_2,auStack_214);
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
        uStack_8 = 0xffffffff;
        iVar1 = FUN_0145a69c();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0145a98c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
          deallocate(*(undefined4 *)(in_ECX + 4),
                     (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x1fe);
        }
        *(uint *)(in_ECX + 0xc) = uStack_218 * 0x1fe + iVar3;
        *(uint *)(in_ECX + 8) = (iVar1 + param_2) * 0x1fe + iVar3;
        *(int *)(in_ECX + 4) = iVar3;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x1fe) < param_2) {
        DoMessageBox(param_1,*(undefined4 *)(in_ECX + 8),param_2 * 0x1fe + param_1);
        uStack_8 = 2;
        FUN_0145a85c(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x1fe,
                     auStack_214);
        uStack_8 = 0xffffffff;
        *(uint *)(in_ECX + 8) = param_2 * 0x1fe + *(int *)(in_ECX + 8);
        FUN_0145ba8c(param_1,*(int *)(in_ECX + 8) + param_2 * -0x1fe,auStack_214);
      }
      else {
        iVar3 = *(int *)(in_ECX + 8);
        uVar2 = DoMessageBox(iVar3 + param_2 * -0x1fe,iVar3,*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_0145babc(param_1,iVar3 + param_2 * -0x1fe,iVar3);
        FUN_0145ba8c(param_1,param_2 * 0x1fe + param_1,auStack_214);
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}

