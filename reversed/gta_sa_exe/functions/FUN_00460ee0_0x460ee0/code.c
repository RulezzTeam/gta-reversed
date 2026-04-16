/*
 * Decompiled function
 * Entry address: 0x460ee0
 * Signature: undefined FUN_00460ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: float * | float
 */

undefined4 FUN_00460ee0(uint param_1,float *param_2,float *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  int iVar9;
  short *psVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  
  iVar9 = (param_1 & 0xffff) * 4;
  puVar1 = (ushort *)
           (*(int *)(&DAT_0096fdf4 + iVar9) +
           *(short *)((param_1 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + iVar9) + 0x10) * 2);
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  iVar9 = (uint)(uVar2 >> 10) * 4;
  if (*(int *)(&DAT_0096f854 + iVar9) != 0) {
    iVar13 = (uint)(uVar3 >> 10) * 4;
    if (*(int *)(&DAT_0096f854 + iVar13) != 0) {
      psVar10 = (short *)((uVar3 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar13));
      psVar8 = (short *)((uVar2 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar9));
      bVar12 = (*(byte *)((int)psVar10 + 0xb) >> 3 & 7) + (*(byte *)((int)psVar10 + 0xb) & 7);
      bVar11 = (*(byte *)((int)psVar8 + 0xb) & 7) + (*(byte *)((int)psVar8 + 0xb) >> 3 & 7);
      if (bVar11 <= bVar12) {
        bVar11 = bVar12;
      }
      *param_2 = ((float)bVar11 + 1.0) * 5.0;
      sVar4 = *psVar10;
      sVar5 = psVar10[1];
      sVar6 = *psVar8;
      sVar7 = psVar8[1];
      param_3[2] = 0.0;
      *param_3 = (float)(int)sVar5 * 0.125 - (float)(int)sVar7 * 0.125;
      param_3[1] = -((float)(int)sVar4 * 0.125 - (float)(int)sVar6 * 0.125);
      FUN_0059c910();
      return 1;
    }
  }
  return 0;
}

