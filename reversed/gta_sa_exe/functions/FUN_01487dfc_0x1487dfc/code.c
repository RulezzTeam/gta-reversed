/*
 * Decompiled function
 * Entry address: 0x1487dfc
 * Signature: undefined FUN_01487dfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_AfxIsEqualGUID @ 0x1487f2c | (global)
 * CALLEE: CComCritSecLock<class_ATL::CComCriticalSection> @ 0x148ae4c | ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * CALLEE: FUN_0148aebc @ 0x148aebc | (global)
 * CALLEE: ~CComCritSecLock<class_ATL::CComCriticalSection> @ 0x148ae9c | ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01487f8c @ 0x1487f8c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_01487dfc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  CComCritSecLock<class_ATL::CComCriticalSection> aCStack_14 [8];
  int iStack_c;
  int *piStack_8;
  
  if (param_3 == (int *)0x0) {
    iStack_c = -0x7fffbffd;
  }
  else {
    iStack_c = 0;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      for (piStack_8 = *(int **)(in_ECX + 0x2c); *piStack_8 != 0; piStack_8 = piStack_8 + 9) {
        if ((piStack_8[2] != 0) &&
           (iVar1 = FID_conflict__AfxIsEqualGUID(param_1,*piStack_8), iVar1 != 0)) {
          if (piStack_8[4] == 0) {
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            CComCritSecLock<class_ATL::CComCriticalSection>
                      (aCStack_14,(CComCriticalSection *)0x1001493c,false);
            iStack_c = FUN_0148aebc();
            if (iStack_c < 0) {
              ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
              ~CComCritSecLock<class_ATL::CComCriticalSection>(aCStack_14);
              break;
            }
            if (piStack_8[4] == 0) {
              iStack_c = (*(code *)piStack_8[2])(piStack_8[3],0x100114f0,piStack_8 + 4);
            }
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            ~CComCritSecLock<class_ATL::CComCriticalSection>(aCStack_14);
          }
          if (piStack_8[4] != 0) {
            iStack_c = (*(code *)**(undefined4 **)piStack_8[4])(piStack_8[4],param_2,param_3);
          }
          break;
        }
      }
    }
    if ((*param_3 == 0) && (iStack_c == 0)) {
      iStack_c = FUN_01487f8c(0x1001492c,param_1,param_2,param_3);
    }
  }
  return iStack_c;
}

