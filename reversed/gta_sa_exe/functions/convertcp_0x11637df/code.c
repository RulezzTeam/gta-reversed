/*
 * Decompiled function
 * Entry address: 0x11637df
 * Signature: undefined ___convertcp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557612, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000021f, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: ? @ (ram, 0x15576ae, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _calloc @ 0x115d489 | (global)
 * CALLEE: ? @ (ram, 0x155770a, 4) | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: int[5] | int[5
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: size_t * | size_t
 * TYPE: char * | char
 * TYPE: undefined * | undefined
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
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  int *in_stack_ffffffb4;
  undefined1 *puVar5;
  int iStack_40;
  size_t sStack_3c;
  void *pvStack_38;
  int aiStack_34 [5];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  pcVar1 = DAT_01557612;
  puStack_8 = &DAT_01547188;
  uStack_c = 0x11637eb;
  uStack_20 = DAT_014cafb0;
  pvStack_38 = (void *)0x0;
  puVar5 = (undefined1 *)0x0;
  sVar4 = *param_4;
  iStack_40 = 0;
  if (param_1 == param_2) {
LAB_01163988:
    if (puVar5 != (undefined1 *)0x0) {
      _free(in_stack_ffffffb4);
    }
  }
  else {
    iVar2 = (*DAT_01557612)(param_1,aiStack_34);
    if ((((iVar2 != 0) && (aiStack_34[0] == 1)) &&
        (iVar2 = (*pcVar1)(param_2,aiStack_34), iVar2 != 0)) && (aiStack_34[0] == 1)) {
      iStack_40 = 1;
    }
    if ((iStack_40 != 0) && (sStack_3c = sVar4, sVar4 == 0xffffffff)) {
      sVar3 = _strlen(param_3);
      sStack_3c = sVar3 + 1;
    }
    if ((iStack_40 != 0) ||
       (sStack_3c = (*DAT_015576ae)(param_1,1,param_3,sVar4,0,0), sStack_3c != 0)) {
      sVar4 = sStack_3c;
      puStack_8 = (undefined *)0x0;
      puStack_1c = (undefined1 *)&iStack_40;
      in_stack_ffffffb4 = &iStack_40;
      _memset(&iStack_40,0,sStack_3c * 2);
      puStack_8 = (undefined *)0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x40) ||
         (in_stack_ffffffb4 = _calloc(2,sVar4), in_stack_ffffffb4 != (void *)0x0)) {
        puVar5 = (undefined1 *)in_stack_ffffffb4;
        sVar3 = sVar4;
        iVar2 = (*DAT_015576ae)(param_1,1,param_3,sVar4);
        if (iVar2 != 0) {
          if (param_5 == (void *)0x0) {
            if (((iStack_40 != 0) ||
                (sVar4 = (*DAT_0155770a)(param_2,0,in_stack_ffffffb4,sVar4,0,0,0,0), sVar4 != 0)) &&
               (pvStack_38 = _calloc(1,sVar4), pvStack_38 != (void *)0x0)) {
              sVar4 = (*DAT_0155770a)(param_2,0,in_stack_ffffffb4,sVar4,pvStack_38,sVar4,0,0);
              if (sVar4 == 0) {
                _free(pvStack_38);
                pvStack_38 = (void *)0x0;
              }
              else if (sVar3 != 0xffffffff) {
                *param_4 = sVar4;
              }
            }
          }
          else {
            iVar2 = (*DAT_0155770a)(param_2,0,in_stack_ffffffb4,sVar4,param_5,param_6,0,0);
            if (iVar2 != 0) {
              pvStack_38 = param_5;
            }
          }
        }
        goto LAB_01163988;
      }
    }
    pvStack_38 = (void *)0x0;
  }
  return pvStack_38;
}

