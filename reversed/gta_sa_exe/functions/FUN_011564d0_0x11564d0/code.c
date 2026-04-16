/*
 * Decompiled function
 * Entry address: 0x11564d0
 * Signature: undefined FUN_011564d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166a9a @ 0x1166a9a | (global)
 * CALLEE: FUN_01166af4 @ 0x1166af4 | (global)
 * CALLEE: FUN_01166adc @ 0x1166adc | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_011564d0(void)

{
  int iVar1;
  undefined4 in_EDX;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  uint uStack_8;
  
  uStack_8 = 0;
  uVar4 = 1;
  for (piVar3 = &DAT_014bed44; *piVar3 != -1; piVar3 = piVar3 + 3) {
    if ((*piVar3 != 0) || (piVar3[1] != 0)) {
      iVar1 = FUN_01166a9a(0,0,piVar3[1],*piVar3);
      if (iVar1 != 0) {
        uStack_8 = uStack_8 | uVar4;
      }
    }
    pcVar2 = (char *)piVar3[2];
    if (pcVar2 != (char *)0x0) {
      do {
        pcVar5 = pcVar2;
        iVar1 = FUN_01166af4(pcVar2,0x40120089,0,0,3,0x80,0);
        if (iVar1 != -1) {
          FUN_01166adc(iVar1,pcVar2);
          uStack_8 = uStack_8 | uVar4;
        }
        iVar1 = FUN_01166b18(pcVar2,pcVar2);
        pcVar2 = pcVar5 + iVar1 + 1;
      } while (*pcVar2 != '\0');
    }
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  }
  return CONCAT44(in_EDX,uStack_8);
}

