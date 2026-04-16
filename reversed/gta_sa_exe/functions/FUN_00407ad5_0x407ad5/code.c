/*
 * Decompiled function
 * Entry address: 0x407ad5
 * Signature: undefined FUN_00407ad5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: short * | short
 */

undefined4 FUN_00407ad5(int param_1)

{
  short *in_EAX;
  int iVar1;
  short *psVar2;
  int *piVar3;
  
  if (*in_EAX == -1) {
    psVar2 = (short *)0x0;
  }
  else {
    psVar2 = (short *)(DAT_009654b4 + *in_EAX * 0x14);
  }
  if (psVar2 != DAT_008e4c54) {
    do {
      if (((int)(psVar2 + -0x472660) / 0x14 < 20000) &&
         (iVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[(int)(psVar2 + -0x472660) / 0x14] + 0x38))(),
         iVar1 == param_1)) {
        return 1;
      }
      if (*psVar2 == -1) {
        psVar2 = (short *)0x0;
      }
      else {
        psVar2 = (short *)(DAT_009654b4 + *psVar2 * 0x14);
      }
    } while (psVar2 != DAT_008e4c54);
  }
  piVar3 = &DAT_008e4af8;
  while( true ) {
    iVar1 = piVar3[-0x26];
    if (((iVar1 != -1) && (iVar1 < 20000)) &&
       (iVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar1] + 0x38))(), iVar1 == param_1)) {
      return 1;
    }
    iVar1 = *piVar3;
    if (((iVar1 != -1) && (iVar1 < 20000)) &&
       (iVar1 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar1] + 0x38))(), iVar1 == param_1)) break;
    piVar3 = piVar3 + 1;
    if (0x8e4b37 < (int)piVar3) {
      return 0;
    }
  }
  return 1;
}

