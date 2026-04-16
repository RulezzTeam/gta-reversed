/*
 * Decompiled function
 * Entry address: 0x44cd30
 * Signature: undefined FUN_0044cd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044cb10 @ 0x44cb10 | (global)
 * TYPE: int | int
 */

void FUN_0044cd30(void)

{
  int in_ECX;
  
  if ((DAT_00a43088 != '\x01') && (*(char *)(in_ECX + 0x151) == '\0')) {
    FUN_0044cb10();
    return;
  }
  return;
}

