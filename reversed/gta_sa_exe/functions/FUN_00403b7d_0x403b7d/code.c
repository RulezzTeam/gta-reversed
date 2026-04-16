/*
 * Decompiled function
 * Entry address: 0x403b7d
 * Signature: undefined FUN_00403b7d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e9c7, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00403b7d(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = param_1;
  puVar4 = &DAT_00c9e0a8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar1 = (*DAT_00c9e9c7)();
  if (extraout_ECX != 0) {
    return uVar1;
  }
  puVar3 = &DAT_00c9e0a8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  if (param_2 != (undefined1 *)0x0) {
    puVar3 = &DAT_00c9e0b0;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return in_EAX;
}

