/*
 * Decompiled function
 * Entry address: 0x44e000
 * Signature: undefined thunk_FUN_01560c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void thunk_FUN_01560c20(uint param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iStack_c;
  
  uVar3 = param_1 & 0xffff;
  iVar8 = *(int *)(in_ECX + 0x1424 + uVar3 * 4);
  iVar4 = *(int *)(in_ECX + 0x804 + uVar3 * 4);
  iVar10 = (param_1 >> 0x10) * 0x1c;
  iVar6 = (int)*(short *)(iVar4 + 0x10 + iVar10);
  iVar10 = iVar10 + iVar4;
  iVar4 = iVar6;
  if (iVar6 < iVar8) {
    psVar7 = (short *)(*(int *)(in_ECX + 0xa44 + uVar3 * 4) + iVar8 * 4);
    iVar4 = 0;
    sVar2 = *psVar7;
    while (sVar2 != -1) {
      psVar7 = psVar7 + 0x18;
      iVar4 = iVar4 + 1;
      sVar2 = *psVar7;
    }
    iVar4 = iVar8 + iVar4 * 0xc;
    iVar8 = 0;
    if ((*(byte *)(iVar10 + 0x18) & 0xf) != 0) {
      iStack_c = iVar4 * 4;
      param_1 = iVar6 * 4;
      do {
        iVar5 = *(int *)(in_ECX + 0xa44 + uVar3 * 4);
        *(undefined4 *)(iStack_c + iVar5) = *(undefined4 *)(iVar5 + param_1);
        iVar5 = *(int *)(in_ECX + 0xb64 + uVar3 * 4) + iVar8;
        *(undefined1 *)(iVar4 + iVar5) = *(undefined1 *)(iVar6 + iVar5);
        iVar5 = *(int *)(in_ECX + 0xc84 + uVar3 * 4) + iVar8;
        *(undefined1 *)(iVar4 + iVar5) = *(undefined1 *)(iVar6 + iVar5);
        param_1 = param_1 + 4;
        iStack_c = iStack_c + 4;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(*(byte *)(iVar10 + 0x18) & 0xf));
    }
    if (uVar3 < 0x40) {
      iVar8 = 0;
      piVar9 = (int *)(in_ECX + 0x1544 + uVar3 * 0x40);
      do {
        if (*piVar9 < 0) {
          iVar8 = iVar8 + uVar3 * 0x10;
          *(int *)(in_ECX + 0x1544 + iVar8 * 4) = (int)*(short *)(iVar10 + 0x10);
          *(int *)(in_ECX + 0x2544 + iVar8 * 4) = iVar4;
          break;
        }
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar8 < 0x10);
    }
  }
  *(undefined4 *)
   (*(int *)(in_ECX + 0xa44 + uVar3 * 4) + ((*(byte *)(iVar10 + 0x18) & 0xf) + iVar4) * 4) = param_2
  ;
  *(undefined1 *)(iVar4 + (*(byte *)(iVar10 + 0x18) & 0xf) + *(int *)(in_ECX + 0xb64 + uVar3 * 4)) =
       5;
  *(undefined1 *)(iVar4 + (*(byte *)(iVar10 + 0x18) & 0xf) + *(int *)(in_ECX + 0xc84 + uVar3 * 4)) =
       0;
  bVar1 = *(byte *)(iVar10 + 0x18);
  *(short *)(iVar10 + 0x10) = (short)iVar4;
  *(byte *)(iVar10 + 0x18) = (bVar1 + 1 ^ bVar1) & 0xf ^ bVar1;
  return;
}

