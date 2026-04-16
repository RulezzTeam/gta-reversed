/*
 * Decompiled function
 * Entry address: 0x727140
 * Signature: undefined FUN_00727140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0051a560 @ 0x51a560 | (global)
 * CALLEE: FUN_0070f9b0 @ 0x70f9b0 | (global)
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: FUN_0053df40 @ 0x53df40 | (global)
 * CALLEE: FUN_00732f30 @ 0x732f30 | (global)
 * CALLEE: FUN_0053e8d0 @ 0x53e8d0 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_0051a5a0 @ 0x51a5a0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00727140(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_4;
  
  if (DAT_00c7c724 != 0) {
    uVar1 = *(undefined4 *)(DAT_00c1703c + 0x60);
    uVar2 = *(undefined4 *)(DAT_00c1703c + 100);
    *(undefined4 *)(DAT_00c1703c + 0x60) = DAT_00c7c71c;
    *(undefined4 *)(DAT_00c1703c + 100) = DAT_00c7c720;
    FUN_0051a560();
    uStack_4 = 0xff000000;
    cVar3 = FUN_0070f9b0();
    if (cVar3 == '\0') {
      uVar5 = 3;
    }
    else {
      uVar5 = 7;
    }
    FUN_007ee340(DAT_00c1703c,&uStack_4,uVar5);
    iVar4 = thunk_FUN_00745210(DAT_00c1703c);
    if (iVar4 != 0) {
      DAT_00c7c728 = 1;
      FUN_00734650();
      FUN_0053df40();
      FUN_00732f30();
      FUN_0053e8d0();
      DAT_00c7c728 = 0;
      FUN_007ee180(DAT_00c1703c);
      *(undefined4 *)(DAT_00c1703c + 0x60) = uVar1;
      *(undefined4 *)(DAT_00c1703c + 100) = uVar2;
      FUN_0051a5a0();
    }
  }
  return;
}

