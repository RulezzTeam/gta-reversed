/*
 * Decompiled function
 * Entry address: 0x44a210
 * Signature: undefined thunk_FUN_01567330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004489f0 @ 0x4489f0 | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined8 | undefined8
 */

int thunk_FUN_01567330(undefined1 param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_004489f0(param_1);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  psVar1 = &DAT_0096abea + (int)uVar4 * 0x80;
  iVar2 = 4;
  do {
    if (*psVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
    psVar1 = psVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar3;
}

