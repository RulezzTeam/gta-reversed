/*
 * Decompiled function
 * Entry address: 0x14afc9c
 * Signature: undefined FUN_014afc9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: _strcmp @ 0x14b142c | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int * | int
 */

undefined4 FUN_014afc9c(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_118;
  undefined4 uStack_114;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  char acStack_104 [256];
  
  if ((param_2 == (int *)0x0) || (*param_2 != -0x55443323)) {
    uVar1 = 0;
  }
  else {
    uStack_114 = 0x8ecc055d;
    uStack_110 = 0x47f;
    uStack_10e = 0x11d1;
    uStack_10c = 0xa5;
    uStack_10b = 0x37;
    uStack_10a = 0;
    uStack_109 = 0;
    uStack_108 = 0xf8;
    uStack_107 = 0x75;
    uStack_106 = 0x3e;
    uStack_105 = 0xd1;
    iVar2 = (*(code *)param_2[9])(&uStack_114,0,0,0);
    param_2[1] = iVar2;
    if (param_2[1] == -1) {
      param_2[1] = 0;
      uVar1 = 0;
    }
    else {
      iStack_118 = 0;
      _memset(acStack_104,0,0x100);
      _memset(param_2 + 2,0,0x1c);
      param_2[2] = 0x1c;
      do {
        iVar2 = (*(code *)param_2[0xb])(param_2[1],iStack_118,param_2 + 2);
        iStack_118 = iStack_118 + 1;
        if (iVar2 == 0) {
          return 0;
        }
        (*(code *)param_2[0xc])(param_2[1],param_2 + 2,0,0,acStack_104,0x100,0);
        iVar2 = _strcmp(acStack_104,param_1);
      } while (iVar2 != 0);
      uVar1 = 1;
    }
  }
  return uVar1;
}

