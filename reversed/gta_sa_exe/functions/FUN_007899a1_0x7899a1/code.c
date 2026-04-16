/*
 * Decompiled function
 * Entry address: 0x7899a1
 * Signature: undefined FUN_007899a1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007899a1(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_0076eb84(*(undefined4 *)(param_1 + 0x2c),iVar1,param_3,&DAT_0085c714,auStack_104);
  *(undefined4 *)(param_1 + 0x38) = 1;
  return 0;
}

