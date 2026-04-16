/*
 * Decompiled function
 * Entry address: 0x4f1680
 * Signature: undefined FUN_004f1680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f1a60 @ 0x4f1a60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040208f @ 0x4f1a40 | (global)
 * CALLEE: ? @ 0x8580b4 | (global)
 * CALLEE: ? @ 0x8580a8 | (global)
 * CALLEE: ? @ 0x8580f0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004e0930 @ 0x4e0930 | (global)
 * CALLEE: FUN_004e0c50 @ 0x4e0c50 | (global)
 * TYPE: void * | void
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_004f1680(int *param_1)

{
  undefined4 uVar1;
  HANDLE hThread;
  void *pvVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c11b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(in_ECX + 4) = 1;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x16) = 0;
  uVar1 = FUN_004f1a60();
  in_ECX[0xd] = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc))();
  in_ECX[10] = uVar1;
  uVar1 = thunk_FUN_0040208f();
  in_ECX[0xc] = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x10))();
  in_ECX[0xb] = uVar1;
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                         (LPTHREAD_START_ROUTINE)&lpStartAddress_004f15c0,in_ECX,4,in_ECX + 1);
  *in_ECX = hThread;
  SetThreadPriority(hThread,0);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe));
  in_ECX[2] = param_1;
  pvVar2 = operator_new(0x1c);
  uStack_4 = 0;
  if (pvVar2 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004e0930();
  }
  uStack_4 = 0xffffffff;
  in_ECX[3] = uVar1;
  FUN_004e0c50();
  ExceptionList = pvStack_c;
  return *(undefined1 *)(in_ECX + 4);
}

