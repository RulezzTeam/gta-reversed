/*
 * Decompiled function
 * Entry address: 0x63ac80
 * Signature: undefined FUN_0063ac80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_0063ac80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
  iVar1 = FUN_006010a0(1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_006010a0(1);
    (**(code **)(*piVar2 + 0x18))(param_1,1,0);
  }
  return;
}

