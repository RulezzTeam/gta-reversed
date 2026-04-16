/*
 * Decompiled function
 * Entry address: 0x1457e0c
 * Signature: undefined FUN_01457e0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0x448a61eb, 4) | (global)
 * CALLEE: __strlwr @ 0x146865a | (global)
 * CALLEE: FUN_01467e9c @ 0x1467e9c | (global)
 * CALLEE: FUN_0146382c @ 0x146382c | (global)
 * CALLEE: FUN_01457d9c @ 0x1457d9c | (global)
 * CALLEE: FUN_0145a56c @ 0x145a56c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01457e0c(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  int iStack_418;
  undefined1 auStack_414 [512];
  char acStack_214 [516];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0xffffffff;
  uStack_8 = 0;
  uVar1 = FUN_0145c14c(0x41d3e4,0,0x20019,&uStack_10);
  iVar2 = (*(code *)0x3f4)(0x80000002,uVar1);
  if (iVar2 == 0) {
    iStack_418 = 0;
    uStack_c = 0;
    while( true ) {
      uStack_420 = 0x200;
      uStack_41c = 0x200;
      iVar2 = (*(code *)0x448a61eb)
                        (uStack_10,iStack_418,auStack_414,&uStack_420,0,0,acStack_214,&uStack_41c);
      if (iVar2 != 0) break;
      uVar1 = 0x41d41c;
      pcVar3 = __strlwr(acStack_214);
      iVar2 = FUN_01467e9c(pcVar3,uVar1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 4) = 0;
      }
      uVar1 = FUN_0146382c(acStack_214);
      uVar1 = FUN_01457d9c(uVar1,auStack_414);
      FUN_0145a56c(uVar1);
      iStack_418 = iStack_418 + 1;
    }
    (*(code *)0xc0841c24)(uStack_10);
  }
  return;
}

