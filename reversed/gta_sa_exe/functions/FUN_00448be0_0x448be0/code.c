/*
 * Decompiled function
 * Entry address: 0x448be0
 * Signature: undefined FUN_00448be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00448be0(int param_1,float param_2)

{
  short *psVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  short sVar7;
  undefined8 uVar8;
  undefined1 auStack_c [12];
  
  iVar6 = *(int *)(param_1 + 0x14);
  pfVar2 = (float *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  if (*(float *)(in_ECX + 0x28) - param_2 <= *pfVar2) {
    pfVar2 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar2 = (float *)(param_1 + 4);
    }
    if (*pfVar2 <= param_2 + *(float *)(in_ECX + 0x2c)) {
      iVar3 = iVar6 + 0x30;
      if (iVar6 == 0) {
        iVar3 = param_1 + 4;
      }
      if (*(float *)(in_ECX + 0x30) - param_2 <= *(float *)(iVar3 + 4)) {
        iVar3 = iVar6 + 0x30;
        if (iVar6 == 0) {
          iVar3 = param_1 + 4;
        }
        if (*(float *)(iVar3 + 4) <= param_2 + *(float *)(in_ECX + 0x34)) {
          iVar3 = iVar6 + 0x30;
          if (iVar6 == 0) {
            iVar3 = param_1 + 4;
          }
          if (*(float *)(in_ECX + 8) - param_2 <= *(float *)(iVar3 + 8)) {
            if (iVar6 == 0) {
              iVar6 = param_1 + 4;
            }
            else {
              iVar6 = iVar6 + 0x30;
            }
            if (*(float *)(iVar6 + 8) <= param_2 + *(float *)(in_ECX + 0x1c)) {
              iVar6 = FUN_00535300();
              psVar1 = *(short **)(iVar6 + 0x2c);
              if ((psVar1 != (short *)0x0) && (sVar7 = 0, 0 < *psVar1)) {
                iVar6 = *(int *)(psVar1 + 4);
                do {
                  uVar4 = FUN_00411990(iVar6 + sVar7 * 0x14);
                  puVar5 = (undefined4 *)FUN_0059c890(auStack_c,uVar4);
                  uVar8 = FUN_004487d0(*puVar5,puVar5[1],puVar5[2],
                                       param_2 - *(float *)(*(int *)(psVar1 + 4) + 0xc +
                                                           sVar7 * 0x14));
                  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
                  if ((char)uVar8 == '\0') {
                    return 0;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < *psVar1);
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

