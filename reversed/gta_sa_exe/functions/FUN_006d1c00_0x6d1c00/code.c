/*
 * Decompiled function
 * Entry address: 0x6d1c00
 * Signature: uint FUN_006d1c00(void * this, uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: void * | void
 */

uint __thiscall FUN_006d1c00(void *this,uint param_1)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)((int)this + 0x464);
  do {
    uVar2 = 0;
    if (*piVar3 != 0) {
      sVar1 = *(short *)(*piVar3 + 0x22);
      uVar2 = (uint)sVar1;
      if (uVar2 == param_1) {
        return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 8);
  return uVar2 & 0xffffff00;
}

