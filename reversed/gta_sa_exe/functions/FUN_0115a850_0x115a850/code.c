/*
 * Decompiled function
 * Entry address: 0x115a850
 * Signature: undefined FUN_0115a850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115a600 @ 0x115a600 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char[17] | char[17
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_0115a850(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  undefined1 uStack_111;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  undefined1 uStack_104;
  undefined1 uStack_103;
  char acStack_100 [17];
  undefined1 uStack_ef;
  undefined1 uStack_ed;
  undefined1 uStack_eb;
  undefined1 uStack_e9;
  undefined1 uStack_e7;
  undefined1 uStack_e5;
  
  uStack_112 = 0xe;
  uStack_10a = 0xe;
  uStack_114 = 0x1a;
  uStack_113 = 0;
  uStack_111 = 0;
  uStack_110 = 0xff;
  uStack_10f = 0;
  uStack_10c = 0x5a;
  uStack_10b = 0;
  uStack_109 = 0;
  uStack_108 = 0;
  uStack_107 = 0;
  uStack_106 = 0;
  uStack_105 = 0;
  uStack_104 = 0xff;
  uStack_103 = 0;
  acStack_100[0] = '\0';
  sVar1 = FUN_0115a600(param_1,&uStack_114,6,acStack_100,0xff,0);
  if ((sVar1 == 0) && (acStack_100[0] != '\0')) {
    *param_2 = uStack_eb;
    param_2[1] = uStack_e9;
    param_2[2] = uStack_e7;
    param_2[3] = uStack_e5;
    return 0;
  }
  sVar1 = FUN_0115a600(param_1,&uStack_10c,10,acStack_100,0xff,0);
  iVar2 = (int)sVar1;
  if (iVar2 == 0) {
    *param_2 = uStack_ef;
    param_2[1] = uStack_ed;
    param_2[2] = uStack_eb;
    param_2[3] = uStack_e9;
    iVar2 = 0;
  }
  return iVar2;
}

