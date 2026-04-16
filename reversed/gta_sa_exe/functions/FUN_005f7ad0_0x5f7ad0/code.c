/*
 * Decompiled function
 * Entry address: 0x5f7ad0
 * Signature: undefined FUN_005f7ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: FUN_005e13c0 @ 0x5e13c0 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

void FUN_005f7ad0(float *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e008;
  pvStack_c = ExceptionList;
  piVar7 = *(int **)(in_ECX + 0x28);
  ExceptionList = &pvStack_c;
  if ((piVar7 != (int *)0x0) && (ExceptionList = &pvStack_c, cVar3 = FUN_005e0170(), cVar3 != '\0'))
  {
    (**(code **)(*piVar7 + 0x38))(*param_1,param_1[1],param_1[2],0);
  }
  if ((*(int *)(in_ECX + 0x34) != 0) &&
     (iVar4 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x34) + 0x10) + 4))(), iVar4 == 0x4d)) {
    ExceptionList = pvStack_c;
    return;
  }
  if ((piVar7 != (int *)0x0) && ((piVar7[0x11b] & 0x100U) == 0)) {
    piVar7 = (int *)(in_ECX + 0xc);
    iVar4 = 7;
    do {
      iVar1 = *piVar7;
      if ((((iVar1 != 0) && ((*(uint *)(iVar1 + 0x46c) & 0x100) != 0)) &&
          (*(char *)(iVar1 + 0x484) != '\x02')) && (cVar3 = FUN_005e0170(), cVar3 != '\0')) {
        uVar5 = FUN_0064f110(*(undefined4 *)(iVar1 + 0x58c),iVar1,0);
        FUN_006478b0(*(undefined4 *)(iVar1 + 0x58c),uVar5);
        uStack_4 = 0;
        FUN_00647d10(iVar1);
        uStack_4 = 0xffffffff;
        FUN_00647950();
      }
      piVar7 = piVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  pfVar8 = (float *)&DAT_00c196e8;
  piVar7 = (int *)(in_ECX + 0xc);
  iVar4 = 7;
  do {
    piVar2 = (int *)*piVar7;
    if ((piVar2 != (int *)0x0) && (cVar3 = FUN_005e0170(), cVar3 != '\0')) {
      (**(code **)(*piVar2 + 0x38))(*param_1 + *pfVar8,param_1[1] + pfVar8[1],param_1[2],0);
      FUN_005e13c0();
      iVar1 = piVar2[0x11f];
      if ((*(int *)(iVar1 + 4) != 0) || ((*(int *)(iVar1 + 8) != 0 || (*(int *)(iVar1 + 0xc) != 0)))
         ) {
        piVar6 = *(int **)(iVar1 + 4);
        if ((piVar6 == (int *)0x0) && (piVar6 = *(int **)(iVar1 + 8), piVar6 == (int *)0x0)) {
          piVar6 = *(int **)(iVar1 + 0xc);
        }
        (**(code **)(*piVar6 + 0x18))(piVar2,0,0);
      }
    }
    piVar7 = piVar7 + 1;
    pfVar8 = pfVar8 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  ExceptionList = pvStack_c;
  return;
}

