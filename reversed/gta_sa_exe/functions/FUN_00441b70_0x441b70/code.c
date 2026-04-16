/*
 * Decompiled function
 * Entry address: 0x441b70
 * Signature: undefined FUN_00441b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4 FUN_00441b70(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  fVar1 = SQRT((param_1 - 1670.0) * (param_1 - 1670.0) + (param_2 - -1137.0) * (param_2 - -1137.0));
  fVar2 = SQRT((param_1 - 2161.0) * (param_1 - 2161.0) + (param_2 - 2140.0) * (param_2 - 2140.0));
  if (fVar2 < fVar1) {
    uVar4 = 3;
    fVar1 = fVar2;
  }
  uVar3 = 2;
  if (fVar1 <= SQRT((param_1 - -1810.0) * (param_1 - -1810.0) +
                    (param_2 - 884.0) * (param_2 - 884.0))) {
    uVar3 = uVar4;
  }
  return uVar3;
}

