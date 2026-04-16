/*
 * Decompiled function
 * Entry address: 0x11d23b0
 * Signature: undefined FUN_011d23b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: FUN_011d21c0 @ 0x11d21c0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_011d2170 @ 0x11d2170 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_011d23b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_544 [1024];
  undefined1 auStack_144 [132];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [32];
  size_t sStack_90;
  undefined1 auStack_8c [8];
  char acStack_84 [128];
  
  _memset(auStack_144,0,0x80);
  _memset(acStack_84,0,0x80);
  FUN_0115b460(auStack_144,param_3);
  if (param_4 != 0) {
    FUN_0115b470(auStack_144,&DAT_01549f1c);
    FUN_0115b470(auStack_144,param_4);
  }
  if (param_5 != 0) {
    FUN_0115b470(auStack_144,&DAT_01549f20);
    FUN_0115b470(auStack_144,param_5);
  }
  sStack_90 = 0x10;
  FUN_012a3ec0(param_2,0,auStack_c0,&sStack_90);
  sStack_90 = 0x20;
  FUN_012a3ec0(param_2,1,auStack_b0,&sStack_90);
  sStack_90 = 8;
  FUN_012a3ec0(param_2,2,auStack_8c,&sStack_90);
  FUN_0115b460(acStack_84,auStack_c0);
  if (&stack0x00000000 != (undefined1 *)0xb0) {
    FUN_0115b470(acStack_84,&DAT_01549f24);
    FUN_0115b470(acStack_84,auStack_b0);
  }
  if (&stack0x00000000 != (undefined1 *)0x8c) {
    FUN_0115b470(acStack_84,&DAT_01549f28);
    FUN_0115b470(acStack_84,auStack_8c);
  }
  FUN_011d21c0(auStack_144);
  FUN_011d21c0(acStack_84);
  sVar1 = _strlen(acStack_84);
  if (sVar1 == 0) {
    uVar2 = 0;
  }
  else {
    sStack_90 = _strlen(acStack_84);
    iVar3 = _memcmp(auStack_144,acStack_84,sStack_90);
    if (iVar3 == 0) {
      if ((param_6 != 0) && (0 < param_7)) {
        _sprintf(acStack_544,s__02d__s____s_01549f2c,param_2,acStack_84,auStack_144);
        FUN_011d2170(param_6,param_7,acStack_544);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

