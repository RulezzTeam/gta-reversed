/*
 * Decompiled function
 * Entry address: 0x4d6df0
 * Signature: undefined FUN_004d6df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8960 @ 0x4d8960 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004d6df0(void)

{
  int in_ECX;
  undefined4 uStack_4;
  
  if (((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) && (DAT_00ba6831 == '\0')) {
    uStack_4 = *(undefined4 *)(in_ECX + 0x1c);
  }
  else {
    uStack_4 = 0;
  }
  FUN_004d8960(*(undefined2 *)(in_ECX + 4),0,uStack_4);
  FUN_004d8960(*(undefined2 *)(in_ECX + 4),0,uStack_4);
  return;
}

