/*
 * Decompiled function
 * Entry address: 0x145bdfc
 * Signature: undefined FUN_0145bdfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145be4c @ 0x145be4c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0145bdfc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0145be4c(0x1fe,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x7f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    *(undefined2 *)puVar1 = *(undefined2 *)param_2;
  }
  return;
}

