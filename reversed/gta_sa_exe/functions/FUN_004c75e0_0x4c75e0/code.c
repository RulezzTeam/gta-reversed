/*
 * Decompiled function
 * Entry address: 0x4c75e0
 * Signature: undefined FUN_004c75e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4a60 @ 0x4c4a60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c75e0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_004c4a60();
  in_ECX[0x17] = 0;
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  *(undefined1 *)((int)in_ECX + 0x4e) = 0;
  *in_ECX = &PTR_FUN_0085c5c8;
  in_ECX[0xc1] = 0xffffffff;
  puVar2 = (undefined4 *)((int)in_ECX + 0x2d6);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)in_ECX + 0x2fa) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x2fe) = 0xffffffff;
  return;
}

