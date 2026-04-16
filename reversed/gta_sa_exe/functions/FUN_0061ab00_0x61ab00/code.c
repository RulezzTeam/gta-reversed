/*
 * Decompiled function
 * Entry address: 0x61ab00
 * Signature: undefined FUN_0061ab00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_0061ab00(int param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  undefined1 auStack_c [12];
  
  FUN_00532b20();
  iVar1 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x800000;
  if (iVar1 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(iVar1 + 0x30);
  }
  pfVar2 = (float *)FUN_0059c790(auStack_c,iVar1,in_ECX + 0x50);
  *pfVar3 = *pfVar2 + *pfVar3;
  pfVar3[1] = pfVar2[1] + pfVar3[1];
  pfVar3[2] = pfVar2[2] + pfVar3[2];
  *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) & 0xbf;
  return;
}

