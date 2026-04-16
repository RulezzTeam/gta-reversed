/*
 * Decompiled function
 * Entry address: 0x835e89
 * Signature: undefined FUN_00835e89(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___shl_12 @ 0x835e2e | (global)
 * CALLEE: ___add_12 @ 0x835dd0 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00835e89(char *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint unaff_retaddr;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  puVar1 = param_3;
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iStack_c = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      uStack_18 = *puVar1;
      uStack_14 = puVar1[1];
      uStack_10 = puVar1[2];
      ___shl_12(puVar1);
      ___shl_12(puVar1);
      ___add_12(puVar1,&uStack_18);
      ___shl_12(puVar1);
      uStack_18 = (uint)*param_1;
      uStack_14 = 0;
      uStack_10 = 0;
      ___add_12(puVar1,&uStack_18);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  if (puVar1[2] == 0) {
    do {
      iStack_c = iStack_c + 0xfff0;
      uVar2 = puVar1[1] >> 0x10;
      puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
      *puVar1 = *puVar1 << 0x10;
    } while (uVar2 == 0);
    puVar1[2] = uVar2;
  }
  while ((puVar1[2] & 0x8000) == 0) {
    ___shl_12(puVar1);
    iStack_c = iStack_c + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)iStack_c;
  return;
}

