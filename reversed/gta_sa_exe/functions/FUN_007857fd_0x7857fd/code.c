/*
 * Decompiled function
 * Entry address: 0x7857fd
 * Signature: undefined FUN_007857fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 */

undefined4 FUN_007857fd(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar1 = *(uint **)(*(int *)(param_3 + 0x14) + param_2 * 4);
  puVar2 = *(uint **)(*(int *)(param_3 + 0x14) + param_1 * 4);
  if (*puVar2 < *puVar1) {
LAB_0078582a:
    uVar3 = 0xffffffff;
  }
  else {
    if (*puVar2 == *puVar1) {
      if (*(double *)(puVar2 + 4) < *(double *)(puVar1 + 4)) goto LAB_0078582a;
      if (*(double *)(puVar2 + 4) <= *(double *)(puVar1 + 4)) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

