/*
 * Decompiled function
 * Entry address: 0x4f61e0
 * Signature: undefined FUN_004f61e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_004f61e0(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa8) != '\0') {
    *param_1 = 0;
    return;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((((*(short *)(iVar1 + 0x45c) == 0) || (*(short *)(iVar1 + 0x45c) == -1)) ||
      ((*(byte *)(iVar1 + 0x36) & 0xf8) == 0x28)) && (*(uint *)(iVar1 + 0x514) != 0)) {
    if ((*(byte *)(iVar1 + 0x36) & 0xf8) != 0) {
      if (0x2c < *(uint *)(iVar1 + 0x514)) {
        *(undefined4 *)(iVar1 + 0x514) = 0x2c;
      }
      if (*(int *)(*(int *)(param_2 + 0x10) + 0x514) == 0x2c) {
        uVar2 = FUN_004d9c10(0,7);
        *(undefined1 *)(*(int *)(param_2 + 0x10) + 0x518) = uVar2;
      }
      if (*(char *)((int)&PTR_DAT_00862b9c +
                   ((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x518) * 0x2c -
                   *(int *)(*(int *)(param_2 + 0x10) + 0x514))) == '\0') {
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

