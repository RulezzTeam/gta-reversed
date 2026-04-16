/*
 * Decompiled function
 * Entry address: 0x71fa53
 * Signature: undefined FUN_0071fa53(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0071fa53(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  int in_ECX;
  float *pfVar6;
  float *pfVar7;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  
  pfVar7 = (float *)(in_ECX + 0xa0);
  pfVar6 = (float *)(in_ECX + 0x80);
  do {
    pfVar3 = (float *)(unaff_EBX + 0x30);
    fVar1 = (in_stack_00000010 * pfVar6[-1] +
            in_stack_00000018 * pfVar6[1] + in_stack_00000014 * *pfVar6) - *pfVar7;
    if (unaff_EBX == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    fVar2 = ((*pfVar3 * pfVar6[-1] + pfVar3[1] * *pfVar6 + pfVar3[2] * pfVar6[1]) - *pfVar7) * fVar1
    ;
    uVar5 = (undefined2)((uint)pfVar3 >> 0x10);
    if (fVar2 >= 0.0) {
      return CONCAT22(uVar5,(ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                            (ushort)(fVar2 == 0.0) << 0xe);
    }
    fVar1 = ABS(fVar1);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < in_stack_0000001c) << 8 |
                           (ushort)(NAN(fVar1) || NAN(in_stack_0000001c)) << 10 |
                           (ushort)(fVar1 == in_stack_0000001c) << 0xe);
    if (fVar1 < in_stack_0000001c) {
      return uVar4;
    }
    unaff_ESI = unaff_ESI + 1;
    pfVar7 = pfVar7 + 1;
    pfVar6 = pfVar6 + 3;
  } while (unaff_ESI < unaff_EDI);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

