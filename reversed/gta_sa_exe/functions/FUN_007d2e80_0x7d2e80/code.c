/*
 * Decompiled function
 * Entry address: 0x7d2e80
 * Signature: undefined FUN_007d2e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dead0 @ 0x7dead0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_007d2e80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)
             FUN_007dead0(2,*(undefined4 *)(param_1 + 0x1ec),*(undefined4 *)(param_1 + 0x1e8));
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = puVar1;
      for (iVar2 = 0x48; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
    }
    return puVar1;
  }
  return (undefined4 *)0x0;
}

