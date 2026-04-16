/*
 * Decompiled function
 * Entry address: 0x550080
 * Signature: undefined FUN_00550080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00739a40 @ 0x739a40 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_00550080(int param_1)

{
  char cVar1;
  int iVar2;
  void *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cb3b;
  pvStack_c = ExceptionList;
  if (-1 < *(char *)(param_1 + DAT_00b7449c[1])) {
    puVar3 = (undefined4 *)(param_1 * 0x19c + *DAT_00b7449c);
    if (*(char *)(puVar3 + 0x4f) == '\x03') {
      ExceptionList = &pvStack_c;
      FUN_00563280();
      (**(code **)*puVar3)(1);
      ExceptionList = unaff_EBX;
      return;
    }
    ExceptionList = &pvStack_c;
    cVar1 = FUN_00739a40(puVar3);
    if (cVar1 == '\0') {
      iVar2 = FUN_005a1ee0(0x17c);
      puVar4 = (undefined4 *)0x0;
      uStack_4 = 0;
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)FUN_005a1d70((int)*(short *)((int)puVar3 + 0x22),0);
      }
      uStack_4 = 0xffffffff;
      FUN_00563280(puVar3);
      puVar5 = puVar3;
      puVar6 = puVar4;
      for (iVar2 = 0x67; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_00563220(puVar4);
      puVar3[6] = 0;
      (**(code **)*puVar3)(1);
      puVar4[9] = 0;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

