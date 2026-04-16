/*
 * Decompiled function
 * Entry address: 0x66b6c0
 * Signature: undefined FUN_0066b6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005efe20 @ 0x5efe20 | (global)
 * CALLEE: FUN_005eb590 @ 0x5eb590 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066b6c0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc);
  iVar1 = param_1;
  FUN_005ee190(param_1,uVar2);
  FUN_005efe20(iVar1,uVar2);
  if ((*(uint *)(param_1 + 0x474) & 0x200000) != 0) {
    iVar1 = FUN_005eb590();
    if (iVar1 != param_1) {
      *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) & 0xffdfffff;
    }
  }
  return 0;
}

