/*
 * Decompiled function
 * Entry address: 0x563d00
 * Signature: undefined FUN_00563d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562c10 @ 0x562c10 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: int | int
 * TYPE: void * * | void
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 */

void FUN_00563d00(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  int *piVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ccd3;
  piVar1 = (int *)*param_1;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  while (ExceptionList = ppvVar2, piVar1 != (int *)0x0) {
    iVar8 = *piVar1;
    piVar1 = (int *)piVar1[1];
    ppvVar2 = ExceptionList;
    if (*(short *)(iVar8 + 0x2c) != DAT_00b7cd78) {
      *(short *)(iVar8 + 0x2c) = DAT_00b7cd78;
      iVar4 = FUN_005f7e80(iVar8);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_005f69a0();
      }
      iVar5 = FUN_0056e210(0xffffffff);
      ppvVar2 = ExceptionList;
      if ((iVar8 != iVar5) &&
         (iVar5 = FUN_0056e210(0xffffffff), ppvVar2 = ExceptionList, iVar4 != iVar5)) {
        iVar4 = *(int *)(iVar8 + 0x14);
        pfVar6 = (float *)(iVar4 + 0x30);
        if (iVar4 == 0) {
          pfVar6 = (float *)(iVar8 + 4);
        }
        if (param_2 < *pfVar6) {
          pfVar6 = (float *)(iVar4 + 0x30);
          if (iVar4 == 0) {
            pfVar6 = (float *)(iVar8 + 4);
          }
          if (*pfVar6 < param_4) {
            iVar5 = iVar4 + 0x30;
            if (iVar4 == 0) {
              iVar5 = iVar8 + 4;
            }
            if (param_3 < *(float *)(iVar5 + 4)) {
              iVar5 = iVar4 + 0x30;
              if (iVar4 == 0) {
                iVar5 = iVar8 + 4;
              }
              if (*(float *)(iVar5 + 4) < param_5) {
                iVar4 = FUN_00681740(1000);
                if (iVar4 == 0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = *(int *)(iVar4 + 0x10);
                }
                iVar5 = FUN_00681740(0x3eb);
                if (iVar5 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = *(int *)(iVar5 + 0x10);
                }
                iVar7 = FUN_0056e210(0xffffffff);
                if (((iVar4 == iVar7) ||
                    ((ppvVar2 = ExceptionList, iVar5 != 0 &&
                     (iVar4 = FUN_0056e0d0(0xffffffff,0), ppvVar2 = ExceptionList, iVar5 == iVar4)))
                    ) && (cVar3 = FUN_005e0170(), ppvVar2 = ExceptionList, cVar3 != '\0')) {
                  if (*(int *)(iVar8 + 0x598) == 6) {
                    FUN_0056e230(0xffffffff,iVar8);
                    FUN_00562c10(iVar8);
                  }
                  iVar8 = FUN_0061a5a0(0x20);
                  uStack_4 = 0;
                  if (iVar8 == 0) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = FUN_0062f310(0,1,0,0x41000000);
                  }
                  uStack_4 = 0xffffffff;
                  FUN_004b0a00(3,uVar9,0);
                  uStack_4 = 1;
                  FUN_004ab420(auStack_24,0);
                  uStack_4 = 0xffffffff;
                  FUN_004b0a50();
                  ppvVar2 = ExceptionList;
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

