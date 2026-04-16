/*
 * Decompiled function
 * Entry address: 0x609800
 * Signature: undefined FUN_00609800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073def0 @ 0x73def0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00609800(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_0073def0();
  if (cVar1 == '\0') {
    *(undefined1 *)(*(int *)(in_ECX + 0x480) + 0x20) = 0;
  }
  return;
}

