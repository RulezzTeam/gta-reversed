/*
 * Decompiled function
 * Entry address: 0x14a206c
 * Signature: undefined FUN_014a206c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8d500c24, 4) | (global)
 * CALLEE: _malloc @ 0x14b0366 | (global)
 * CALLEE: ? @ (const, 0xfff6e7e8, 4) | (global)
 * CALLEE: _free @ 0x14b02bc | (global)
 * CALLEE: ? @ (const, 0x88, 4) | (global)
 * CALLEE: ? @ (const, 0xf6e0df14, 4) | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: ? @ (const, 0xc4831824, 4) | (global)
 * CALLEE: ? @ (const, 0x5cd8ffff, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0xf9c6e852, 4) | (global)
 * CALLEE: ? @ (const, 0x3824548d, 4) | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: Alignment * | Alignment
 */

/* WARNING: Removing unreachable block (ram,0x014a2252) */

undefined4 FUN_014a206c(void)

{
  void *_Memory;
  int iVar1;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  Alignment *pAStack_20;
  int iStack_1c;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  pAStack_20 = &DAT_004165a8;
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_34 = 0;
  if (DAT_0041c5d4 != 0) {
    iStack_28 = DAT_0041c5d4;
    iStack_24 = (*(code *)0x8d500c24)(0,1,0,0);
    if (iStack_24 != 0) {
      while (_Memory = _malloc(0x14), _Memory != (void *)0x0) {
        iVar1 = (*(code *)0xfff6e7e8)(_Memory,1);
        if (iVar1 == 0) {
          _free(_Memory);
          break;
        }
        iVar1 = (*(code *)0x88)(_Memory,1,0,0);
        if (iVar1 == 0) {
          _free(_Memory);
          break;
        }
        uStack_48 = 0xc;
        uStack_40 = 0;
        pvStack_44 = _Memory;
        iStack_1c = (*(code *)0xf6e0df14)(pAStack_20,0x40000003,6,0xff,0x1000,0x1000,0,&uStack_48);
        if (_Memory != (void *)0x0) {
          _free(_Memory);
        }
        if (iStack_1c == -1) break;
        _memset(auStack_18,0,0x14);
        iStack_8 = iStack_24;
        (*(code *)0xc4831824)(iStack_24);
        iStack_30 = (*(code *)0x5cd8ffff)(iStack_1c,auStack_18);
        if (iStack_30 != 0) break;
        iStack_3c = (*(code *)0x244e8d00)();
        if (iStack_3c == 0x3e5) {
          iVar1 = (*(code *)0xf9c6e852)(2,&iStack_28,0,0xffffffff);
          if (iVar1 != 1) {
            if (iVar1 == 0) {
              uStack_34 = 1;
            }
            break;
          }
        }
        else if (iStack_3c != 0x217) break;
        iStack_30 = 1;
        iStack_2c = (*(code *)0x3824548d)(0,0,&DAT_00401a60,iStack_1c,0,auStack_38);
        if (iStack_2c == 0) break;
        (*(code *)0xc483204e)(iStack_2c);
      }
    }
  }
  (*(code *)0xc483204e)(iStack_1c);
  (*(code *)0xc483204e)(iStack_28);
  (*(code *)0xc483204e)(iStack_24);
  return uStack_34;
}

