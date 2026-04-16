/*
 * Decompiled function
 * Entry address: 0x601420
 * Signature: undefined FUN_00601420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab840 @ 0x4ab840 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_004c3f10 @ 0x4c3f10 | (global)
 * CALLEE: FUN_00681c10 @ 0x681c10 | (global)
 * CALLEE: FUN_006085e0 @ 0x6085e0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00601420(char param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  undefined1 auStack_3c [24];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e7f9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == '\0') goto LAB_006015d0;
  if (((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) || (*(int *)(*in_ECX + 0x58c) == 0)) {
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004ab840(0xcb);
    if (cVar1 == '\0') {
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0062f310(0,0,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_004b0a00(3,uVar3,0);
      uStack_4 = 5;
      FUN_004ab420(auStack_24,0);
      goto LAB_006015b2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004ab840(0x2c5);
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*(int *)in_ECX[5] + 0x10))();
      if (iVar2 == 0x2c5) {
        iVar2 = FUN_0061a5a0(0x70);
        uStack_4 = 0;
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_005ff940(*(undefined4 *)(*in_ECX + 0x58c),0);
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a00(3,uVar3,0);
        uStack_4 = 1;
      }
      else {
        iVar2 = FUN_0061a5a0(0x60);
        uStack_4 = 2;
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_0063c340(*(undefined4 *)(*in_ECX + 0x58c),0,0);
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a00(3,uVar3,0);
        uStack_4 = 3;
      }
      FUN_004ab420(auStack_3c,0);
LAB_006015b2:
      uStack_4 = 0xffffffff;
      FUN_004b0a50();
    }
  }
  FUN_004c3f10();
  FUN_00681c10();
  FUN_006085e0();
LAB_006015d0:
  if (param_2 != '\0') {
    iVar2 = 0;
    do {
      if ((iVar2 != 3) && (piVar4 = (int *)FUN_00681810(iVar2), piVar4 != (int *)0x0)) {
        cVar1 = (**(code **)(*piVar4 + 0x18))(*in_ECX,1,0);
        if (cVar1 == '\0') {
          (**(code **)(*piVar4 + 0x18))(*in_ECX,0,0);
        }
        else {
          FUN_00681b60(0,iVar2);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
  }
  ExceptionList = pvStack_c;
  return;
}

