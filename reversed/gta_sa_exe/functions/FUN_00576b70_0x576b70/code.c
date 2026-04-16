/*
 * Decompiled function
 * Entry address: 0x576b70
 * Signature: undefined FUN_00576b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00506ff0 @ 0x506ff0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00507750 @ 0x507750 | (global)
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * CALLEE: FUN_00580750 @ 0x580750 | (global)
 * CALLEE: FUN_00541a70 @ 0x541a70 | (global)
 * CALLEE: FUN_0053f1e0 @ 0x53f1e0 | (global)
 * CALLEE: FUN_00541bd0 @ 0x541bd0 | (global)
 * CALLEE: FUN_00745ca0 @ 0x745ca0 | (global)
 * CALLEE: FUN_00746f70 @ 0x746f70 | (global)
 * CALLEE: FUN_007469a0 @ 0x7469a0 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * CALLEE: FUN_00574630 @ 0x574630 | (global)
 * CALLEE: FUN_00561b00 @ 0x561b00 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_00747200 @ 0x747200 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * CALLEE: FUN_0053d690 @ 0x53d690 | (global)
 * CALLEE: FUN_0053d840 @ 0x53d840 | (global)
 * CALLEE: FUN_005744d0 @ 0x5744d0 | (global)
 * CALLEE: FUN_00572ec0 @ 0x572ec0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

void FUN_00576b70(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((((((((*(char *)(in_ECX + 0x5c) == '\0') || (cVar1 = *(char *)(in_ECX + 0x15d), cVar1 == ')'))
          || (cVar1 == '\x10')) || (cVar1 == '\x16')) &&
        (((FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b733a8 != 0 && (DAT_00b73138 == 0))
         && ((DAT_00a43088 != '\x01' &&
             ((DAT_00b6f065 == '\0' || (*(char *)(in_ECX + 0x34) != '\0')))))))) ||
       (*(char *)(in_ECX + 0x32) != '\0')) || (*(char *)(in_ECX + 0x33) != '\0')) &&
     (cVar1 = FUN_00506ff0(), cVar1 == '\0')) {
    if ((*(char *)(in_ECX + 0x15d) == '\x12') || (*(char *)(in_ECX + 0x15d) == '\x0e'))
    goto LAB_00576fcd;
    if (((*(char *)(in_ECX + 0x35) == '\0') || (*(char *)(in_ECX + 0x33) == '\0')) &&
       (*(char *)(in_ECX + 0x60) == '\0')) {
      FUN_00506ea0(0,0,0x3f800000);
      FUN_00507750();
    }
    *(bool *)(in_ECX + 0x5c) = *(char *)(in_ECX + 0x5c) == '\0';
    if (*(char *)(in_ECX + 0x32) != '\0') {
      *(undefined1 *)(in_ECX + 0x5c) = 0;
    }
    if (*(char *)(in_ECX + 0x33) != '\0') {
      *(undefined1 *)(in_ECX + 0x5c) = 1;
    }
    if (*(char *)(in_ECX + 0x5c) == '\0') {
      FUN_00506f70(0,0);
      FUN_00506ea0(0x23,0,0x3f800000);
      if (-1 < *(char *)(in_ECX + 0x30)) {
        FUN_00580750(*(char *)(in_ECX + 0x30));
        *(undefined1 *)(in_ECX + 0x30) = 0x9d;
      }
      uVar5 = 1;
      uVar4 = 0;
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea),0,1);
      FUN_00541a70(uVar4,uVar5);
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      FUN_0053f1e0();
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      FUN_00541bd0();
      cVar1 = FUN_00745ca0();
      if (cVar1 != '\0') {
        FUN_00746f70();
        FUN_007469a0(1);
      }
      *(undefined4 *)(in_ECX + 4) = 0x43160000;
      FUN_0057c660();
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      *(undefined4 *)(in_ECX + 0xec) = 0;
      *(undefined1 *)(in_ECX + 0x1ae8) = 0;
      *(undefined1 *)(in_ECX + 0x32) = 0;
      *(undefined1 *)(in_ECX + 0x33) = 0;
      *(undefined1 *)(in_ECX + 0x1b09) = 0;
      *(undefined1 *)(in_ECX + 0x5f) = 0;
      FUN_00574630();
      FUN_00561b00();
      FUN_00561b10();
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      *(undefined1 *)(iVar2 + 0x117) = 1;
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      *(undefined4 *)(iVar2 + 0x120) = 0;
      iVar2 = FUN_0053fb70(1);
      *(undefined4 *)(iVar2 + 0x120) = 0;
      FUN_00747200((float)*(int *)(in_ECX + 0x3c) * 0.001953125,1);
      if (*(char *)(in_ECX + 0xf4) != '\0') {
        iVar2 = FUN_0056e210(0xffffffff);
        if ((*(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2) != 0x2b) ||
           (*(uint *)((*(char *)(iVar2 + 0x718) + 0x34) * 0x1c + iVar2) <= DAT_00b7cb84)) {
          FUN_0050bf00(0,0,0);
          thunk_FUN_0040116d(0,0);
          FUN_0050b5d0();
          thunk_FUN_0040116d(0x3e4ccccd,1);
        }
      }
      *(undefined1 *)(in_ECX + 0xf4) = 0;
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      *(undefined2 *)(iVar2 + 0x10e) = DAT_00ba827c;
    }
    else if (*(char *)(in_ECX + 0xf4) == '\0') {
      FUN_0053d690(0,0,0,0,0,0,0xff);
      FUN_0053d840();
      FUN_0053d690(0,0,0,0,0,0,0xff);
      FUN_0053d840();
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      DAT_00ba827c = *(undefined2 *)(iVar2 + 0x10e);
      iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      *(undefined2 *)(iVar2 + 0x10e) = 1;
      uVar5 = 1;
      uVar4 = 0;
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea),0,1);
      FUN_00541a70(uVar4,uVar5);
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      FUN_0053f1e0();
      FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
      FUN_00541bd0();
      cVar1 = FUN_00745ca0();
      if (cVar1 != '\0') {
        FUN_00746f70();
        FUN_007469a0(0);
      }
      FUN_005744d0();
      FUN_00572ec0();
      FUN_00747200((float)*(int *)(in_ECX + 0x3c) * 0.001953125,1);
    }
  }
  if (*(char *)(in_ECX + 0x5f) != '\0') {
    FUN_0053d690(0,0,0,0,0,0,0xff);
    FUN_0053d840();
    FUN_0053d690(0,0,0,0,0,0,0xff);
    FUN_0053d840();
    FUN_00506ea0(0,0,0x3f800000);
    FUN_00507750();
    iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    DAT_00ba827c = *(undefined2 *)(iVar2 + 0x10e);
    iVar2 = FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
    *(undefined2 *)(iVar2 + 0x10e) = 1;
    *(undefined1 *)(in_ECX + 0x5f) = 0;
    *(undefined1 *)(in_ECX + 0x5c) = 1;
    *(undefined1 *)(in_ECX + 0xf4) = 1;
    cVar1 = FUN_00745ca0();
    if (cVar1 != '\0') {
      FUN_00746f70();
      FUN_007469a0(0);
    }
    FUN_005744d0();
    FUN_00572ec0();
    bVar3 = DAT_0096918c != '\0';
    *(undefined4 *)(in_ECX + 0x54) = 0;
    if (bVar3) {
      *(undefined1 *)(in_ECX + 0x33) = 0;
      *(undefined1 *)(in_ECX + 0x32) = 0;
      *(undefined1 *)(in_ECX + 0x15d) = 0x16;
      return;
    }
    *(undefined1 *)(in_ECX + 0x15d) = 0x10;
  }
  *(undefined1 *)(in_ECX + 0x33) = 0;
LAB_00576fcd:
  *(undefined1 *)(in_ECX + 0x32) = 0;
  return;
}

