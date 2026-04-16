/*
 * Decompiled function
 * Entry address: 0x803e30
 * Signature: undefined FUN_00803e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

uint * FUN_00803e30(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = param_1;
  uVar7 = param_1[3];
  if ((uVar7 == 4) || (uVar7 == 8)) {
    iVar6 = 1 << ((byte)uVar7 & 0x1f);
    if (param_1[6] == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000016);
      FUN_00808820(&uStack_8);
      return (uint *)0x0;
    }
    iVar1 = DAT_00c9a65c + 0xc + DAT_00c97b24;
    if (iVar6 != 0) {
      pbVar4 = (byte *)(param_1[6] + 2);
      do {
        pbVar4[-2] = *(byte *)((uint)pbVar4[-2] + iVar1);
        pbVar4[-1] = *(byte *)((uint)pbVar4[-1] + iVar1);
        iVar6 = iVar6 + -1;
        *pbVar4 = *(byte *)((uint)*pbVar4 + iVar1);
        pbVar4[1] = pbVar4[1];
        pbVar4 = pbVar4 + 4;
      } while (iVar6 != 0);
    }
  }
  else {
    if (uVar7 != 0x20) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000008);
      FUN_00808820(&uStack_8);
      return (uint *)0x0;
    }
    uVar7 = param_1[5];
    uVar2 = param_1[1];
    if (uVar7 == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000016);
      FUN_00808820(&uStack_8);
      return (uint *)0x0;
    }
    uVar5 = param_1[2];
    if (0 < (int)param_1[2]) {
      do {
        param_1 = (uint *)uVar5;
        iVar6 = DAT_00c9a65c + 0xc + DAT_00c97b24;
        if (uVar2 != 0) {
          pbVar4 = (byte *)(uVar7 + 2);
          uVar5 = uVar2;
          do {
            pbVar4[-2] = *(byte *)((uint)pbVar4[-2] + iVar6);
            pbVar4[-1] = *(byte *)((uint)pbVar4[-1] + iVar6);
            uVar5 = uVar5 - 1;
            *pbVar4 = *(byte *)((uint)*pbVar4 + iVar6);
            pbVar4[1] = pbVar4[1];
            pbVar4 = pbVar4 + 4;
          } while (uVar5 != 0);
        }
        uVar7 = uVar7 + puVar3[4];
        uVar5 = (int)param_1 - 1U;
      } while ((int)param_1 - 1U != 0);
      *puVar3 = *puVar3 | 2;
      return puVar3;
    }
  }
  *param_1 = *param_1 | 2;
  return puVar3;
}

