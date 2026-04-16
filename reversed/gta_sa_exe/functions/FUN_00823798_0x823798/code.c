/*
 * Decompiled function
 * Entry address: 0x823798
 * Signature: undefined FUN_00823798(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __filbuf @ 0x82af38 | (global)
 * CALLEE: FUN_00823816 @ 0x823816 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

char * FUN_00823798(char *param_1,int param_2,FILE *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  char *pcStack_20;
  
  pcStack_20 = param_1;
  if (param_2 < 1) {
    pcStack_20 = (char *)0x0;
  }
  else {
    __lock_file(param_3);
    pcVar3 = param_1;
    do {
      param_2 = param_2 + -1;
      if (param_2 == 0) break;
      piVar1 = &param_3->_cnt;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = __filbuf(param_3);
      }
      else {
        uVar2 = (uint)(byte)*param_3->_ptr;
        param_3->_ptr = param_3->_ptr + 1;
      }
      if (uVar2 == 0xffffffff) {
        if (pcVar3 == param_1) {
          pcStack_20 = (char *)0x0;
          goto LAB_00823801;
        }
        break;
      }
      *pcVar3 = (char)uVar2;
      pcVar3 = pcVar3 + 1;
    } while ((char)uVar2 != '\n');
    *pcVar3 = '\0';
LAB_00823801:
    FUN_00823816();
  }
  return pcStack_20;
}

