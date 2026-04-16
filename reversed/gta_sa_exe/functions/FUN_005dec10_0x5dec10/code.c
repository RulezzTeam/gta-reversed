/*
 * Decompiled function
 * Entry address: 0x5dec10
 * Signature: undefined FUN_005dec10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 */

void FUN_005dec10(int param_1)

{
  float fVar1;
  bool bVar2;
  int in_ECX;
  
  bVar2 = 0.3 < *(float *)(in_ECX + 0x518);
  if (*(char *)(in_ECX + 0x484) != '\x02') {
    if ((bVar2) || (-0.3 <= *(float *)(in_ECX + 0x518))) {
      if (*(float *)(in_ECX + 0x518) <= 0.3) {
        fVar1 = *(float *)(in_ECX + 0x518);
      }
      else {
        fVar1 = 0.3;
      }
    }
    else {
      fVar1 = -0.3;
    }
    *(float *)(param_1 + 0x24) =
         (fVar1 + 1.2) - (float)*(ushort *)(in_ECX + 0x20) * 0.4 * 3.051851e-05;
    return;
  }
  if ((!bVar2) && (*(float *)(in_ECX + 0x518) < -0.3)) {
    *(undefined4 *)(param_1 + 0x24) = 0x3f333333;
    return;
  }
  if (0.3 < *(float *)(in_ECX + 0x518)) {
    *(undefined4 *)(param_1 + 0x24) = 0x3fa66666;
    return;
  }
  *(float *)(param_1 + 0x24) = *(float *)(in_ECX + 0x518) + 1.0;
  return;
}

