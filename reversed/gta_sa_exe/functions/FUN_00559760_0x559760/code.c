/*
 * Decompiled function
 * Entry address: 0x559760
 * Signature: undefined FUN_00559760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00588b50 @ 0x588b50 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_00559760(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar2 = FUN_0053fb70(0);
  if ((((*(char *)(iVar2 + 0x117) == '\0') && (DAT_008cde56 != '\0')) && (DAT_00b6f065 == '\0')) &&
     (((DAT_00b5f852 == '\0' && (cVar1 = FUN_00588b50(), cVar1 == '\0')) && (DAT_00ba82e3 == '\0')))
     ) {
    uVar5 = 0;
    puVar4 = &DAT_00b78200;
    do {
      if (DAT_00b794d0 <= uVar5) {
        return;
      }
      if (*(char *)(puVar4 + 1) == '\0') {
        if (*(char *)((int)puVar4 + 3) == '\0') {
          fVar6 = (float10)FUN_00558e40(*puVar4);
          if (fVar6 < (float10)*(float *)(puVar4 + 2) != (fVar6 == (float10)*(float *)(puVar4 + 2)))
          goto LAB_00559830;
        }
        else {
          fVar6 = (float10)FUN_00558e40(*puVar4);
          if ((float10)*(float *)(puVar4 + 2) <= fVar6) {
LAB_00559830:
            *(undefined1 *)(puVar4 + 1) = 1;
            uVar3 = FUN_006a0050(puVar4 + 4,0,0,0);
            FUN_00588be0(uVar3);
            DAT_00b794d4 = 1;
          }
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 8;
    } while (uVar5 < 0x80);
  }
  return;
}

