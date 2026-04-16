/*
 * Decompiled function
 * Entry address: 0x619d60
 * Signature: undefined FUN_00619d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006198c0 @ 0x6198c0 | (global)
 * CALLEE: FUN_00804130 @ 0x804130 | (global)
 * CALLEE: FUN_00745470 @ 0x745470 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007454e0 @ 0x7454e0 | (global)
 * CALLEE: _isprint @ 0x8228b5 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00619b00 @ 0x619b00 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 * TYPE: byte[1024] | byte[1024
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00619d60(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *_Memory;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 auStack_440 [64];
  byte abStack_400 [1024];
  
  FUN_006198c0();
  _DAT_008d2e30 = 0xffffffff;
  iVar3 = FUN_00804130();
  if (iVar3 != 0) {
    uVar4 = FUN_00745470(s___views_txt_008d2e24);
    iVar5 = (**(code **)(iVar3 + 4))(uVar4,&DAT_0085a53c);
    FUN_007454e0(uVar4);
    if (iVar5 != 0) {
      iVar6 = (**(code **)(iVar3 + 0x14))(abStack_400,0x3ff,iVar5);
      while (iVar6 != 0) {
        (**(code **)(DAT_00c97b24 + 0x120))(abStack_400);
        pbVar8 = abStack_400;
        pbVar7 = abStack_400;
        bVar2 = abStack_400[0];
        while (bVar2 != 0) {
          iVar6 = _isprint((uint)*pbVar7);
          if (iVar6 != 0) {
            *pbVar8 = *pbVar7;
            pbVar8 = pbVar8 + 1;
          }
          pbVar1 = pbVar7 + 1;
          pbVar7 = pbVar7 + 1;
          bVar2 = *pbVar1;
        }
        *pbVar8 = 0;
        iVar6 = (**(code **)(DAT_00c97b24 + 0x130))
                          (abStack_400,"%f%f%f%f%f%f%f %[^",&uStack_454,&uStack_450,&uStack_44c,
                           &uStack_458,&uStack_444,&uStack_448,&uStack_45c,auStack_440);
        if (6 < iVar6) {
          if (iVar6 == 7) {
            (**(code **)(DAT_00c97b24 + 0xf0))(auStack_440,&DAT_0086d3d4,&DAT_0086d3dc,DAT_00c17080)
            ;
          }
          _Memory = (undefined4 *)FUN_0072f420(0x24,0);
          if (_Memory == (undefined4 *)0x0) {
            FUN_00619b00("Out of memory - not all preset views loaded");
            return false;
          }
          *_Memory = uStack_454;
          _Memory[1] = uStack_450;
          _Memory[2] = uStack_44c;
          _Memory[3] = uStack_458;
          _Memory[4] = uStack_444;
          _Memory[5] = uStack_448;
          _Memory[6] = uStack_45c;
          iVar6 = (**(code **)(DAT_00c97b24 + 0x120))(auStack_440,0);
          iVar6 = FUN_0072f420(iVar6 + 1);
          _Memory[7] = iVar6;
          if (iVar6 == 0) {
            FUN_00619b00("Out of memory - not all preset views loaded");
                    /* WARNING: Subroutine does not return */
            _free(_Memory);
          }
          (**(code **)(DAT_00c97b24 + 0xf8))(iVar6,auStack_440);
          DAT_00c17080 = DAT_00c17080 + 1;
          _Memory[8] = DAT_00c1707c;
          DAT_00c1707c = _Memory;
        }
        iVar6 = (**(code **)(iVar3 + 0x14))(abStack_400,0x3ff,iVar5);
      }
      (**(code **)(iVar3 + 8))(iVar5);
    }
  }
  return DAT_00c17080 != 0;
}

