/*
 * Decompiled function
 * Entry address: 0x4d0570
 * Signature: undefined FUN_004d0570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0350 @ 0x4d0350 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_004d0570(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined1 uVar6;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  sVar1 = *(short *)(iVar2 + 6);
  if (sVar1 < 2) {
    return 0;
  }
  sVar3 = *(short *)(in_ECX + 8);
  uVar5 = 0;
  *(short *)(in_ECX + 10) = sVar3;
  uVar6 = 0;
  if (*(float *)(in_ECX + 0xc) < 0.0 != (*(float *)(in_ECX + 0xc) == 0.0)) {
    do {
      *(short *)(in_ECX + 8) = sVar3 + 1;
      uVar5 = uVar6;
      if (sVar1 <= (short)(sVar3 + 1)) {
        if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 1 & 1) == 0) {
          *(short *)(in_ECX + 8) = sVar3;
          *(undefined4 *)(in_ECX + 0xc) = 0;
          return 0;
        }
        *(undefined2 *)(in_ECX + 8) = 0;
        uVar5 = 1;
      }
      sVar3 = *(short *)(in_ECX + 8);
      if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
        iVar4 = *(int *)(iVar2 + 8) + sVar3 * 10;
      }
      else {
        iVar4 = sVar3 * 0x10 + *(int *)(iVar2 + 8);
      }
      *(float *)(in_ECX + 0xc) =
           (float)(int)*(short *)(iVar4 + 8) * 0.016666668 + *(float *)(in_ECX + 0xc);
      uVar6 = uVar5;
    } while (*(float *)(in_ECX + 0xc) < 0.0 != (*(float *)(in_ECX + 0xc) == 0.0));
  }
  sVar3 = *(short *)(in_ECX + 8) + -1;
  *(short *)(in_ECX + 10) = sVar3;
  if (sVar3 < 0) {
    *(short *)(in_ECX + 10) = sVar3 + sVar1;
  }
  FUN_004d0350();
  return uVar5;
}

