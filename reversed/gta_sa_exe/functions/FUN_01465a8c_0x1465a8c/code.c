/*
 * Decompiled function
 * Entry address: 0x1465a8c
 * Signature: undefined FUN_01465a8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * CALLEE: ? @ (const, 0x5e22d85f, 4) | (global)
 * CALLEE: ? @ (const, 0x7d9c9de, 4) | (global)
 * CALLEE: ? @ (const, 0x740d3c65, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01465c6c @ 0x1465c6c | (global)
 * CALLEE: FUN_01465cb0 @ 0x1465cb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: short * | short
 * TYPE: uint | uint
 */

void FUN_01465a8c(undefined4 param_1,uint *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  void *pvStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_00421030;
  uStack_10 = 0x413804;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  iVar2 = (*(code *)0x8bf28b14)(param_1,0x80000000,1,0,3,0,0);
  if (((iVar2 != -1) && (iVar2 = (*(code *)0x5e22d85f)(iVar2,0,2,0,0,0), iVar2 != 0)) &&
     (psVar3 = (short *)(*(code *)0x7d9c9de)(iVar2,4,0,0,0), psVar3 != (short *)0x0)) {
    if (*psVar3 == 0x5a4d) {
      piVar4 = (int *)((int)psVar3 + *(int *)(psVar3 + 0x1e));
      if (*piVar4 == 0x454c) {
        if (piVar4[0x2f] == 0) {
          *param_2 = 0;
          (*(code *)0x740d3c65)(0x714);
        }
        else {
          iVar2 = piVar4[0x2e];
          uVar1 = *(uint *)((int)psVar3 + iVar2 + 8);
          if ((param_3 == (void *)0x0) || (*param_2 < uVar1)) {
            *param_2 = uVar1;
            (*(code *)0x740d3c65)(0x7a);
          }
          else {
            _memset(param_3,0,*param_2);
            FUN_0146824c(param_3,(int)psVar3 + iVar2 + 0xc,uVar1);
            *param_2 = uVar1;
            (*(code *)0x740d3c65)(0);
          }
        }
      }
      else {
        (*(code *)0x740d3c65)(0xb);
      }
    }
    else {
      (*(code *)0x740d3c65)(0xb);
    }
  }
  uStack_8 = 0xffffffff;
  FUN_01465c6c();
  FUN_01465cb0();
  return;
}

