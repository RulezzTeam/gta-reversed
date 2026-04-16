/*
 * Decompiled function
 * Entry address: 0x599af0
 * Signature: undefined FUN_00599af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00591220 @ 0x591220 | (global)
 * CALLEE: FUN_00599770 @ 0x599770 | (global)
 * CALLEE: FUN_00599a30 @ 0x599a30 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00599af0(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  FUN_00591700(0,0,2,2,2,0);
  FUN_00591700(0,*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2,2,2,2,0);
  FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 2,0,2,2,2,0);
  FUN_00591700(*(byte *)(*(int *)(in_ECX + 0x14) + 2) - 2,*(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2
               ,2,2,2,0);
  uVar1 = FUN_00591220(1,0,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  *(undefined1 *)(in_ECX + 0x791) = uVar1;
  uVar1 = FUN_00591220(1,1,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  *(undefined1 *)(in_ECX + 0x792) = uVar1;
  FUN_00599770();
  FUN_00599a30();
  return;
}

