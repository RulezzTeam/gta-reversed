/*
 * Decompiled function
 * Entry address: 0x108a3a0
 * Signature: undefined FUN_0108a3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_0108a3a0(code *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [260];
  undefined1 auStack_10c [260];
  undefined4 uStack_8;
  
  if ((((param_2 == 0) || (param_1 == (code *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 3;
  }
  else {
    _memcpy(auStack_210,(void *)(param_3 + 4),8);
    _memcpy(auStack_10c,(void *)(param_4 + 4),8);
    uStack_8 = 0;
    uVar1 = (*param_1)(param_2,3,auStack_214,0x208,0,&uStack_8);
  }
  return uVar1;
}

