/*
 * Decompiled function
 * Entry address: 0x417730
 * Signature: undefined thunk_FUN_01564c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00412c70 @ 0x412c70 | (global)
 * CALLEE: FUN_0055e6b0 @ 0x55e6b0 | (global)
 * CALLEE: FUN_0055e6d0 @ 0x55e6d0 | (global)
 * CALLEE: FUN_00417470 @ 0x417470 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: short * | short
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: _func_4879 * | _func_4879
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_01564c40(int param_1,undefined4 param_2,int param_3,char param_4,char param_5)

{
  short *psVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  _func_4879 *p_Var8;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [32];
  
  psVar1 = *(short **)(param_3 + 0x2c);
  if (psVar1 == (short *)0x0) {
    return 0;
  }
  if ((DAT_009659a8 & 1) == 0) {
    DAT_009659a8 = DAT_009659a8 | 1;
    p_Var8 = (_func_4879 *)&LAB_00855ff0;
    FUN_00cb73e0(&DAT_0155ff68,0x586a);
    _DAT_009659a4 = 0;
    _atexit(p_Var8);
  }
  FUN_0059b920(param_2,&DAT_00965960);
  uVar3 = FUN_0059c890(auStack_38,&DAT_00965960,param_1 + 0x10);
  uVar4 = FUN_0059c890(auStack_2c,&DAT_00965960,param_1,uVar3);
  thunk_FUN_015611b0(uVar4,uVar3);
  iVar5 = FUN_00412c70(auStack_20,param_3);
  if ((char)iVar5 != '\0') {
    iVar6 = 0;
    if (0 < *psVar1) {
      iVar7 = 0;
      do {
        if ((((param_4 == '\0') ||
             (iVar5 = FUN_0055e6b0(*(undefined1 *)(iVar7 + 0x10 + *(int *)(psVar1 + 4))),
             (char)iVar5 == '\0')) &&
            ((param_5 == '\0' ||
             (iVar5 = FUN_0055e6d0(*(undefined1 *)(iVar7 + 0x10 + *(int *)(psVar1 + 4))),
             (char)iVar5 == '\0')))) &&
           (iVar5 = FUN_00417470(auStack_20,*(int *)(psVar1 + 4) + iVar7), (char)iVar5 != '\0')) {
          return 1;
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x14;
      } while (iVar6 < *psVar1);
    }
    iVar6 = 0;
    if (0 < psVar1[1]) {
      iVar7 = 0;
      do {
        if (((param_4 == '\0') ||
            (cVar2 = FUN_0055e6b0(*(undefined1 *)(iVar7 + 0x18 + *(int *)(psVar1 + 6))),
            cVar2 == '\0')) &&
           (((param_5 == '\0' ||
             (cVar2 = FUN_0055e6d0(*(undefined1 *)(iVar7 + 0x18 + *(int *)(psVar1 + 6))),
             cVar2 == '\0')) &&
            (cVar2 = FUN_00412c70(auStack_20,*(int *)(psVar1 + 6) + iVar7), cVar2 != '\0')))) {
          return 1;
        }
        iVar5 = (int)psVar1[1];
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x1c;
      } while (iVar6 < iVar5);
    }
    LOCK();
    UNLOCK();
    return iVar5;
  }
  return 0;
}

