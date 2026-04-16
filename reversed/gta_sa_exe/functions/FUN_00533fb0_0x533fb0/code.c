/*
 * Decompiled function
 * Entry address: 0x533fb0
 * Signature: undefined FUN_00533fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: thunk_FUN_01561520 @ 0x409710 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005336b0 @ 0x5336b0 | (global)
 * CALLEE: FUN_00533bf0 @ 0x533bf0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00533fb0(void)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_004c4bb0();
    thunk_FUN_01561520(*(undefined4 *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x28) = 0;
    piVar1 = (int *)(&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
    cVar2 = (**(code **)(*piVar1 + 0x10))();
    if (((cVar2 == '\x05') && ((*(byte *)((int)piVar1 + 0x13) & 1) != 0)) &&
       ((*(byte *)(in_ECX + 0x36) & 7) != 4)) {
      FUN_005336b0(in_ECX);
    }
    FUN_00533bf0();
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}

