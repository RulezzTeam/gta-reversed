/*
 * Decompiled function
 * Entry address: 0x565300
 * Signature: undefined FUN_00565300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: short * | short
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00565300(undefined4 *param_1,float *param_2,float *param_3,short *param_4,short param_5,
                 int param_6,char param_7,char param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  bool bVar8;
  
  piVar1 = (int *)*param_1;
  while( true ) {
    do {
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[1];
    } while (*(short *)(iVar2 + 0x2c) == DAT_00b7cd78);
    *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
    if (param_7 == '\0') break;
    bVar8 = *(char *)(iVar2 + 0x4a4) == '\x02';
LAB_00565367:
    if (bVar8) {
LAB_0056536d:
      iVar3 = *(int *)(iVar2 + 0x14);
      pfVar6 = (float *)(iVar3 + 0x30);
      if (iVar3 == 0) {
        pfVar6 = (float *)(iVar2 + 4);
      }
      iVar4 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14);
      if (*param_2 <= *(float *)(iVar4 + 0x24) + *pfVar6) {
        pfVar6 = (float *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          pfVar6 = (float *)(iVar2 + 4);
        }
        fVar5 = *pfVar6 - *(float *)(iVar4 + 0x24);
        if (fVar5 < *param_3 != (fVar5 == *param_3)) {
          iVar7 = iVar3 + 0x30;
          if (iVar3 == 0) {
            iVar7 = iVar2 + 4;
          }
          if (param_2[1] <= *(float *)(iVar7 + 4) + *(float *)(iVar4 + 0x24)) {
            iVar7 = iVar3 + 0x30;
            if (iVar3 == 0) {
              iVar7 = iVar2 + 4;
            }
            fVar5 = *(float *)(iVar7 + 4) - *(float *)(iVar4 + 0x24);
            if (fVar5 < param_3[1] != (fVar5 == param_3[1])) {
              iVar7 = iVar3 + 0x30;
              if (iVar3 == 0) {
                iVar7 = iVar2 + 4;
              }
              if (param_2[2] <= *(float *)(iVar7 + 8) + *(float *)(iVar4 + 0x24)) {
                iVar7 = iVar3 + 0x30;
                if (iVar3 == 0) {
                  iVar7 = iVar2 + 4;
                }
                fVar5 = *(float *)(iVar7 + 8) - *(float *)(iVar4 + 0x24);
                if ((fVar5 < param_3[2] != (fVar5 == param_3[2])) && (*param_4 < param_5)) {
                  if (param_6 != 0) {
                    *(int *)(param_6 + *param_4 * 4) = iVar2;
                  }
                  *param_4 = *param_4 + 1;
                }
              }
            }
          }
        }
      }
    }
  }
  if (param_8 != '\0') {
    bVar8 = *(char *)(iVar2 + 0x484) == '\x02';
    goto LAB_00565367;
  }
  if (*(char *)(iVar2 + 0x13c) != '\x02') {
    bVar8 = *(char *)(iVar2 + 0x13c) == '\x06';
    goto LAB_00565367;
  }
  goto LAB_0056536d;
}

