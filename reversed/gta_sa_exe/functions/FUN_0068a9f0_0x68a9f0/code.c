/*
 * Decompiled function
 * Entry address: 0x68a9f0
 * Signature: undefined FUN_0068a9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0068a9f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar1 = FUN_004a9be0("water_ripples",&uStack_c,param_2,0);
  *(int *)(in_ECX + 0x5c) = iVar1;
  if (iVar1 != 0) {
    FUN_004aa890();
    FUN_004aa2f0();
  }
  return;
}

