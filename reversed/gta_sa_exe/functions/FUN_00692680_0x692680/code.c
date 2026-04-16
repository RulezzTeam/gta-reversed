/*
 * Decompiled function
 * Entry address: 0x692680
 * Signature: undefined FUN_00692680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_00692680(undefined2 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_00870bc4;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 1;
  *(undefined1 *)((int)in_ECX + 0x1b) = 1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0xff;
  uVar1 = DAT_00b7cb84;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[2] = uVar1;
  *(undefined2 *)(in_ECX + 3) = param_1;
  *(undefined2 *)((int)in_ECX + 0xe) = 0xffff;
  *in_ECX = &PTR_FUN_00870bec;
  return;
}

