/*
 * Decompiled function
 * Entry address: 0x8338f9
 * Signature: undefined FUN_008338f9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858060 | (global)
 * CALLEE: ? @ 0x858158 | (global)
 * CALLEE: ? @ 0x8581a4 | (global)
 * CALLEE: ? @ 0x85802c | (global)
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPCVOID void * | typedef LPCVOID void
 * TYPE: typedef PVOID void * | typedef PVOID void
 * TYPE: /winnt.h/_MEMORY_BASIC_INFORMATION
pack()
Structure _MEMORY_BASIC_INFORMATION {
   0   PVOID   4   B | /winnt.h/_MEMORY_BASIC_INFORMATION
pack()
Structure _MEMORY_BASIC_INFORMATION {
   0   PVOID   4   BaseAddress   ""
   4   PVOID   4   AllocationBase   ""
   8   DWORD   4   AllocationProtect   ""
   12   SIZE_T   4   RegionSize   ""
   16   DWORD   4   State   ""
   20   DWORD   4   Protect   ""
   24   DWORD   4   Type   ""
}
Length: 28 Alignment: 4
 * TYPE: typedef SIZE_T ULONG_PTR | typedef SIZE_T ULONG_PTR
 * TYPE: undefined4 | undefined4
 * TYPE: /winbase.h/_SYSTEM_INFO
pack()
Structure _SYSTEM_INFO {
   0   _union_530   4   u   ""
   4   DWORD  | /winbase.h/_SYSTEM_INFO
pack()
Structure _SYSTEM_INFO {
   0   _union_530   4   u   ""
   4   DWORD   4   dwPageSize   ""
   8   LPVOID   4   lpMinimumApplicationAddress   ""
   12   LPVOID   4   lpMaximumApplicationAddress   ""
   16   DWORD_PTR   4   dwActiveProcessorMask   ""
   20   DWORD   4   dwNumberOfProcessors   ""
   24   DWORD   4   dwProcessorType   ""
   28   DWORD   4   dwAllocationGranularity   ""
   32   WORD   2   wProcessorLevel   ""
   34   WORD   2   wProcessorRevision   ""
}
Length: 36 Alignment: 4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

BOOL FUN_008338f9(void)

{
  SIZE_T SVar1;
  BOOL BVar2;
  LPCVOID lpAddress;
  PVOID lpAddress_00;
  undefined4 uStack_5c;
  _SYSTEM_INFO _Stack_4c;
  _MEMORY_BASIC_INFORMATION _Stack_28;
  DWORD DStack_c;
  SIZE_T SStack_8;
  
  uStack_5c = 0x83390a;
  SVar1 = VirtualQuery(&uStack_5c,&_Stack_28,0x1c);
  if (SVar1 != 0) {
    GetSystemInfo(&_Stack_4c);
    lpAddress_00 = (PVOID)((~(_Stack_4c.dwPageSize - 1) & (uint)&uStack_5c) - _Stack_4c.dwPageSize);
    SStack_8 = _Stack_4c.dwPageSize;
    if ((LPVOID)((-(uint)(DAT_00c9ac08 != 1) & 0xffff1000) + 0x11000 + (int)_Stack_28.AllocationBase
                ) <= lpAddress_00) {
      lpAddress = _Stack_28.AllocationBase;
      if (DAT_00c9ac08 != 1) {
        do {
          SVar1 = VirtualQuery(lpAddress,&_Stack_28,0x1c);
          if (SVar1 == 0) {
            return 0;
          }
          lpAddress = (LPCVOID)((int)lpAddress + _Stack_28.RegionSize);
        } while ((_Stack_28.State & 0x1000) == 0);
        if ((_Stack_28.Protect._1_1_ & 1) != 0) {
          return 1;
        }
        if (lpAddress_00 < _Stack_28.BaseAddress) {
          return 0;
        }
        VirtualAlloc(_Stack_28.BaseAddress,SStack_8,0x1000,4);
        lpAddress_00 = _Stack_28.BaseAddress;
      }
      BVar2 = VirtualProtect(lpAddress_00,SStack_8,(-(uint)(DAT_00c9ac08 != 1) & 0x103) + 1,
                             &DStack_c);
      return BVar2;
    }
  }
  return 0;
}

