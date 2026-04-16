/*
 * Decompiled function
 * Entry address: 0x5b9690
 * Signature: undefined FUN_005b9690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8810 @ 0x4d8810 | (global)
 * CALLEE: FUN_005b9340 @ 0x5b9340 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: ushort * | ushort
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005b9690(void)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  void *pvVar4;
  ushort *puVar5;
  short sVar6;
  ushort *in_ECX;
  int iVar7;
  uint uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d57b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004d8810();
  if (10 < uVar1) {
    if (299 < uVar1) {
      uVar1 = 300;
    }
    *in_ECX = uVar1;
    uVar1 = FUN_005b9340(uVar1);
    in_ECX[1] = uVar1;
    if (uVar1 != 0xffff) {
      uVar8 = (uint)*in_ECX;
      puVar2 = operator_new(uVar8 * 2 + 4);
      uStack_4 = 0;
      if (puVar2 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = puVar2 + 1;
        *puVar2 = uVar8;
        _eh_vector_constructor_iterator_
                  (puVar3,2,uVar8,(_func_void_void_ptr *)&LAB_005b9330,
                   (_func_void_void_ptr *)&DAT_004ef070);
      }
      uStack_4 = 0xffffffff;
      *(uint **)(in_ECX + 0x43fa) = puVar3;
      pvVar4 = operator_new((uint)*in_ECX << 1);
      *(void **)(in_ECX + 0x43fc) = pvVar4;
      pvVar4 = operator_new((uint)*in_ECX << 1);
      *(void **)(in_ECX + 0x43fe) = pvVar4;
      puVar5 = in_ECX + 0x31;
      iVar7 = 300;
      do {
        puVar5[-3] = 0;
        *puVar5 = 0;
        puVar5 = puVar5 + 0x3a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      sVar6 = 0;
      if (*in_ECX != 0) {
        iVar7 = 0;
        do {
          sVar6 = sVar6 + 1;
          *(undefined2 *)(*(int *)(in_ECX + 0x43fa) + iVar7 * 2) = 0xffff;
          iVar7 = (int)sVar6;
        } while (iVar7 < (int)(uint)*in_ECX);
      }
      *(undefined4 *)(in_ECX + 0x4658) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x465a) = 0;
      in_ECX[0x465c] = 0;
      in_ECX[0x465d] = 0;
      *(undefined1 *)((int)in_ECX + 0x8cb5) = 0;
      FID_conflict__wprintf("Initialised SoundManager\n");
      ExceptionList = pvStack_c;
      return 1;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

