/*
 * Decompiled function
 * Entry address: 0x551950
 * Signature: undefined FUN_00551950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00551950(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  piVar4 = DAT_00b7449c;
  iVar8 = DAT_00b7449c[2];
  if (iVar8 != 0) {
    iVar7 = iVar8 * 0x19c;
    do {
      iVar5 = iVar8 + -1;
      iVar8 = iVar8 + -1;
      iVar7 = iVar7 + -0x19c;
      if (((-1 < *(char *)(iVar5 + piVar4[1])) && (iVar5 = *piVar4 + iVar7, iVar5 != 0)) &&
         (*(char *)(iVar5 + 0x13c) == '\x05')) {
        iVar3 = *(int *)(iVar5 + 0x14);
        iVar1 = iVar3 + 0x30;
        if (iVar3 == 0) {
          iVar1 = iVar5 + 4;
          iVar2 = iVar5 + 4;
          pfVar6 = (float *)(iVar5 + 4);
        }
        else {
          iVar2 = iVar3 + 0x30;
          pfVar6 = (float *)(iVar3 + 0x30);
        }
        FID_conflict__wprintf
                  ("Offending object: MI:%d Coors:%f %f %f\n",(int)*(short *)(iVar5 + 0x22),
                   (double)*pfVar6,(double)*(float *)(iVar2 + 4),(double)*(float *)(iVar1 + 8));
      }
    } while (iVar8 != 0);
  }
  FID_conflict__wprintf("pools have been cleared \n");
  return;
}

