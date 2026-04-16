/*
 * Decompiled function
 * Entry address: 0x44f190
 * Signature: undefined FUN_0044f190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00412850 @ 0x412850 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

float10 FUN_0044f190(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar4 = 0;
  fStack_1c = 999999.9;
  if ((*(byte *)(param_1 + 0x18) & 0xf) != 0) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0xa44 + (uint)*(ushort *)(param_1 + 0x12) * 4) +
                       (*(short *)(param_1 + 0x10) + iVar4) * 4);
      piVar1 = (int *)(in_ECX + 0x804 + (uVar2 & 0xffff) * 4);
      if (*piVar1 != 0) {
        iVar3 = (uVar2 >> 0x10) * 0x1c + *piVar1;
        fStack_c = (float)(int)*(short *)(param_1 + 8) * 0.125;
        fStack_8 = (float)(int)*(short *)(param_1 + 10) * 0.125;
        fStack_4 = (float)(int)*(short *)(param_1 + 0xc) * 0.125;
        fStack_10 = (float)(int)*(short *)(iVar3 + 0xc) * 0.125;
        fStack_14 = (float)(int)*(short *)(iVar3 + 10) * 0.125;
        fStack_18 = (float)(int)*(short *)(iVar3 + 8) * 0.125;
        fVar5 = (float10)FUN_00412850(&fStack_c,&fStack_18,&stack0x00000008);
        if (fVar5 <= (float10)fStack_1c) {
          fStack_1c = (float)fVar5;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(*(byte *)(param_1 + 0x18) & 0xf));
  }
  return SQRT((float10)fStack_1c);
}

