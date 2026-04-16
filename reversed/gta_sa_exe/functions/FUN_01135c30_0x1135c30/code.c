/*
 * Decompiled function
 * Entry address: 0x1135c30
 * Signature: undefined FUN_01135c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557732, 4) | (global)
 * CALLEE: ? @ (ram, 0x155772e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01135e10 @ 0x1135e10 | (global)
 * CALLEE: FUN_01135e54 @ 0x1135e54 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: short * | short
 * TYPE: int * | int
 */

void FUN_01135c30(undefined4 param_1,uint *param_2,void *param_3)

{
  uint _Size;
  int iVar1;
  short *psVar2;
  int *piVar3;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_01543948;
  puStack_10 = &LAB_0115db48;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  iVar1 = (*DAT_0155765a)(param_1,0x80000000,1,0,3,0,0);
  if (((iVar1 != -1) && (iVar1 = (*DAT_01557732)(iVar1,0,2,0,0,0), iVar1 != 0)) &&
     (psVar2 = (short *)(*DAT_0155772e)(iVar1,4,0,0,0), psVar2 != (short *)0x0)) {
    if (*psVar2 == 0x5a4d) {
      piVar3 = (int *)((int)psVar2 + *(int *)(psVar2 + 0x1e));
      if (*piVar3 == 0x454c) {
        if (piVar3[0x2f] == 0) {
          *param_2 = 0;
          (*DAT_01557656)(0x714);
        }
        else {
          iVar1 = piVar3[0x2e];
          _Size = *(uint *)((int)psVar2 + iVar1 + 8);
          if ((param_3 == (void *)0x0) || (*param_2 < _Size)) {
            *param_2 = _Size;
            (*DAT_01557656)(0x7a);
          }
          else {
            _memset(param_3,0,*param_2);
            _memcpy(param_3,(void *)((int)psVar2 + iVar1 + 0xc),_Size);
            *param_2 = _Size;
            (*DAT_01557656)(0);
          }
        }
      }
      else {
        (*DAT_01557656)(0xb);
      }
    }
    else {
      (*DAT_01557656)(0xb);
    }
  }
  uStack_8 = 0xffffffff;
  FUN_01135e10();
  FUN_01135e54();
  return;
}

