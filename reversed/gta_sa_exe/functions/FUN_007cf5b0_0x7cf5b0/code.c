/*
 * Decompiled function
 * Entry address: 0x7cf5b0
 * Signature: undefined FUN_007cf5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_007cf5b0(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_00809540(*(undefined4 *)(param_1 + 0x10));
  puVar3 = (undefined4 *)FUN_00809530(*(undefined4 *)(param_1 + 0x10));
  do {
    if (puVar3 == puVar2) {
      return 1;
    }
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = (*param_2)(uVar1,param_3);
  } while (iVar4 != 0);
  return 1;
}

