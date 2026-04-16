/*
 * Decompiled function
 * Entry address: 0x502280
 * Signature: undefined FUN_00502280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: thunk_FUN_00405bc4 @ 0x4f5ba0 | (global)
 * CALLEE: FUN_004fd0b0 @ 0x4fd0b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_00401a99 @ 0x4d9e10 | (global)
 * CALLEE: FUN_004fcf40 @ 0x4fcf40 | (global)
 * CALLEE: FUN_004f5b20 @ 0x4f5b20 | (global)
 * CALLEE: FUN_004f5b60 @ 0x4f5b60 | (global)
 * CALLEE: FUN_00501e10 @ 0x501e10 | (global)
 * CALLEE: FUN_004f5700 @ 0x4f5700 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00502280(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  if (*(char *)(in_ECX + 0xa4) == '\0') {
    return;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if ((((*(char *)(in_ECX + 0xa5) != '\0') && (DAT_00b6b990 != 0)) &&
      (*(char *)(in_ECX + 0xa7) == '\0')) &&
     ((*(int *)(DAT_00b6b990 + 0x530) == 0x3f || (cVar2 = FUN_005e0170(), cVar2 == '\0')))) {
    thunk_FUN_00405bc4();
  }
  bVar4 = (*(byte *)(*(int *)(in_ECX + 4) + 0x36) & 0xf8) == 0x28;
  if ((bVar4) && (*(char *)(in_ECX + 0xa8) == '\0')) {
    FUN_004fd0b0();
  }
  *(bool *)(in_ECX + 0xa8) = bVar4;
  if ((*(int *)(iVar3 + 0x460) == 0) || (cVar2 = FUN_005df8f0(), cVar2 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  iVar3 = thunk_FUN_00401a99();
  bVar4 = iVar3 != *(int *)(in_ECX + 4);
  if ((bVar4) || (cVar2 != '\0')) {
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_00502335;
    if (*(char *)(in_ECX + 0xa5) == '\0') {
      FUN_004f5700();
    }
LAB_00502362:
    if (cVar2 != '\0') {
      if ((*(char *)(in_ECX + 0xa5) == '\0') && (*(char *)(in_ECX + 0xa6) == '\0'))
      goto LAB_0050237a;
      goto LAB_00502381;
    }
  }
  else {
    bVar1 = true;
LAB_00502335:
    if (*(char *)(in_ECX + 0xa5) != '\0') {
      FUN_004fcf40();
    }
    if (((!bVar1) || (*(char *)(in_ECX + 0xa6) != '\0')) || (*(char *)(in_ECX + 0xa5) != '\0'))
    goto LAB_00502362;
LAB_0050237a:
    FUN_004f5b20();
LAB_00502381:
    if (cVar2 != '\0') goto LAB_005023a8;
  }
  if ((bVar4) && ((*(char *)(in_ECX + 0xa5) != '\0' || (*(char *)(in_ECX + 0xa6) != '\0')))) {
    FUN_004f5b60();
  }
LAB_005023a8:
  *(char *)(in_ECX + 0xa5) = cVar2;
  *(bool *)(in_ECX + 0xa6) = bVar1;
  FUN_00501e10(*(undefined4 *)(in_ECX + 4));
  return;
}

