/*
 * Decompiled function
 * Entry address: 0x40b4f0
 * Signature: undefined thunk_FUN_01563b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: thunk_FUN_015704a0 @ 0x407dd0 | (global)
 * CALLEE: FUN_00610420 @ 0x610420 | (global)
 * CALLEE: FUN_00421900 @ 0x421900 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_006117f0 @ 0x6117f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01563b30(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = -1;
  if (DAT_00c0bc68 == 0) {
    return;
  }
  if (DAT_00969159 == '\0') {
    if (DAT_0096917b == '\0') {
      if (DAT_0096915e == '\0') {
        if (DAT_0096915f == '\0') {
          if (DAT_0096915c == '\0') {
            if (DAT_00969176 == '\0') {
              if (DAT_009654bc != '\0') {
                LOCK();
                UNLOCK();
                return;
              }
              if ((DAT_008e6da0 != '\x01') && (DAT_008e6f08 != '\x01')) {
                if (DAT_00965528 != 0x1a4) {
                  LOCK();
                  UNLOCK();
                  return;
                }
                cVar1 = thunk_FUN_015704a0(0x1b6);
                if (cVar1 == '\0') {
                  cVar1 = thunk_FUN_015704a0(0x1a4);
                  if (cVar1 != '\0') {
                    iVar2 = 0x1a4;
                    DAT_00965528 = iVar2;
                  }
                }
                else {
                  iVar2 = 0x1b6;
                  DAT_00965528 = iVar2;
                }
              }
              if (-1 < iVar2) goto LAB_01563cc9;
              iVar2 = FUN_00610420();
            }
            else {
              iVar2 = 0x21;
            }
          }
          else {
            iVar2 = 0x20;
          }
        }
        else {
          iVar2 = 0x1f;
        }
      }
      else {
        iVar2 = 0x1e;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  else {
    iVar2 = DAT_015604d4 + 0x303cd8;
    LOCK();
    UNLOCK();
  }
  iVar2 = FUN_00421900(iVar2);
  if (iVar2 < 0) {
    return;
  }
LAB_01563cc9:
  FUN_004087e0(iVar2,8);
  FUN_006117f0(iVar2);
  return;
}

