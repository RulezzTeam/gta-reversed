/*
 * Decompiled function
 * Entry address: 0x826dc1
 * Signature: undefined FUN_00826dc1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00832e1c @ 0x832e1c | (global)
 * CALLEE: FUN_00832ceb @ 0x832ceb | (global)
 * CALLEE: FUN_00826cbd @ 0x826cbd | (global)
 * CALLEE: __cftoe2 @ 0x826b9b | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00826dc1(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint unaff_retaddr;
  undefined1 auStack_30 [24];
  int iStack_18;
  int iStack_14;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  FUN_00832e1c(*param_1,param_1[1],&iStack_18,auStack_30);
  iVar2 = iStack_14 + -1;
  pcVar1 = (char *)((uint)(iStack_18 == 0x2d) + param_2);
  FUN_00832ceb(pcVar1,param_3,&iStack_18);
  iStack_14 = iStack_14 + -1;
  if ((iStack_14 < -4) || (param_3 <= iStack_14)) {
    __cftoe2(param_3,param_4,1);
  }
  else {
    if (iVar2 < iStack_14) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00826cbd(param_2,param_3,1);
  }
  return;
}

