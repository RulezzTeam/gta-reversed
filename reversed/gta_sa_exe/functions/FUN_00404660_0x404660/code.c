/*
 * Decompiled function
 * Entry address: 0x404660
 * Signature: undefined FUN_00404660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004042d0 @ 0x4042d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00404660(undefined4 param_1,int param_2)

{
  char cVar1;
  
  if (*(char *)(param_2 + 0x2c) != '\0') {
    cVar1 = FUN_004042d0(param_1,0xc30c0000);
    if (cVar1 != '\0') {
      *(undefined1 *)(param_2 + 0x2e) = 1;
    }
  }
  return;
}

