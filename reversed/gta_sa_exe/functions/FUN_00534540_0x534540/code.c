/*
 * Decompiled function
 * Entry address: 0x534540
 * Signature: undefined FUN_00534540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00534540(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_c [12];
  
  FUN_005334f0(auStack_c,*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x18);
  uVar2 = *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x24);
  cVar1 = FUN_00420c40(auStack_c,uVar2,&DAT_00b6fa74);
  if (cVar1 != '\0') {
    return 1;
  }
  if (DAT_00b6f998 != '\0') {
    uVar2 = FUN_00420c40(auStack_c,uVar2,&DAT_00b6fabc);
    return uVar2;
  }
  return 0;
}

