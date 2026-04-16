/*
 * Decompiled function
 * Entry address: 0x14a9e4c
 * Signature: undefined FUN_014a9e4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa5fc @ 0x14aa5fc | (global)
 * CALLEE: FUN_014aa46c @ 0x14aa46c | (global)
 * CALLEE: FUN_014aa63c @ 0x14aa63c | (global)
 * CALLEE: FUN_014aa48c @ 0x14aa48c | (global)
 * CALLEE: const_iterator::operator!= @ 0x14aa66c | const_iterator
 * CALLEE: FUN_014aa61c @ 0x14aa61c | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: _free @ 0x14b0e12 | (global)
 * CALLEE: FUN_014aa59c @ 0x14aa59c | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_014a9e4c(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int _Val;
  size_t _Size;
  undefined1 auStack_1c [4];
  void *pvStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  FUN_014aa5fc();
  puVar2 = (undefined4 *)FUN_014aa46c(auStack_c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_014aa48c(auStack_14);
    cVar1 = const_iterator__operator__(uVar3);
    if ((cVar1 == '\0') || (puVar2 = (undefined4 *)FUN_014aa61c(), *(int *)*puVar2 == param_1))
    break;
    FUN_014aa63c(auStack_10,0);
  }
  puVar2 = (undefined4 *)FUN_014aa61c();
  if (*(int *)*puVar2 == param_1) {
    piVar4 = (int *)FUN_014aa61c();
    if (*piVar4 == 0) {
      uVar3 = 0;
    }
    else {
      _Size = 0x51c;
      _Val = 0;
      puVar2 = (undefined4 *)FUN_014aa61c();
      _memset((void *)*puVar2,_Val,_Size);
      puVar2 = (undefined4 *)FUN_014aa61c();
      pvStack_18 = (void *)*puVar2;
      _free(pvStack_18);
      FUN_014aa59c(auStack_1c,uStack_8);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

