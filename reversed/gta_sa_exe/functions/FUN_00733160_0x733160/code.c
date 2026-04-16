/*
 * Decompiled function
 * Entry address: 0x733160
 * Signature: undefined FUN_00733160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc88050 | DAT_00c88050 | read | type:— | value:../../data/globals/DAT_00c88050/code.c | xrefs:../../data/globals/DAT_00c88050/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00733160(char *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (*param_1 == '\x02') {
    iVar1 = *(int *)(param_1 + 4);
    iVar5 = FUN_007f0990(iVar1);
    fVar2 = *(float *)(iVar5 + 0x30) - *DAT_00c88050;
    fVar4 = *(float *)(iVar5 + 0x34) - DAT_00c88050[1];
    fVar3 = *(float *)(iVar5 + 0x38) - DAT_00c88050[2];
    DAT_00c88024 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
    fVar6 = (float10)*DAT_00c88050 - (float10)*(float *)(iVar1 + 0x40);
    fVar7 = (float10)DAT_00c88050[1] - (float10)*(float *)(iVar1 + 0x44);
    fVar6 = (float10)fpatan((float10)DAT_00c88050[2] - (float10)*(float *)(iVar1 + 0x48),
                            SQRT(fVar6 * fVar6 + fVar7 * fVar7));
    _DAT_00c88020 = (float)fVar6;
  }
  return;
}

