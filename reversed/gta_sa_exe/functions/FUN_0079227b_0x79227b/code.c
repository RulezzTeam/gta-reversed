/*
 * Decompiled function
 * Entry address: 0x79227b
 * Signature: undefined FUN_0079227b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_0079227b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_104 [255];
  undefined1 uStack_5;
  
  FUN_00825bd3(auStack_104,0x100,param_4,&stack0x00000014);
  uStack_5 = 0;
  FUN_0076eb84(*(int *)(param_1 + 4) + 4,param_2,param_3,&DAT_0085c714,auStack_104);
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  return;
}

