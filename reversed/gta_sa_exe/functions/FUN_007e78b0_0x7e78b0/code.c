/*
 * Decompiled function
 * Entry address: 0x7e78b0
 * Signature: undefined FUN_007e78b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_007e78b0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x16b4);
  if (iVar2 < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar2 & 0x1f));
    *(int *)(param_1 + 0x16b4) = iVar2 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar2 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    iVar2 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar2 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = (ushort)param_4 >> (0x10U - (char)iVar2 & 0x1f);
  }
  if (*(int *)(param_1 + 0x16b4) < 9) {
    if (*(int *)(param_1 + 0x16b4) < 1) goto LAB_007e797d;
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x14);
    uVar4 = *(undefined1 *)(param_1 + 0x16b0);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    uVar4 = *(undefined1 *)(param_1 + 0x16b1);
    iVar3 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar3;
    iVar2 = *(int *)(param_1 + 8);
  }
  *(undefined1 *)(iVar3 + iVar2) = uVar4;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
LAB_007e797d:
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  *(byte *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (byte)param_3;
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  bVar1 = (byte)((uint)param_3 >> 8);
  *(int *)(param_1 + 0x14) = iVar2;
  *(byte *)(iVar2 + *(int *)(param_1 + 8)) = bVar1;
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar2;
  *(byte *)(iVar2 + *(int *)(param_1 + 8)) = ~(byte)param_3;
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar2;
  *(byte *)(iVar2 + *(int *)(param_1 + 8)) = ~bVar1;
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *param_2;
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x14) = iVar2;
  }
  return;
}

