/*
 * Decompiled function
 * Entry address: 0x4165b6
 * Signature: undefined FUN_004165b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short * | short
 */

uint FUN_004165b6(void)

{
  short *psVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined1 *puVar12;
  char cVar13;
  undefined1 *puVar14;
  ushort uVar15;
  float10 fVar16;
  float fStack00000004;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float in_stack_0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float fStack00000050;
  float fStack00000054;
  float fStack00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float *in_stack_000000cc;
  int in_stack_000000d0;
  ushort *in_stack_000000d4;
  short *in_stack_000000d8;
  
  pfVar11 = in_stack_000000cc;
  fStack00000068 = (float)(int)*in_stack_000000d8 * 0.00024414063;
  fStack0000006c = (float)(int)in_stack_000000d8[1] * 0.00024414063;
  fStack00000070 = (float)(int)in_stack_000000d8[2] * 0.00024414063;
  fStack0000000c =
       (fStack0000006c * in_stack_000000cc[1] +
       fStack00000070 * in_stack_000000cc[2] + fStack00000068 * *in_stack_000000cc) -
       (float)(int)in_stack_000000d8[3] * 0.0078125;
  fStack00000058 = ABS(fStack0000000c);
  fVar3 = in_stack_000000cc[3];
  if (fStack00000058 >= fVar3 && (fStack00000058 == fVar3) == 0) {
    return (uint)(ushort)((ushort)(fStack00000058 < fVar3) << 8 |
                          (ushort)(NAN(fStack00000058) || NAN(fVar3)) << 10 |
                         (ushort)(fStack00000058 == fVar3) << 0xe);
  }
  psVar1 = (short *)(in_stack_000000d0 + (uint)*in_stack_000000d4 * 6);
  fStack00000024 = (float)(int)*psVar1 * 0.0078125;
  fStack00000028 = (float)(int)psVar1[1] * 0.0078125;
  iVar2 = in_stack_000000d0 + (uint)in_stack_000000d4[1] * 6;
  fStack0000002c = (float)(int)psVar1[2] * 0.0078125;
  fStack00000040 =
       (float)(int)*(short *)(in_stack_000000d0 + (uint)in_stack_000000d4[1] * 6) * 0.0078125;
  fStack00000044 = (float)(int)*(short *)(iVar2 + 2) * 0.0078125;
  psVar1 = (short *)(in_stack_000000d0 + (uint)in_stack_000000d4[2] * 6);
  fStack00000048 = (float)(int)*(short *)(iVar2 + 4) * 0.0078125;
  fStack0000004c = (float)(int)*psVar1 * 0.0078125;
  fStack00000050 = (float)(int)psVar1[1] * 0.0078125;
  fStack00000054 = (float)(int)psVar1[2] * 0.0078125;
  fStack00000030 = fStack00000040 - fStack00000024;
  fStack00000034 = fStack00000044 - fStack00000028;
  fStack00000038 = fStack00000048 - fStack0000002c;
  fStack00000010 =
       SQRT(fStack00000030 * fStack00000030 +
            fStack00000034 * fStack00000034 + fStack00000038 * fStack00000038);
  fStack00000004 = 1.0 / fStack00000010;
  fStack00000030 = fStack00000030 * fStack00000004;
  fStack00000034 = fStack00000034 * fStack00000004;
  fStack00000038 = fStack00000038 * fStack00000004;
  FUN_0059c730(&stack0x00000074,&stack0x00000030,&stack0x00000068);
  fStack00000004 =
       (fStack00000054 - fStack0000002c) * fStack00000038 +
       (fStack0000004c - fStack00000024) * fStack00000030 +
       (fStack00000050 - fStack00000028) * fStack00000034;
  fVar3 = in_stack_00000078 * (fStack00000050 - fStack00000028) +
          in_stack_0000007c * (fStack00000054 - fStack0000002c) +
          (fStack0000004c - fStack00000024) * in_stack_00000074;
  fVar7 = (pfVar11[1] - fStack00000028) * fStack00000034 +
          (pfVar11[2] - fStack0000002c) * fStack00000038 +
          (*pfVar11 - fStack00000024) * fStack00000030;
  in_stack_0000003c =
       (pfVar11[1] - fStack00000028) * in_stack_00000078 +
       (pfVar11[2] - fStack0000002c) * in_stack_0000007c +
       (*pfVar11 - fStack00000024) * in_stack_00000074;
  fVar8 = in_stack_0000003c * fStack00000010 - fVar7 * 0.0;
  bVar4 = 0.0 <= fVar8;
  in_stack_00000064 = fVar7 * fVar3;
  in_stack_00000060 = in_stack_0000003c * fStack00000004;
  bVar5 = 0.0 <= in_stack_00000064 - in_stack_00000060;
  cVar13 = bVar4;
  if (bVar5) {
    cVar13 = bVar4 + '\x01';
  }
  in_stack_0000005c = fStack00000004 - fStack00000010;
  fVar9 = fVar7 - fStack00000010;
  fVar10 = in_stack_0000005c * in_stack_0000003c - fVar9 * fVar3;
  uVar15 = (ushort)(fVar10 < 0.0) << 8 | (ushort)NAN(fVar10) << 10 | (ushort)(fVar10 == 0.0) << 0xe;
  if (fVar10 >= 0.0) {
    cVar13 = cVar13 + '\x01';
  }
  switch(cVar13) {
  case '\0':
    goto switchD_00416914_caseD_0;
  case '\x01':
    if (bVar4) {
      FUN_0040fe60(&stack0x0000008c,pfVar11,&stack0x0000004c);
      fVar16 = (float10)FUN_004082c0();
    }
    else if (bVar5) {
      puVar12 = &stack0x000000a4;
LAB_00416b2d:
      puVar14 = (undefined1 *)&stack0x00000040;
LAB_00416b31:
      FUN_0040fe60(puVar12,pfVar11,puVar14);
      fVar16 = (float10)FUN_004082c0();
    }
    else {
      FUN_0040fe60(&stack0x000000bc,pfVar11,&stack0x00000024);
      fVar16 = (float10)FUN_004082c0();
    }
    break;
  case '\x02':
    if (bVar4) {
      if (bVar5) {
        fVar8 = in_stack_0000005c * in_stack_0000005c + fVar3 * fVar3;
        fVar7 = (in_stack_0000003c * fVar3 + fVar9 * in_stack_0000005c) / fVar8;
        fStack00000004 = in_stack_0000005c;
        if (fVar7 < 0.0 != (fVar7 == 0.0)) {
          puVar12 = &stack0x00000098;
          goto LAB_00416b2d;
        }
        if (fVar7 < 1.0) {
          fVar16 = (float10)in_stack_0000003c * (float10)in_stack_0000005c -
                   (float10)fVar9 * (float10)fVar3;
          goto LAB_00416a44;
        }
        FUN_0040fe60(&stack0x000000b0,pfVar11,&stack0x0000004c);
        fVar16 = (float10)FUN_004082c0();
      }
      else {
        fVar8 = fStack00000004 * fStack00000004 + fVar3 * fVar3;
        fVar3 = (fVar7 * fStack00000004 + in_stack_0000003c * fVar3) / fVar8;
        if (fVar3 < 0.0 != (fVar3 == 0.0)) {
          puVar14 = (undefined1 *)&stack0x00000024;
          puVar12 = &stack0x00000080;
          goto LAB_00416b31;
        }
        if (fVar3 < 1.0) {
          fVar16 = (float10)in_stack_00000060 - (float10)in_stack_00000064;
LAB_00416a44:
          fVar16 = fVar16 / SQRT((float10)fVar8);
          goto LAB_00416a4c;
        }
        FUN_0040fe60(&stack0x00000024,pfVar11,&stack0x0000004c);
        fVar16 = (float10)FUN_004082c0();
      }
    }
    else {
      fVar3 = (in_stack_0000003c * 0.0 + fVar7 * fStack00000010) / (fStack00000010 * fStack00000010)
      ;
      if (fVar3 < 0.0 == (fVar3 == 0.0)) {
        if (fVar3 < 1.0) {
          fVar16 = (float10)fVar8 / SQRT((float10)(fStack00000010 * fStack00000010));
LAB_00416a4c:
          fVar16 = SQRT((float10)fStack0000000c * (float10)fStack0000000c + fVar16 * fVar16);
        }
        else {
          FUN_0040fe60(&stack0x0000004c,pfVar11,&stack0x00000040);
          fVar16 = (float10)FUN_004082c0();
        }
      }
      else {
        FUN_0040fe60(&stack0x00000040,pfVar11,&stack0x00000024);
        fVar16 = (float10)FUN_004082c0();
      }
    }
    break;
  case '\x03':
    fVar16 = (float10)fStack00000058;
    break;
  default:
    fVar16 = (float10)fStack00000058;
  }
  fVar6 = (float10)pfVar11[3];
  uVar15 = (ushort)(fVar16 < fVar6) << 8 | (ushort)(NAN(fVar16) || NAN(fVar6)) << 10 |
           (ushort)(fVar16 == fVar6) << 0xe;
  if (fVar16 < fVar6) {
    return CONCAT31((uint3)(byte)(uVar15 >> 8),1);
  }
switchD_00416914_caseD_0:
  return (uint)uVar15;
}

