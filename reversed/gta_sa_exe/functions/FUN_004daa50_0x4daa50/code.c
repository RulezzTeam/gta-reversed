/*
 * Decompiled function
 * Entry address: 0x4daa50
 * Signature: undefined FUN_004daa50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004daa50(byte param_1)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = (uint)param_1 * 0x10;
  if (*(int *)(&DAT_008ad908 + iVar2) == *(int *)(&DAT_008ad90c + iVar2)) {
    return;
  }
  do {
    sVar1 = FUN_004d9c10(*(undefined4 *)(&DAT_008ad908 + iVar2),
                         *(undefined4 *)(&DAT_008ad90c + iVar2));
  } while (sVar1 == *(short *)(in_ECX + 0x7c + (uint)param_1 * 2));
  return;
}

