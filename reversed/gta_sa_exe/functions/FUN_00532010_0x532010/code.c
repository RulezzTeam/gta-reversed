/*
 * Decompiled function
 * Entry address: 0x532010
 * Signature: undefined FUN_00532010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608a40 @ 0x608a40 | (global)
 * CALLEE: FUN_005e8a30 @ 0x5e8a30 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00531fc0 @ 0x531fc0 | (global)
 * CALLEE: FUN_005625f0 @ 0x5625f0 | (global)
 * CALLEE: FUN_0056d200 @ 0x56d200 | (global)
 * CALLEE: FUN_00562410 @ 0x562410 | (global)
 * CALLEE: FUN_00562430 @ 0x562430 | (global)
 * CALLEE: FUN_00562570 @ 0x562570 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 */

void FUN_00532010(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_ECX;
  float10 fVar6;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if ((param_3 != 0) && ((*(int *)(param_3 + 0x598) == 0 || (*(int *)(param_3 + 0x598) == 1)))) {
    if ((param_2 != 0) && ((*(byte *)(param_2 + 0x36) & 7) == 3)) {
      uVar1 = FUN_00608a40(*(undefined4 *)(param_2 + 0x598));
    }
    if (param_1 == 2) {
      if (((((*(byte *)(param_2 + 0x36) & 7) == 3) && (cVar2 = FUN_005e8a30(param_2), cVar2 != '\0')
           ) && (iVar3 = thunk_FUN_0156d300(), iVar3 == 0)) &&
         ((*(uint *)(param_2 + 0x46c) & 0x800000) != 0)) {
        if (*(int *)(param_2 + 0x530) == 0x36) {
          return;
        }
        if (*(int *)(param_2 + 0x530) == 0x37) {
          return;
        }
        uVar4 = FUN_006a0050("GOODBOY",5000,0);
        FUN_0069f2b0(uVar4);
        (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] = (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] + 0x32
        ;
        return;
      }
    }
    else if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_3 + 0x14) == 0) {
      puVar5 = (undefined4 *)(param_3 + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x30);
    }
    uStack_c = *puVar5;
    uStack_8 = puVar5[1];
    uStack_4 = puVar5[2];
    iVar3 = FUN_0056e210(0xffffffff);
    if (0.0 <= *(float *)(**(int **)(iVar3 + 0x480) + 0x14)) {
      fVar6 = (float10)FUN_00531fc0(param_1);
      iVar3 = FUN_005625f0(*extraout_ECX,extraout_ECX[1],extraout_ECX[2],(float)fVar6);
      if ((iVar3 == 0) &&
         ((((param_1 != 4 && (param_1 != 5)) && ((param_1 != 0xd && (param_1 != 0xe)))) ||
          (cVar2 = FUN_0056d200(), cVar2 == '\0')))) {
        FUN_0056e210(0xffffffff);
        FUN_00562410(param_1,&uStack_c,param_2,uVar1);
      }
      else {
        FUN_0056e210(0xffffffff);
        FUN_00562430(param_1,&uStack_c,param_2,uVar1);
        FUN_0056e210(0xffffffff);
        FUN_00562570(1);
      }
    }
    if (param_1 == 3) {
      uVar4 = 1;
    }
    else {
      if ((param_1 != 5) && (param_1 != 0x13)) {
        return;
      }
      uVar4 = 2;
    }
    FUN_0056e210(0xffffffff,uVar4);
    FUN_00609f30(uVar4);
  }
  return;
}

