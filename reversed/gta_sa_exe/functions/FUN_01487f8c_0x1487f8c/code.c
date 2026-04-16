/*
 * Decompiled function
 * Entry address: 0x1487f8c
 * Signature: undefined FUN_01487f8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_AfxIsEqualGUID @ 0x1487f2c | (global)
 * CALLEE: CComCritSecLock<class_ATL::CComCriticalSection> @ 0x148ae4c | ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * CALLEE: FUN_0148aebc @ 0x148aebc | (global)
 * CALLEE: ~CComCritSecLock<class_ATL::CComCriticalSection> @ 0x148ae9c | ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

int FUN_01487f8c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  CComCritSecLock<class_ATL::CComCriticalSection> aCStack_18 [8];
  undefined4 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  if (param_1 == (int *)0x0) {
    iStack_8 = -0x7ff8ffa9;
  }
  else if (*param_1 == 0) {
    iStack_8 = -0x7fff0001;
  }
  else if (param_4 == (int *)0x0) {
    iStack_8 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    iStack_8 = 0;
    for (piStack_c = (int *)param_1[2]; piStack_c < (int *)param_1[3]; piStack_c = piStack_c + 1) {
      if (((*piStack_c != 0) && (puStack_10 = (undefined4 *)*piStack_c, puStack_10[2] != 0)) &&
         (iVar1 = FID_conflict__AfxIsEqualGUID(param_2,*puStack_10), iVar1 != 0)) {
        if (puStack_10[4] == 0) {
          ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
          CComCritSecLock<class_ATL::CComCriticalSection>
                    (aCStack_18,(CComCriticalSection *)(param_1 + 4),false);
          iStack_8 = FUN_0148aebc();
          if (iStack_8 < 0) {
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            ~CComCritSecLock<class_ATL::CComCriticalSection>(aCStack_18);
            break;
          }
          if (puStack_10[4] == 0) {
            iStack_8 = (*(code *)puStack_10[2])(puStack_10[3],0x100114f0,puStack_10 + 4);
          }
          ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
          ~CComCritSecLock<class_ATL::CComCriticalSection>(aCStack_18);
        }
        if (puStack_10[4] != 0) {
          iStack_8 = (*(code *)**(undefined4 **)puStack_10[4])(puStack_10[4],param_3,param_4);
        }
        break;
      }
    }
    if ((*param_4 == 0) && (iStack_8 == 0)) {
      iStack_8 = -0x7ffbfeef;
    }
  }
  return iStack_8;
}

