/*
 * Decompiled function
 * Entry address: 0x145e20c
 * Signature: undefined FUN_0145e20c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145df1c @ 0x145df1c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0145e20c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_40c [255];
  undefined4 uStack_10;
  
  uStack_10 = 0x145e219;
  puVar1 = (undefined4 *)FUN_0145a92c();
  uStack_10 = 0x145e223;
  puVar2 = (undefined4 *)FUN_0145a92c();
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (undefined4 *)&stack0x00000010;
  puVar2 = auStack_40c;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  uVar3 = FUN_0145d0ac(&param_1);
  FUN_0145df1c(param_1,0,uVar3);
  return;
}

