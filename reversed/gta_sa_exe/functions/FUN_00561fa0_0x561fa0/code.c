/*
 * Decompiled function
 * Entry address: 0x561fa0
 * Signature: undefined FUN_00561fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00561fa0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x1e) & 7) == 0) {
    iVar1 = *(int *)(in_ECX + 0x2c);
    if (iVar1 == 3) {
      return 1;
    }
    if ((3 < iVar1) && (iVar1 < 7)) {
      return 2;
    }
  }
  return 0;
}

