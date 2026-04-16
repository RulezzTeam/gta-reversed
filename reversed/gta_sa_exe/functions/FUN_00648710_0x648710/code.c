/*
 * Decompiled function
 * Entry address: 0x648710
 * Signature: undefined FUN_00648710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00678130 @ 0x678130 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00648490 @ 0x648490 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00648710(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008429a2;
  pvStack_c = ExceptionList;
  if (param_1 < 0x331) {
    if (param_1 == 0x330) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 5;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      pvVar4 = *(void **)(in_ECX + 0x10);
      uVar3 = FUN_006478b0(*(undefined4 *)(param_2 + 0x58c),pvVar4,1);
      ExceptionList = pvVar4;
      return uVar3;
    }
    if (param_1 == 0xce) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0xc);
      uStack_4 = 1;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = FUN_00678130();
      ExceptionList = pvStack_c;
      return uVar3;
    }
    if (param_1 != 0x2c0) {
      return 0;
    }
    cVar1 = *(char *)(*(int *)(*(int *)(in_ECX + 0xc) + 900) + 0xde);
    if (cVar1 == '\x0f') {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x34);
      uStack_4 = 2;
    }
    else {
      if (cVar1 == '\x18') {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x34);
        uStack_4 = 3;
        if (iVar2 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar3 = 10;
        goto LAB_006487ee;
      }
      if (*(int *)(in_ECX + 0x10) != 8) {
        return 0;
      }
      if (cVar1 != '\x10') {
        return 0;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x34);
      uStack_4 = 4;
    }
    if (iVar2 != 0) {
      uVar3 = 8;
LAB_006487ee:
      uVar3 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),uVar3,0,0,1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  else if (param_1 == 0x337) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_00648490(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),0);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

