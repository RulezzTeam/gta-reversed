/*
 * Decompiled function
 * Entry address: 0x465c20
 * Signature: undefined FUN_00465c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00635720 @ 0x635720 | (global)
 * CALLEE: FUN_00608540 @ 0x608540 | (global)
 * CALLEE: FUN_00608440 @ 0x608440 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f8560 @ 0x5f8560 | (global)
 * CALLEE: FUN_005f8690 @ 0x5f8690 | (global)
 * CALLEE: FUN_006084a0 @ 0x6084a0 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00608390 @ 0x608390 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_00465c20(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_24 [20];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837d18;
  pvStack_c = ExceptionList;
  if (param_1 == -1) {
    ExceptionList = &pvStack_c;
    FUN_00632d10(param_2);
  }
  else {
    if (*(char *)((param_1 >> 8) + DAT_00b74490[1]) == (char)param_1) {
      iVar6 = (param_1 >> 8) * 0x7c4 + *DAT_00b74490;
    }
    else {
      iVar6 = 0;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005f7e80(iVar6);
    cVar1 = *(char *)(in_ECX + 0xc9);
    iVar3 = 0;
    if ((((cVar1 == '\x05') || (cVar1 == '\x02')) || (cVar1 == '\0')) || (cVar1 == '\x03')) {
      piVar4 = &DAT_00a48960;
      if (*(char *)(in_ECX + 0xdc) == '\0') {
        piVar4 = (int *)(in_ECX + 0x3c);
      }
      iVar3 = *piVar4 >> 8;
      if (*(char *)(iVar3 + DAT_00b74490[1]) == (char)*piVar4) {
        iVar3 = iVar3 * 0x7c4 + *DAT_00b74490;
      }
      else {
        iVar3 = 0;
      }
    }
    if (((*(uint *)(iVar6 + 0x474) & 0x800000) == 0) || (iVar3 == iVar6)) {
      if ((iVar3 == 0) || (cVar1 != '\x05')) {
        if ((iVar2 != 0) && (cVar1 = FUN_005df8f0(), cVar1 == '\0')) {
          FUN_005f8560(iVar6,param_2);
          uVar5 = FUN_005f8690(iVar6);
          FUN_00608540();
          FUN_006084a0(iVar6,param_3,uVar5);
          if (param_2 == (undefined4 *)0x0) {
            ExceptionList = pvStack_c;
            return;
          }
          (**(code **)*param_2)(1);
          ExceptionList = pvStack_10;
          return;
        }
        FUN_004b0a00(3,param_2,0);
        uStack_4 = 0;
        iVar2 = FUN_004ab420(auStack_24,0);
        if (iVar2 != 0) {
          FUN_00608540();
          FUN_00608390(iVar6,param_3,iVar2);
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a50();
        ExceptionList = pvStack_c;
        return;
      }
      iVar2 = FUN_00635720(iVar6,param_2);
      if (iVar2 != 0) {
        FUN_00608540();
        FUN_00608440(iVar6,param_3,param_2);
        ExceptionList = pvStack_c;
        return;
      }
    }
    else if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)(1);
      ExceptionList = pvStack_10;
      return;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

