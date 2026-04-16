/*
 * Decompiled function
 * Entry address: 0x806de0
 * Signature: undefined FUN_00806de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

bool FUN_00806de0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(param_3 + 0x2c);
  piVar6 = param_2;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  if (uVar1 >= 0x21) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x29);
    FUN_00808820(&uStack_8);
  }
  bVar5 = 0x20 < *(uint *)(param_3 + 0x20);
  if (bVar5) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x28);
    FUN_00808820(&uStack_8);
  }
  bVar5 = !bVar5 && uVar1 < 0x21;
  uVar4 = *(uint *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24);
  if (uVar4 <= uVar1) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x2a);
    FUN_00808820(&uStack_8);
    return false;
  }
  if (bVar5) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 4) * 0x80 + uVar4 * 0x28 + *(int *)(param_1 + 8));
    uVar4 = 0;
    param_2[2] = (int)puVar2;
    param_2[1] = uVar1;
    if (uVar1 != 0) {
      do {
        *puVar2 = 0xffffffff;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_2[1]);
    }
    puVar2 = (undefined4 *)
             (*(int *)(param_1 + 8) +
             (*(int *)(param_1 + 4) + *(int *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24) * 0xe) * 0xc);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    param_2[7] = (int)puVar2;
    param_2[8] = 0;
    param_2[9] = 0;
    *param_2 = param_3;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return bVar5;
}

