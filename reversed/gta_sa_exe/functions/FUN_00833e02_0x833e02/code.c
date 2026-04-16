/*
 * Decompiled function
 * Entry address: 0x833e02
 * Signature: undefined FUN_00833e02(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082ad3f @ 0x82ad3f | (global)
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * CALLEE: ? @ 0x8580e8 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00833d6d @ 0x833d6d | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_00833e02(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iStack_8;
  int iStack_4;
  
  iVar4 = -1;
  iVar2 = FUN_0082ad3f(0xb);
  if (iVar2 != 0) {
    __lock(0xb);
    iStack_8 = 0;
    iStack_4 = 0;
    piVar5 = &DAT_00c9c300;
    while (puVar3 = (undefined4 *)*piVar5, puVar1 = puVar3, puVar3 != (undefined4 *)0x0) {
      for (; puVar3 < puVar1 + 0x120; puVar3 = puVar3 + 9) {
        if ((*(byte *)(puVar3 + 1) & 1) == 0) {
          if (puVar3[2] == 0) {
            __lock(10);
            if (puVar3[2] == 0) {
              iVar2 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
              if (iVar2 == 0) {
                FUN_0082ad12(10);
                goto LAB_00833f3b;
              }
              puVar3[2] = puVar3[2] + 1;
            }
            FUN_0082ad12(10);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar3 + 3));
          if ((*(byte *)(puVar3 + 1) & 1) == 0) {
            *puVar3 = 0xffffffff;
            iVar4 = ((int)puVar3 - *piVar5) / 0x24 + iStack_4;
            if (iVar4 != -1) goto LAB_00833f3e;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar3 + 3));
        }
        puVar1 = (undefined4 *)*piVar5;
      }
      iStack_4 = iStack_4 + 0x20;
      iStack_8 = iStack_8 + 1;
      piVar5 = piVar5 + 1;
      if (0xc9c3ff < (int)piVar5) goto LAB_00833f3e;
    }
    puVar3 = _malloc(0x480);
    if (puVar3 != (undefined4 *)0x0) {
      uNumber_00c9c2fc = uNumber_00c9c2fc + 0x20;
      (&DAT_00c9c300)[iStack_8] = puVar3;
      puVar1 = puVar3;
      for (; puVar3 < puVar1 + 0x120; puVar3 = puVar3 + 9) {
        *(undefined1 *)(puVar3 + 1) = 0;
        *puVar3 = 0xffffffff;
        puVar3[2] = 0;
        *(undefined1 *)((int)puVar3 + 5) = 10;
        puVar1 = (undefined4 *)(&DAT_00c9c300)[iStack_8];
      }
      iVar4 = iStack_8 << 5;
      iVar2 = FUN_00833d6d(iVar4);
      if (iVar2 == 0) {
LAB_00833f3b:
        iVar4 = -1;
      }
    }
LAB_00833f3e:
    FUN_0082ad12(0xb);
  }
  return iVar4;
}

