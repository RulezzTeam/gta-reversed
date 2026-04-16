/*
 * Decompiled function
 * Entry address: 0x5968e0
 * Signature: undefined FUN_005968e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00595200 @ 0x595200 | (global)
 * CALLEE: FUN_00595590 @ 0x595590 | (global)
 * CALLEE: FUN_00596890 @ 0x596890 | (global)
 * CALLEE: FUN_00596830 @ 0x596830 | (global)
 * CALLEE: FUN_005950d0 @ 0x5950d0 | (global)
 * TYPE: int | int
 */

void FUN_005968e0(void)

{
  int in_ECX;
  
  FUN_00595200();
  if (*(char *)(in_ECX + 0xb8) == '\0') {
    FUN_00595590();
    if (*(char *)(in_ECX + 0xb8) != '\0') goto LAB_00596903;
LAB_00596914:
    if (*(char *)(in_ECX + 0xb9) == '\0') goto LAB_00596925;
  }
  else {
LAB_00596903:
    if (*(char *)(in_ECX + 0xb9) == '\0') {
      FUN_00596890();
      goto LAB_00596914;
    }
  }
  FUN_00596830();
LAB_00596925:
  FUN_005950d0();
  return;
}

