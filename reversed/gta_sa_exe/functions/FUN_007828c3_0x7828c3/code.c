/*
 * Decompiled function
 * Entry address: 0x7828c3
 * Signature: undefined FUN_007828c3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782811 @ 0x782811 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_007828c3(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  
  pvVar1 = operator_new(0x24);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00782811();
  }
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  return;
}

