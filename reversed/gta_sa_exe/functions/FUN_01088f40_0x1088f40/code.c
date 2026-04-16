/*
 * Decompiled function
 * Entry address: 0x1088f40
 * Signature: undefined FUN_01088f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x15576b2, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01088f40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char acStack_224 [260];
  int iStack_120;
  undefined4 uStack_11c;
  char acStack_118 [264];
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_10 = (*DAT_0155765a)(s_____VXDLDR_0153e714,0x80000000,1,0,3,0x80,0);
  if (iStack_10 == -1) {
    uVar1 = 2;
  }
  else {
    uStack_c = 0;
    uStack_11c = 0xffffffff;
    FUN_0115b460(acStack_118,param_1);
    sVar2 = _strlen(acStack_118);
    iStack_120 = sVar2 + 5;
    iStack_8 = (*DAT_0155783a)(iStack_10,2,&uStack_11c,iStack_120,0,0,&uStack_c,0);
    if (iStack_8 == 0) {
      uVar1 = 3;
    }
    else {
      _sprintf(acStack_224,s______s_0153e720,param_1);
      (*DAT_015576b2)(acStack_224);
      (*DAT_015576b2)(acStack_224);
      (*DAT_015576b2)(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

