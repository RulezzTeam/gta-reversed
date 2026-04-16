/*
 * Decompiled function
 * Entry address: 0x107ed20
 * Signature: undefined FUN_0107ed20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: ? @ (ram, 0x155761e, 4) | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0116b390 @ 0x116b390 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined1 FUN_0107ed20(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  undefined4 *_Memory;
  undefined4 uVar2;
  int in_ECX;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  sVar1 = _strlen(param_3);
  _Memory = operator_new(sVar1 + 0x14);
  if (_Memory != (undefined4 *)0x0) {
    if (param_1 == 0x30) {
      *_Memory = 0;
    }
    else {
      *_Memory = *(undefined4 *)(in_ECX + 0x10010);
      *(int *)(in_ECX + 0x10010) = *(int *)(in_ECX + 0x10010) + 1;
    }
    uVar2 = (*DAT_0155761e)();
    _Memory[1] = uVar2;
    _Memory[3] = param_2;
    _Memory[2] = param_1;
    FUN_0115b460(_Memory + 4,param_3);
    uStack_9 = FUN_0116b390(_Memory,sVar1 + 0x14);
    _free(_Memory);
  }
  return uStack_9;
}

