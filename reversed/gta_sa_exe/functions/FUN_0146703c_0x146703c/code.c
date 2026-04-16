/*
 * Decompiled function
 * Entry address: 0x146703c
 * Signature: undefined FUN_0146703c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: FUN_01471c5c @ 0x1471c5c | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: __itoa @ 0x1472fad | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * CALLEE: FUN_0146751c @ 0x146751c | (global)
 * CALLEE: FUN_01471d5c @ 0x1471d5c | (global)
 * CALLEE: FUN_0146753c @ 0x146753c | (global)
 * CALLEE: FUN_0146755c @ 0x146755c | (global)
 * CALLEE: __stricmp @ 0x1472f2c | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * CALLEE: _strncmp @ 0x146a0bc | (global)
 * CALLEE: _strcmp @ 0x146900c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * CALLEE: FUN_01471cfc @ 0x1471cfc | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0146703c(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  size_t _MaxCount;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_e44;
  undefined4 uStack_e40;
  undefined1 auStack_e3c [1024];
  undefined4 uStack_a3c;
  char acStack_a38 [4];
  char acStack_a34 [1568];
  undefined4 uStack_414;
  undefined4 uStack_410;
  char acStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 0;
  FUN_0146667c(&LAB_00420e14);
  pcVar1 = (char *)allocator<>(param_1);
  _sprintf(acStack_40c,pcVar1);
  iVar2 = (*(code *)0x3f4)(0x80000002,acStack_40c,0,0x20019,&uStack_410);
  if (iVar2 == 0) {
    FUN_01471c5c();
    uStack_414 = 4;
    puVar8 = &uStack_414;
    puVar4 = &uStack_8;
    uVar7 = 0;
    uVar6 = 0;
    FUN_0146667c(&DAT_00420e48);
    uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar8);
    (*(code *)0x8b000003)(uStack_410,uVar6);
    uStack_414 = 0x400;
    puVar4 = &uStack_414;
    pcVar1 = acStack_a34;
    uVar7 = 0;
    uVar6 = 0;
    pcVar3 = __itoa(param_3,acStack_a38,10);
    (*(code *)0x8b000003)(uStack_410,pcVar3,uVar6,uVar7,pcVar1,puVar4);
    _MaxCount = 5;
    FUN_0146667c(&PTR_DAT_00420e54);
    pcVar1 = (char *)allocator<>();
    iVar2 = __strnicmp(acStack_a34,pcVar1,_MaxCount);
    if (iVar2 == 0) {
      FUN_0146751c(0x5c);
      FUN_01471d5c(acStack_a34);
      iVar2 = FUN_0146753c();
      *(int *)(param_2 + 0x681) = iVar2 + -2;
      pcVar3 = &LAB_00420e60;
      pcVar1 = (char *)FUN_0146755c(1);
      iVar2 = __stricmp(pcVar1,pcVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x681) = 0;
    }
    _strncpy((char *)(param_2 + 0x6dd),acStack_a34,0x100);
    pcVar1 = acStack_a34;
    FUN_0146667c(&LAB_00420e6c);
    pcVar1 = (char *)allocator<>(pcVar1);
    _sprintf(acStack_40c,pcVar1);
    iVar2 = _strncmp(acStack_a34,&DAT_00420e94,3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x68d) = 1;
    }
    iVar2 = (*(code *)0x3f4)(0x80000002,acStack_40c,0,0x20019,&uStack_a3c);
    if (iVar2 == 0) {
      uStack_414 = 0x40;
      puVar4 = &uStack_414;
      iVar2 = param_2 + 0x69d;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&DAT_00420e98);
      uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
      (*(code *)0x8b000003)(uStack_a3c,uVar6);
      uStack_414 = 4;
      puVar4 = &uStack_414;
      iVar2 = param_2 + 0x691;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&LAB_00420eb0);
      uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
      uStack_e40 = (*(code *)0x8b000003)(uStack_a3c,uVar6);
      uStack_414 = 0x400;
      puVar4 = &uStack_414;
      pcVar1 = acStack_40c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&LAB_00420ec0);
      uVar6 = allocator<>(uVar6,uVar7,pcVar1,puVar4);
      uStack_e40 = (*(code *)0x8b000003)(uStack_a3c,uVar6);
      iVar2 = _strcmp(acStack_40c,(char *)FUN_00420ed0);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
      FUN_01467d9c(auStack_e3c,&DAT_00420ef7);
      uStack_414 = 0x400;
      puVar4 = &uStack_414;
      puVar5 = auStack_e3c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0146667c(&DAT_00420ef8);
      uVar6 = allocator<>(uVar6,uVar7,puVar5,puVar4);
      iVar2 = (*(code *)0x8b000003)(uStack_a3c,uVar6);
      if (iVar2 == 0) {
        puVar5 = auStack_e3c;
        FUN_0146667c(&DAT_00420f04);
        pcVar1 = (char *)allocator<>(puVar5);
        _sprintf(acStack_40c,pcVar1);
        iVar2 = (*(code *)0x3f4)(0x80000002,acStack_40c,0,0x20019,&uStack_e44);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            uStack_414 = 0x100;
            puVar4 = &uStack_414;
            iVar2 = param_2 + 0x481;
            uVar7 = 0;
            uVar6 = 0;
            FUN_0146667c(0x420f38);
            uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
            (*(code *)0x8b000003)(uStack_e44,uVar6);
            uStack_414 = 0x100;
            puVar4 = &uStack_414;
            iVar2 = param_2 + 0x581;
            uVar7 = 0;
            uVar6 = 0;
            FUN_0146667c(&DAT_00420f44);
            uVar6 = allocator<>(uVar6,uVar7,iVar2,puVar4);
            (*(code *)0x8b000003)(uStack_e44,uVar6);
            uStack_414 = 0x100;
            puVar4 = &uStack_414;
            param_2 = param_2 + 0x181;
            uVar7 = 0;
            uVar6 = 0;
            FUN_0146667c(0x420f54);
            uVar6 = allocator<>(uVar6,uVar7,param_2,puVar4);
            (*(code *)0x8b000003)(uStack_e44,uVar6);
          }
          (*(code *)0xc0841c24)(uStack_e44);
        }
      }
      (*(code *)0xc0841c24)(uStack_a3c);
    }
    (*(code *)0xc0841c24)(uStack_410);
    FUN_01471cfc();
  }
  return uStack_8;
}

