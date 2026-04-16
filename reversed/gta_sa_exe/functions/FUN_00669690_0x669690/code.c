/*
 * Decompiled function
 * Entry address: 0x669690
 * Signature: undefined FUN_00669690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_0065ef30 @ 0x65ef30 | (global)
 * CALLEE: FUN_0065eeb0 @ 0x65eeb0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00669690(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845017;
  pvStack_c = ExceptionList;
  if (param_1 < 0x388) {
    if (param_1 == 0x387) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar2 != 0) {
        uVar3 = FUN_00668120(*(undefined4 *)(in_ECX + 0x18),
                             *(int *)(in_ECX + 0x30) + 4 + *(int *)(in_ECX + 0x38) * 0xc,
                             *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),0,0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else {
      if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x20);
        uStack_4 = 4;
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_0062f310(0,0,0,0x41000000);
        }
        pvVar8 = (void *)0x0;
        uStack_4 = 0xffffffff;
        (**(code **)(*param_2 + 0x38))
                  (*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                   *(undefined4 *)(in_ECX + 0x14));
        ExceptionList = pvVar8;
        return uVar3;
      }
      if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x34);
        uStack_4 = 3;
        if (iVar2 != 0) {
          uVar3 = FUN_0063b8c0(param_2[0x163],0,0,1,0);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
      else if (param_1 == 900) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x30);
        uStack_4 = 0;
        if (iVar2 != 0) {
          uVar3 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0x18),
                               *(int *)(in_ECX + 0x30) + 4 + *(int *)(in_ECX + 0x38) * 0xc,
                               0x3f000000,0,0);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
    }
  }
  else if (param_1 == 0x39e) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x24);
    uStack_4 = 1;
    if (iVar2 != 0) {
      uVar9 = 0;
      uVar7 = 0x3f000000;
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x30) + 4 + *(int *)(in_ECX + 0x38) * 0xc);
      uVar3 = *puVar1;
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      fVar4 = (float10)FUN_0065ef30(*(undefined4 *)(in_ECX + 0x18),uVar3,uVar5,uVar6,0x3f000000,0);
      uVar3 = FUN_0065eeb0((float)fVar4,uVar3,uVar5,uVar6,uVar7,uVar9);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

