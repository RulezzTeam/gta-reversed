/*
 * Decompiled function
 * Entry address: 0x4afc70
 * Signature: undefined FUN_004afc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004afc70(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_0085b2e0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(byte *)((int)in_ECX + 0x35) = *(byte *)((int)in_ECX + 0x35) & 0xfe;
  *(undefined1 *)((int)in_ECX + 0x36) = 0;
  *(undefined1 *)((int)in_ECX + 0x37) = 0;
  in_ECX[0xe] = 0;
  return;
}

