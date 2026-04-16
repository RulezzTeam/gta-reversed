/*
 * Decompiled function
 * Entry address: 0x4e07a0
 * Signature: undefined FUN_004e07a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e03b0 @ 0x4e03b0 | (global)
 * CALLEE: FUN_004e01b0 @ 0x4e01b0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 * TYPE: short | short
 */

int * FUN_004e07a0(uint param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int *in_ECX;
  int iVar3;
  short sVar4;
  
  piVar1 = (int *)(uint)*(byte *)(in_ECX + 5);
  if (((((*(byte *)(in_ECX + 5) != 0) && ((ushort)param_2 < 400)) &&
       (piVar1 = (int *)(param_1 & 0xffff), (int)piVar1 <= (int)*(short *)((int)in_ECX + 0xe))) &&
      ((sVar4 = (short)param_3, -1 < sVar4 && (sVar4 <= (short)in_ECX[3])))) &&
     (piVar1 = (int *)FUN_004e03b0(param_1,param_2,param_3), (char)piVar1 == '\0')) {
    iVar3 = 0;
    piVar1 = in_ECX + 0xf;
    do {
      if ((((int)(short)piVar1[1] == (param_2 & 0xffff)) &&
          ((int)(short)*piVar1 == (param_1 & 0xffff))) && (*(short *)((int)piVar1 + 2) == sVar4)) {
        return piVar1;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 8;
    } while (iVar3 < 0x32);
    puVar2 = (undefined1 *)FUN_004e01b0(param_1);
    *(short *)(in_ECX + (short)in_ECX[0x19a] * 8 + 0xf) = (short)param_1;
    *(short *)((short)in_ECX[0x19a] * 0x20 + 0x3e + (int)in_ECX) = sVar4;
    *(ushort *)(in_ECX + ((short)in_ECX[0x19a] + 2) * 8) = (ushort)param_2;
    in_ECX[(short)in_ECX[0x19a] * 8 + 9] = sVar4 * 0x12d4 + *in_ECX;
    *(undefined1 *)((short)in_ECX[0x19a] * 0x20 + 0x42 + (int)in_ECX) = *puVar2;
    in_ECX[(short)in_ECX[0x19a] * 8 + 10] = *(int *)(puVar2 + 4);
    in_ECX[(short)in_ECX[0x19a] * 8 + 0xe] = 1;
    *(short *)((int)in_ECX + 0x666) = *(short *)((int)in_ECX + 0x666) + 1;
    iVar3 = (short)in_ECX[0x19a] + 1;
    piVar1 = (int *)(iVar3 / 0x32);
    *(short *)(in_ECX + 0x19a) = (short)(iVar3 % 0x32);
  }
  return piVar1;
}

