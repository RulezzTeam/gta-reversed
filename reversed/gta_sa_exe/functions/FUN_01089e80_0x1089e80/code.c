/*
 * Decompiled function
 * Entry address: 0x1089e80
 * Signature: undefined FUN_01089e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9b90 @ 0x12a9b90 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_0108a800 @ 0x108a800 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char | char
 * TYPE: void * | void
 */

undefined4 FUN_01089e80(int param_1)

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
  
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_011696c0(auStack_c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_01021950(auStack_14);
    cVar1 = const_iterator__operator__(uVar3);
    if ((cVar1 == '\0') || (puVar2 = (undefined4 *)FUN_012a75d0(), *(int *)*puVar2 == param_1))
    break;
    FUN_012a9b90(auStack_10,0);
  }
  puVar2 = (undefined4 *)FUN_012a75d0();
  if (*(int *)*puVar2 == param_1) {
    piVar4 = (int *)FUN_012a75d0();
    if (*piVar4 == 0) {
      uVar3 = 0;
    }
    else {
      _Size = 0x51c;
      _Val = 0;
      puVar2 = (undefined4 *)FUN_012a75d0();
      _memset((void *)*puVar2,_Val,_Size);
      puVar2 = (undefined4 *)FUN_012a75d0();
      pvStack_18 = (void *)*puVar2;
      _free(pvStack_18);
      FUN_0108a800(auStack_1c,uStack_8);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

