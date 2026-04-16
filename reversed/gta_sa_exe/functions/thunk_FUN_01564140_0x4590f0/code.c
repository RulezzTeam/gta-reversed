/*
 * Decompiled function
 * Entry address: 0x4590f0
 * Signature: undefined thunk_FUN_01564140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056d2b0 @ 0x56d2b0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01564140(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  cVar2 = FUN_0056d2b0();
  if (((((cVar2 != '\0') && (iVar1 = *(int *)(in_ECX + 0x598), iVar1 != 6)) && (iVar1 != 0x12)) &&
      ((iVar1 != 0x13 &&
       ((*(char *)(in_ECX + 0x484) != '\x02' || ((*(uint *)(in_ECX + 0x470) & 0x20000) != 0)))))) &&
     (((*(uint *)(in_ECX + 0x46c) & 0x100) == 0 && (9 < *(ushort *)(in_ECX + 0x756))))) {
    LOCK();
    UNLOCK();
    return;
  }
  return;
}

