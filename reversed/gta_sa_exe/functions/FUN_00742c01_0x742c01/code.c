/*
 * Decompiled function
 * Entry address: 0x742c01
 * Signature: undefined FUN_00742c01(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00742c01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined4 param_9,undefined1 param_10)

{
  int in_EAX;
  undefined4 *in_ECX;
  undefined4 in_EDX;
  
  *in_ECX = in_EDX;
  in_ECX[1] = param_3;
  in_ECX[2] = param_4;
  (&DAT_00c8a84c)[in_EAX] = param_5;
  (&DAT_00c8a84d)[in_EAX] = param_6;
  (&DAT_00c8a84e)[in_EAX] = param_7;
  (&DAT_00c8a84f)[in_EAX] = param_8;
  (&DAT_00c8a838)[in_EAX] = 1;
  *(undefined4 *)((int)&DAT_00c8a850 + in_EAX) = param_9;
  *(undefined4 *)((int)&DAT_00c8a83c + in_EAX) = 0xffffffff;
  (&DAT_00c8a860)[in_EAX] = param_10;
  return;
}

