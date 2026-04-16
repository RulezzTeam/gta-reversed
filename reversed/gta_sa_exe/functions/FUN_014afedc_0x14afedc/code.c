/*
 * Decompiled function
 * Entry address: 0x14afedc
 * Signature: undefined FUN_014afedc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b132c @ 0x14b132c | (global)
 * CALLEE: FUN_014b133c @ 0x14b133c | (global)
 * CALLEE: ? @ (const, 0xc24748b, 4) | (global)
 * CALLEE: ? @ (const, 0x10c483ff, 4) | (global)
 * CALLEE: ? @ (const, 0x448d5278, 4) | (global)
 * CALLEE: _strlen @ 0x14b06fc | (global)
 * CALLEE: FUN_014afe7c @ 0x14afe7c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

undefined4 FUN_014afedc(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 auStack_10c [260];
  int iStack_8;
  
  iStack_8 = 0;
  FUN_014b132c(auStack_10c,&DAT_00417820);
  FUN_014b133c(auStack_10c,param_1);
  (*(code *)0xc24748b)(0x80000002,auStack_10c,0,1,&iStack_8);
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*(code *)0x10c483ff)(iStack_8,&DAT_00417844,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*(code *)0x448d5278)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_014b133c(param_2,&DAT_00417850);
      }
      FUN_014b133c(param_2,&DAT_00417854);
      FUN_014b133c(param_2,param_1);
      FUN_014b133c(param_2,&DAT_00417860);
    }
    FUN_014afe7c(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

