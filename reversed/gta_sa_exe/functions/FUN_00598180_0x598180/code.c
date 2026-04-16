/*
 * Decompiled function
 * Entry address: 0x598180
 * Signature: undefined FUN_00598180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00598180(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    cVar1 = *(char *)(param_1 + 0x32);
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 0x38) + 0x32);
  }
  if (cVar1 != '\0') {
    if ((((*(float *)(param_1 + 0xc) != *(float *)(in_ECX + 0x4744)) ||
         (*(float *)(param_1 + 0x14) != *(float *)(in_ECX + 0x474c))) ||
        (*(float *)(param_1 + 8) != *(float *)(in_ECX + 0x4740))) ||
       (*(float *)(param_1 + 0x10) != *(float *)(in_ECX + 0x4748))) {
      *(undefined4 *)(in_ECX + 0x43a8) = 0;
      *(undefined4 *)(in_ECX + 0x42a4) = 0;
      *(undefined **)(in_ECX + 0x472c) = &DAT_01010101;
      *(undefined **)(in_ECX + 0x4730) = &DAT_01010101;
      *(undefined **)(in_ECX + 0x4734) = &DAT_01010101;
      *(undefined **)(in_ECX + 0x4738) = &DAT_01010101;
    }
    *(int *)(in_ECX + 0x473c) = param_1;
    *(undefined4 *)(in_ECX + 0x4740) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0x4744) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(in_ECX + 0x4748) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(in_ECX + 0x474c) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}

