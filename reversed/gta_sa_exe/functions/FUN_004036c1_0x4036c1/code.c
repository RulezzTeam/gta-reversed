/*
 * Decompiled function
 * Entry address: 0x4036c1
 * Signature: undefined FUN_004036c1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: byte | byte
 */

void FUN_004036c1(uint *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  
  puVar3 = param_1;
  param_1 = (uint *)0xc;
  piVar5 = param_2 + 0x18;
  do {
    uVar1 = puVar3[1];
    bVar2 = (byte)(uVar1 >> 7) & 0x1f;
    uVar4 = (*puVar3 - piVar5[1] << (0x20 - bVar2 & 0x1f) | *puVar3 - piVar5[1] >> bVar2) ^ uVar1;
    *puVar3 = uVar4;
    bVar2 = (byte)(uVar4 >> 4) & 0x1f;
    uVar4 = (uVar1 + *piVar5 << (0x20 - bVar2 & 0x1f) | uVar1 + *piVar5 >> bVar2) ^ uVar4;
    param_1 = (uint *)((int)param_1 + -1);
    puVar3[1] = uVar4;
    piVar5 = piVar5 + -2;
  } while (param_1 != (uint *)0x0);
  *puVar3 = *puVar3 - param_2[1];
  puVar3[1] = uVar4 - *param_2;
  return;
}

