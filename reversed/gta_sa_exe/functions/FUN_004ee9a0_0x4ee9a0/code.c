/*
 * Decompiled function
 * Entry address: 0x4ee9a0
 * Signature: undefined FUN_004ee9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004ee9a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 0x202) = 0;
  *(undefined1 *)((int)in_ECX + 0x809) = 0;
  *(undefined2 *)((int)in_ECX + 0x80a) = 0;
  *(undefined2 *)(in_ECX + 0x203) = 0;
  in_ECX[0x204] = 0;
  in_ECX[0x206] = 0;
  return;
}

