/*
 * Decompiled function
 * Entry address: 0x605165
 * Signature: undefined FUN_00605165(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7950 @ 0x5a7950 | (global)
 * CALLEE: FUN_004da030 @ 0x4da030 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00605165(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int in_ECX;
  int unaff_ESI;
  undefined1 *in_stack_00000028;
  void *in_stack_00000120;
  undefined4 in_stack_00000128;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  if ((in_ECX != 0) &&
     (((*(byte *)(*(int *)(unaff_ESI + 0xdc) + 0x36) & 7) == 1 ||
      ((*(byte *)(*(int *)(unaff_ESI + 0xdc) + 0x36) & 7) == 4)))) {
    cVar3 = FUN_005a7950();
    if (cVar3 != '\0') {
      iVar1 = *(int *)(unaff_ESI + 0xdc);
      cVar3 = FUN_004da030();
      if ((cVar3 == '\0') || ((*(byte *)(iVar1 + 0x40) & 0x20) == 0)) {
        if ((*(float *)(unaff_ESI + 0xd8) <= _DAT_008d23a0) || (DAT_00b7cb84 <= DAT_00c0b1b0 + 1000)
           ) goto LAB_006052c2;
        if (*(float *)(unaff_ESI + 0xd8) <= _DAT_008d239c) {
          fVar2 = 30.0;
        }
        else {
          fVar2 = 40.0;
        }
        DAT_00c0b1b0 = DAT_00b7cb84;
        if (fVar2 <= 0.0) goto LAB_006052c2;
      }
      else {
        if ((ABS(*(float *)(iVar1 + 0x58)) <= _DAT_008d23a4) ||
           (DAT_00b7cb84 <= DAT_00c0b1b4 + 2000)) goto LAB_006052c2;
        DAT_00c0b1b4 = DAT_00b7cb84;
      }
      FUN_005e05b0();
      puVar4 = &stack0x000000f4;
      uVar5 = 0;
      in_stack_00000128 = 0xf;
      FUN_004aba50(puVar4,0);
      FUN_004ab420(puVar4,uVar5);
      in_stack_00000128 = 0xffffffff;
      FUN_005dea00();
    }
  }
LAB_006052c2:
  *in_stack_00000028 = 0;
  ExceptionList = in_stack_00000120;
  return;
}

