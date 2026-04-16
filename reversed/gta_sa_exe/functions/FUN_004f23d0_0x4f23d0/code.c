/*
 * Decompiled function
 * Entry address: 0x4f23d0
 * Signature: undefined FUN_004f23d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00406039 @ 0x406039 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f1e20 @ 0x4f1e20 | (global)
 * CALLEE: FUN_004d7a70 @ 0x4d7a70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 */

undefined4 FUN_004f23d0(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  iVar2 = param_1;
  if ((param_1 != 0) && (*(int *)(in_ECX + 8) != 0)) {
    if (param_3 != '\0') {
      uVar1 = FUN_00406039();
      return uVar1;
    }
    if (*(int **)(in_ECX + 0x6006c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x18))(1);
      *(undefined4 *)(in_ECX + 0x6006c) = 0;
    }
    uVar7 = 0;
    puVar6 = &param_3;
    *(byte *)(in_ECX + 0x61) = param_2 & 1;
    *(int *)(in_ECX + 0x6006c) = iVar2;
    iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x2c))
                      (*(int **)(in_ECX + 8),0,0,&param_1,puVar6,0,0,2);
    if (-1 < iVar2) {
      uVar3 = FUN_004f1e20(puVar6,uVar7);
      if (uVar3 == uVar7) {
        *(undefined1 *)(in_ECX + 100) = 0;
      }
      else {
        puVar5 = (undefined4 *)(puVar6 + uVar3);
        for (uVar4 = uVar7 - uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = uVar7 - uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        *(undefined1 *)(in_ECX + 100) = 1;
      }
      uVar3 = 0;
      if ((uVar7 & 0xfffffffc) != 0) {
        do {
          *(uint *)(puVar6 + uVar3 * 4) = *(uint *)(puVar6 + uVar3 * 4) | 0x10001;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar7 >> 2);
      }
      (**(code **)(**(int **)(in_ECX + 8) + 0x4c))(*(int **)(in_ECX + 8),puVar6,uVar7,0,0);
    }
    iVar2 = *(int *)(in_ECX + 0x60074);
    if (((iVar2 != -3) && (iVar2 != -1)) && (iVar2 != -7)) {
      *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffe;
    }
    *(undefined1 *)(in_ECX + 0x66) = 0;
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x14))();
    FUN_004d7a70(uVar1);
    *(undefined1 *)(in_ECX + 99) = 0;
    *(undefined1 *)(in_ECX + 0x62) = 0;
    *(undefined1 *)(in_ECX + 0x45) = 0;
    (**(code **)(**(int **)(in_ECX + 8) + 0x34))(*(int **)(in_ECX + 8),0);
    return 0;
  }
  return 0xffffffff;
}

