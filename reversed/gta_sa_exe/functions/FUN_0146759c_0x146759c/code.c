/*
 * Decompiled function
 * Entry address: 0x146759c
 * Signature: undefined FUN_0146759c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: FUN_0146382c @ 0x146382c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: FUN_0146703c @ 0x146703c | (global)
 * CALLEE: FUN_0146597c @ 0x146597c | (global)
 * CALLEE: FUN_0146859c @ 0x146859c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0146759c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_53c [260];
  int iStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [516];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_215;
  undefined4 uStack_214;
  char cStack_210;
  char acStack_20c [515];
  char cStack_9;
  undefined4 uStack_8;
  
  uStack_8 = 0x14675a9;
  uStack_215 = 0;
  _memset(&uStack_214,0,8);
  uStack_214 = 8;
  uStack_8 = 0;
  cStack_9 = 0;
  iVar1 = (*(code *)0x9090d6eb)(param_1,0x41018,0,0,&uStack_214,8,&uStack_8,0);
  if (iVar1 == 0) {
    uStack_215 = 0;
  }
  else {
    cStack_9 = cStack_210;
    iVar1 = (int)cStack_210;
    FUN_0146667c(0x420f64);
    pcVar2 = (char *)allocator<>(iVar1);
    _sprintf(acStack_20c,pcVar2);
    uStack_21c = 0;
    iVar1 = (*(code *)0x3f4)(0x80000002,acStack_20c,0,0x20019,&uStack_21c);
    if (iVar1 == 0) {
      uStack_220 = 0x200;
      puVar5 = &uStack_220;
      puVar3 = auStack_42c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(0x420f90);
      uVar6 = allocator<>(uVar6,uVar7,puVar3,puVar5);
      iVar1 = (*(code *)0x8b000003)(uStack_21c,uVar6);
      if (iVar1 == 0) {
        puVar3 = auStack_42c;
        FUN_0146667c(0x420f9c);
        pcVar2 = (char *)allocator<>(puVar3);
        _sprintf(acStack_20c,pcVar2);
        uStack_430 = 0;
        iVar1 = (*(code *)0x3f4)(0x80000002,acStack_20c,0,0x20019,&uStack_430);
        if (iVar1 == 0) {
          uStack_220 = 0x100;
          puVar5 = &uStack_220;
          pcVar2 = acStack_20c;
          uVar7 = 0;
          uVar6 = 0;
          FUN_0146667c(0x420fc8);
          uVar6 = allocator<>(uVar6,uVar7,pcVar2,puVar5);
          iVar1 = (*(code *)0x8b000003)(uStack_430,uVar6);
          if (iVar1 == 0) {
            uStack_215 = 1;
            uVar6 = FUN_0146382c(acStack_20c);
            FUN_01467d9c(param_2 + 0x381,uVar6);
          }
          iStack_434 = 1;
          for (iStack_438 = 0; iStack_438 < iStack_434; iStack_438 = iStack_438 + 1) {
            iStack_434 = FUN_0146703c(auStack_42c,param_2,iStack_438);
          }
          iVar1 = FUN_0146597c(param_2 + 0x381,1);
          if (iVar1 == 0) {
            FUN_01467d9c(auStack_53c,param_2 + 0x481);
            puVar3 = (undefined1 *)FUN_0146859c(auStack_53c,0x2e);
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
            }
            FUN_01467dac(auStack_53c,&DAT_00420fd8);
            iVar1 = FUN_0146597c(auStack_53c,1);
            if (iVar1 != 0) {
              FUN_01467d9c(param_2 + 0x381,auStack_53c);
              uStack_215 = 1;
            }
          }
          (*(code *)0xc0841c24)(uStack_430);
        }
      }
      uStack_228 = 0;
      uStack_220 = 4;
      puVar5 = &uStack_220;
      puVar4 = &uStack_228;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&LAB_00420fe0);
      uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar5);
      iVar1 = (*(code *)0x8b000003)(uStack_21c,uVar6);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x695) = uStack_228;
      }
      else {
        *(undefined4 *)(param_2 + 0x695) = 0;
      }
      uStack_224 = 0;
      uStack_220 = 4;
      puVar5 = &uStack_220;
      puVar4 = &uStack_224;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&DAT_00420ff0);
      uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar5);
      iVar1 = (*(code *)0x8b000003)(uStack_21c,uVar6);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x699) = uStack_224;
      }
      else {
        *(undefined4 *)(param_2 + 0x699) = 0;
      }
      (*(code *)0xc0841c24)(uStack_21c);
    }
  }
  return uStack_215;
}

