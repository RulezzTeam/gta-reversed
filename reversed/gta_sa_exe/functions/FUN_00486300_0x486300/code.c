/*
 * Decompiled function
 * Entry address: 0x486300
 * Signature: undefined FUN_00486300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69e0 @ 0x5f69e0 | (global)
 * CALLEE: FUN_005fb210 @ 0x5fb210 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_00486300(int param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838466;
  pvStack_c = ExceptionList;
  bVar2 = true;
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x484) != '\x02') {
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_005e47e0(1);
  if ((*(byte *)(param_1 + 0x478) & 0x10) == 0) {
    if ((((*(uint *)(param_1 + 0x46c) & 0x100) != 0) &&
        (iVar4 = *(int *)(param_1 + 0x58c), iVar4 != 0)) && (param_1 == *(int *)(iVar4 + 0x460))) {
      bVar2 = false;
      if (*(int *)(iVar4 + 0x594) == 3) {
        if ((*(char *)(iVar4 + 0x3ba) != '9') && (*(char *)(iVar4 + 0x3ba) != ':')) {
          *(undefined1 *)(iVar4 + 0x3ba) = 0x14;
        }
        uStack_3c = 0x461c4000;
        *(undefined4 *)(iVar4 + 0x3ec) = 0x461c4000;
        uStack_38 = 0xc61c4000;
        *(undefined4 *)(iVar4 + 0x3f0) = 0xc61c4000;
        uStack_34 = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x3f4) = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x9b0) = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x9a8) = 0x447a0000;
      }
      else if (*(int *)(iVar4 + 0x594) == 4) {
        if ((*(char *)(iVar4 + 0x3ba) != '9') && (*(char *)(iVar4 + 0x3ba) != ':')) {
          *(undefined1 *)(iVar4 + 0x3ba) = 0x16;
        }
        uStack_3c = 0x461c4000;
        *(undefined4 *)(iVar4 + 0x3ec) = 0x461c4000;
        uStack_38 = 0x461c4000;
        *(undefined4 *)(iVar4 + 0x3f0) = 0x461c4000;
        uStack_34 = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x3f4) = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x9b0) = 0x447a0000;
        *(undefined4 *)(iVar4 + 0x9a8) = 0x447a0000;
      }
      else if ((*(int *)(iVar4 + 0x590) == 0) || (*(int *)(iVar4 + 0x590) == 9)) {
        FUN_0042f5a0(iVar4);
        cVar3 = *(char *)(*(int *)(param_1 + 0x58c) + 0x3ba);
        if ((cVar3 != '9') && (cVar3 != ':')) {
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3ba) = 1;
        }
      }
    }
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xffdfffff;
    iVar4 = FUN_005f7e80(param_1);
    if ((iVar4 != 0) && (cVar3 = FUN_005f69e0(param_1), cVar3 != '\0')) {
      FUN_005fb210(param_1);
    }
    if (bVar2) {
      if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (uVar7 = 0, *(int *)(param_1 + 0x58c) == 0)
         ) {
        iVar4 = FUN_004ab650(0x20);
        if (((iVar4 != 0) &&
            ((*(int **)(iVar4 + 0x10) != (int *)0x0 &&
             (iVar4 = (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))(), iVar4 == 0x390)))) ||
           ((piVar1 = *(int **)(*(int *)(param_1 + 0x47c) + 0x10), piVar1 != (int *)0x0 &&
            (iVar4 = (**(code **)(*piVar1 + 0x10))(), iVar4 == 0x390)))) goto LAB_0048664e;
        uVar7 = FUN_00673d00(param_1);
        FUN_004b0a00(3,uVar7,0);
        uStack_4 = 3;
        FUN_004ab420(auStack_24,0);
      }
      else {
        iVar4 = FUN_004ab650(0x20);
        if ((((iVar4 != 0) && (*(int **)(iVar4 + 0x10) != (int *)0x0)) &&
            (iVar4 = (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))(), iVar4 == 0xf4)) ||
           ((piVar1 = *(int **)(*(int *)(param_1 + 0x47c) + 0x10), piVar1 != (int *)0x0 &&
            (iVar4 = (**(code **)(*piVar1 + 0x10))(), iVar4 == 0xf4)))) goto LAB_0048664e;
        iVar4 = FUN_0061a5a0(0x40);
        uStack_4 = 0;
        if (iVar4 != 0) {
          uVar7 = FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        iVar4 = FUN_0061a5a0(0x14);
        uStack_4 = 1;
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_015667c0(0,1,0);
        }
        uStack_4 = 0xffffffff;
        uVar6 = FUN_00673d00(param_1);
        FUN_00632d10(uVar5);
        FUN_00632d10(uVar6);
        FUN_004b0a00(3,uVar7,0);
        uStack_4 = 2;
        FUN_004ab420(&uStack_3c,0);
      }
      uStack_4 = 0xffffffff;
      FUN_004b0a50();
    }
  }
LAB_0048664e:
  DAT_00c0ec24 = DAT_00c0ec24 + -1;
  ExceptionList = pvStack_c;
  return;
}

