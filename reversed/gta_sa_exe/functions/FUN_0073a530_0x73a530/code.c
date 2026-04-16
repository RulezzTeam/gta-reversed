/*
 * Decompiled function
 * Entry address: 0x73a530
 * Signature: undefined FUN_0073a530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_0056d270 @ 0x56d270 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004b3a60 @ 0x4b3a60 | (global)
 * CALLEE: FUN_004b3fc0 @ 0x4b3fc0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined1
FUN_0073a530(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  void *pvStack_28;
  int iStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848e10;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004ad3f0(param_2,(float)param_4,param_3,param_5,0);
  uStack_4 = 0;
  FUN_004ad830(param_2,DAT_00b7cb84,param_3,param_5,param_6,0,
               *(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01);
  uVar6 = (undefined1)((uint)param_6 >> 0x18);
  iStack_20._0_1_ = 1;
  if ((((*(float *)(param_1 + 0x540) < 0.0 != (*(float *)(param_1 + 0x540) == 0.0)) &&
       (cVar1 = FUN_0056d230(), cVar1 != '\0')) && (cVar1 = FUN_0056d270(), cVar1 != '\0')) &&
     (iVar2 = FUN_006819d0(), iVar2 != 0)) {
    piVar3 = (int *)FUN_006819d0();
    iVar2 = (**(code **)(*piVar3 + 0x10))();
    if (iVar2 == 0xda) {
      iVar2 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x800);
      if (iVar2 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x18);
        uVar5 = 0x24;
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x18);
        uVar5 = 0x27;
      }
      iVar2 = FUN_004d4610(uVar4,0,uVar5,0x41000000);
      if (iVar2 != 0) {
        FUN_004cea80(0);
        *(ushort *)(iVar2 + 0x2e) = *(ushort *)(iVar2 + 0x2e) & 0xfff7 | 1;
      }
      goto LAB_0073a89a;
    }
  }
  cVar1 = FUN_005e0170();
  if (cVar1 != '\0') {
    cVar1 = FUN_004b35a0(param_1);
    if (cVar1 == '\0') {
      iStack_20 = (uint)iStack_20._1_3_ << 8;
      FUN_004ad960();
      iStack_20 = 0xffffffff;
      FUN_004ad420();
      ExceptionList = pvStack_28;
      return 0;
    }
    iVar2 = FUN_0056e210(0xffffffff);
    if (param_2 == iVar2) {
      FUN_00532010(2,param_1,param_2);
    }
    FUN_004b5ac0(param_1,auStack_34,1);
    piVar3 = (int *)FUN_00743c60(param_3,1);
    if (((*piVar3 == 0) ||
        (((param_3 == 0x36 && (param_2 != 0)) && ((*(byte *)(param_2 + 0x36) & 7) == 4)))) &&
       ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
      if (*(float *)(param_1 + 0x540) < 0.0 == (*(float *)(param_1 + 0x540) == 0.0)) {
        FUN_004b3fc0(param_1,1);
      }
      else {
        FUN_004b3a60(param_1,1);
      }
      if ((iStack_40 < 0x1c) || (0x1f < iStack_40)) {
        if (iStack_40 != 0xbf) {
          if (iStack_40 == 0xc0) {
            uVar6 = 0;
          }
          else {
            iVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uStack_44,iStack_40,uStack_3c);
            *(undefined4 *)(iVar2 + 0x24) = uStack_38;
          }
        }
      }
      else {
        iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),iStack_40);
        if (iVar2 == 0) {
          iVar2 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),uStack_44,iStack_40);
        }
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = uStack_3c;
        *(undefined4 *)(iVar2 + 0x24) = uStack_38;
        FUN_004cea80(0);
      }
    }
    if (((param_2 != 0) && ((*(byte *)(param_2 + 0x36) & 7) == 3)) &&
       (piVar3 = (int *)FUN_00681720(), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x10))();
    }
    if ((((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (0.0 < *(float *)(param_1 + 0x540))) &&
       (iVar2 = FUN_00681720(), iVar2 != 0)) {
      piVar3 = (int *)FUN_00681720();
      iVar2 = (**(code **)(*piVar3 + 0x10))();
      if (iVar2 == 0x3fe) goto LAB_0073a89a;
    }
    FUN_004ab420(&stack0xffffff94,0);
  }
LAB_0073a89a:
  iStack_20 = (uint)iStack_20._1_3_ << 8;
  FUN_004ad960();
  iStack_20 = 0xffffffff;
  FUN_004ad420();
  ExceptionList = pvStack_28;
  return uVar6;
}

