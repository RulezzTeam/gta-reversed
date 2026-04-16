/*
 * Decompiled function
 * Entry address: 0x6a27f0
 * Signature: undefined FUN_006a27f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c26f0 @ 0x6c26f0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_006c26a0 @ 0x6c26a0 | (global)
 * CALLEE: FUN_006c2150 @ 0x6c2150 | (global)
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006a27f0(char param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_006c26f0(iVar3);
    if (*(int *)(in_ECX + 0x648 + iVar1 * 4) != 0) {
      if (param_1 == '\0') {
LAB_006a285b:
        iVar2 = FUN_006c2230(iVar3);
        if ((iVar2 != 0) ||
           ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
            1 << ((byte)iVar1 & 0x1f)) == 0)) goto LAB_006a28a7;
        FUN_006c21c0(iVar3,2);
        uVar4 = 2;
      }
      else {
        _rand();
        iVar2 = FUN_00821b40();
        if (iVar2 != 0) goto LAB_006a285b;
        FUN_006c21c0(iVar3,4);
        uVar4 = 0;
      }
      FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar1 * 4),uVar4);
    }
LAB_006a28a7:
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar3 = 0;
  do {
    if ((iVar3 != 2) && (iVar3 != 3)) {
      iVar1 = FUN_006c26a0(iVar3);
      if (*(int *)(in_ECX + 0x648 + iVar1 * 4) != 0) {
        if (param_1 == '\0') {
LAB_006a2920:
          iVar2 = FUN_006c2180(iVar3);
          if ((iVar2 != 0) ||
             ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
              1 << ((byte)iVar1 & 0x1f)) == 0)) goto LAB_006a296c;
          FUN_006c2150(iVar3,1);
          uVar4 = 2;
        }
        else {
          _rand();
          iVar2 = FUN_00821b40();
          if (iVar2 != 0) goto LAB_006a2920;
          FUN_006c2150(iVar3,3);
          uVar4 = 0;
        }
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar1 * 4),uVar4);
      }
    }
LAB_006a296c:
    iVar3 = iVar3 + 1;
    if (6 < iVar3) {
      return;
    }
  } while( true );
}

