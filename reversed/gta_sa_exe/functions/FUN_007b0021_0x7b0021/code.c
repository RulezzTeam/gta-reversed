/*
 * Decompiled function
 * Entry address: 0x7b0021
 * Signature: undefined FUN_007b0021(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4
FUN_007b0021(undefined4 param_1,int param_2,short param_3,int param_4,undefined4 param_5,int param_6
            )

{
  int iVar1;
  undefined1 auStack_24 [16];
  undefined4 uStack_14;
  int iStack_10;
  
  if (param_2 == -1) {
    if (((*(int *)(param_6 + 0x98) != 0) &&
        (iVar1 = *(int *)(*(int *)(param_6 + 0x98) + 0x34), iVar1 != 0)) &&
       (*(int *)(iVar1 + 4) == 0xc)) {
      param_1 = *(undefined4 *)(iVar1 + 0x40);
      param_2 = *(int *)(iVar1 + 0x44);
      if (param_2 != -1) goto LAB_007b005a;
    }
    param_2 = 0;
  }
LAB_007b005a:
  uStack_14 = param_1;
  if ((param_3 == 2) || (param_3 == 6)) {
    iStack_10 = param_2;
    FUN_0076eb84(*(undefined4 *)(param_6 + 0x2c),auStack_24,param_4 + 5000,&DAT_0085c714,param_5);
    *(undefined4 *)(param_6 + 0x38) = 1;
  }
  return 0;
}

