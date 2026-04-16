/*
 * Decompiled function
 * Entry address: 0x537510
 * Signature: undefined FUN_00537510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00537510(void)

{
  uint uVar1;
  int in_ECX;
  ushort *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x20);
  uVar1 = 0;
  if (iVar3 != 0) {
    if (0 < iVar3) {
      puVar2 = *(ushort **)(in_ECX + 0x2c);
      do {
        if (uVar1 < *puVar2) {
          uVar1 = (uint)*puVar2;
        }
        if (uVar1 < puVar2[1]) {
          uVar1 = (uint)puVar2[1];
        }
        if (uVar1 < puVar2[2]) {
          uVar1 = (uint)puVar2[2];
        }
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

