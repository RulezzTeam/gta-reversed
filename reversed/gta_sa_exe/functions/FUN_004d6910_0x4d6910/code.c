/*
 * Decompiled function
 * Entry address: 0x4d6910
 * Signature: undefined FUN_004d6910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_004d6910(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fStack_4;
  
  fVar1 = 0.0;
  puVar2 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  puVar4 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  fStack_4 = 0.0;
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    if ((*(byte *)((int)puVar2 + 0x2a) >> 4 & 1) == 0) {
      if ((float)puVar2[5] <= fStack_4) {
        if (fVar1 < (float)puVar2[5]) {
          puVar3 = puVar2 + -1;
          fVar1 = (float)puVar2[5];
        }
      }
      else {
        puVar3 = puVar4;
        puVar4 = puVar2 + -1;
        fVar1 = fStack_4;
        fStack_4 = (float)puVar2[5];
      }
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)puVar3;
  }
  if (param_3 == (float *)0x0) {
    return puVar4;
  }
  *param_3 = fVar1;
  return puVar4;
}

