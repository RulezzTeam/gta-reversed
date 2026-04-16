/*
 * Decompiled function
 * Entry address: 0x6397e0
 * Signature: undefined FUN_006397e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00637520 @ 0x637520 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004addf0 @ 0x4addf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ade90 @ 0x4ade90 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

uint FUN_006397e0(int param_1)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  undefined3 uVar4;
  undefined3 extraout_var;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841328;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) | 8;
  uVar3 = CONCAT31((int3)((uint)pvVar1 >> 8),*(byte *)(in_ECX + 0x20));
  uVar4 = (undefined3)((uint)in_ECX >> 8);
  if (((*(byte *)(in_ECX + 0x20) & 1) == 0) && (*(int *)(in_ECX + 0xc) != 0xbf)) {
    uVar3 = *(uint *)(in_ECX + 0x24);
    if (uVar3 == 0) {
      FUN_00637520(param_1);
      uVar3 = FUN_005e4500(0x36);
    }
  }
  else {
    *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) | 0x20;
    if ((*(byte *)(in_ECX + 0x20) & 2) == 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      if ((((uVar3 & 0x100) == 0) && ((*(byte *)(param_1 + 0x1c) & 1) != 0)) &&
         ((uVar3 & 0x2000) == 0)) {
        if ((*(byte *)(param_1 + 0x46c) & 1) == 0) goto LAB_006398db;
        if (*(int *)(param_1 + 0x568) != 0) {
          cVar2 = FUN_005df8f0();
          uVar4 = extraout_var;
          if ((cVar2 == '\0') &&
             (uVar3 = *(uint *)(param_1 + 0x568), (*(byte *)(uVar3 + 0x40) & 4) == 0))
          goto LAB_006398db;
        }
      }
      FUN_004addf0(CONCAT31(uVar4,*(int *)(in_ECX + 0xc) == 0x8c));
      uStack_4 = 0;
      FUN_004ab420(auStack_20,0);
      *(byte *)(in_ECX + 0x20) = *(byte *)(in_ECX + 0x20) | 2;
      *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) & 0xffffffdf;
      uStack_4 = 0xffffffff;
      uVar3 = FUN_004ade90();
    }
  }
LAB_006398db:
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}

