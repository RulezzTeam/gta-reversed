/*
 * Decompiled function
 * Entry address: 0x6dfc5d
 * Signature: undefined FUN_006dfc5d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_006d0af0 @ 0x6d0af0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_006dfc5d(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  int *unaff_ESI;
  int *piVar10;
  float10 fVar11;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  char in_stack_0000007c;
  char in_stack_00000080;
  
  fStack00000024 = 0.0;
  fStack00000028 = 0.0;
  fStack0000002c = 0.0;
  fStack0000000c = 0.0;
  fStack00000010 = 0.0;
  fStack00000014 = 0.0;
  if ((in_ECX == 0) ||
     ((((bVar4 = *(byte *)((int)unaff_ESI + 0x36) >> 3, bVar4 != 10 && (bVar4 != 0xb)) ||
       (cVar5 = (**(code **)(*unaff_ESI + 0xec))(&stack0x0000000c,1), cVar5 == '\0')) ||
      (cVar5 = (**(code **)(*(int *)unaff_ESI[0x131] + 0xf0))(&stack0x00000024,1), cVar5 == '\0'))))
  {
    (**(code **)(*unaff_ESI + 0xf8))();
    return;
  }
  in_stack_00000030 = fStack00000024 - fStack0000000c;
  in_stack_00000034 = fStack00000028 - fStack00000010;
  in_stack_00000038 = fStack0000002c - fStack00000014;
  fVar3 = DAT_00b7cb5c;
  if (DAT_00b7cb5c <= 0.7) {
    fVar3 = 0.7;
  }
  if (SQRT(in_stack_00000030 * in_stack_00000030 +
           in_stack_00000034 * in_stack_00000034 + in_stack_00000038 * in_stack_00000038) <=
      fVar3 * 1.0) {
    iVar6 = unaff_ESI[0x131];
    iVar1 = *(int *)(iVar6 + 0x14);
    iVar2 = unaff_ESI[5];
    if ((-0.3 <= *(float *)(iVar1 + 0x10) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x14) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x18) * *(float *)(iVar2 + 0x18)) &&
       (fVar11 = (float10)FUN_0040fdb0(iVar1 + 0x20,iVar2 + 0x20), (float10)0.0 <= fVar11)) {
      if (((*(short *)(iVar6 + 0x22) == 0x20d) || (*(short *)(iVar6 + 0x22) == 0x213)) &&
         ((int)(DAT_008d313c - 100) < (int)(uint)*(ushort *)(iVar6 + 0x86c))) {
        return;
      }
      if (iVar2 == 0) {
        piVar10 = unaff_ESI + 1;
      }
      else {
        piVar10 = (int *)(iVar2 + 0x30);
      }
      FUN_00406d70(piVar10);
      if (*(int *)(iVar6 + 0x14) == 0) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x14) + 0x30;
      }
      FUN_00406d70(iVar6);
      FUN_00542ce0(&stack0x00000054,fStack0000000c,fStack00000010,fStack00000014);
      FUN_00542ce0(&stack0x00000048,fStack00000024,fStack00000028,fStack0000002c);
      in_stack_00000018 = in_stack_00000048 - in_stack_00000054;
      in_stack_0000001c = in_stack_0000004c - in_stack_00000058;
      in_stack_00000020 = in_stack_00000050 - in_stack_0000005c;
      if ((in_stack_0000007c == '\0') && (in_stack_00000080 != '\0')) {
        fVar11 = (float10)FUN_00420800(0x3f800000,DAT_00b7cb5c);
        uVar7 = FUN_0040fe90(&stack0x0000006c,0x3e99999a,&stack0x00000030,(float)fVar11);
        pfVar8 = (float *)FUN_004119d0(&stack0x00000030,uVar7);
        in_stack_00000018 = *pfVar8;
        in_stack_0000001c = pfVar8[1];
        in_stack_00000020 = pfVar8[2];
      }
      if ((unaff_ESI[0x165] == 0xb) && (cVar5 = FUN_006d0af0(), cVar5 != '\0')) {
        iVar6 = unaff_ESI[5];
        uVar7 = FUN_0040fe90(&stack0x0000006c,
                             in_stack_00000018 * *(float *)(iVar6 + 0x20) +
                             in_stack_0000001c * *(float *)(iVar6 + 0x24) +
                             in_stack_00000020 * *(float *)(iVar6 + 0x28),(float *)(iVar6 + 0x20));
        FUN_00406d70(uVar7);
      }
      FUN_0059c790(&stack0x00000060,unaff_ESI[5],unaff_ESI + 0x29);
      in_stack_00000044 = in_stack_00000020;
      in_stack_0000003c = in_stack_00000018;
      in_stack_00000040 = in_stack_0000001c;
      FUN_0059c910();
      in_stack_00000030 = fStack0000000c - in_stack_00000060;
      in_stack_00000034 = fStack00000010 - in_stack_00000064;
      in_stack_00000038 = fStack00000014 - in_stack_00000068;
      FUN_0059c730(&stack0x0000006c,&stack0x00000030,&stack0x0000003c);
      fVar11 = (float10)FUN_00406da0();
      puVar9 = (undefined4 *)
               FUN_0040fec0(&stack0x0000006c,&stack0x00000018,
                            (float)((float10)1.0 /
                                   ((float10)1.0 / (float10)(float)unaff_ESI[0x23] +
                                   fVar11 / (float10)(float)unaff_ESI[0x24])));
      FUN_00542b50(*puVar9,puVar9[1],puVar9[2],fStack0000000c,fStack00000010,fStack00000014,1);
      return;
    }
  }
  (**(code **)(*unaff_ESI + 0xf8))();
  return;
}

