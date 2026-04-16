/*
 * Decompiled function
 * Entry address: 0x6682d0
 * Signature: undefined FUN_006682d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_00668250 @ 0x668250 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined8 FUN_006682d0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_EDX;
  float10 fVar4;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844eb7;
  pvStack_c = ExceptionList;
  if (0x2c0 < param_1) {
    if (param_1 != 900) {
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x30);
    uStack_4 = 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,
                           *(undefined4 *)(in_ECX + 0x1c),0,*(byte *)(in_ECX + 0x24) & 1);
    }
    if ((*(byte *)(in_ECX + 0x24) & 8) != 0) {
      *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) | 0x10;
    }
    if (*(int *)(in_ECX + 0xc) == 6) {
      uVar3 = 0x4cbebc20;
    }
    else {
      if (*(int *)(in_ECX + 0xc) != 7) goto LAB_00668551;
      uVar3 = 0x41200000;
    }
    FUN_00668250(iVar2,param_2,*(undefined4 *)(in_ECX + 0x20),uVar3);
    iVar2 = extraout_EDX;
LAB_00668551:
    ExceptionList = pvStack_c;
    return CONCAT44(iVar2,iVar2);
  }
  if (param_1 == 0x2c0) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x34);
    uStack_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_0063b8c0(*(undefined4 *)((int)param_2 + 0x58c),0,0,1,0);
      goto LAB_0066841b;
    }
  }
  else if (param_1 == 0xca) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x18);
    uStack_4 = 4;
    if (iVar2 != 0) {
      uVar3 = thunk_FUN_01562630(1);
      goto LAB_0066841b;
    }
  }
  else {
    if (param_1 != 0xcb) {
      return 0;
    }
    ExceptionList = &pvStack_c;
    if ((((*(byte *)(in_ECX + 0x24) & 2) == 0) ||
        (ExceptionList = &pvStack_c, *(int **)(in_ECX + 8) == (int *)0x0)) ||
       (ExceptionList = &pvStack_c, iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
       iVar2 != 900)) {
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar2 != 0) {
        uVar3 = FUN_0062f310(1,0,0,0x41000000);
        goto LAB_0066841b;
      }
    }
    else {
      iVar1 = *(int *)((int)param_2 + 0x14);
      iVar2 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar2 = (int)param_2 + 4;
      }
      uVar3 = FUN_0040fe60(auStack_18,in_ECX + 0x10,iVar2,iVar1 + 0x10);
      fVar4 = (float10)FUN_0040fdb0(uVar3);
      if (0.01 <= *(float *)((int)param_2 + 0x4dc)) {
        if (((float)fVar4 <= 0.01) ||
           (param_2 = 50.0 / (((float)fVar4 / (*(float *)((int)param_2 + 0x4dc) * 0.5) - 1.0) *
                             DAT_00b7cb5c), 16.0 < param_2)) {
          param_2 = 16.0;
        }
      }
      else {
        param_2 = 8.0;
      }
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar2 != 0) {
        uVar3 = FUN_0062f310(2000,0,1,param_2);
        ExceptionList = pvStack_c;
        return CONCAT44(uVar3,uVar3);
      }
    }
  }
  uVar3 = 0;
LAB_0066841b:
  ExceptionList = pvStack_c;
  return CONCAT44(uVar3,uVar3);
}

