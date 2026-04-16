/*
 * Decompiled function
 * Entry address: 0x65c780
 * Signature: undefined FUN_0065c780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065c3c0 @ 0x65c3c0 | (global)
 * CALLEE: FUN_004b2080 @ 0x4b2080 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b2130 @ 0x4b2130 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_0065c780(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844088;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1);
  }
  else {
    uStack_2c = 0x65c7bb;
    ExceptionList = &pvStack_c;
    iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if ((iVar4 == 0x38e) &&
       (*(undefined4 *)(*(int *)(in_ECX + 8) + 0x30) = *(undefined4 *)(in_ECX + 0x30),
       *(char *)(in_ECX + 0x3c) != '\0')) {
      if (*(char *)(in_ECX + 0x3d) != '\0') {
        *(uint *)(in_ECX + 0x34) = DAT_00b7cb84;
        *(undefined1 *)(in_ECX + 0x3d) = 0;
      }
      if ((uint)(*(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x34)) <= DAT_00b7cb84) {
        iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
        if (iVar4 == 0) {
          pfVar5 = (float *)(*(int *)(in_ECX + 0xc) + 4);
        }
        else {
          pfVar5 = (float *)(iVar4 + 0x30);
        }
        fVar1 = *(float *)(in_ECX + 0x10) - *pfVar5;
        fVar3 = *(float *)(in_ECX + 0x14) - pfVar5[1];
        fVar2 = *(float *)(in_ECX + 0x18) - pfVar5[2];
        if (*(float *)(in_ECX + 0x2c) * *(float *)(in_ECX + 0x2c) <
            fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
          *(uint *)(in_ECX + 0x34) = DAT_00b7cb84;
          *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x28);
          *(undefined1 *)(in_ECX + 0x3c) = 1;
          iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
          if (iVar4 == 0) {
            puVar6 = (undefined4 *)(*(int *)(in_ECX + 0xc) + 4);
          }
          else {
            puVar6 = (undefined4 *)(iVar4 + 0x30);
          }
          *(undefined4 *)(in_ECX + 0x10) = *puVar6;
          *(undefined4 *)(in_ECX + 0x14) = puVar6[1];
          *(undefined4 *)(in_ECX + 0x18) = puVar6[2];
          FUN_0065c3c0((undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x20),
                       *(undefined1 *)(in_ECX + 0x24));
          if (4 < *(int *)(in_ECX + 0x30)) {
            FUN_004b2080(puStack_8);
            puVar6 = &uStack_30;
            uVar7 = 0;
            FUN_004aba50(puVar6,0);
            FUN_004ab420(puVar6,uVar7);
            FUN_004b2130();
          }
        }
      }
    }
  }
  ExceptionList = pvStack_18;
  return *(undefined4 *)(in_ECX + 8);
}

