/*
 * Decompiled function
 * Entry address: 0x145c74c
 * Signature: undefined FUN_0145c74c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c93c @ 0x145c93c | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: ? @ (const, 0xd8e0d902, 4) | (global)
 * CALLEE: ? @ (const, 0x858ca01d, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: FUN_0145c72c @ 0x145c72c | (global)
 * CALLEE: FUN_0145c96c @ 0x145c96c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145d14c @ 0x145d14c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_0145c74c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  undefined1 auStack_bb8 [4];
  undefined1 auStack_bb4 [1028];
  char acStack_7b0 [1024];
  undefined1 auStack_3b0 [132];
  undefined4 uStack_32c;
  undefined1 auStack_328 [516];
  int iStack_124;
  undefined1 auStack_120 [260];
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x41c84b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145c93c();
  uStack_8 = 0;
  iStack_18 = 0;
  uStack_14 = FUN_0145c14c(&DAT_0041de70);
  (*(code *)0xd8e0d902)(0x80000002,uStack_14,&iStack_18);
  if (iStack_18 != 0) {
    iStack_1c = 0;
    while( true ) {
      iVar1 = (*(code *)0x858ca01d)(iStack_18,iStack_1c,auStack_120,0x100);
      if (iVar1 != 0) break;
      iStack_124 = 0;
      (*(code *)0xd8e0d902)(iStack_18,auStack_120,&iStack_124);
      if (iStack_124 != 0) {
        _memset(auStack_328,0,0x200);
        _memset(auStack_3b0,0,0x80);
        uStack_32c = 0x200;
        iVar1 = (*(code *)0x8b000003)(iStack_124,&DAT_0041deac,0,0,auStack_328,&uStack_32c);
        if (iVar1 == 0) {
          uStack_32c = 0x80;
          (*(code *)0x8b000003)(iStack_124,&DAT_0041deb8,0,0,auStack_3b0,&uStack_32c);
          _sprintf(acStack_7b0,&DAT_0041dec8,auStack_328,auStack_3b0);
          uVar2 = FUN_0145c72c(acStack_7b0);
          FUN_0145c96c(uVar2);
        }
      }
      iStack_1c = iStack_1c + 1;
    }
  }
  puVar3 = (undefined4 *)FUN_0147210c(auStack_bb4);
  uVar2 = *puVar3;
  puVar3 = (undefined4 *)FUN_01467b3c(auStack_bb8);
  FUN_0145d14c(*puVar3,uVar2);
  ExceptionList = pvStack_10;
  return in_ECX;
}

