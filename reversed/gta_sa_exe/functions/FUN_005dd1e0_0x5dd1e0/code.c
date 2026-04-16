/*
 * Decompiled function
 * Entry address: 0x5dd1e0
 * Signature: undefined FUN_005dd1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074c7d0 @ 0x74c7d0 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005dd1e0(undefined4 param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  
  if ((*(byte *)(unaff_ESI + 8) & 8) != 0) {
    FUN_0074c7d0();
    puVar2 = *(undefined4 **)(unaff_ESI + 0x30);
    if ((puVar2 != (undefined4 *)0x0) && (iVar1 = *(int *)(unaff_ESI + 0x14), 0 < iVar1)) {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = param_1;
        puVar2 = puVar2 + 1;
      }
    }
    FUN_0074c800();
    return 1;
  }
  return 0;
}

