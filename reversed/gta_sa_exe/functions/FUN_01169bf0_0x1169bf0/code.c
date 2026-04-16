/*
 * Decompiled function
 * Entry address: 0x1169bf0
 * Signature: undefined FUN_01169bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01169bc0 @ 0x1169bc0 | (global)
 * CALLEE: FUN_012a4740 @ 0x12a4740 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: ? @ (ram, 0x15576ae, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

undefined4 FUN_01169bf0(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = FUN_01169bc0(param_1);
  if ((iVar1 == 0) || (param_2 == 0)) {
    sVar3 = _strlen(param_1);
    (*DAT_015576ae)(0,0,param_1,0xffffffff,param_2,sVar3 * 2 + 2);
    uVar2 = 0;
  }
  else {
    FUN_012a4740(param_1 + 2,param_2);
    uVar2 = 1;
  }
  return uVar2;
}

