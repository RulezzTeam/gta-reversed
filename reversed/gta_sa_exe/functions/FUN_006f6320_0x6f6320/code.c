/*
 * Decompiled function
 * Entry address: 0x6f6320
 * Signature: undefined FUN_006f6320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_006f6320(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [44];
  
  iVar2 = *(int *)(in_ECX + 0x14);
  iVar3 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar3 = in_ECX + 4;
    iVar2 = in_ECX + 4;
  }
  else {
    iVar2 = iVar2 + 0x30;
  }
  cVar1 = FUN_005674e0(iVar2,*(float *)(iVar3 + 8) + 100.0,auStack_2c,auStack_30,1,0,0,0,0,0,0);
  return cVar1 != '\0';
}

