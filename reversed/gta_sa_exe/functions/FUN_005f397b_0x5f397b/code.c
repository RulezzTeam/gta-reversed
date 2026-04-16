/*
 * Decompiled function
 * Entry address: 0x5f397b
 * Signature: undefined FUN_005f397b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint FUN_005f397b(void)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  ushort uVar8;
  float fStack0000000c;
  float fStack00000010;
  float *in_stack_00000084;
  float in_stack_00000088;
  
  pfVar4 = in_stack_00000084;
  if (*(int *)(unaff_ESI + 0x14) == 0) {
    pfVar5 = (float *)(unaff_ESI + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
  }
  fStack0000000c = *pfVar5 - *in_stack_00000084;
  fStack00000010 = pfVar5[1] - in_stack_00000084[1];
  fVar1 = ABS(pfVar5[2] - in_stack_00000084[2]);
  uVar6 = (uint)(ushort)((ushort)(fVar1 < 3.0) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 3.0) << 0xe);
  if (fVar1 < 3.0 || (fVar1 == 3.0) != 0) {
    fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14) + 0x24);
    fVar3 = SQRT(fStack0000000c * fStack0000000c + fStack00000010 * fStack00000010);
    fVar1 = in_stack_00000088 * in_stack_00000088 + fVar1 * fVar1;
    uVar6 = (uint)(ushort)((ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                          (ushort)(fVar1 == fVar3) << 0xe);
    if (fVar1 >= fVar3) {
      FUN_00403d60(&stack0x0000001c,0xc,4,FUN_00404350);
      fVar1 = in_stack_00000088 * 0.5;
      if (*(int *)(unaff_ESI + 0x14) == 0) {
        iVar7 = unaff_ESI + 4;
      }
      else {
        iVar7 = *(int *)(unaff_ESI + 0x14) + 0x30;
      }
      uVar2 = *(undefined4 *)(iVar7 + 8);
      thunk_FUN_00403aa0(uVar2);
      FUN_005f1670(uVar2,&stack0x0000004c,&stack0x0000001c,&stack0x0000000c);
      iVar7 = 0;
      pfVar5 = (float *)&stack0x00000020;
      while( true ) {
        fVar3 = pfVar4[1] * *pfVar5 + pfVar5[1] * pfVar4[2] + pfVar5[-1] * *pfVar4 +
                *(float *)((int)&stack0x0000000c + iVar7 * 4) + fVar1;
        uVar8 = (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                (ushort)(fVar3 == 0.0) << 0xe;
        uVar6 = (uint)uVar8;
        if (fVar3 >= 0.0 && (fVar3 == 0.0) == 0) break;
        iVar7 = iVar7 + 1;
        pfVar5 = pfVar5 + 3;
        if (3 < iVar7) {
          return CONCAT31((uint3)(byte)(uVar8 >> 8),1);
        }
      }
    }
  }
  return uVar6;
}

