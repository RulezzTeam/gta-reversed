/*
 * Decompiled function
 * Entry address: 0x146691c
 * Signature: undefined FUN_0146691c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014666ac @ 0x14666ac | (global)
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: _strcmp @ 0x146900c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: FUN_0146681c @ 0x146681c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1[64] | undefined1[64
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0146691c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_1988;
  undefined1 auStack_1984 [1024];
  undefined4 uStack_1584;
  int iStack_1580;
  char acStack_157c [1024];
  char acStack_117c [1028];
  undefined4 uStack_d78;
  undefined1 auStack_d74 [260];
  undefined4 uStack_c70;
  undefined1 auStack_c6c [64];
  int iStack_c2c;
  undefined4 uStack_c28;
  undefined4 uStack_c24;
  char acStack_c20 [16];
  undefined4 uStack_c10;
  undefined1 auStack_c0c [1028];
  undefined4 uStack_808;
  undefined1 auStack_804 [1024];
  char acStack_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0x1466929;
  uStack_808 = 0;
  iVar1 = FUN_014666ac(param_1,auStack_c0c,auStack_804);
  if (iVar1 != 0) {
    uStack_c10 = 0;
    puVar4 = auStack_804;
    FUN_0146667c(0x420ccc);
    pcVar2 = (char *)allocator<>(puVar4);
    _sprintf(acStack_404,pcVar2);
    iVar1 = (*(code *)0x3f4)(0x80000002,acStack_404,0,0x20019,&uStack_c10);
    if (iVar1 == 0) {
      uStack_c24 = 0x10;
      puVar3 = &uStack_c24;
      pcVar2 = acStack_c20;
      uVar6 = 0;
      uVar5 = 0;
      FUN_0146667c(0x420cdc);
      uVar5 = allocator<>(uVar5,uVar6,pcVar2,puVar3);
      iVar1 = (*(code *)0x8b000003)(uStack_c10,uVar5);
      if (iVar1 == 0) {
        FUN_0146667c(0x420ce8);
        pcVar2 = (char *)allocator<>();
        iVar1 = _strcmp(acStack_c20,pcVar2);
        if (iVar1 == 0) {
          uStack_c70 = 0x40;
          puVar3 = &uStack_c70;
          puVar4 = auStack_c6c;
          uVar6 = 0;
          uVar5 = 0;
          FUN_0146667c(0x420cf4);
          uVar5 = allocator<>(uVar5,uVar6,puVar4,puVar3);
          (*(code *)0x8b000003)(uStack_c10,uVar5);
          *(undefined1 *)(param_2 + 0x180) = auStack_c6c[0];
          uStack_c28 = 0x80;
          puVar3 = &uStack_c28;
          uVar6 = 0;
          uVar5 = 0;
          iVar1 = param_2;
          FUN_0146667c(0x420d18);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x8b000003)(uStack_c10,uVar5);
          uStack_c28 = 0x80;
          puVar3 = &uStack_c28;
          iVar1 = param_2 + 0x80;
          uVar6 = 0;
          uVar5 = 0;
          FUN_0146667c(0x420d28);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x8b000003)(uStack_c10,uVar5);
          uStack_c28 = 0x80;
          puVar3 = &uStack_c28;
          iVar1 = param_2 + 0x100;
          uVar6 = 0;
          uVar5 = 0;
          FUN_0146667c(0x420d3c);
          uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
          (*(code *)0x8b000003)(uStack_c10,uVar5);
          FUN_01467d9c(auStack_d74,auStack_804);
          iStack_c2c = FUN_014666ac(auStack_c0c,auStack_c0c,auStack_804);
          if (iStack_c2c == 0) {
            *(undefined4 *)(param_2 + 0x689) = 1;
            iStack_c2c = FUN_0146681c(auStack_d74,auStack_804);
          }
          if (iStack_c2c != 0) {
            puVar4 = auStack_804;
            FUN_0146667c(0x420d50);
            pcVar2 = (char *)allocator<>(puVar4);
            _sprintf(acStack_157c,pcVar2);
            iVar1 = (*(code *)0x3f4)(0x80000002,acStack_157c,0,0x20019,&uStack_d78);
            if (iVar1 == 0) {
              uStack_1584 = 0x100;
              puVar3 = &uStack_1584;
              iVar1 = param_2 + 0x281;
              uVar6 = 0;
              uVar5 = 0;
              FUN_0146667c(0x420d60);
              uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
              (*(code *)0x8b000003)(uStack_d78,uVar5);
              uStack_1584 = 0x400;
              puVar3 = &uStack_1584;
              iVar1 = param_2 + 0x181;
              uVar6 = 0;
              uVar5 = 0;
              FUN_0146667c(0x420d6c);
              uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
              (*(code *)0x8b000003)(uStack_d78,uVar5);
              uStack_1584 = 0x100;
              puVar3 = &uStack_1584;
              puVar4 = auStack_1984;
              uVar6 = 0;
              uVar5 = 0;
              FUN_0146667c(0x420d7c);
              uVar5 = allocator<>(uVar5,uVar6,puVar4,puVar3);
              (*(code *)0x8b000003)(uStack_d78,uVar5);
              uStack_1988 = 0;
              puVar4 = auStack_1984;
              FUN_0146667c(0x420d88);
              pcVar2 = (char *)allocator<>(puVar4);
              _sprintf(acStack_157c,pcVar2);
              iVar1 = (*(code *)0x3f4)(0x80000002,acStack_157c,0,0x20019,&uStack_1988);
              if (iVar1 == 0) {
                uStack_1584 = 0x100;
                puVar3 = &uStack_1584;
                iVar1 = param_2 + 0x381;
                uVar6 = 0;
                uVar5 = 0;
                FUN_0146667c(&DAT_00420dbc);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x8b000003)(uStack_1988,uVar5);
                uStack_1584 = 0x100;
                puVar3 = &uStack_1584;
                iVar1 = param_2 + 0x481;
                uVar6 = 0;
                uVar5 = 0;
                FUN_0146667c(&DAT_00420dcc);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x8b000003)(uStack_1988,uVar5);
                uStack_1584 = 0x100;
                puVar3 = &uStack_1584;
                iVar1 = param_2 + 0x581;
                uVar6 = 0;
                uVar5 = 0;
                FUN_0146667c(&LAB_00420dd8);
                uVar5 = allocator<>(uVar5,uVar6,iVar1,puVar3);
                (*(code *)0x8b000003)(uStack_1988,uVar5);
                (*(code *)0xc0841c24)(uStack_1988);
              }
              (*(code *)0xc0841c24)(uStack_d78);
            }
            _memset(acStack_117c,0,0x400);
            *(undefined4 *)(param_2 + 0x681) = 0;
            iStack_1580 = 0;
            while( true ) {
              FUN_0146667c(&DAT_00420de8);
              pcVar2 = (char *)allocator<>();
              iVar1 = _strcmp(acStack_117c,pcVar2);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_014666ac(auStack_c0c,acStack_117c,auStack_804), iVar1 == 0)) break;
              *(int *)(param_2 + 0x681) = *(int *)(param_2 + 0x681) + 1;
              FUN_01467d9c(auStack_c0c,acStack_117c);
              iStack_1580 = iStack_1580 + 1;
            }
          }
          uStack_808 = 1;
        }
      }
      (*(code *)0xc0841c24)(uStack_c10);
    }
  }
  return uStack_808;
}

