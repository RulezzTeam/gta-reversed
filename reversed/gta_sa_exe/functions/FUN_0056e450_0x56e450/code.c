/*
 * Decompiled function
 * Entry address: 0x56e450
 * Signature: undefined FUN_0056e450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 */

float10 FUN_0056e450(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (&DAT_00b7ce48)[param_1 * 100];
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar1 != 0) {
      fVar4 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
      return fVar4;
    }
    return (float10)*(float *)(iVar3 + 0x10);
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = (uint)DAT_00b7cd74;
  }
  iVar3 = (&DAT_00b7cd98)[uVar2 * 100];
  if (((iVar3 != 0) && ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0)) && (*(int *)(iVar3 + 0x58c) != 0))
  {
    if ((int)param_1 < 0) {
      param_1 = (uint)DAT_00b7cd74;
    }
    iVar3 = (&DAT_00b7cd98)[param_1 * 100];
    if ((iVar3 == 0) || ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x58c);
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar1 != 0) {
      fVar4 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
      return fVar4;
    }
    return (float10)*(float *)(iVar3 + 0x10);
  }
  iVar3 = *(int *)((&DAT_00b7cd98)[param_1 * 100] + 0x14);
  if (iVar3 != 0) {
    fVar4 = (float10)fpatan(-(float10)*(float *)(iVar3 + 0x10),(float10)*(float *)(iVar3 + 0x14));
    return fVar4;
  }
  return (float10)*(float *)((&DAT_00b7cd98)[param_1 * 100] + 0x10);
}

