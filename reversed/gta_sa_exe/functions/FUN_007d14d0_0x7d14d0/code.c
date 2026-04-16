/*
 * Decompiled function
 * Entry address: 0x7d14d0
 * Signature: undefined FUN_007d14d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_007d14d0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    if (bVar1 == 1) {
      puVar3 = &DAT_008df178;
    }
    else if (bVar1 == 2) {
      puVar3 = &DAT_008df278;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar3 = &DAT_008df378;
    }
    for (; param_2 < pbVar2; param_2 = param_2 + 1) {
      *param_2 = puVar3[*param_2];
    }
  }
  return;
}

