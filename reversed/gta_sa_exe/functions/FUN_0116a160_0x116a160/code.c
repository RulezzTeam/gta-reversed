/*
 * Decompiled function
 * Entry address: 0x116a160
 * Signature: undefined FUN_0116a160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b560 @ 0x115b560 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

int FUN_0116a160(char *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iStack_c;
  undefined1 *puStack_8;
  
  iStack_c = 0;
  puStack_8 = param_3;
  uVar3 = 0;
  sVar1 = _strlen(param_1);
  FUN_0115b460(param_4,&DAT_01547398,uVar3,sVar1);
  while (puVar2 = (undefined1 *)FUN_0115b560(puStack_8,param_1), puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_0115b470(param_4,puStack_8);
    FUN_0115b470(param_4,param_2);
    puStack_8 = puVar2 + sVar1;
    iStack_c = iStack_c + 1;
  }
  FUN_0115b470(param_4,puStack_8);
  return iStack_c;
}

