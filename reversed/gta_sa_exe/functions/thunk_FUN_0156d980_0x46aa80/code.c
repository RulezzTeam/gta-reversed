/*
 * Decompiled function
 * Entry address: 0x46aa80
 * Signature: undefined thunk_FUN_0156d980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569100 @ 0x46aa30 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

void thunk_FUN_0156d980(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  sVar1 = thunk_FUN_01569100(param_1,5);
  if (-1 < sVar1) {
    iVar2 = (int)*(short *)(in_ECX + sVar1 * 0x14);
    if ((&DAT_00964e08)[iVar2 * 0x14] != '\x01') {
      LOCK();
      UNLOCK();
      FUN_004087e0(iVar2 + 0x6676,DAT_015605a4 + 0x10c638);
    }
    iVar2 = *(short *)(in_ECX + sVar1 * 0x14) * 0x20;
    (&DAT_00a47b64)[iVar2] = (&DAT_00a47b64)[iVar2] + '\x01';
  }
  return;
}

