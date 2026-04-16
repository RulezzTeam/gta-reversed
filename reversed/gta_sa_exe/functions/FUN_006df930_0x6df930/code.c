/*
 * Decompiled function
 * Entry address: 0x6df930
 * Signature: undefined FUN_006df930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3210 @ 0x6d3210 | (global)
 * CALLEE: FUN_004c74d0 @ 0x4c74d0 | (global)
 * CALLEE: FUN_006d39e0 @ 0x6d39e0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_006df930(int param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  int in_ECX;
  int iVar5;
  ushort uVar6;
  
  iVar5 = (&DAT_00a9b0c8)[param_1];
  cVar1 = FUN_006d3210(param_1,(*(ushort *)(iVar5 + 0x12) & 0x7c00) >> 10);
  if (cVar1 == '\0') {
    sVar2 = FUN_004c74d0(param_1);
    uVar3 = *(ushort *)(iVar5 + 0x12);
    uVar6 = uVar3 >> 10 & 0x1f;
    if ((uVar3 & 0x100) == 0) {
      FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_006d3300,uVar6);
    }
    else {
      FUN_006d39e0(uVar6);
      if (uVar6 == 2) {
        *(undefined4 *)(in_ECX + 0x458) = 0x3f800000;
        FUN_006d39e0(5);
        FUN_006d39e0(4);
        FUN_006d39e0(7);
      }
    }
    if (sVar2 != -1) {
      uVar3 = *(ushort *)((&DAT_00a9b0c8)[sVar2] + 0x12) >> 10 & 0x1f;
      if ((*(ushort *)((&DAT_00a9b0c8)[sVar2] + 0x12) & 0x100) == 0) {
        FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_006d3300,uVar3);
      }
      else {
        FUN_006d39e0(uVar3);
      }
    }
    psVar4 = (short *)(in_ECX + 0x43a);
    iVar5 = 0xf;
    do {
      if (*psVar4 == param_1) {
        *psVar4 = -1;
      }
      psVar4 = psVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

