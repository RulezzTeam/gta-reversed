/*
 * Decompiled function
 * Entry address: 0x5f8180
 * Signature: undefined FUN_005f8180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_005f6710 @ 0x5f6710 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int[8] | int[8
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

void FUN_005f8180(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uStack_240;
  int aiStack_22c [8];
  undefined1 auStack_20c [48];
  undefined4 auStack_1dc [116];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e08e;
  pvStack_c = ExceptionList;
  iVar7 = 0;
  bVar8 = *(int *)(param_1 + 0xc) != 0;
  if (bVar8) {
    aiStack_22c[0] = 0;
  }
  uStack_240 = (uint)bVar8;
  if (*(int *)(param_1 + 0x10) != 0) {
    aiStack_22c[bVar8] = 1;
    uStack_240 = bVar8 + 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    aiStack_22c[uStack_240] = 2;
    uStack_240 = uStack_240 + 1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    aiStack_22c[uStack_240] = 3;
    uStack_240 = uStack_240 + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    aiStack_22c[uStack_240] = 4;
    uStack_240 = uStack_240 + 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    aiStack_22c[uStack_240] = 5;
    uStack_240 = uStack_240 + 1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    aiStack_22c[uStack_240] = 6;
    uStack_240 = uStack_240 + 1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    aiStack_22c[uStack_240] = 7;
    uStack_240 = uStack_240 + 1;
  }
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_(auStack_20c,0x40,8,FUN_00632bd0,FUN_006389f0);
  iStack_4 = 0;
  uVar1 = uStack_240;
  if (uStack_240 != 0) {
    do {
      iVar4 = aiStack_22c[iVar7];
      iVar6 = *(int *)(param_1 + 0xc + iVar4 * 4);
      iVar2 = FUN_0061a5a0(0x28);
      iStack_4._0_1_ = 1;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        if (*(int *)(iVar6 + 0x14) == 0) {
          iVar2 = iVar6 + 4;
        }
        else {
          iVar2 = *(int *)(iVar6 + 0x14) + 0x30;
        }
        uVar3 = FUN_00668120(4,iVar2,0x3f000000,0x40000000,0,0);
      }
      iStack_4._0_1_ = 0;
      FUN_00632d10(uVar3);
      iVar2 = FUN_0061a5a0(0x18);
      iStack_4._0_1_ = 2;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00667e20(*(undefined4 *)(iVar6 + 0x558),0x3f000000,0x3e4ccccd);
      }
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_00632d10(uVar3);
      iVar7 = iVar7 + 1;
      auStack_1dc[iVar4 * 0x10] = 1;
    } while (iVar7 < (int)uStack_240);
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    _rand();
    iVar7 = FUN_00821b40();
    _rand();
    iVar4 = FUN_00821b40();
    iVar6 = 0;
    do {
      if (iVar7 == iVar6) {
        puVar5 = (undefined4 *)FUN_0061a5a0(0x34);
        iStack_4._0_1_ = 3;
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          FUN_0061abe0(0,0xc,0x40800000,0xc0800000,3000 - iVar4,0x1a0,&DAT_0086c7b4,0);
          *puVar5 = &PTR_FUN_0086c78c;
        }
      }
      else {
        iVar2 = FUN_0061a5a0(0x20);
        iStack_4._0_1_ = 4;
        if (iVar2 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0062f310(3000 - iVar4,0,0,0x41000000);
        }
      }
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_00632d10(puVar5);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uStack_240);
  }
  iVar7 = 0;
  if (uStack_240 != 0) {
    do {
      iVar4 = aiStack_22c[iVar7];
      if ((param_2 == 0) || (*(int *)(param_1 + 0x21c + iVar4 * 0x14) == param_2)) {
        uVar3 = FUN_005f6710();
        *(undefined4 *)(param_1 + 0x220 + iVar4 * 0x14) = uVar3;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uStack_240);
  }
  iStack_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(auStack_20c,0x40,8,FUN_006389f0);
  ExceptionList = pvStack_c;
  return;
}

