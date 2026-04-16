/*
 * Decompiled function
 * Entry address: 0x146ebdd
 * Signature: undefined ___convertcp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x858b5015, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: ? @ (const, 0x80f8e280, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _calloc @ 0x1469c99 | (global)
 * CALLEE: ? @ (const, 0x4188180c, 4) | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int[5] | int[5
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: size_t * | size_t
 * TYPE: char * | char
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2003 Release */

void * ___convertcp(int param_1,int param_2,char *param_3,size_t *param_4,void *param_5,
                   undefined4 param_6)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *in_stack_ffffffb4;
  undefined1 *puVar4;
  int iStack_40;
  size_t sStack_3c;
  void *pvStack_38;
  int aiStack_34 [5];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x421be8;
  uStack_c = 0x146ebe9;
  uStack_20 = 0x83000005;
  pvStack_38 = (void *)0x0;
  puVar4 = (undefined1 *)0x0;
  sVar3 = *param_4;
  iStack_40 = 0;
  if (param_1 == param_2) {
LAB_0146ed86:
    if (puVar4 != (undefined1 *)0x0) {
      _free(in_stack_ffffffb4);
    }
  }
  else {
    iVar1 = (*(code *)0x858b5015)(param_1,aiStack_34);
    if ((((iVar1 != 0) && (aiStack_34[0] == 1)) &&
        (iVar1 = (*(code *)0x858b5015)(param_2,aiStack_34), iVar1 != 0)) && (aiStack_34[0] == 1)) {
      iStack_40 = 1;
    }
    if ((iStack_40 != 0) && (sStack_3c = sVar3, sVar3 == 0xffffffff)) {
      sVar2 = _strlen(param_3);
      sStack_3c = sVar2 + 1;
    }
    if ((iStack_40 != 0) ||
       (sStack_3c = (*(code *)0x80f8e280)(param_1,1,param_3,sVar3,0,0), sStack_3c != 0)) {
      sVar3 = sStack_3c;
      uStack_8 = 0;
      puStack_1c = (undefined1 *)&iStack_40;
      in_stack_ffffffb4 = &iStack_40;
      _memset(&iStack_40,0,sStack_3c * 2);
      uStack_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x40) ||
         (in_stack_ffffffb4 = _calloc(2,sVar3), in_stack_ffffffb4 != (void *)0x0)) {
        puVar4 = (undefined1 *)in_stack_ffffffb4;
        sVar2 = sVar3;
        iVar1 = (*(code *)0x80f8e280)(param_1,1,param_3,sVar3);
        if (iVar1 != 0) {
          if (param_5 == (void *)0x0) {
            if (((iStack_40 != 0) ||
                (sVar3 = (*(code *)0x4188180c)(param_2,0,in_stack_ffffffb4,sVar3,0,0,0,0),
                sVar3 != 0)) && (pvStack_38 = _calloc(1,sVar3), pvStack_38 != (void *)0x0)) {
              sVar3 = (*(code *)0x4188180c)(param_2,0,in_stack_ffffffb4,sVar3,pvStack_38,sVar3,0,0);
              if (sVar3 == 0) {
                _free(pvStack_38);
                pvStack_38 = (void *)0x0;
              }
              else if (sVar2 != 0xffffffff) {
                *param_4 = sVar3;
              }
            }
          }
          else {
            iVar1 = (*(code *)0x4188180c)(param_2,0,in_stack_ffffffb4,sVar3,param_5,param_6,0,0);
            if (iVar1 != 0) {
              pvStack_38 = param_5;
            }
          }
        }
        goto LAB_0146ed86;
      }
    }
    pvStack_38 = (void *)0x0;
  }
  return pvStack_38;
}

