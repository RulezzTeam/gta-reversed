/*
 * Decompiled function
 * Entry address: 0x50e090
 * Signature: undefined FUN_0050e090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 */

void FUN_0050e090(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = _rand();
  *(float *)(in_ECX + 0x18) = ((float)iVar1 * 3.051851e-05 * 1.4 + 0.1) * *(float *)(in_ECX + 0x18);
  iVar1 = _rand();
  *(float *)(in_ECX + 0x1c) = ((float)iVar1 * 3.051851e-05 * 0.5 + 0.5) * *(float *)(in_ECX + 0x1c);
  iVar1 = _rand();
  *(float *)(in_ECX + 0x20) = ((float)iVar1 * 3.051851e-05 * 0.5 + 0.5) * *(float *)(in_ECX + 0x20);
  iVar1 = _rand();
  *(float *)(in_ECX + 0x24) = ((float)iVar1 * 3.051851e-05 * 0.5 + 0.5) * *(float *)(in_ECX + 0x24);
  iVar1 = _rand();
  *(float *)(in_ECX + 0x28) = ((float)iVar1 * 3.051851e-05 * 1.5 + 0.5) * *(float *)(in_ECX + 0x28);
  return;
}

