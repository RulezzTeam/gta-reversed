/*
 * Decompiled function
 * Entry address: 0x59a790
 * Signature: undefined FUN_0059a790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_0059a030 @ 0x59a030 | (global)
 * CALLEE: FUN_0059a1b0 @ 0x59a1b0 | (global)
 * CALLEE: FUN_0059a590 @ 0x59a590 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_0059a790(undefined1 param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined1 *)(in_ECX + 0x790) = param_1;
  iVar1 = (int)*(char *)(*(int *)(in_ECX + 0x14) + 5);
  if ((5 < iVar1 + -1) || (5 < (int)((uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) - iVar1))) {
    FUN_00591700(0,0,1,1,2,0);
    FUN_00591700(0,*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1,1,1,2,0);
    FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1,0,1,1,2,0);
    FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 1,
                 *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 1,1,1,2,0);
    FUN_0059a030();
    FUN_0059a1b0();
    FUN_0059a590();
  }
  return;
}

