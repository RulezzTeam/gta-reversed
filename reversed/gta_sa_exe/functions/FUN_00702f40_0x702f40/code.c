/*
 * Decompiled function
 * Entry address: 0x702f40
 * Signature: undefined FUN_00702f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_007fb060 @ 0x7fb060 | (global)
 * CALLEE: FUN_007faf50 @ 0x7faf50 | (global)
 * CALLEE: FUN_007fb110 @ 0x7fb110 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00702f40(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  
  (**(code **)(DAT_00c97b24 + 0x20))(2,3);
  FUN_007ee180(DAT_00c1703c);
  FUN_007fb060(DAT_00c402d8);
  FUN_007faf50(*(undefined4 *)(DAT_00c1703c + 0x60),0,0);
  FUN_007fb110();
  thunk_FUN_00745210(DAT_00c1703c);
  uStack_8 = 0;
  iVar1 = FUN_00821b40();
  iVar2 = DAT_00c17048 / (iVar1 * 2);
  (**(code **)(DAT_00c97b24 + 0x20))(9,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c402d8);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  thunk_FUN_00409aaa();
  FUN_00700d70();
  if (0 < iVar2) {
    do {
      FUN_00700ec0(0,(float)uStack_8,(float)DAT_00c17044,(float)iVar1,DAT_008d50fc,
                   DAT_008d50fc >> 8 & 0xff,DAT_008d50fc >> 0x10 & 0xff,0xff,DAT_00c402d8);
      uStack_8 = uStack_8 + iVar1 * 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00700e00();
  return;
}

