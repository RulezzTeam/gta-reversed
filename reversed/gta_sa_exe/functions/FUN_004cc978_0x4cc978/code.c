/*
 * Decompiled function
 * Entry address: 0x4cc978
 * Signature: undefined FUN_004cc978(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cbd80 @ 0x4cbd80 | (global)
 * CALLEE: ? @ 0x858304 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004cc978(void)

{
  int *piVar1;
  int *piVar2;
  HWND hWnd;
  int *in_EAX;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piStack00000004;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  HWND in_stack_00000044;
  undefined4 in_stack_0000004c;
  
  iVar5 = 0;
  uVar9 = 1;
  piStack00000004 = in_EAX;
  if (in_EAX == (int *)0x0) {
    return 1;
  }
  do {
    piVar2 = (int *)*piStack00000004;
    piStack00000004 = (int *)piStack00000004[1];
    piVar1 = (int *)(DAT_00b4e9e0 + (int)piVar2);
    if ((int *)*piVar2 != piVar2) goto switchD_004cc9b7_caseD_3;
    switch((char)piVar2[8]) {
    case '\0':
    case '\x04':
      if ((*(byte *)((int)piVar2 + 0x23) & 0x60) == 0) {
        iVar3 = piVar1[6];
        if ((0x45 < iVar3) && (iVar3 < 0x51)) {
          iVar5 = (**(code **)(*DAT_00c97c28 + 0x5c))
                            (DAT_00c97c28,piVar2[3],piVar2[4],1,2,iVar3,0,piVar1,0);
        }
      }
      else {
        iVar3 = piVar1[1];
        if (iVar3 != 0) {
          iVar5 = (**(code **)(*DAT_00c97c28 + 0x11c))
                            (DAT_00c97c28,*(undefined4 *)(iVar3 + 0x400),iVar3);
        }
      }
      break;
    case '\x01':
      if (*piVar1 == 0) {
        if (DAT_00c9befc == 0x10) {
          iVar5 = FUN_004cbd80(0x49);
          iVar5 = (-(uint)(iVar5 != 0) & 0xfffffff9) + 0x50;
LAB_004ccb8f:
          piVar1[6] = iVar5;
        }
        else if (DAT_00c9befc == 0x20) {
          iVar5 = FUN_004cbd80(0x4b);
          if (iVar5 == 0) {
            iVar5 = FUN_004cbd80(0x4f);
            if (iVar5 == 0) {
              iVar5 = FUN_004cbd80(0x47);
              iVar5 = (-(uint)(iVar5 != 0) & 0xfffffffa) + 0x4d;
              goto LAB_004ccb8f;
            }
            piVar1[6] = 0x4f;
          }
          else {
            piVar1[6] = 0x4b;
          }
        }
        iVar5 = 1;
        if (0 < piVar2[4]) {
          iVar5 = piVar2[4];
        }
        iVar3 = 1;
        if (0 < piVar2[3]) {
          iVar3 = piVar2[3];
        }
        iVar5 = (**(code **)(*DAT_00c97c28 + 0x74))
                          (DAT_00c97c28,iVar3,iVar5,piVar1[6],DAT_00c9c050,DAT_00c9c054,0,piVar1,0);
      }
      else {
        GetClientRect(DAT_00c97c1c,(LPRECT)&stack0x00000008);
        piVar2[3] = in_stack_00000010;
        piVar2[4] = in_stack_00000014;
        *piVar1 = DAT_00c97c2c;
        piVar1[6] = DAT_00c9c068;
      }
      break;
    case '\x02':
      if (piVar1[7] == 0) {
        if ((DAT_00c9bee4 != 0) && (piVar2[3] != DAT_00c9c040)) {
          piVar2[3] = (uint)(piVar2[3] * DAT_00c9c040) / DAT_00c9bee4;
        }
        if ((DAT_00c9bee8 != 0) && (piVar2[4] != DAT_00c9c044)) {
          piVar2[4] = (uint)(piVar2[4] * DAT_00c9c044) / DAT_00c9bee8;
        }
        piVar2[5] = (uint)*(byte *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 1);
        *(undefined1 *)((int)piVar2 + 0x23) =
             *(undefined1 *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 3);
LAB_004ccd0a:
        piVar1[6] = DAT_00c9c048;
        *(undefined1 *)(piVar1 + 2) = *(undefined1 *)(&DAT_00b4e7e0 + DAT_00c9c048);
      }
      else {
        hWnd = (HWND)piVar1[8];
        puVar6 = &DAT_00c9c040;
        puVar8 = &stack0x00000028;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        in_stack_00000044 = hWnd;
        GetClientRect(hWnd,(LPRECT)&stack0x00000018);
        in_stack_00000028 = (uint)(in_stack_00000020 == 0);
        in_stack_0000002c = (uint)(in_stack_00000024 == 0);
        piVar2 = piVar1 + 7;
        *piVar2 = 0;
        in_stack_0000004c = 0;
        iVar3 = (**(code **)(*DAT_00c97c28 + 0x34))(DAT_00c97c28,&stack0x00000028,piVar2);
        if (iVar3 == 0) {
          iVar5 = (**(code **)(*(int *)*piVar2 + 0x14))((int *)*piVar2,0,0,piVar1);
          (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
          piVar1[6] = in_stack_00000030;
        }
      }
      break;
    case '\x05':
      if (*piVar1 != 0) break;
      uVar7 = ~(((uint)*(byte *)((int)piVar2 + 0x23) << 8) >> 0xf) & 1;
      bVar4 = *(byte *)((int)piVar1 + 10) & 0xf;
      if ((*(byte *)((int)piVar1 + 9) & 0xf) == 0) {
        iVar5 = (**(code **)(*DAT_00c97c28 + 0x5c))
                          (DAT_00c97c28,piVar2[3],piVar2[4],uVar7,-(uint)(bVar4 != 0) & 0x400 | 1,
                           piVar1[6],0,piVar1,0);
      }
      else {
        iVar5 = (**(code **)(*DAT_00c97c28 + 100))
                          (DAT_00c97c28,piVar2[3],uVar7,-(uint)(bVar4 != 0) & 0x400 | 1);
      }
      if (iVar5 < 0) {
        if (iVar5 != -0x7789fe84) {
          bVar4 = *(byte *)((int)piVar1 + 10) & 0xf;
          if ((*(byte *)((int)piVar1 + 9) & 0xf) == 0) {
            iVar5 = (**(code **)(*DAT_00c97c28 + 0x5c))
                              (DAT_00c97c28,piVar2[3],piVar2[4],uVar7,-(uint)(bVar4 != 0) & 0x400,
                               DAT_00c9c048,0,piVar1,0);
          }
          else {
            iVar5 = (**(code **)(*DAT_00c97c28 + 100))
                              (DAT_00c97c28,piVar2[3],uVar7,-(uint)(bVar4 != 0) & 0x400);
          }
          *(undefined1 *)((int)piVar2 + 0x23) =
               *(undefined1 *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 3);
          piVar2[5] = (uint)*(byte *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 1);
          goto LAB_004ccd0a;
        }
        break;
      }
      goto LAB_004ccd2f;
    }
switchD_004cc9b7_caseD_3:
    if (iVar5 < 0) {
      uVar9 = 0;
    }
LAB_004ccd2f:
    if (piStack00000004 == (int *)0x0) {
      return uVar9;
    }
  } while( true );
}

