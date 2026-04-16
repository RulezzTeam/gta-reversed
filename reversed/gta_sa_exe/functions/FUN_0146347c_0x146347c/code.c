/*
 * Decompiled function
 * Entry address: 0x146347c
 * Signature: undefined FUN_0146347c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

bool FUN_0146347c(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7,byte param_8,byte param_9,
                 int param_10,int param_11,int param_12)

{
  int iVar1;
  undefined1 uStack_10;
  byte bStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  byte bStack_7;
  byte bStack_6;
  
  FUN_014631ec(&uStack_10,0xc);
  uStack_10 = 0xbe;
  bStack_f = bStack_f & 0xe3 | (param_7 & 7) << 2;
  uStack_e = (undefined1)((uint)param_3 >> 0x18);
  uStack_d = (undefined1)((uint)param_3 >> 0x10);
  uStack_c = (undefined1)((uint)param_3 >> 8);
  uStack_b = (undefined1)param_3;
  uStack_a = (undefined1)((uint)param_6 >> 0x10);
  uStack_9 = (undefined1)((uint)param_6 >> 8);
  uStack_8 = (undefined1)param_6;
  bStack_7 = bStack_7 & 0x9f | (param_8 & 3) << 5;
  bStack_6 = bStack_6 & 0xf8 | param_9 & 7;
  if (param_10 != 0) {
    bStack_7 = bStack_7 | 0x80;
  }
  if (param_11 != 0) {
    bStack_7 = bStack_7 | 8;
  }
  if (param_12 != 0) {
    bStack_7 = bStack_7 | 0x10;
  }
  iVar1 = (*param_1)(param_2,&uStack_10,0xc,param_4,param_5);
  return iVar1 != 0;
}

