/*
 * Decompiled function
 * Entry address: 0x71a0e6
 * Signature: undefined FUN_0071a0e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db50 @ 0x69db50 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_00719750 @ 0x719750 | (global)
 * CALLEE: FUN_00719670 @ 0x719670 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

float10 FUN_0071a0e6(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  float10 fVar9;
  float fStack00000004;
  int in_stack_0000019c;
  char in_stack_000001a0;
  char in_stack_000001a4;
  
  iVar4 = in_stack_0000019c;
  fStack00000004 = 0.0;
  bVar3 = false;
  bVar2 = false;
  uVar5 = FUN_0069db50();
  iVar6 = 0;
  while( true ) {
    uVar7 = 399;
    if ((uVar5 & 0xffff) < 400) {
      uVar7 = uVar5 & 0xffff;
    }
    if ((int)uVar7 <= iVar6) break;
    (&stack0x00000008)[iVar6] = *(undefined1 *)(iVar4 + iVar6);
    iVar6 = iVar6 + 1;
  }
  (&stack0x00000008)[iVar6] = 0;
  FUN_0069e160();
  pcVar8 = &stack0x00000008;
  while( true ) {
    while( true ) {
      cVar1 = *pcVar8;
      if (((cVar1 == ' ') && (in_stack_000001a0 == '\0')) || (cVar1 == '\0')) goto LAB_0071a1f7;
      if (cVar1 == '~') break;
      if (((in_stack_000001a0 == '\0') && (cVar1 == ' ')) && (bVar3)) goto LAB_0071a1f7;
      if (in_stack_000001a4 == '\0') {
        fVar9 = (float10)FUN_00719750();
        pcVar8 = pcVar8 + 1;
        fStack00000004 = (float)(fVar9 + (float10)fStack00000004);
        bVar2 = true;
      }
      else {
        fVar9 = (float10)FUN_00719670();
        pcVar8 = pcVar8 + 1;
        fStack00000004 = (float)(fVar9 + (float10)fStack00000004);
        bVar2 = true;
      }
    }
    if ((in_stack_000001a0 == '\0') && ((bVar3 || (bVar2)))) break;
    cVar1 = pcVar8[1];
    while (pcVar8 = pcVar8 + 1, cVar1 != '~') {
      cVar1 = pcVar8[1];
    }
    pcVar8 = pcVar8 + 1;
    if ((bVar2) || (*pcVar8 == '~')) {
      bVar3 = true;
    }
  }
LAB_0071a1f7:
  return (float10)fStack00000004;
}

