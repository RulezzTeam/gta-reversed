/*
 * Decompiled function
 * Entry address: 0x513e4d
 * Signature: undefined FUN_00513e4d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0073e240 @ 0x73e240 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_00513e4d(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  undefined4 *puVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float *in_stack_0000003c;
  
  if ((*(int *)(unaff_EDI + 0x58c) != 0) &&
     (*(int *)(*(int *)(unaff_EDI + 0x58c) + 0x460) != unaff_EDI)) {
    unaff_EDI = DAT_00b7cf28;
  }
  uVar3 = *(undefined4 *)(*(char *)(unaff_EDI + 0x718) * 0x1c + 0x5a0 + unaff_EDI);
  uVar4 = FUN_005e6580();
  iVar5 = FUN_00743c60(uVar3,uVar4);
  if (*(int *)(unaff_EDI + 0x14) == 0) {
    puVar7 = (undefined4 *)(unaff_EDI + 4);
  }
  else {
    puVar7 = (undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x30);
  }
  iVar5 = FUN_0073e240(*(undefined4 *)(in_ECX + 0x108),*(undefined4 *)(in_ECX + 0x10c),
                       *(float *)(iVar5 + 8) + *(float *)(iVar5 + 8),*puVar7,puVar7[1],puVar7[2],0,0
                      );
  if (iVar5 == 0) {
    FUN_0059c730(&stack0x00000014,(float *)(in_ECX + 400),(float *)(in_ECX + 0x1b4));
    fVar8 = (float10)fptan((float10)*(float *)(in_ECX + 0xb4) * (float10)0.008726646);
    fVar9 = (fVar8 / (float10)DAT_00c3efa4) * (float10)*(float *)(in_ECX + 0x10c);
    in_stack_0000002c = (float)(fVar9 * (float10)*(float *)(in_ECX + 0x1b4));
    in_stack_00000030 = (float)(fVar9 * (float10)*(float *)(in_ECX + 0x1b8));
    fVar1 = *(float *)(in_ECX + 0x108);
    in_stack_00000024 = in_stack_00000018 * fVar1;
    fVar2 = (float)fVar8;
    in_stack_00000020 = in_stack_00000014 * fVar1 * fVar2 + *(float *)(in_ECX + 400);
    in_stack_00000028 = in_stack_0000001c * fVar1 * fVar2 + *(float *)(in_ECX + 0x198);
    in_stack_00000014 = in_stack_00000020 - in_stack_0000002c;
    in_stack_00000018 = (in_stack_00000024 * fVar2 + *(float *)(in_ECX + 0x194)) - in_stack_00000030
    ;
    in_stack_0000001c =
         (float)((float10)in_stack_00000028 - fVar9 * (float10)*(float *)(in_ECX + 0x1bc));
  }
  else {
    if (*(int *)(iVar5 + 0x14) == 0) {
      pfVar6 = (float *)(iVar5 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
    }
    in_stack_00000014 = *pfVar6 - *(float *)(in_ECX + 0x19c);
    in_stack_00000018 = pfVar6[1] - *(float *)(in_ECX + 0x1a0);
    in_stack_0000001c = pfVar6[2] - *(float *)(in_ECX + 0x1a4);
  }
  *in_stack_0000003c = in_stack_00000014;
  in_stack_0000003c[1] = in_stack_00000018;
  in_stack_0000003c[2] = in_stack_0000001c;
  FUN_0059c910();
  return iVar5;
}

