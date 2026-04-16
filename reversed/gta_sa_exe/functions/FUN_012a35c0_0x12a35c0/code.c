/*
 * Decompiled function
 * Entry address: 0x12a35c0
 * Signature: undefined FUN_012a35c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00f73990 @ 0xf73990 | (global)
 * CALLEE: FUN_012a36a0 @ 0x12a36a0 | (global)
 * CALLEE: FUN_0108b100 @ 0x108b100 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012a35c0(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_14 [8];
  char *pcStack_c;
  char *pcStack_8;
  
  FUN_00f73990();
  *in_ECX = &PTR_FUN_0154eed4;
  in_ECX[1] = 8;
  pcStack_8 = s_X___t_iq_0154eebc;
  pcStack_c = s_Fi___2o8_0154eec8;
  FUN_012a36a0(s_X___t_iq_0154eebc,auStack_14);
  FUN_0108b100(auStack_14,in_ECX + 2);
  FUN_012a36a0(pcStack_c,auStack_14);
  FUN_0108b100(auStack_14,in_ECX + 0x22);
  _memset(in_ECX + 0x42,0,8);
  return in_ECX;
}

