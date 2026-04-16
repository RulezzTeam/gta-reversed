/*
 * Decompiled function
 * Entry address: 0x1155d06
 * Signature: undefined FUN_01155d06(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01155d06(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_0141eb89;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return in_EAX;
}

