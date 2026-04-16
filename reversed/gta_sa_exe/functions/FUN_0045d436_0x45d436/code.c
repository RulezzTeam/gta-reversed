/*
 * Decompiled function
 * Entry address: 0x45d436
 * Signature: undefined FUN_0045d436(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 */

void FUN_0045d436(void)

{
  uint *puVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_EDX;
  int iVar6;
  
  iVar4 = in_EDX[2];
  if (iVar4 != 0) {
    iVar6 = iVar4 * 0x7c4;
    do {
      iVar5 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + -0x7c4;
      if ((-1 < *(char *)(iVar5 + in_EDX[1])) && (*in_EDX + iVar6 != 0)) {
        puVar1 = (uint *)(*in_EDX + iVar6 + 0x470);
        *puVar1 = *puVar1 & 0xffffdfff;
      }
    } while (iVar4 != 0);
  }
  piVar3 = DAT_00b74494;
  iVar4 = DAT_00b74494[2];
  if (iVar4 != 0) {
    iVar6 = iVar4 * 0xa18;
    do {
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + -0xa18;
      if (((*(byte *)(iVar4 + piVar3[1]) & 0x80) == 0) && (iVar5 = *piVar3 + iVar6, iVar5 != 0)) {
        pbVar2 = (byte *)(iVar5 + 0x42b);
        *pbVar2 = *pbVar2 & 0xfb;
      }
    } while (iVar4 != 0);
  }
  return;
}

