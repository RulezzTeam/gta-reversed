/*
 * Decompiled function
 * Entry address: 0x5a57b0
 * Signature: undefined FUN_005a57b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint * | uint
 */

void FUN_005a57b0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  
  uVar1 = *param_1;
  iVar2 = *param_2;
  puVar3 = (uint *)FUN_007fb2d0(iVar2,0,3);
  puVar4 = (uint *)FUN_007fb2d0(uVar1,0,3);
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x10)) {
    do {
      if ((*puVar3 & 0xff000000) != 0) {
        *puVar4 = *puVar3;
      }
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x10));
  }
  FUN_007faec0(iVar2);
  FUN_007faec0(uVar1);
  return;
}

