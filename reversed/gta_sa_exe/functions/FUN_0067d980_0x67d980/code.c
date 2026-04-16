/*
 * Decompiled function
 * Entry address: 0x67d980
 * Signature: undefined FUN_0067d980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678c80 @ 0x678c80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00679aa0 @ 0x679aa0 | (global)
 * CALLEE: FUN_005f7f10 @ 0x5f7f10 | (global)
 * CALLEE: FUN_0067a110 @ 0x67a110 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00653060 @ 0x653060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0067d980(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846437;
  pvStack_c = ExceptionList;
  if (param_1 < 0xff) {
    if (param_1 != 0xfe) {
      if (param_1 == 0xd2) {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x2c);
        uStack_4 = 0;
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)FUN_00679aa0(*(int *)(in_ECX + 0xc) == 1);
        }
        uStack_4 = 0xffffffff;
        if ((*(char *)(in_ECX + 0x10) == '\0') && (cVar2 = FUN_005f7f10(param_2), cVar2 == '\0')) {
          ExceptionList = pvStack_c;
          return puVar4;
        }
        *(undefined1 *)((int)puVar4 + 0x25) = 1;
        ExceptionList = pvStack_c;
        return puVar4;
      }
      if (param_1 != 0xf0) {
        return (undefined4 *)0x0;
      }
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x10);
      uStack_4 = 1;
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_00678c80(1,0);
      }
      uStack_4 = 0xffffffff;
      if (*(int **)(in_ECX + 8) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
        if (iVar3 != 0xfe) {
          ExceptionList = pvStack_c;
          return puVar4;
        }
        if (*(char *)(*(int *)(in_ECX + 8) + 0xc) != '\0') {
          *(undefined1 *)((int)puVar4 + 0xe) = 1;
          ExceptionList = pvStack_c;
          return puVar4;
        }
        ExceptionList = pvStack_c;
        return puVar4;
      }
      ExceptionList = pvStack_c;
      return puVar4;
    }
    ExceptionList = &pvStack_c;
    if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
       (ExceptionList = &pvStack_c, iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
       iVar3 == 0xd2)) {
      iVar3 = *(int *)(in_ECX + 8);
      param_1 = 1;
      if (*(int *)(param_2 + 0x14) == 0) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 0x14) + 0x30;
      }
      if (*(float *)(iVar3 + 0x10) - *(float *)(param_2 + 8) < _DAT_008d2f34) {
        param_1 = 2;
      }
      iVar1 = *(int *)(in_ECX + 0xc);
      iVar5 = FUN_0061a5a0(0x30);
      uStack_4 = 3;
      if (iVar5 == 0) {
        ExceptionList = pvStack_c;
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)
               FUN_0067a110(*(undefined4 *)(iVar3 + 0x1c),iVar3 + 8,*(undefined4 *)(iVar3 + 0x14),
                            *(undefined1 *)(iVar3 + 0x18),param_1,iVar1 == 1);
      ExceptionList = pvStack_c;
      return puVar4;
    }
    puVar4 = (undefined4 *)FUN_0061a5a0(0x10);
    uStack_4 = 4;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0061a3b0();
      *puVar4 = &PTR_FUN_008704ac;
      *(undefined1 *)(puVar4 + 3) = 1;
      *(undefined1 *)((int)puVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar4 + 0xe) = 0;
      ExceptionList = pvStack_c;
      return puVar4;
    }
  }
  else {
    if (param_1 == 500) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x10);
      uStack_4 = 2;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)FUN_00653060();
      ExceptionList = pvStack_c;
      return puVar4;
    }
    if (param_1 != 0x516) {
      return (undefined4 *)0x0;
    }
    *(uint *)(param_2 + 0x46c) = *(uint *)(param_2 + 0x46c) & 0xfffffdff;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

