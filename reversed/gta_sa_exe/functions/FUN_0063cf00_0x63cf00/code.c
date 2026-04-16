/*
 * Decompiled function
 * Entry address: 0x63cf00
 * Signature: undefined FUN_0063cf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_0063cf00(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *(undefined1 *)(in_ECX + 0x1d) = *(undefined1 *)(iVar1 + 0x3b9);
  *(undefined1 *)(in_ECX + 0x1e) = *(undefined1 *)(iVar1 + 0x3ba);
  *(undefined1 *)(in_ECX + 0x1f) = *(undefined1 *)(iVar1 + 0x3d0);
  *(undefined1 *)(in_ECX + 0x20) = 1;
  if (0.0 < *(float *)(in_ECX + 0x10)) {
    uVar2 = FUN_00821b40();
    *(undefined1 *)(iVar1 + 0x3d0) = uVar2;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x3b9) = *(undefined1 *)(in_ECX + 0x18);
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x3ac) = DAT_00b7cb84;
  return;
}

