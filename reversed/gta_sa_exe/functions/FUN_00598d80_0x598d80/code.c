/*
 * Decompiled function
 * Entry address: 0x598d80
 * Signature: undefined FUN_00598d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_00598690 @ 0x598690 | (global)
 * CALLEE: FUN_00598430 @ 0x598430 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00598d80(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iStack_2018;
  undefined4 uStack_2014;
  int *piStack_2010;
  int iStack_200c;
  int iStack_2004;
  int aiStack_2000 [2047];
  undefined4 uStack_4;
  
  uStack_4 = 0x598d8a;
  iVar7 = 0;
  uStack_2014 = 0xffffffff;
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_00564a20(puVar3,0x42c80000,0,&uStack_2014,0x800,aiStack_2000,1,0,0,0,0);
  iStack_200c = 0;
  if (0 < (short)uStack_2014) {
    piVar8 = aiStack_2000;
    iVar7 = 0;
    do {
      iVar4 = *piVar8;
      iStack_2004 = (&DAT_00a9b0c8)[*(short *)(iVar4 + 0x22)];
      if ((*(int *)(iVar4 + 0x18) != 0) &&
         (((*(byte *)(iVar4 + 0x2f) == DAT_00b72914 || (*(byte *)(iVar4 + 0x2f) == 0xd)) &&
          (iStack_2018 = 0, *(char *)(iStack_2004 + 0xd) != '\0')))) {
        piVar9 = param_1 + iVar7 * 0x14 + 10;
        piStack_2010 = piVar8;
        do {
          iVar4 = FUN_004c4c70(iStack_2018);
          if ((*(char *)(iVar4 + 0xc) == '\x05') &&
             (cVar2 = FUN_00598690(iVar4,*piVar8), cVar2 != '\0')) {
            bVar1 = false;
            if (0 < iVar7) {
              piVar5 = param_1;
              iVar6 = iVar7;
              do {
                if ((*piVar5 == *piVar8) && (*(char *)(piVar5[2] + 0x11) == *(char *)(iVar4 + 0x11))
                   ) {
                  bVar1 = true;
                }
                piVar5 = piVar5 + 0x14;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
              piVar8 = piStack_2010;
              if (bVar1) goto LAB_00598edd;
            }
            if (iVar7 < param_2) {
              piVar9[-10] = *piVar8;
              piVar9[-8] = iVar4;
              *piVar9 = iStack_2018;
              piVar9[-9] = 1;
              *(undefined1 *)(piVar9 + 9) = 0;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 0x14;
            }
          }
LAB_00598edd:
          iStack_2018 = iStack_2018 + 1;
        } while (iStack_2018 < (int)(uint)*(byte *)(iStack_2004 + 0xd));
      }
      iStack_200c = iStack_200c + 1;
      piVar8 = piVar8 + 1;
      piStack_2010 = piVar8;
    } while (iStack_200c < (short)uStack_2014);
  }
  iVar4 = iVar7;
  if (0 < iVar7) {
    do {
      FUN_00598430(param_1,param_2);
      param_1 = param_1 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar7;
}

