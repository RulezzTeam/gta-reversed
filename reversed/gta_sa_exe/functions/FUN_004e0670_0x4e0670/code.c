/*
 * Decompiled function
 * Entry address: 0x4e0670
 * Signature: undefined FUN_004e0670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0220 @ 0x4e0220 | (global)
 * CALLEE: FUN_004e01b0 @ 0x4e01b0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

short * FUN_004e0670(uint param_1,undefined4 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  int *in_ECX;
  int iVar3;
  short sVar4;
  
  psVar1 = (short *)(uint)*(byte *)(in_ECX + 5);
  if (*(byte *)(in_ECX + 5) != 0) {
    psVar1 = (short *)(int)*(short *)((int)in_ECX + 0xe);
    if (((((int)(param_1 & 0xffff) <= (int)psVar1) && (sVar4 = (short)param_2, -1 < sVar4)) &&
        (sVar4 <= (short)in_ECX[3])) &&
       (psVar1 = (short *)FUN_004e0220(param_1,param_2), (char)psVar1 == '\0')) {
      iVar3 = 0;
      psVar1 = (short *)((int)in_ECX + 0x3e);
      do {
        if (((int)psVar1[-1] == (param_1 & 0xffff)) && (*psVar1 == sVar4)) {
          return psVar1;
        }
        iVar3 = iVar3 + 1;
        psVar1 = psVar1 + 0x10;
      } while (iVar3 < 0x32);
      puVar2 = (undefined1 *)FUN_004e01b0(param_1);
      *(short *)(in_ECX + (short)in_ECX[0x19a] * 8 + 0xf) = (short)param_1;
      *(short *)((short)in_ECX[0x19a] * 0x20 + 0x3e + (int)in_ECX) = sVar4;
      *(undefined2 *)(in_ECX + ((short)in_ECX[0x19a] + 2) * 8) = 0xffff;
      in_ECX[(short)in_ECX[0x19a] * 8 + 9] = sVar4 * 0x12d4 + *in_ECX;
      *(undefined1 *)((short)in_ECX[0x19a] * 0x20 + 0x42 + (int)in_ECX) = *puVar2;
      in_ECX[(short)in_ECX[0x19a] * 8 + 10] = *(int *)(puVar2 + 4);
      in_ECX[(short)in_ECX[0x19a] * 8 + 0xb] = *(int *)(puVar2 + 8);
      in_ECX[(short)in_ECX[0x19a] * 8 + 0xe] = 1;
      *(short *)((int)in_ECX + 0x666) = *(short *)((int)in_ECX + 0x666) + 1;
      iVar3 = (short)in_ECX[0x19a] + 1;
      psVar1 = (short *)(iVar3 / 0x32);
      *(short *)(in_ECX + 0x19a) = (short)(iVar3 % 0x32);
    }
  }
  return psVar1;
}

