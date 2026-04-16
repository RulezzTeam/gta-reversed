/*
 * Decompiled function
 * Entry address: 0x5bd420
 * Signature: undefined FUN_005bd420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_005bd420(void)

{
  undefined1 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0xc);
  iVar1 = 5;
  puVar3 = (undefined4 *)(in_ECX + 0x40);
  do {
    *puVar3 = 0;
    *puVar2 = 0;
    puVar3[1] = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
    puVar3[2] = 0;
    puVar3 = puVar3 + 3;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x30);
  iVar1 = 4;
  do {
    puVar2[-4] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

