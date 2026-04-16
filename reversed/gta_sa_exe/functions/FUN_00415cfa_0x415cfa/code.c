/*
 * Decompiled function
 * Entry address: 0x415cfa
 * Signature: undefined FUN_00415cfa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00415730 @ 0x415730 | (global)
 * CALLEE: FUN_00415a40 @ 0x415a40 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: ushort * | ushort
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 */

undefined2 FUN_00415cfa(void)

{
  int iVar1;
  short *psVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *in_ECX;
  float10 fVar7;
  int iStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float in_stack_0000004c;
  float fStack00000050;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float fStack00000060;
  float fStack00000064;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float *in_stack_0000007c;
  ushort *in_stack_00000084;
  short *in_stack_00000088;
  int in_stack_0000008c;
  
  fStack00000018 = *in_ECX - *in_stack_0000007c;
  fStack0000001c = in_ECX[1] - in_stack_0000007c[1];
  fStack00000020 = in_ECX[2] - in_stack_0000007c[2];
  fStack00000024 = *in_stack_0000007c;
  fStack00000028 = in_stack_0000007c[1];
  fStack0000002c = in_stack_0000007c[2];
  fVar3 = in_stack_0000007c[3];
  fStack00000008 =
       fStack00000018 * fStack00000018 +
       fStack0000001c * fStack0000001c + fStack00000020 * fStack00000020;
  fStack0000000c = (float)(int)*in_stack_00000088 * 0.00024414063;
  fStack00000010 = (float)(int)in_stack_00000088[1] * 0.00024414063;
  fStack00000014 = (float)(int)in_stack_00000088[2] * 0.00024414063;
  iVar1 = in_stack_0000008c + (uint)*in_stack_00000084 * 6;
  fVar4 = (fStack00000024 * fStack0000000c +
          fStack00000028 * fStack00000010 + fStack0000002c * fStack00000014) -
          (float)(int)in_stack_00000088[3] * 0.0078125;
  fStack00000054 =
       (float)(int)*(short *)(in_stack_0000008c + (uint)*in_stack_00000084 * 6) * 0.0078125;
  fStack00000058 = (float)(int)*(short *)(iVar1 + 2) * 0.0078125;
  fStack0000005c = (float)(int)*(short *)(iVar1 + 4) * 0.0078125;
  if (ABS(fVar4) <= fVar3) {
    fStack00000050 = fStack00000014 * fVar4;
    fStack00000030 = fStack00000024 - fStack0000000c * fVar4;
    fStack00000034 = fStack00000028 - fStack00000010 * fVar4;
    fStack00000038 = fStack0000002c - fStack00000050;
    fStack0000003c = fStack00000030;
    fStack00000040 = fStack00000034;
    fStack00000044 = fStack00000038;
LAB_00415f97:
    iVar1 = in_stack_0000008c + (uint)in_stack_00000084[1] * 6;
    fStack00000060 =
         (float)(int)*(short *)(in_stack_0000008c + (uint)in_stack_00000084[1] * 6) * 0.0078125;
    fStack00000064 = (float)(int)*(short *)(iVar1 + 2) * 0.0078125;
    psVar2 = (short *)(in_stack_0000008c + (uint)in_stack_00000084[2] * 6);
    iStack00000004 = (int)psVar2[2];
    fStack00000068 = (float)(int)*(short *)(iVar1 + 4) * 0.0078125;
    fStack0000006c = (float)(int)*psVar2 * 0.0078125;
    fStack00000070 = (float)(int)psVar2[1] * 0.0078125;
    fStack00000074 = (float)iStack00000004 * 0.0078125;
    cVar6 = FUN_00415730(&stack0x00000030,in_stack_00000084,&stack0x0000000c,&stack0x00000054);
    fVar4 = fStack00000008;
    if (cVar6 == '\0') {
      fVar3 = fVar3 * fVar3;
      fVar7 = (float10)FUN_00415a40(&stack0x00000024,&stack0x00000054,&stack0x00000060,
                                    &stack0x00000018,fStack00000008);
      if ((float10)fVar3 <= fVar7) {
        fVar7 = (float10)FUN_00415a40(&stack0x00000024,&stack0x0000006c,&stack0x00000060,
                                      &stack0x00000018,fVar4);
        if ((float10)fVar3 <= fVar7) {
          fVar7 = (float10)FUN_00415a40(&stack0x00000024,&stack0x00000054,&stack0x0000006c,
                                        &stack0x00000018,fVar4);
          if ((float10)fVar3 <= fVar7) {
            return 0;
          }
          return 1;
        }
      }
    }
    return 1;
  }
  fStack0000003c = fStack00000024 - fStack0000000c * fVar3;
  fStack00000040 = fStack00000028 - fStack00000010 * fVar3;
  fStack00000044 = fStack0000002c - fStack00000014 * fVar3;
  fVar4 = (fStack00000054 - fStack0000003c) * fStack0000000c +
          (fStack00000058 - fStack00000040) * fStack00000010 +
          (fStack0000005c - fStack00000044) * fStack00000014;
  if (fVar4 <= 0.0) {
    fVar5 = fStack0000000c * fStack00000018 +
            fStack00000010 * fStack0000001c + fStack00000014 * fStack00000020;
    if (fVar4 < fVar5 == (fVar4 == fVar5)) {
      fVar4 = fVar4 / fVar5;
      in_stack_0000004c = fStack0000001c * fVar4;
      fStack00000050 = fStack00000020 * fVar4;
      fStack00000030 = fStack00000018 * fVar4 + fStack0000003c;
      fStack00000034 = in_stack_0000004c + fStack00000040;
      fStack00000038 = fStack00000050 + fStack00000044;
      goto LAB_00415f97;
    }
  }
  return 0;
}

