/*
 * Decompiled function
 * Entry address: 0x82eb9c
 * Signature: int _raise(int _SigNum)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: siglookup @ 0x82e9b3 | (global)
 * CALLEE: __exit @ 0x823cbf | (global)
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_0082ecd7 @ 0x82ecd7 | (global)
 * CALLEE: ? @ (register, 0x1c, 4) | (global)
 * TYPE: bool | bool
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  void *pvStack_30;
  void *pvStack_2c;
  _ptiddata p_Stack_28;
  
  bVar1 = false;
  if (_SigNum == 2) {
    puVar3 = &DAT_00c9aee4;
    pcVar4 = DAT_00c9aee4;
LAB_0082ec29:
    bVar1 = true;
  }
  else {
    if (((_SigNum != 4) && (_SigNum != 8)) && (_SigNum != 0xb)) {
      if (_SigNum == 0xf) {
        puVar3 = &DAT_00c9aef0;
        pcVar4 = DAT_00c9aef0;
      }
      else if (_SigNum == 0x15) {
        puVar3 = &DAT_00c9aee8;
        pcVar4 = DAT_00c9aee8;
      }
      else {
        if (_SigNum != 0x16) {
          return -1;
        }
        puVar3 = &DAT_00c9aeec;
        pcVar4 = DAT_00c9aeec;
      }
      goto LAB_0082ec29;
    }
    p_Stack_28 = __getptd();
    iVar2 = siglookup();
    puVar3 = (undefined4 *)(iVar2 + 8);
    pcVar4 = (code *)*puVar3;
  }
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (bVar1) {
    __lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    pvStack_2c = p_Stack_28->_initarg;
    p_Stack_28->_initarg = (void *)0x0;
    if (_SigNum == 8) {
      pvStack_30 = p_Stack_28->_pxcptacttab;
      p_Stack_28->_pxcptacttab = (void *)0x8c;
      goto LAB_0082ec88;
    }
  }
  else {
LAB_0082ec88:
    iVar2 = DAT_008e3588;
    if (_SigNum == 8) {
      for (; iVar2 < DAT_008e358c + DAT_008e3588; iVar2 = iVar2 + 1) {
        *(undefined4 *)((int)p_Stack_28->_initaddr + iVar2 * 0xc + 8) = 0;
      }
      goto LAB_0082ecb6;
    }
  }
  *puVar3 = 0;
LAB_0082ecb6:
  FUN_0082ecd7();
  if (_SigNum == 8) {
    (*pcVar4)(8,p_Stack_28->_pxcptacttab);
  }
  else {
    (*pcVar4)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Stack_28->_initarg = pvStack_2c;
  if (_SigNum == 8) {
    p_Stack_28->_pxcptacttab = pvStack_30;
  }
  return 0;
}

