/*
 * Decompiled function
 * Entry address: 0x5fb590
 * Signature: undefined FUN_005fb590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7a60 @ 0x5f7a60 | (global)
 * CALLEE: thunk_FUN_00401e3e @ 0x69d980 | (global)
 * CALLEE: FUN_0069c710 @ 0x69c710 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 * FUN_005fb590(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e486;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = FUN_005f7a60(param_1,param_2);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_005fa130(param_1,param_2,param_3,0);
    ExceptionList = pvStack_c;
    return puVar2;
  }
  if (*(char *)(param_1 + 0x2d0) == '\0') {
    puVar2 = (undefined4 *)thunk_FUN_00401e3e(0x14);
    uStack_4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0069c710(param_2);
      *puVar2 = &PTR_FUN_0086c80c;
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  else {
    iVar3 = thunk_FUN_00401e3e(0x14);
    uStack_4 = 1;
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_0069c710(param_2);
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

