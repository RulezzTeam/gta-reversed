/*
 * Decompiled function
 * Entry address: 0x77107f
 * Signature: undefined FUN_0077107f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007839b5 @ 0x7839b5 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0076fac6 @ 0x76fac6 | (global)
 * CALLEE: FUN_008247e0 @ 0x8247e0 | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: FUN_00783eaf @ 0x783eaf | (global)
 * CALLEE: FUN_00783b3a @ 0x783b3a | (global)
 * CALLEE: FUN_007707b7 @ 0x7707b7 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: FUN_00783b46 @ 0x783b46 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0077107f(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  void *pvStack_14;
  undefined4 *puStack_10;
  uint uStack_c;
  undefined4 *puStack_8;
  
  FUN_007839b5(0x464e4946);
  iVar1 = in_ECX[0x1e];
  pvStack_14 = (void *)0x0;
  puStack_8 = (undefined4 *)0x0;
  iVar1 = *(int *)(iVar1 + 0x60) + *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x58);
  if ((iVar1 != 0) && (pvVar2 = operator_new(iVar1 * 4), pvStack_14 = pvVar2, pvVar2 != (void *)0x0)
     ) {
    FUN_0076fac6(pvVar2);
    iVar1 = *(int *)(in_ECX[0x1e] + 0x60);
    FUN_0076fac6((void *)((int)pvVar2 + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(in_ECX[0x1e] + 0x58);
    FUN_0076fac6((void *)((int)pvVar2 + iVar1 * 4));
    uVar4 = iVar1 + *(int *)(in_ECX[0x1e] + 0x5c);
    FUN_008247e0(pvVar2,uVar4,4,&LAB_00770fd3);
    puStack_10 = (undefined4 *)(uVar4 * 0x14);
    puStack_8 = operator_new((uint)puStack_10);
    if (puStack_8 != (undefined4 *)0x0) {
      uStack_34 = 0;
      uStack_28 = 0;
      uStack_30 = 0;
      uStack_38 = 0x14;
      uStack_2c = uVar4;
      iVar1 = FUN_00783a03(&uStack_38,0x14,1,0);
      if (-1 < iVar1) {
        puVar5 = puStack_8;
        for (uVar3 = (uint)puStack_10 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = (uint)puStack_10 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        iVar1 = FUN_00783a03(puStack_8,puStack_10,1,&uStack_28);
        if (-1 < iVar1) {
          uStack_c = 0;
          if (uVar4 != 0) {
            puStack_10 = puStack_8;
            do {
              puVar5 = *(undefined4 **)((int)pvStack_14 + uStack_c * 4);
              iVar1 = FUN_00783eaf(auStack_24,puStack_10,*puVar5,puVar5[1],
                                   *(undefined4 *)in_ECX[0x16]);
              if (iVar1 < 0) goto LAB_0077127f;
              uStack_c = uStack_c + 1;
              puStack_10 = puStack_10 + 5;
            } while (uStack_c < uVar4);
          }
          iVar1 = FUN_00783a03(PTR_s_D3DX9_Shader_Assembler_008d88b8,0xffffffff,5,&uStack_34);
          if (-1 < iVar1) {
            uVar4 = FUN_00783b3a();
            if (uVar4 < 0x8001) {
              iVar1 = FUN_007707b7(uVar4);
              if (-1 < iVar1) {
                _memmove((void *)(in_ECX[0x16] + 4 + uVar4 * 4),(void *)(in_ECX[0x16] + 4),
                         in_ECX[0x17] * 4 - 4);
                iVar1 = FUN_00783b46(in_ECX[0x16] + 4,uVar4);
                if (-1 < iVar1) {
                  in_ECX[0x17] = in_ECX[0x17] + uVar4;
                  in_ECX[0x1a] = in_ECX[0x1a] + uVar4;
                  in_ECX[0x19] = in_ECX[0x17];
                }
              }
            }
            else {
              FUN_0076eb84(*in_ECX,in_ECX + 4,0x7ef,"fragment info exceeds maximum comment size");
            }
          }
        }
      }
    }
  }
LAB_0077127f:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_14);
}

