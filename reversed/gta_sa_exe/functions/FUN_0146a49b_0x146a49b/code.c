/*
 * Decompiled function
 * Entry address: 0x146a49b
 * Signature: undefined FUN_0146a49b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0146a49b(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = *param_2;
  iVar3 = 0;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    if ((cVar1 < ' ') || ('x' < cVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (int)(char)(&DAT_00421128)[cVar1] & 0xf;
    }
    iVar3 = (int)(char)(&DAT_00421148)[uVar2 * 8 + iVar3] >> 4;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(iVar3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      cVar1 = *param_2;
    }
  }
  return 0;
}

