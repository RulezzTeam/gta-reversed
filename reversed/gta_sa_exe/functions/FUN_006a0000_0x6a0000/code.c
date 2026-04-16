/*
 * Decompiled function
 * Entry address: 0x6a0000
 * Signature: undefined FUN_006a0000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_0069f570 @ 0x69f570 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006a0000(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  uVar1 = FUN_0053cf30(param_1);
  puVar2 = (undefined4 *)FUN_0069f570(uVar1,*in_ECX,0,*(short *)(in_ECX + 1) + -1);
  if (puVar2 == (undefined4 *)0x0) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = 1;
  return *puVar2;
}

