/*
 * Decompiled function
 * Entry address: 0x61af60
 * Signature: undefined FUN_0061af60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005e02e0 @ 0x5e02e0 | (global)
 * CALLEE: FUN_006182b0 @ 0x6182b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_0059eeb0 @ 0x59eeb0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d4330 @ 0x4d4330 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0061af60(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f1c2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _rand();
  iVar2 = FUN_00821b40();
  iVar3 = FUN_005e02e0();
  if (((iVar3 != 0) || (cVar1 = FUN_006182b0(0,param_1), cVar1 != '\0')) ||
     (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) != 0)) {
    uVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0x4e,0x140 - iVar2,
                         *(undefined4 *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_004cebe0(&LAB_0061a8a0,in_ECX);
    if (*(int *)(in_ECX + 0x10) == -1) {
      ExceptionList = pvStack_c;
      return;
    }
    if (*(char *)(in_ECX + 0x18) == '\0') {
      iVar2 = FUN_005a1ee0(0x18c);
      uStack_4 = 1;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0059eeb0(0x18a,param_1,1);
      }
      uStack_4 = 0xffffffff;
      *(int *)(in_ECX + 0x1c) = iVar2;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      FUN_00563220(iVar2);
      iVar2 = FUN_004d3a60(0x4f,*(undefined4 *)(in_ECX + 0x10));
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x18);
    }
    else {
      iVar2 = FUN_005a1ee0(0x18c);
      uStack_4 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0059eeb0(0x18c,param_1,1);
      }
      uStack_4 = 0xffffffff;
      *(int *)(in_ECX + 0x1c) = iVar2;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      FUN_00563220(iVar2);
      iVar2 = FUN_004d3a60(0x4f,*(undefined4 *)(in_ECX + 0x10));
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x18);
    }
    goto LAB_0061b281;
  }
  uVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0x4d,0x140 - iVar2,
                       *(undefined4 *)(in_ECX + 0x14));
  *(undefined4 *)(in_ECX + 8) = uVar4;
  FUN_004cebe0(&LAB_0061a8a0,in_ECX);
  if (*(int *)(in_ECX + 0x10) == -1) {
    ExceptionList = pvStack_c;
    return;
  }
  if (*(char *)(in_ECX + 0x18) == '\0') {
    iVar2 = FUN_005a1ee0(0x18c);
    uStack_4 = 3;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0059eeb0(0x18a,param_1,1);
    }
    uStack_4 = 0xffffffff;
    *(int *)(in_ECX + 0x1c) = iVar2;
    if (iVar2 != 0) {
      FUN_00563220(iVar2);
      uVar4 = *(undefined4 *)(in_ECX + 0x10);
      goto LAB_0061b0a4;
    }
  }
  else {
    iVar2 = FUN_005a1ee0(0x18c);
    uStack_4 = 2;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0059eeb0(0x18c,param_1,1);
    }
    uStack_4 = 0xffffffff;
    *(int *)(in_ECX + 0x1c) = iVar2;
    if (iVar2 != 0) {
      FUN_00563220(iVar2);
      uVar4 = *(undefined4 *)(in_ECX + 0x10);
LAB_0061b0a4:
      iVar2 = FUN_004d3a60(0x4f,uVar4);
      FUN_004d4330(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x18),*(undefined4 *)(iVar2 + 0x10),0);
      DAT_00bb4a70 = DAT_00bb4a70 + 1;
    }
  }
  if (*(int *)(in_ECX + 0x10) == -1) {
    ExceptionList = pvStack_c;
    return;
  }
  if (*(char *)(in_ECX + 0x18) == '\0') {
    iVar2 = FUN_005a1ee0(0x18c);
    uStack_4 = 5;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0059eeb0(0x18b,param_1,0);
    }
    uStack_4 = 0xffffffff;
    *(int *)(in_ECX + 0x20) = iVar2;
    if (iVar2 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00563220(iVar2);
    iVar2 = FUN_004d3a60(0x50,*(undefined4 *)(in_ECX + 0x10));
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18);
  }
  else {
    iVar2 = FUN_005a1ee0(0x18c);
    uStack_4 = 4;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0059eeb0(0x18d,param_1,0);
    }
    uStack_4 = 0xffffffff;
    *(int *)(in_ECX + 0x20) = iVar2;
    if (iVar2 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00563220(iVar2);
    iVar2 = FUN_004d3a60(0x50,*(undefined4 *)(in_ECX + 0x10));
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18);
  }
LAB_0061b281:
  FUN_004d4330(uVar5,uVar4,0);
  DAT_00bb4a70 = DAT_00bb4a70 + 1;
  ExceptionList = pvStack_c;
  return;
}

