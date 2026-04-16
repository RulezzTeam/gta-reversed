/*
 * Decompiled function
 * Entry address: 0x1157740
 * Signature: undefined FUN_01157740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01158c50 @ 0x1158c50 | (global)
 * CALLEE: FUN_01156de0 @ 0x1156de0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_01157740(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 uStack_1f40;
  undefined1 uStack_1f3f;
  char acStack_1f3a [7990];
  undefined4 uStack_4;
  
  uStack_4 = 0x115774a;
  puVar3 = &uStack_1f40;
  if (*(int *)(in_ECX + 8) != 3) {
    iVar1 = FUN_01156de0();
    if (iVar1 == 0) {
      iVar1 = CONCAT11(uStack_1f40,uStack_1f3f) - 2;
      iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          if (puVar3[6] == -0x56) {
            iVar1 = (uint)CONCAT21(CONCAT11(puVar3[8],puVar3[9]),puVar3[10]) * 0x100 + -0x1c2 +
                    (uint)(byte)puVar3[0xb];
          }
          iVar2 = iVar2 + -1;
          puVar3 = puVar3 + 8;
        } while (iVar2 != 0);
      }
    }
    return iVar1;
  }
  iVar1 = FUN_01158c50();
  return iVar1;
}

