/*
 * Decompiled function
 * Entry address: 0x565b70
 * Signature: undefined FUN_00565b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0049cf90 @ 0x49cf90 | (global)
 * CALLEE: FUN_0049cec0 @ 0x49cec0 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00565b70(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int *piStack_48;
  uint uStack_44;
  int aiStack_40 [16];
  
  bVar4 = false;
  bVar3 = false;
  FUN_00564a20(param_1,param_3,0,&piStack_48,0xf,aiStack_40,1,0,0,0,0);
  if (0 < (short)(ushort)piStack_48) {
    uVar8 = (uint)(ushort)piStack_48;
    piStack_48 = aiStack_40;
    uStack_44 = uVar8;
    do {
      iVar1 = *piStack_48;
      cVar5 = FUN_0049cce0(iVar1);
      if (cVar5 != '\0') {
        bVar4 = true;
        if (*(int *)(iVar1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
        }
        iVar2 = *(int *)(iVar1 + 0x14);
        *param_2 = *(undefined4 *)(iVar2 + 0x10);
        param_2[1] = *(undefined4 *)(iVar2 + 0x14);
        param_2[2] = *(undefined4 *)(iVar2 + 0x18);
        bVar6 = FUN_0049cf90(iVar1);
        if (param_4 != '\0') {
          uVar7 = (int)DAT_008cdef0 + (int)(short)(ushort)bVar6;
          uVar8 = 0xff;
          if ((int)uVar7 < 0x100) {
            uVar8 = uVar7;
          }
        }
        if ((bVar6 < 0xff) && ((short)uVar8 == 0xff)) {
          bVar3 = true;
        }
        FUN_0049cec0(iVar1,uVar8);
      }
      piStack_48 = piStack_48 + 1;
      uStack_44 = uStack_44 - 1;
    } while (uStack_44 != 0);
    if (bVar3) {
      return 2;
    }
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}

