/*
 * Decompiled function
 * Entry address: 0x5128db
 * Signature: undefined FUN_005128db(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 */

/* WARNING: Removing unreachable block (ram,0x005129ff) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005128db(void)

{
  char cVar1;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  float fStack00000010;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  
  fStack00000010 = 0.0;
  cVar1 = FUN_006eb690(*unaff_EDI,*(undefined4 *)(unaff_ESI + 0x1a0));
  if ((cVar1 != '\0') && (*(float *)(unaff_ESI + 0x1a4) < fStack00000010 - 0.3)) {
    if (SQRT(_DAT_00b7c508 * _DAT_00b7c508 +
             _DAT_00b7c50c * _DAT_00b7c50c + _DAT_00b7c510 * _DAT_00b7c510) <= _DAT_008cc7a8) {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    else {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    DAT_00b6f0b8 = 2;
    _DAT_00b6f0c8 = DAT_008cc7a4;
  }
  fVar2 = (float10)fcos((float10)(DAT_00b7cb84 & 0x1ffff) * (float10)4.79369e-05);
  fVar3 = (float10)fsin(fVar2 * (float10)0.4);
  fVar2 = (float10)fcos(fVar2 * (float10)0.4);
  *(float *)(unaff_ESI + 0x1b4) =
       (float)((float10)in_stack_00000028 * fVar2 +
              (float10)(float)((float10)in_stack_00000034 * fVar3));
  *(float *)(unaff_ESI + 0x1b8) =
       (float)((float10)in_stack_0000002c * fVar2) + (float)((float10)in_stack_00000038 * fVar3);
  *(float *)(unaff_ESI + 0x1bc) =
       (float)((float10)(float)((float10)in_stack_00000030 * fVar2) +
              fVar3 * (float10)in_stack_0000003c);
  FUN_0059c910();
  FUN_0059c910();
  DAT_00b7cd68 = *(undefined4 *)(unaff_ESI + 0x21c);
  cVar1 = FUN_0056ba00();
  DAT_00b7cd68 = 0;
  if (cVar1 == '\0') {
    return 1;
  }
  return 0;
}

