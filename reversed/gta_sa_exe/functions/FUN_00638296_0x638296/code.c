/*
 * Decompiled function
 * Entry address: 0x638296
 * Signature: undefined FUN_00638296(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a900 @ 0x61a900 | (global)
 * CALLEE: FUN_0062eb80 @ 0x62eb80 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * CALLEE: thunk_FUN_00402274 @ 0x632190 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00638296(int param_1)

{
  void **ppvVar1;
  char cVar2;
  void *in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841132;
  ExceptionList = &pvStack_c;
  ppvVar1 = &pvStack_c;
  pvStack_c = in_EAX;
  if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), ppvVar1 = ExceptionList,
     iVar3 == param_1)) {
    ExceptionList = pvStack_c;
    return *(undefined4 *)(in_ECX + 8);
  }
  ExceptionList = ppvVar1;
  if (param_1 < 0x1ae) {
    if (param_1 == 0x1ad) {
      if (*(int *)(in_ECX + 0x20) == 0) {
        iVar3 = FUN_00407180(0,3);
        iVar3 = iVar3 + 0xfe;
      }
      else if (*(int *)(in_ECX + 0x20) == 2) {
        iVar3 = FUN_00407180(0,3);
        iVar3 = iVar3 + 0x101;
      }
      else {
        iVar3 = 0x1ad;
      }
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar4 != 0) {
        uVar5 = FUN_0061a900(0x30,iVar3,0x40800000,0x1ad,"idle sunbathing",1);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else if (param_1 == 0xca) {
      if (((*(char *)(*(int *)(in_ECX + 0x28) + 0x10) == '\0') &&
          (cVar2 = thunk_FUN_00402274(), cVar2 != '\0')) ||
         (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) == '\0')) {
        iVar3 = FUN_0061a5a0(0x18);
        uStack_4 = 0;
        if (iVar3 != 0) {
          uVar5 = thunk_FUN_01562630(10000);
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
      else {
        iVar3 = FUN_0061a5a0(0x18);
        uStack_4 = 1;
        if (iVar3 != 0) {
          uVar5 = FUN_00407180(1000,5000);
          uVar5 = thunk_FUN_01562630(uVar5);
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
    }
    else if (param_1 == 0x1a2) {
      iVar3 = *(int *)(in_ECX + 0x20);
      if ((*(char *)(*(int *)(in_ECX + 0x28) + 0x10) == '\0') || ((iVar3 != 0 && (iVar3 != 2)))) {
        iVar4 = FUN_0062eb80();
        iVar4 = iVar4 + 1000;
      }
      else {
        iVar4 = FUN_0062eb80();
        if (iVar4 + 1000 < 0x2ee1) {
          iVar4 = FUN_0062eb80();
          iVar4 = iVar4 + 1000;
        }
        else {
          iVar4 = 12000;
        }
        iVar4 = FUN_00407180(3000,iVar4);
      }
      iVar6 = FUN_0061a5a0(0x34);
      uStack_4 = 3;
      if (iVar6 != 0) {
        uVar5 = FUN_0061abe0(0x2f,iVar3 + 0xef,0x40800000,0xc0800000,iVar4,0x1a2,"sunbathe",1);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else {
      if (param_1 != 0x1ac) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar3 = *(int *)(in_ECX + 0x20);
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar4 != 0) {
        uVar5 = FUN_0061a900(0x30,iVar3 + 0xf4,0x40800000,0x1ac,"start sunbathing",1);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
  }
  else {
    if (param_1 != 0x1ae) {
      if (param_1 != 0x516) {
        ExceptionList = pvStack_c;
        return 0;
      }
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar3 = *(int *)(in_ECX + 0x20);
    iVar4 = FUN_0061a5a0(0x20);
    uStack_4 = 5;
    if (iVar4 != 0) {
      uVar5 = FUN_0061a900(0x30,iVar3 + 0xf9,0x40800000,0x1ae,"stop sunbathing",0);
      ExceptionList = pvStack_c;
      return uVar5;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

