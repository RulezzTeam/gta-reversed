/*
 * Decompiled function
 * Entry address: 0x1565620
 * Signature: undefined FUN_01565620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_01565620(undefined1 param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x2a) != '9') && (*(char *)(in_ECX + 0x2a) != ':')) {
    *(undefined1 *)(in_ECX + 0x2a) = param_1;
  }
  return;
}

