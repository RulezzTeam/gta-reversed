/*
 * Decompiled function
 * Entry address: 0x53cfa0
 * Signature: undefined FUN_0053cfa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0053cfa0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *in_ECX = 0;
  in_ECX[1] = 1;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 7) = 1;
  in_ECX[8] = DAT_00b7cb84;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  puVar4 = in_ECX + 0x23;
  iVar3 = 4;
  puVar2 = in_ECX + 0x27;
  do {
    puVar4[-0x10] = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
    puVar5 = puVar2;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    puVar2 = puVar2 + 8;
  } while (iVar3 != 0);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x1b] = 0x41700000;
  in_ECX[0x1c] = 0x41a00000;
  in_ECX[0x1d] = 0x41200000;
  in_ECX[0x1e] = 0x42480000;
  return;
}

