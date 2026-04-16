/*
 * Decompiled function
 * Entry address: 0x679040
 * Signature: undefined FUN_00679040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_00679040(undefined1 param_1,undefined4 *param_2,byte param_3,byte param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_00870520;
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = 0xffffffff;
  in_ECX[7] = 0xffffffff;
  *(undefined1 *)(in_ECX + 8) = param_1;
  *(byte *)((int)in_ECX + 0x21) =
       ((param_4 & 1) << 1 | param_3 & 1) << 3 | *(byte *)((int)in_ECX + 0x21) & 0xe0;
  return;
}

