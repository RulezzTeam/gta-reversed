/*
 * Decompiled function
 * Entry address: 0x156c780
 * Signature: undefined FUN_0156c780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

undefined4 FUN_0156c780(void)

{
  ushort uVar1;
  int in_ECX;
  
  uVar1 = *(ushort *)(in_ECX + 0x12) & 0x7800;
  if ((uVar1 != 0x800) && (uVar1 != 0x1000)) {
    return 0;
  }
  return 1;
}

