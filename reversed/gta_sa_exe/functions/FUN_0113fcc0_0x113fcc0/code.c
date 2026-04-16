/*
 * Decompiled function
 * Entry address: 0x113fcc0
 * Signature: undefined FUN_0113fcc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _calloc @ 0x115d489 | (global)
 * CALLEE: FUN_00cc3330 @ 0xcc3330 | (global)
 * CALLEE: FUN_01140550 @ 0x1140550 | (global)
 * CALLEE: FUN_0113ff00 @ 0x113ff00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 *
FUN_0113fcc0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iStack_c;
  
  if (((param_3 == 0) || (param_5 == 0)) || (param_6 < 1)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = _calloc(1,0x14);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_00cc3330(param_3,0x28);
      *puVar1 = uVar2;
      iVar3 = FUN_01140550(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0xc));
      puVar1[1] = iVar3 + param_1;
      puVar1[4] = *(undefined4 *)(param_3 + 0x10);
      puVar1[2] = *(undefined4 *)(param_3 + 0x14);
      iVar3 = FUN_01140550(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x1c));
      iVar4 = FUN_01140550(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x20));
      iVar5 = FUN_01140550(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x24));
      pvVar6 = _calloc(puVar1[2],0x14);
      puVar1[3] = pvVar6;
      if (puVar1[3] == 0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        for (iStack_c = 0; iStack_c < (int)puVar1[2]; iStack_c = iStack_c + 1) {
          *(undefined4 *)(iStack_c * 0x14 + puVar1[3]) =
               *(undefined4 *)(iVar3 + param_1 + iStack_c * 4);
          uVar2 = FUN_0113ff00(param_4,*(undefined4 *)(iVar3 + param_1 + iStack_c * 4));
          *(undefined4 *)(puVar1[3] + 0x10 + iStack_c * 0x14) = uVar2;
          *(undefined2 *)(puVar1[3] + 0xc + iStack_c * 0x14) = (undefined2)iStack_c;
          *(undefined4 *)(puVar1[3] + 4 + iStack_c * 0x14) = 0;
          *(undefined4 *)(puVar1[3] + 8 + iStack_c * 0x14) = 0;
        }
        for (iStack_c = 0; iStack_c < *(int *)(param_3 + 0x18); iStack_c = iStack_c + 1) {
          *(undefined4 *)(puVar1[3] + 4 + (uint)*(ushort *)(iVar5 + param_1 + iStack_c * 2) * 0x14)
               = *(undefined4 *)(iVar4 + param_1 + iStack_c * 4);
          iVar3 = FUN_01140550(param_2,param_5,param_6,
                               *(undefined4 *)(iVar4 + param_1 + iStack_c * 4));
          *(int *)(puVar1[3] + 8 + (uint)*(ushort *)(iVar5 + param_1 + iStack_c * 2) * 0x14) =
               iVar3 + param_1;
        }
      }
    }
  }
  return puVar1;
}

