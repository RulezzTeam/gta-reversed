/*
 * Decompiled function
 * Entry address: 0x503870
 * Signature: undefined FUN_00503870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00503870(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x9c) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar1 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    FUN_004efe50(5,10,in_ECX,*puVar1,puVar1[1],puVar1[2],(float)(int)*(char *)(DAT_00bd00f8 + 0x9e),
                 0x3f28f5c3,0x3f800000,0x3f800000,0,0x84,0,0);
    FUN_004ef820(param_1);
    uVar2 = FUN_004efb10(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x9c) = uVar2;
  }
  return;
}

