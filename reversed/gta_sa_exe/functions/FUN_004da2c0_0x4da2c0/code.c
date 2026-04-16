/*
 * Decompiled function
 * Entry address: 0x4da2c0
 * Signature: undefined FUN_004da2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004da2c0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = DAT_00b7cb84;
  puVar3 = (undefined4 *)(in_ECX + 0x208);
  iVar2 = 300;
  do {
    if ((*(char *)(puVar3 + 4) == '\x02') && ((uint)puVar3[3] <= uVar1)) {
      if (puVar3[2] != 0) {
        FUN_004ef850();
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)((int)puVar3 + 0x11) = 0xc3;
      *(undefined1 *)((int)puVar3 + 0x12) = 0xc3;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 4) = 0;
      *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + -1;
    }
    puVar3 = puVar3 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

