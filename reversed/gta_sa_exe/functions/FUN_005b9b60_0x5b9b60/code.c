/*
 * Decompiled function
 * Entry address: 0x5b9b60
 * Signature: undefined FUN_005b9b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005b9b60(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = (undefined4 *)(in_ECX + 0xa8);
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[-6] = 0xc47a0000;
    puVar1[-3] = 0;
    puVar1[-2] = 0;
    puVar1[-5] = 0xc47a0000;
    iVar2 = iVar2 + -1;
    puVar1[-4] = 0xc47a0000;
    puVar1 = puVar1 + 8;
  } while (iVar2 != 0);
  return;
}

