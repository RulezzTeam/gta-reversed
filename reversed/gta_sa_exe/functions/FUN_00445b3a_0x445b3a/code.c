/*
 * Decompiled function
 * Entry address: 0x445b3a
 * Signature: undefined FUN_00445b3a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_00445b3a(void)

{
  float *pfVar1;
  int iVar2;
  int *unaff_EBX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iStack00000004;
  int iStack00000008;
  
  iVar5 = unaff_EBX[2];
  iStack00000004 = 0;
  iStack00000008 = 0;
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x7c4;
    do {
      iVar2 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x7c4;
      if (((-1 < *(char *)(iVar2 + unaff_EBX[1])) && (iVar2 = *unaff_EBX + iVar3, iVar2 != 0)) &&
         ((*(uint *)(iVar2 + 0x474) & 0x1000) != 0)) {
        if ((*(int *)(iVar2 + 0x530) == 0x37) || (*(int *)(iVar2 + 0x530) == 0x36)) {
          *(uint *)(iVar2 + 0x474) = *(uint *)(iVar2 + 0x474) & 0xffffefff;
          FUN_005e47e0(1);
        }
        else {
          iStack00000004 = iStack00000004 + 1;
          pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
          if (*(int *)(iVar2 + 0x14) == 0) {
            pfVar4 = (float *)(iVar2 + 4);
          }
          pfVar1 = (float *)FUN_0056e010(&stack0x0000000c,0xffffffff);
          if (SQRT((pfVar4[1] - pfVar1[1]) * (pfVar4[1] - pfVar1[1]) +
                   (*pfVar4 - *pfVar1) * (*pfVar4 - *pfVar1)) < 45.0) {
            iStack00000008 = iStack00000008 + 1;
          }
        }
      }
    } while (iVar5 != 0);
    if ((1 < iStack00000004) || (iStack00000008 != 0)) {
      return 0;
    }
  }
  return 1;
}

