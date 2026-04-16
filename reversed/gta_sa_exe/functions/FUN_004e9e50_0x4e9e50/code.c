/*
 * Decompiled function
 * Entry address: 0x4e9e50
 * Signature: undefined FUN_004e9e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004e9800 @ 0x4e9800 | (global)
 * CALLEE: FUN_004e9e10 @ 0x4e9e10 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004e9e50(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uVar5;
  int iStack_4;
  
  if (((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) && (DAT_00b6f065 == '\0')) {
    iVar2 = FUN_0056e0d0(0xffffffff,0);
    if ((iVar2 != 0) && (DAT_00a43088 != '\x01')) {
      if (*(char *)(in_ECX + 1) != '\0') {
        cVar1 = FUN_004e9800();
        if (cVar1 != '\0') {
          *(uint *)(in_ECX + 0x54) = DAT_00b7cb84 + 0x9c4;
          *(undefined1 *)(in_ECX + 1) = 0;
        }
      }
      if ((DAT_00b7cb84 < *(uint *)(in_ECX + 0x54)) &&
         (iVar2 = (int)*(char *)(in_ECX + 0xad) + *(int *)(in_ECX + 0x6c), iVar2 != 0)) {
        if (iVar2 < 1) {
          iVar2 = iVar2 + 0xd;
        }
        else if (0xd < iVar2) {
          iVar2 = iVar2 + -0xd;
        }
        uVar3 = FUN_004e9e10(iVar2);
        FUN_00719490(2);
        FUN_00719600(0);
        FUN_007195c0(0,0);
        FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.6,(float)DAT_00c17048 * 0.002232143 * 0.9);
        FUN_007195b0(1);
        FUN_00719610(0);
        FUN_007194f0(0);
        FUN_00719590(1);
        puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
        FUN_00719510(*puVar4);
        if ((*(int *)(in_ECX + 0x6c) == 0) && (*(int *)(in_ECX + 0x70) == 0)) {
          puVar4 = (undefined4 *)FUN_0058fea0(&iStack_4,6);
          uVar5 = *puVar4;
        }
        else {
          puVar4 = (undefined4 *)FUN_0058fea0(&iStack_4,8);
          uVar5 = *puVar4;
        }
        FUN_00719430(uVar5);
        iStack_4 = DAT_00c17044 / 2;
        FUN_0071a700((float)iStack_4,(float)DAT_00c17048 * 0.002232143 * 22.0,uVar3);
        thunk_FUN_00719840();
        return;
      }
    }
  }
  return;
}

