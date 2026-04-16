/*
 * Decompiled function
 * Entry address: 0x448ee0
 * Signature: undefined FUN_00448ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 */

undefined4 FUN_00448ee0(int param_1)

{
  float fVar1;
  short *psVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_c [12];
  
  fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24);
  iVar7 = *(int *)(param_1 + 0x14);
  iVar8 = 0;
  pfVar3 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  if (*(float *)(in_ECX + 0x28) - fVar1 <= *pfVar3) {
    pfVar3 = (float *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      pfVar3 = (float *)(param_1 + 4);
    }
    if (*pfVar3 <= fVar1 + *(float *)(in_ECX + 0x2c)) {
      iVar4 = iVar7 + 0x30;
      if (iVar7 == 0) {
        iVar4 = param_1 + 4;
      }
      if (*(float *)(in_ECX + 0x30) - fVar1 <= *(float *)(iVar4 + 4)) {
        iVar4 = iVar7 + 0x30;
        if (iVar7 == 0) {
          iVar4 = param_1 + 4;
        }
        if (*(float *)(iVar4 + 4) <= fVar1 + *(float *)(in_ECX + 0x34)) {
          iVar4 = iVar7 + 0x30;
          if (iVar7 == 0) {
            iVar4 = param_1 + 4;
          }
          if (*(float *)(in_ECX + 8) - fVar1 <= *(float *)(iVar4 + 8)) {
            if (iVar7 == 0) {
              iVar7 = param_1 + 4;
            }
            else {
              iVar7 = iVar7 + 0x30;
            }
            if (*(float *)(iVar7 + 8) <= fVar1 + *(float *)(in_ECX + 0x1c)) {
              iVar7 = FUN_00535300();
              psVar2 = *(short **)(iVar7 + 0x2c);
              param_1 = 0;
              if (0 < *psVar2) {
                iVar7 = *(int *)(psVar2 + 4);
                do {
                  uVar5 = FUN_00411990(iVar7 + iVar8);
                  puVar6 = (undefined4 *)FUN_0059c890(auStack_c,uVar5);
                  uVar9 = FUN_004487d0(*puVar6,puVar6[1],puVar6[2],
                                       *(undefined4 *)(iVar8 + 0xc + *(int *)(psVar2 + 4)));
                  iVar7 = (int)((ulonglong)uVar9 >> 0x20);
                  if ((char)uVar9 != '\0') {
                    return 1;
                  }
                  param_1 = param_1 + 1;
                  iVar8 = iVar8 + 0x14;
                } while (param_1 < *psVar2);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

