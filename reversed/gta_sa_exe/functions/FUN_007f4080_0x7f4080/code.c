/*
 * Decompiled function
 * Entry address: 0x7f4080
 * Signature: undefined FUN_007f4080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[3] | undefined1[3
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: byte | byte
 */

undefined4 FUN_007f4080(undefined4 param_1,char *param_2,byte param_3)

{
  char cVar1;
  undefined4 in_ECX;
  undefined1 auStack_4 [3];
  undefined1 uStack_1;
  
  if ((param_3 == 0) || (0xf < param_3)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = "0123456789abcdef"[param_3];
  }
  uStack_1 = (undefined1)((uint)in_ECX >> 0x18);
  auStack_4 = (undefined1  [3])CONCAT12(0,CONCAT11(cVar1,0x6d));
  if (cVar1 != '\0') {
    (**(code **)(DAT_00c97b24 + 0x100))(param_1,auStack_4);
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      (**(code **)(DAT_00c97b24 + 0x100))(param_2,auStack_4);
    }
  }
  return 1;
}

