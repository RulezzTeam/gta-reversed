/*
 * Decompiled function
 * Entry address: 0x470815
 * Signature: undefined FUN_00470815(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_00470815(void)

{
  int iVar1;
  int in_ECX;
  short in_DX;
  
  iVar1 = 0;
  do {
    if (*(short *)((short)iVar1 * 0x20 + 6 + in_ECX) == in_DX) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while ((short)iVar1 < 0x52);
  return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
}

