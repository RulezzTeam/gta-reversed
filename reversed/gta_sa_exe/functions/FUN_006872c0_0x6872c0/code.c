/*
 * Decompiled function
 * Entry address: 0x6872c0
 * Signature: undefined FUN_006872c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: FUN_0053f200 @ 0x53f200 | (global)
 * CALLEE: FUN_0053f210 @ 0x53f210 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_004d6ab0 @ 0x4d6ab0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4[8] | undefined4[8
 */

void FUN_006872c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 auStack_20 [8];
  
  iVar2 = FUN_00609560();
  if ((DAT_00b7cd98 == 0) || (DAT_00b7cf28 == 0)) {
    if (((DAT_00b6f065 != '\0') ||
        (((((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0 || ((*(byte *)(param_1 + 0x478) & 2) != 0)
           ) || (iVar3 = FUN_00600ff0(0), iVar3 != 0)) ||
         ((*(short *)(iVar2 + 0x10e) != 0 || (1 < *(int *)(param_1 + 0x534))))))) ||
       ((iVar2 = *(int *)(param_1 + 0x4d4), iVar2 != 0x36 && ((iVar2 != 0x37 && (iVar2 != 0x38))))))
    {
      FUN_0053f200();
    }
    iVar3 = *(int *)(in_ECX + 8) * 0x20;
    auStack_20[0] = 0x105;
    auStack_20[1] = 0x31;
    auStack_20[2] = 0x106;
    auStack_20[3] = 0x31;
    auStack_20[4] = 0x107;
    auStack_20[5] = 0x31;
    auStack_20[6] = 0x108;
    auStack_20[7] = 0x31;
    iVar2 = FUN_0053f210();
    if (iVar2 < 0x2711) {
      if ((&DAT_00b5d4b0)[iVar3] != '\0') {
        FUN_00409c10(*(int *)(in_ECX + 8) + 0x63e7);
        for (iVar2 = FUN_004d15e0(*(undefined4 *)(param_1 + 0x18)); iVar2 != 0;
            iVar2 = FUN_004d6ab0(iVar2)) {
          if ((*(ushort *)(iVar2 + 0x2e) & 0x200) != 0) {
            *(undefined4 *)(iVar2 + 0x1c) = 0xc1000000;
          }
        }
      }
      DAT_00c19664 = 0;
    }
    else {
      FUN_004087e0(*(int *)(in_ECX + 8) + 0x63e7,2);
      if ((&DAT_00b5d4b0)[iVar3] != '\0') {
        for (iVar4 = FUN_004d15e0(*(undefined4 *)(param_1 + 0x18)); iVar4 != 0;
            iVar4 = FUN_004d6ab0(iVar4)) {
          iVar1 = (*(int *)(iVar4 + 0x14) + -0xb4ea40) / 0x18;
          if ((*(int *)(&DAT_00b5d4b4 + iVar3) <= iVar1) &&
             (iVar1 < *(int *)(&DAT_00b5d4b8 + iVar3) + *(int *)(&DAT_00b5d4b4 + iVar3))) {
            return;
          }
        }
        if (((*(byte *)(param_1 + 0x46c) & 0xc) == 0) && (20000 < iVar2 - DAT_00c19664)) {
          do {
            iVar3 = FUN_00407180(0,4);
          } while (DAT_008d2fec == iVar3);
          iVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),auStack_20[iVar3 * 2 + 1],
                               auStack_20[iVar3 * 2],0x41000000);
          *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) | 2;
          DAT_008d2fec = iVar3;
          DAT_00c19664 = iVar2;
          fVar5 = (float10)FUN_00558e40(0x12f);
          if ((fVar5 != (float10)0.0) && (1200000 < DAT_00b7cb84)) {
            FUN_005effe0(0x150,0,0x3e4ccccd,0,0,0);
            return;
          }
        }
      }
    }
  }
  return;
}

