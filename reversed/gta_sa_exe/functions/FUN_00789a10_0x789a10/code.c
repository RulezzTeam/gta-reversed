/*
 * Decompiled function
 * Entry address: 0x789a10
 * Signature: undefined FUN_00789a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076ec4d @ 0x76ec4d | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00789a10(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_104 [255];
  undefined1 uStack_5;
  
  FUN_00825bd3(auStack_104,0x100,param_4,&stack0x00000014);
  iVar1 = 0;
  uStack_5 = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 2) {
      iVar1 = param_2 + 0x10;
    }
    else if (*(int *)(param_2 + 4) == 0xc) {
      iVar1 = param_2 + 0x30;
    }
  }
  FUN_0076ec4d(*(undefined4 *)(param_1 + 0x2c),iVar1,param_3,&DAT_0085c714,auStack_104);
  return 0;
}

