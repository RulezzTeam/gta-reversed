/*
 * Decompiled function
 * Entry address: 0x642516
 * Signature: undefined FUN_00642516(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0063bf90 @ 0x63bf90 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

undefined4 FUN_00642516(int param_1,undefined4 param_2)

{
  char cVar1;
  void *in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  void *pvVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084216c;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 == 0x2c2) {
    cVar1 = thunk_FUN_0156aa10();
    if (cVar1 == '\0') {
      uVar4 = _rand();
      if ((uVar4 & 0x3ff) < 0x201) {
        iVar3 = FUN_0061a5a0(0x28);
        uStack_4 = 3;
        if (iVar3 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        iVar3 = *(int *)(in_ECX + 0xc);
        if (*(int *)(iVar3 + 0x14) != 0) {
          pvVar5 = (void *)(*(int *)(iVar3 + 0x14) + 0x30);
          uVar2 = FUN_0063bf90(iVar3,pvVar5,0,0,1);
          ExceptionList = pvVar5;
          return uVar2;
        }
        pvVar5 = (void *)(iVar3 + 4);
        uVar2 = FUN_0063bf90(iVar3,pvVar5,0,0,1);
        ExceptionList = pvVar5;
        return uVar2;
      }
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
    }
    else {
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 1;
    }
    if (iVar3 != 0) {
      iVar3 = *(int *)(in_ECX + 0xc);
      if (*(int *)(iVar3 + 0x14) != 0) {
        pvVar5 = (void *)(*(int *)(iVar3 + 0x14) + 0x30);
        uVar2 = FUN_0063bf90(iVar3,pvVar5,0,0,0);
        ExceptionList = pvVar5;
        return uVar2;
      }
      pvVar5 = (void *)(iVar3 + 4);
      uVar2 = FUN_0063bf90(iVar3,pvVar5,0,0,0);
      ExceptionList = pvVar5;
      return uVar2;
    }
  }
  else if (param_1 == 0x2c5) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x14) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x18) = 5000;
    *(undefined1 *)(in_ECX + 0x1c) = 1;
    iVar3 = FUN_0061a5a0(0x60);
    uStack_4 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_0063c340(*(undefined4 *)(in_ECX + 0xc),0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x516) {
    ExceptionList = &pvStack_c;
    uVar2 = FUN_00673d00(param_2);
    FUN_00681af0(uVar2,4,0);
  }
  ExceptionList = pvStack_c;
  return 0;
}

