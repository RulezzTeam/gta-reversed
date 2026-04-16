/*
 * Decompiled function
 * Entry address: 0x12ab6b0
 * Signature: int ___ascii_memicmp(void * _Buf1, void * _Buf2, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    ___ascii_memicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl ___ascii_memicmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  byte bVar1;
  byte bVar2;
  uint uVar4;
  undefined2 uVar3;
  
  do {
    if (_Size == 0) {
      return 0;
    }
    bVar2 = *(byte *)_Buf1;
    _Buf1 = (void *)((int)_Buf1 + 1);
    bVar1 = *(byte *)_Buf2;
    uVar4 = (uint)CONCAT11(bVar2,bVar1);
    _Buf2 = (void *)((int)_Buf2 + 1);
    if (bVar2 != bVar1) {
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,bVar1);
      }
      uVar3 = (undefined2)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (undefined2)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)((ushort)uVar3 >> 8);
      if (bVar2 != (byte)uVar3) {
        if (bVar2 < (byte)uVar3) {
          return -1;
        }
        return 1;
      }
    }
    _Size = _Size - 1;
  } while( true );
}

