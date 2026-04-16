/*
 * Decompiled function
 * Entry address: 0x5a55a0
 * Signature: undefined FUN_005a55a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf70 @ 0x53cf70 | (global)
 * CALLEE: FUN_005324d0 @ 0x5324d0 | (global)
 * CALLEE: thunk_FUN_015663b0 @ 0x40a080 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005a41c0 @ 0x5a41c0 | (global)
 * CALLEE: thunk_FUN_015670a0 @ 0x40e3a0 | (global)
 * CALLEE: FUN_005a4940 @ 0x5a4940 | (global)
 * CALLEE: FUN_005a48b0 @ 0x5a48b0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: byte * | byte
 */

void FUN_005a55a0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_c = param_1;
  iVar6 = 0x180;
  piVar3 = param_2;
  do {
    piVar5 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      *puStack_c = 0;
    }
    else {
      pbVar1 = (byte *)(*(int *)((int)piVar5 + ((int)&DAT_00a9b6c4 - (int)param_2)) + 0x13);
      *pbVar1 = *pbVar1 | 2;
      uVar4 = FUN_0053cf70(iVar2,&DAT_00867150);
      FUN_005324d0(uVar4,&uStack_4,&uStack_8);
      thunk_FUN_015663b0(iVar6,uStack_4,uStack_8,DAT_00bc12f8,0x12);
      thunk_FUN_0040ea15(1);
      if ((iVar6 + -0x17f < 10) && (*piVar5 != 0)) {
        FUN_005a41c0(iVar6 + 1,*piVar5);
        thunk_FUN_015670a0();
      }
      iVar2 = *(int *)((int)piVar5 + ((int)&DAT_00a9b6c4 - (int)param_2));
      uVar4 = FUN_005a4940(*(undefined4 *)(iVar2 + 0x1c),&DAT_00867160,&DAT_0085a508,"ripped",
                           param_3,param_4,param_5);
      *puStack_c = uVar4;
      FUN_005a48b0(*(undefined4 *)(iVar2 + 0x1c),iVar6 + -0x180);
      FUN_004089a0(iVar6);
    }
    puStack_c = puStack_c + 1;
    iVar2 = iVar6 + -0x17f;
    iVar6 = iVar6 + 1;
    piVar3 = piVar5;
  } while (iVar2 < 10);
  return;
}

