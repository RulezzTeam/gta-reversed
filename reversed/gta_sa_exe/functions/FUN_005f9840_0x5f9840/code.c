/*
 * Decompiled function
 * Entry address: 0x5f9840
 * Signature: undefined FUN_005f9840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_006616f0 @ 0x6616f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005f9840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e261;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (iVar1 != 0) {
    piVar6 = (int *)(param_2 + 0xc);
    do {
      if (*piVar6 == iVar1) goto LAB_005f9896;
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar2 < 7);
    if (*(int *)(param_2 + 0x28) == iVar1) {
LAB_005f9896:
      ExceptionList = &pvStack_c;
      FUN_00632bd0();
      iStack_4 = 0;
      puVar3 = (undefined4 *)FUN_0061a5a0(0x14);
      iStack_4._0_1_ = 1;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_0061a3b0();
        *puVar3 = &PTR_FUN_00858eb0;
        puVar3[3] = 0;
        *(undefined1 *)(puVar3 + 4) = 0;
        *(undefined1 *)((int)puVar3 + 0x11) = 1;
      }
      iStack_4._0_1_ = 0;
      FUN_00632d10(puVar3);
      iVar2 = FUN_0061a5a0(0x14);
      iStack_4._0_1_ = 2;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_006616f0(1);
      }
      iStack_4._0_1_ = 0;
      FUN_00632d10(uVar4);
      iVar2 = *(int *)(param_2 + 0x28);
      iVar5 = FUN_0056e210(0);
      if (iVar2 == iVar5) {
        iVar2 = FUN_0061a5a0(0x30);
        iStack_4._0_1_ = 3;
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          iVar2 = FUN_0056e210(0);
          if (*(int *)(iVar2 + 0x14) == 0) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
          }
          uVar4 = FUN_00667cd0(6,iVar2,0x40400000,1,0);
        }
        iStack_4._0_1_ = 0;
        FUN_00632d10(uVar4);
      }
      FUN_0061a390();
      iStack_4._0_1_ = 4;
      FUN_005f7540(iVar1,auStack_4c,param_2 + 0x3c,0xffffffff,0);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_0061a3a0();
      iStack_4 = 0xffffffff;
      FUN_006389f0();
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

