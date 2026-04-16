/*
 * Decompiled function
 * Entry address: 0x640145
 * Signature: undefined FUN_00640145(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: char | char
 */

undefined4 FUN_00640145(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  undefined4 in_stack_00000010;
  void *in_stack_0000005c;
  
  if (!in_ZF) {
    ExceptionList = in_stack_0000005c;
    return in_stack_00000010;
  }
  iVar4 = 0x464;
  do {
    iVar2 = *(int *)(*(int *)(unaff_ESI + 0xc) + iVar4);
    if (iVar2 != 0) {
      cVar1 = FUN_00601bc0(iVar2);
      if ((cVar1 == '\0') && (cVar1 = FUN_005f7f40(), cVar1 == '\0')) {
        _rand();
        iVar2 = FUN_00821b40();
        iVar3 = 6000;
      }
      else {
        _rand();
        iVar2 = FUN_00821b40();
        iVar3 = 2000;
      }
      FUN_00618970("TaskEnterCar",*(undefined4 *)(*(int *)(unaff_ESI + 0xc) + iVar4),unaff_EDI,
                   iVar3 - iVar2,5,0,0,0x3f000000,0x15e,3,0);
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x484);
  iVar4 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x460);
  if (iVar4 != 0) {
    cVar1 = FUN_00601bc0(iVar4);
    if ((cVar1 == '\0') && (cVar1 = FUN_005f7f40(), cVar1 == '\0')) {
      _rand();
      iVar4 = FUN_00821b40();
      iVar2 = 6000;
    }
    else {
      _rand();
      iVar4 = FUN_00821b40();
      iVar2 = 2000;
    }
    FUN_00618970("TaskEnterCar",*(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 0x460),unaff_EDI,
                 iVar2 - iVar4,5,0,0,0x3f000000,0x15e,3,0);
    ExceptionList = in_stack_0000005c;
    return in_stack_00000010;
  }
  ExceptionList = in_stack_0000005c;
  return in_stack_00000010;
}

