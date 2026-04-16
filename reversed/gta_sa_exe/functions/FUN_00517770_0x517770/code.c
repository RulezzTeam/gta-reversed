/*
 * Decompiled function
 * Entry address: 0x517770
 * Signature: undefined FUN_00517770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050eae0 @ 0x50eae0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00517770(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 != 0) {
    iVar4 = FUN_0056e210(0xffffffff);
    if (param_1 == iVar4) {
      return 1;
    }
    FUN_0050eae0(param_1,&fStack_c);
    uVar2 = DAT_00b7cd68;
    iVar4 = *(int *)(in_ECX + 0x98);
    fStack_c = *(float *)(iVar4 + 0x19c) - fStack_c;
    fStack_8 = *(float *)(iVar4 + 0x1a0) - fStack_8;
    fStack_4 = *(float *)(iVar4 + 0x1a4) - fStack_4;
    fVar1 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
    if ((*(float *)(in_ECX + 0x44) <= fVar1) && (fVar1 <= *(float *)(in_ECX + 0x4c))) {
      if (*(float *)(in_ECX + 0x24) < 1.0) {
        return 1;
      }
      DAT_00b7cd68 = param_1;
      cVar3 = FUN_0056a490(*(int *)(in_ECX + 0x98) + 0x19c,&fStack_c,1,0,0,1,0,0,1);
      if (cVar3 != '\0') {
        DAT_00b7cd68 = uVar2;
        return 1;
      }
      iVar4 = *(int *)(in_ECX + 0x54);
      DAT_00b7cd68 = uVar2;
      *(int *)(in_ECX + 0x54) = iVar4 + 1;
      if (iVar4 <= *(int *)(in_ECX + 0x50)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

