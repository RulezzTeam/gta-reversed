/*
 * Decompiled function
 * Entry address: 0x403638
 * Signature: undefined FUN_00403638(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: byte | byte
 */

void FUN_00403638(uint *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = param_1;
  param_1 = (uint *)0xc;
  puVar3[1] = puVar3[1] + *param_2;
  *puVar3 = *puVar3 + param_2[1];
  do {
    uVar1 = *puVar3;
    bVar2 = (byte)(uVar1 >> 4) & 0x1f;
    uVar4 = ((uVar1 ^ puVar3[1]) >> (0x20 - bVar2 & 0x1f) | (uVar1 ^ puVar3[1]) << bVar2) -
            param_2[2];
    puVar3[1] = uVar4;
    bVar2 = (byte)(uVar4 >> 7) & 0x1f;
    param_1 = (uint *)((int)param_1 + -1);
    *puVar3 = ((uVar4 ^ uVar1) >> (0x20 - bVar2 & 0x1f) | (uVar4 ^ uVar1) << bVar2) + param_2[3];
    param_2 = param_2 + 2;
  } while (param_1 != (uint *)0x0);
  return;
}

