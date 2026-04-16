/*
 * Decompiled function
 * Entry address: 0x6d2980
 * Signature: undefined FUN_006d2980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * TYPE: int | int
 */

void FUN_006d2980(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00732b20(*(undefined4 *)(in_ECX + 0x18));
  if ((*(byte *)(in_ECX + 0x42a) & 4) == 0) {
    if ((iVar1 < 0xff) && (iVar1 = iVar1 + 0x10, 0xff < iVar1)) {
      iVar1 = 0xff;
    }
  }
  else {
    iVar1 = iVar1 + -8;
    if (iVar1 < 0) {
      FUN_00732b00(*(undefined4 *)(in_ECX + 0x18),0);
      return;
    }
  }
  FUN_00732b00(*(undefined4 *)(in_ECX + 0x18),iVar1);
  return;
}

