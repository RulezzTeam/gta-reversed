/*
 * Decompiled function
 * Entry address: 0x563a80
 * Signature: undefined FUN_00563a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: char | char
 */

void FUN_00563a80(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_c [12];
  
  piVar3 = (int *)*param_1;
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    if (piVar3 == (int *)0x0) {
                      return;
                    }
                    iVar4 = *piVar3;
                    piVar3 = (int *)piVar3[1];
                  } while (*(short *)(iVar4 + 0x2c) == DAT_00b7cd78);
                  *(short *)(iVar4 + 0x2c) = DAT_00b7cd78;
                  iVar7 = FUN_0056e0d0(0xffffffff,0);
                } while (iVar4 == iVar7);
                iVar7 = *(int *)(iVar4 + 0x14);
                pfVar8 = (float *)(iVar7 + 0x30);
                if (iVar7 == 0) {
                  pfVar8 = (float *)(iVar4 + 4);
                }
              } while (*pfVar8 <= param_6);
              pfVar8 = (float *)(iVar7 + 0x30);
              if (iVar7 == 0) {
                pfVar8 = (float *)(iVar4 + 4);
              }
            } while (param_8 <= *pfVar8);
            iVar9 = iVar7 + 0x30;
            if (iVar7 == 0) {
              iVar9 = iVar4 + 4;
            }
          } while (*(float *)(iVar9 + 4) <= param_7);
          if (iVar7 == 0) {
            iVar7 = iVar4 + 4;
          }
          else {
            iVar7 = iVar7 + 0x30;
          }
        } while (((param_9 <= *(float *)(iVar7 + 4)) || ((*(byte *)(iVar4 + 0x428) & 1) == 0)) ||
                ((cVar2 = *(char *)(iVar4 + 0x3ba), cVar2 != '\x02' &&
                 ((((cVar2 != '\x03' && (cVar2 != '\x04')) && (cVar2 != '\x05')) &&
                  ((cVar2 != '=' && (cVar2 != '<'))))))));
        *(undefined1 *)(iVar4 + 0x3bb) = 1;
        *(int *)(iVar4 + 0x3bc) = DAT_00b7cb84 + 2000;
        bVar6 = false;
        iVar7 = FUN_00535300();
        psVar5 = *(short **)(iVar7 + 0x2c);
        iVar7 = 0;
      } while (*psVar5 < 1);
      iVar9 = *(int *)(psVar5 + 4);
      iVar10 = 0;
      do {
        pfVar8 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(iVar4 + 0x14),iVar9 + iVar10);
        iVar9 = *(int *)(psVar5 + 4);
        if (((param_2 < *pfVar8 + *(float *)(iVar10 + 0xc + iVar9)) &&
            (*pfVar8 - *(float *)(iVar10 + 0xc + iVar9) < param_4)) &&
           ((param_3 < pfVar8[1] + *(float *)(iVar10 + 0xc + iVar9) &&
            (pfVar8[1] - *(float *)(iVar10 + 0xc + iVar9) < param_5)))) {
          bVar6 = true;
        }
        iVar7 = iVar7 + 1;
        iVar10 = iVar10 + 0x14;
      } while (iVar7 < *psVar5);
    } while (!bVar6);
    iVar7 = *(int *)(iVar4 + 0x14);
    pfVar8 = (float *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      pfVar8 = (float *)(iVar4 + 4);
    }
    if (*pfVar8 <= (param_2 + param_4) * 0.5) {
      if (*(float *)(iVar4 + 0x44) <= 0.0) goto LAB_00563c91;
      uVar1 = 0;
    }
    else if (0.0 <= *(float *)(iVar4 + 0x44)) {
LAB_00563c91:
      uVar1 = *(undefined4 *)(iVar4 + 0x44);
    }
    else {
      uVar1 = 0;
    }
    *(undefined4 *)(iVar4 + 0x44) = uVar1;
    iVar9 = iVar7 + 0x30;
    if (iVar7 == 0) {
      iVar9 = iVar4 + 4;
    }
    if (*(float *)(iVar9 + 4) <= (param_3 + param_5) * 0.5) {
      if (*(float *)(iVar4 + 0x48) <= 0.0) goto LAB_00563cde;
      uVar1 = 0;
    }
    else if (0.0 <= *(float *)(iVar4 + 0x48)) {
LAB_00563cde:
      uVar1 = *(undefined4 *)(iVar4 + 0x48);
    }
    else {
      uVar1 = 0;
    }
    *(undefined4 *)(iVar4 + 0x48) = uVar1;
  } while( true );
}

