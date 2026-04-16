/*
 * Decompiled function
 * Entry address: 0x66f5c0
 * Signature: undefined FUN_0066f5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_0066f5c0(undefined4 param_1,undefined1 param_2,undefined4 param_3,byte param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 4) = param_2;
  in_ECX[5] = param_5;
  *(undefined2 *)(in_ECX + 6) = 0xffff;
  *(undefined2 *)(in_ECX + 7) = 0xffff;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_008700d4;
  *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) & 0xf0 | param_4 & 1;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = param_3;
  uVar1 = DAT_00b7cb84;
  in_ECX[0xb] = param_3;
  in_ECX[10] = uVar1;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  return;
}

