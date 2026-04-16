/*
 * Decompiled function
 * Entry address: 0x485a50
 * Signature: undefined thunk_FUN_01564f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e550 @ 0x56e550 | (global)
 * CALLEE: FUN_0056e560 @ 0x56e560 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: ushort | ushort
 */

void thunk_FUN_01564f00(void)

{
  char cVar1;
  ushort uVar2;
  int in_ECX;
  
  if ((((*(char *)(in_ECX + 0xd3) != '\0') && (DAT_00a476ac != 0)) &&
      (*(int *)((int)&DAT_00a49960 + DAT_00a476ac) == 1)) &&
     ((cVar1 = FUN_0056e550(), cVar1 != '\0' || (cVar1 = FUN_0056e560(), cVar1 != '\0')))) {
    if (1 < *(ushort *)(in_ECX + 0x38)) {
      uVar2 = *(ushort *)(in_ECX + 0x38);
      do {
        uVar2 = uVar2 - 1;
      } while (1 < uVar2);
      *(ushort *)(in_ECX + 0x38) = uVar2;
    }
    *(short *)(in_ECX + 0x38) = *(short *)(in_ECX + 0x38) + -1;
    *(undefined4 *)(in_ECX + 0x14) =
         *(undefined4 *)(in_ECX + 0x18 + (uint)*(ushort *)(in_ECX + 0x38) * 4);
    LOCK();
    UNLOCK();
    return;
  }
  return;
}

