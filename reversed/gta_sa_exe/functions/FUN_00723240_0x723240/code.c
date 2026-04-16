/*
 * Decompiled function
 * Entry address: 0x723240
 * Signature: undefined FUN_00723240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_007f0e30 @ 0x7f0e30 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00749b20 @ 0x749b20 | (global)
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723240(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  bVar2 = false;
  puVar4 = &DAT_00c8025c;
  do {
    if (*(char *)(puVar4 + -1) != '\0') {
      if (!bVar2) {
        (**(code **)(DAT_00c97b24 + 0x24))(0x14,&DAT_00c4028c);
        (**(code **)(DAT_00c97b24 + 0x24))(6,&DAT_00c40290);
        (**(code **)(DAT_00c97b24 + 0x24))(8,&DAT_00c40294);
        (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
        (**(code **)(DAT_00c97b24 + 0x20))(6,1);
        (**(code **)(DAT_00c97b24 + 0x20))(8,0);
        bVar2 = true;
      }
      iVar3 = DAT_00c7c6f0;
      uStack_c = *puVar4;
      uStack_8 = puVar4[1];
      fVar5 = (float10)fsin((float10)_DAT_00c7c700 * (float10)0.017453292);
      uVar1 = *(undefined4 *)(DAT_00c7c6f0 + 4);
      fStack_4 = (float)(fVar5 * (float10)0.25 + (float10)(float)puVar4[2]);
      FUN_007f10b0(uVar1);
      FUN_007f0e30(uVar1,&uStack_c,0);
      DAT_00c7c620._0_1_ = *(undefined1 *)(puVar4 + 3);
      DAT_00c7c620._1_1_ = *(undefined1 *)(puVar4 + 4);
      DAT_00c7c620._2_1_ = *(undefined1 *)(puVar4 + 5);
      DAT_00c7c620._3_1_ = 0xff;
      FUN_00749b70(iVar3,&LAB_007210d0,0);
      FUN_00749b20(iVar3);
    }
    puVar4 = puVar4 + 7;
  } while ((int)puVar4 < 0xc802e8);
  if (bVar2) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,DAT_00c4028c);
    (**(code **)(DAT_00c97b24 + 0x20))(6,DAT_00c40290);
    (**(code **)(DAT_00c97b24 + 0x20))(8,DAT_00c40294);
  }
  return;
}

