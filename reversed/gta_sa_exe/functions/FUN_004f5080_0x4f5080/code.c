/*
 * Decompiled function
 * Entry address: 0x4f5080
 * Signature: undefined FUN_004f5080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

void FUN_004f5080(int param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int in_ECX;
  
  if (DAT_00a43088 == '\x01') {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar3 = FUN_00821b40();
    *(undefined2 *)(param_1 + 0x20) = uVar3;
    if ((*(float *)(iVar1 + 0x4a0) <= 1.0) && (*(float *)(iVar1 + 0x4a0) < 0.0)) {
      uVar3 = FUN_00821b40();
      *(undefined2 *)(param_1 + 0x22) = uVar3;
      return;
    }
    if (1.0 < *(float *)(iVar1 + 0x4a0)) {
      uVar3 = FUN_00821b40();
      *(undefined2 *)(param_1 + 0x22) = uVar3;
      return;
    }
    uVar3 = FUN_00821b40();
    *(undefined2 *)(param_1 + 0x22) = uVar3;
    return;
  }
  if ((((DAT_00b6b990 != 0) && (*(char *)(in_ECX + 0xa7) == '\0')) &&
      (*(int *)(DAT_00b6b990 + 0x530) != 0x3f)) && (cVar2 = FUN_005e0170(), cVar2 != '\0')) {
    FUN_00609560();
    uVar3 = FUN_005403f0();
    *(undefined2 *)(param_1 + 0x20) = uVar3;
    uVar3 = FUN_00540080();
    *(undefined2 *)(param_1 + 0x22) = uVar3;
    return;
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  return;
}

