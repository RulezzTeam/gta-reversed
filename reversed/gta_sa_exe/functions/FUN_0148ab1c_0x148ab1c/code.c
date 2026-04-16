/*
 * Decompiled function
 * Entry address: 0x148ab1c
 * Signature: undefined FUN_0148ab1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: InlineIsEqualUnknown @ 0x1489d7c | ATL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _InternalQueryInterface @ 0x148a9bc | ATL::CAccessibleProxy
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * * | void
 * TYPE: _GUID * | _GUID
 */

long FUN_0148ab1c(int *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  long lStack_8;
  
  if (param_3 == (void **)0x0) {
    lStack_8 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lStack_8 = 0;
    iVar1 = ATL::InlineIsEqualUnknown(param_2);
    if (iVar1 == 0) {
      lStack_8 = ATL::CAccessibleProxy::_InternalQueryInterface
                           ((CAccessibleProxy *)(param_1 + 2),param_2,param_3);
    }
    else {
      *param_3 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return lStack_8;
}

