/*
 * Decompiled function
 * Entry address: 0x14c365c
 * Signature: undefined FUN_014c365c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060a4, 4) | (global)
 * CALLEE: ? @ (ram, 0x100060b4, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000121, 4) | (global)
 * CALLEE: _memset @ 0x14c3e2c | (global)
 * CALLEE: ? @ (ram, 0x1000600c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006090, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_014c365c(void)

{
  bool bVar1;
  code *pcVar2;
  int *_Dst;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (_DAT_10007380 == -1) {
    puVar5 = (undefined4 *)&DAT_10007370;
  }
  else {
    puVar5 = (undefined4 *)(*_DAT_100060a4)(_DAT_1000a028,0,0x2020);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  pcVar2 = _DAT_100060b4;
  _Dst = (int *)(*_DAT_100060b4)(0,0x400000,0x2000,4);
  if (_Dst != (int *)0x0) {
    iVar3 = (*pcVar2)(_Dst,0x10000,0x1000,4);
    if (iVar3 != 0) {
      if (puVar5 == (undefined4 *)&DAT_10007370) {
        if (_DAT_10007370 == (undefined1 *)0x0) {
          _DAT_10007370 = &DAT_10007370;
        }
        if (_DAT_10007374 == (undefined4 *)0x0) {
          _DAT_10007374 = (undefined4 *)&DAT_10007370;
        }
      }
      else {
        *puVar5 = &DAT_10007370;
        puVar5[1] = _DAT_10007374;
        _DAT_10007374 = puVar5;
        *(undefined4 **)puVar5[1] = puVar5;
      }
      puVar5[5] = _Dst + 0x100000;
      piVar4 = puVar5 + 6;
      puVar5[3] = puVar5 + 0x26;
      puVar5[4] = _Dst;
      puVar5[2] = piVar4;
      iVar3 = 0;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *piVar4 = (bVar1 - 1 & 0xf1) - 1;
        piVar4[1] = 0xf1;
        piVar4 = piVar4 + 2;
      } while (iVar3 < 0x400);
      _memset(_Dst,0,0x10000);
      for (; _Dst < (int *)(puVar5[4] + 0x10000); _Dst = _Dst + 0x400) {
        *(undefined1 *)(_Dst + 0x3e) = 0xff;
        *_Dst = (int)(_Dst + 2);
        _Dst[1] = 0xf0;
      }
      return puVar5;
    }
    (*_DAT_1000600c)(_Dst,0,0x8000);
  }
  if (puVar5 != (undefined4 *)&DAT_10007370) {
    (*_DAT_10006090)(_DAT_1000a028,0,puVar5);
  }
  return (undefined4 *)0x0;
}

