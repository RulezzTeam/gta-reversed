/*
 * Decompiled function
 * Entry address: 0x14666ac
 * Signature: undefined FUN_014666ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x3f4, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int[2] | int[2
 * TYPE: int * | int
 * TYPE: char * | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_014666ac(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_1820;
  int aiStack_181c [2];
  undefined1 auStack_1814 [4100];
  undefined4 uStack_810;
  char acStack_80c [2052];
  undefined4 uStack_8;
  
  uStack_810 = 0;
  uStack_8 = 0;
  FUN_0146667c(0x420c80);
  _Format = (char *)allocator<>(param_1);
  _sprintf(acStack_80c,_Format);
  iVar1 = (*(code *)0x3f4)(0x80000006,acStack_80c,0,0x20019,&uStack_8);
  if (iVar1 == 0) {
    aiStack_181c[1] = 0x1000;
    iVar1 = (*(code *)0x8b000003)(uStack_8,0x420ca0,0,0,auStack_1814,aiStack_181c + 1);
    if (iVar1 == 0) {
      FUN_01467d9c(param_3,auStack_1814);
      uStack_1820 = 4;
      puVar5 = &uStack_1820;
      piVar4 = aiStack_181c;
      uVar3 = 0;
      uVar2 = 0;
      FUN_0146667c(0x420cac);
      uVar2 = allocator<>(uVar2,uVar3,piVar4,puVar5);
      iVar1 = (*(code *)0x8b000003)(uStack_8,uVar2);
      if (iVar1 == 0) {
        if ((param_2 == (char *)0x0) || (aiStack_181c[0] == 0)) {
          FUN_0146667c(0x420cbc);
          uVar2 = allocator<>();
          FUN_01467d9c(param_2,uVar2);
        }
        else {
          _sprintf(param_2,(char *)0x420cb8,aiStack_181c[0]);
        }
        uStack_810 = 1;
      }
    }
    (*(code *)0xc0841c24)(uStack_8);
  }
  return uStack_810;
}

