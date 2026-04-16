/*
 * Decompiled function
 * Entry address: 0x59fd00
 * Signature: undefined FUN_0059fd00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_0059fd00(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [37];
  undefined1 uStack_7;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar2 = in_ECX + 4;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  cVar1 = FUN_005674e0(iVar2,0xc47a0000,auStack_2c,auStack_30,1,0,0,0,1,0,0);
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0x149) = uStack_7;
  }
  return;
}

