/*
 * Decompiled function
 * Entry address: 0x678cd0
 * Signature: undefined FUN_00678cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_00678cd0(byte param_1,byte param_2,byte param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_008704d8;
  *(byte *)(in_ECX + 9) =
       ((param_3 & 1) << 1 | param_2 & 1) << 1 | *(byte *)(in_ECX + 9) & 0xf8 | param_1 & 1;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xb] = DAT_00b7cb84;
  in_ECX[0xc] = 500;
  *(undefined1 *)(in_ECX + 0xd) = 1;
  return;
}

