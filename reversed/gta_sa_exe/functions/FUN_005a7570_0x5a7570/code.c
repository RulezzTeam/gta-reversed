/*
 * Decompiled function
 * Entry address: 0x5a7570
 * Signature: undefined FUN_005a7570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_005a7570(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined4 *)((int)in_ECX + 10) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0xe) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x12) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x16) = 0xffffffff;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_LAB_00867178;
  return;
}

