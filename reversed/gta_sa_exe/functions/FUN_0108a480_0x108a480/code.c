/*
 * Decompiled function
 * Entry address: 0x108a480
 * Signature: undefined FUN_0108a480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0108a480(code *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [260];
  undefined1 auStack_10c [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (((param_1 == (code *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    uStack_c = 3;
  }
  else {
    uStack_8 = 0x208;
    uStack_c = (*param_1)(param_2,5,0,0,auStack_214,&uStack_8);
    _memcpy((void *)(param_3 + 4),auStack_210,8);
    _memcpy((void *)(param_4 + 4),auStack_10c,8);
  }
  return uStack_c;
}

