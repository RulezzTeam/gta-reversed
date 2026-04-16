/*
 * Decompiled function
 * Entry address: 0x4d69a0
 * Signature: undefined FUN_004d69a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

undefined4 * FUN_004d69a0(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  fVar1 = 0.0;
  puVar3 = (undefined4 *)0x0;
  for (puVar2 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1); puVar2 != (undefined4 *)0x0
      ; puVar2 = (undefined4 *)*puVar2) {
    if (((*(byte *)((int)puVar2 + 0x2a) >> 4 & 1) != 0) && (fVar1 < (float)puVar2[5])) {
      puVar3 = puVar2 + -1;
      fVar1 = (float)puVar2[5];
    }
  }
  return puVar3;
}

