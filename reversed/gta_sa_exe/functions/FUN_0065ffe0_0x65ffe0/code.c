/*
 * Decompiled function
 * Entry address: 0x65ffe0
 * Signature: undefined FUN_0065ffe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: thunk_FUN_0040142c @ 0x65e7f0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_005e0460 @ 0x5e0460 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_0061b2b0 @ 0x61b2b0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0065e860 @ 0x65e860 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0065ffe0(undefined4 param_1)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008445b1;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  if (*(char *)(in_ECX + 0x28) != '\0') {
    ExceptionList = &pvStack_c;
    if (*(char *)(in_ECX + 0x29) != '\0') {
      ExceptionList = &pvStack_c;
      *(uint *)(in_ECX + 0x20) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x29) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x24) + *(int *)(in_ECX + 0x20)) <= DAT_00b7cb84) {
      if (*(int *)(in_ECX + 0x10) == 2) {
        iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
        if (iVar3 != 1000) {
          iVar3 = FUN_0061a5a0(0x38);
          uStack_4 = 0;
          if (iVar3 == 0) {
            ExceptionList = pvStack_c;
            return 0;
          }
          uVar4 = FUN_00620e30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0,0,0,1);
          ExceptionList = pvStack_c;
          return uVar4;
        }
      }
      else if (*(int *)(in_ECX + 0x10) != 1) {
        ExceptionList = pvVar1;
        return 0;
      }
    }
  }
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    cVar2 = thunk_FUN_0040142c();
    if (cVar2 != '\0') {
      iVar3 = FUN_004d3990(&DAT_0086f92c);
      if ((&DAT_00b5d4b0)[iVar3 * 0x20] == '\x01') {
        FUN_004d3fb0(iVar3);
        *(undefined1 *)(in_ECX + 0x1c) = 1;
      }
      else {
        FUN_004087e0(iVar3 + 0x63e7,8);
      }
    }
  }
  else {
    cVar2 = thunk_FUN_0040142c();
    if (cVar2 == '\0') {
      uVar4 = FUN_004d3990(&DAT_0086f92c);
      FUN_004d3fd0(uVar4);
      *(undefined1 *)(in_ECX + 0x1c) = 0;
    }
  }
  if (((*(char *)(in_ECX + 0x1c) == '\0') || (cVar2 = FUN_005e0460(), cVar2 != '\0')) ||
     (iVar3 = FUN_00681810(4), iVar3 != 0)) goto LAB_0066021e;
  iVar3 = FUN_00407180(0,200);
  if ((iVar3 < 0x33) || (0x37 < iVar3)) {
    if (iVar3 != 100) goto LAB_0066021e;
    iVar3 = FUN_0061a5a0(0x18);
    uStack_4 = 2;
    if (iVar3 == 0) goto LAB_00660203;
    uVar4 = FUN_0061b2b0(0xffffffff,0x40800000);
  }
  else {
    iVar3 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar3 == 0) {
LAB_00660203:
      uVar4 = 0;
    }
    else {
      _rand();
      iVar3 = FUN_00821b40();
      uVar4 = FUN_0061a8b0(0x34,iVar3 + 0x117,0x40800000,0);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00681b60(uVar4,4);
LAB_0066021e:
  iVar3 = *(int *)(in_ECX + 0x10);
  if (iVar3 == 0) {
    FUN_005effe0(0x56,0,0x3f800000,0,0,0);
  }
  else if ((iVar3 == 1) || (iVar3 == 2)) {
    FUN_0065e860(param_1,*(undefined4 *)(in_ECX + 0xc));
  }
  ExceptionList = pvStack_c;
  return *(undefined4 *)(in_ECX + 8);
}

