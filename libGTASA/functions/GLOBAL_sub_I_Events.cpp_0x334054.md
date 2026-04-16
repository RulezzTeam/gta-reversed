# Function: `_GLOBAL__sub_I_Events.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334054` |
| **Signature** | `void _GLOBAL__sub_I_Events.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x334054` .. `0x33414b` |

## Function Metadata

**Comment:**

DWARF DIE: 7c7180
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334054
 * Signature: void _GLOBAL__sub_I_Events.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: 7c7180
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Events_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CInformFriendsEvent(CInformFriendsEvent * this) */
  CInformFriendsEventQueue::ms_informFriendsEvents[0].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[0].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[0].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[1].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[1].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[1].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[2].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[2].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[2].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[3].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[3].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[3].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[4].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[4].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[4].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[5].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[5].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[5].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[6].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[6].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[6].m_informTime = -1;
  CInformFriendsEventQueue::ms_informFriendsEvents[7].m_pPedToInform = (CPed *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[7].m_pEvent = (CEvent *)0x0;
  CInformFriendsEventQueue::ms_informFriendsEvents[7].m_informTime = -1;
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CInformGroupEvent(CInformGroupEvent * this) */
  CInformGroupEventQueue::ms_informGroupEvents[0].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[1].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[2].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[3].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[4].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[5].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[6].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[7].m_informTime = -1;
  CInformGroupEventQueue::ms_informGroupEvents[0].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[0].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[1].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[1].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[2].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[2].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[3].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[3].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[4].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[4].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[5].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[5].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[6].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[6].m_pEvent = (CEvent *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[7].m_pPedWhoInformed = (CPed *)0x0;
  CInformGroupEventQueue::ms_informGroupEvents[7].m_pEvent = (CEvent *)0x0;
  __cxa_atexit(__cxx_global_array_dtor_2,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334084` | **COPY** | `(ram, 0xb064a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x334084` | **COPY** | `(ram, 0xb064a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x334088` | **COPY** | `(ram, 0xb064b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x33408c` | **COPY** | `(ram, 0xb064b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x33408c` | **COPY** | `(ram, 0xb064c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x334090` | **COPY** | `(ram, 0xb064c8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x334094` | **COPY** | `(ram, 0xb064d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x334094` | **COPY** | `(ram, 0xb064d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x334098` | **COPY** | `(ram, 0xb064e0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x33409c` | **COPY** | `(ram, 0xb064e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x33409c` | **COPY** | `(ram, 0xb064f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3340a0` | **COPY** | `(ram, 0xb064f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x3340a4` | **COPY** | `(ram, 0xb06500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3340a4` | **COPY** | `(ram, 0xb06508, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3340a8` | **COPY** | `(ram, 0xb06510, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3340ac` | **COPY** | `(ram, 0xb06518, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3340ac` | **COPY** | `(ram, 0xb06520, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3340b0` | **COPY** | `(ram, 0xb06528, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x3340b4` | **COPY** | `(ram, 0xb06530, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3340b4` | **COPY** | `(ram, 0xb06538, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3340b8` | **COPY** | `(ram, 0xb06540, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x3340bc` | **COPY** | `(ram, 0xb06548, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3340bc` | **COPY** | `(ram, 0xb06550, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3340c0` | **COPY** | `(ram, 0xb06558, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x3340c4` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 25 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064a0, 8)` | `(ram, 0xb064a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064a8, 8)` | `(ram, 0xb064a8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064b0, 4)` | `(ram, 0xb064b0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064b8, 8)` | `(ram, 0xb064b8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064c0, 8)` | `(ram, 0xb064c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064c8, 4)` | `(ram, 0xb064c8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064d0, 8)` | `(ram, 0xb064d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064d8, 8)` | `(ram, 0xb064d8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064e0, 4)` | `(ram, 0xb064e0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064e8, 8)` | `(ram, 0xb064e8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064f0, 8)` | `(ram, 0xb064f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3340c4` | **INDIRECT** | `(ram, 0xb064f8, 4)` | `(ram, 0xb064f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06500, 8)` | `(ram, 0xb06500, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06508, 8)` | `(ram, 0xb06508, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06510, 4)` | `(ram, 0xb06510, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06518, 8)` | `(ram, 0xb06518, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06520, 8)` | `(ram, 0xb06520, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06528, 4)` | `(ram, 0xb06528, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06530, 8)` | `(ram, 0xb06530, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06538, 8)` | `(ram, 0xb06538, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06540, 4)` | `(ram, 0xb06540, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06548, 8)` | `(ram, 0xb06548, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06550, 8)` | `(ram, 0xb06550, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06558, 4)` | `(ram, 0xb06558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3340c4` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3340c4` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3340c4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x333cd4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3340c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3340dc` | **COPY** | `(ram, 0xb06578, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x3340e0` | **COPY** | `(ram, 0xb06598, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x3340e4` | **COPY** | `(ram, 0xb065b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 78 | `0x3340e8` | **COPY** | `(ram, 0xb065d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x3340ec` | **COPY** | `(ram, 0xb065f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 80 | `0x3340f0` | **COPY** | `(ram, 0xb06618, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x3340f4` | **COPY** | `(ram, 0xb06638, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x3340f8` | **COPY** | `(ram, 0xb06658, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 83 | `0x3340fc` | **COPY** | `(ram, 0xb06560, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x334100` | **COPY** | `(ram, 0xb06570, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x334104` | **COPY** | `(ram, 0xb06580, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x334108` | **COPY** | `(ram, 0xb06590, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x33410c` | **COPY** | `(ram, 0xb065a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x334110` | **COPY** | `(ram, 0xb065b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x334114` | **COPY** | `(ram, 0xb065c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x334118` | **COPY** | `(ram, 0xb065d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x33411c` | **COPY** | `(ram, 0xb065e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x334120` | **COPY** | `(ram, 0xb065f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x334124` | **COPY** | `(ram, 0xb06600, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x334128` | **COPY** | `(ram, 0xb06610, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x33412c` | **COPY** | `(ram, 0xb06620, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x334130` | **COPY** | `(ram, 0xb06630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x334134` | **COPY** | `(ram, 0xb06640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x334138` | **COPY** | `(ram, 0xb06650, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x334148` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 100 | `0x334148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x334148` | **INDIRECT** | `(ram, 0xb064a0, 8)` | `(ram, 0xb064a0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x334148` | **COPY** | `(ram, 0xb064a0, 8)` | `(ram, 0xb064a0, 8)` | Direct copy/assignment of a value |
| 103 | `0x334148` | **INDIRECT** | `(ram, 0xb064a8, 8)` | `(ram, 0xb064a8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x334148` | **COPY** | `(ram, 0xb064a8, 8)` | `(ram, 0xb064a8, 8)` | Direct copy/assignment of a value |
| 105 | `0x334148` | **INDIRECT** | `(ram, 0xb064b0, 4)` | `(ram, 0xb064b0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x334148` | **COPY** | `(ram, 0xb064b0, 4)` | `(ram, 0xb064b0, 4)` | Direct copy/assignment of a value |
| 107 | `0x334148` | **INDIRECT** | `(ram, 0xb064b8, 8)` | `(ram, 0xb064b8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x334148` | **COPY** | `(ram, 0xb064b8, 8)` | `(ram, 0xb064b8, 8)` | Direct copy/assignment of a value |
| 109 | `0x334148` | **INDIRECT** | `(ram, 0xb064c0, 8)` | `(ram, 0xb064c0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x334148` | **COPY** | `(ram, 0xb064c0, 8)` | `(ram, 0xb064c0, 8)` | Direct copy/assignment of a value |
| 111 | `0x334148` | **INDIRECT** | `(ram, 0xb064c8, 4)` | `(ram, 0xb064c8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x334148` | **COPY** | `(ram, 0xb064c8, 4)` | `(ram, 0xb064c8, 4)` | Direct copy/assignment of a value |
| 113 | `0x334148` | **INDIRECT** | `(ram, 0xb064d0, 8)` | `(ram, 0xb064d0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x334148` | **COPY** | `(ram, 0xb064d0, 8)` | `(ram, 0xb064d0, 8)` | Direct copy/assignment of a value |
| 115 | `0x334148` | **INDIRECT** | `(ram, 0xb064d8, 8)` | `(ram, 0xb064d8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x334148` | **COPY** | `(ram, 0xb064d8, 8)` | `(ram, 0xb064d8, 8)` | Direct copy/assignment of a value |
| 117 | `0x334148` | **INDIRECT** | `(ram, 0xb064e0, 4)` | `(ram, 0xb064e0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x334148` | **COPY** | `(ram, 0xb064e0, 4)` | `(ram, 0xb064e0, 4)` | Direct copy/assignment of a value |
| 119 | `0x334148` | **INDIRECT** | `(ram, 0xb064e8, 8)` | `(ram, 0xb064e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x334148` | **COPY** | `(ram, 0xb064e8, 8)` | `(ram, 0xb064e8, 8)` | Direct copy/assignment of a value |
| 121 | `0x334148` | **INDIRECT** | `(ram, 0xb064f0, 8)` | `(ram, 0xb064f0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x334148` | **COPY** | `(ram, 0xb064f0, 8)` | `(ram, 0xb064f0, 8)` | Direct copy/assignment of a value |
| 123 | `0x334148` | **INDIRECT** | `(ram, 0xb064f8, 4)` | `(ram, 0xb064f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x334148` | **COPY** | `(ram, 0xb064f8, 4)` | `(ram, 0xb064f8, 4)` | Direct copy/assignment of a value |
| 125 | `0x334148` | **INDIRECT** | `(ram, 0xb06500, 8)` | `(ram, 0xb06500, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x334148` | **COPY** | `(ram, 0xb06500, 8)` | `(ram, 0xb06500, 8)` | Direct copy/assignment of a value |
| 127 | `0x334148` | **INDIRECT** | `(ram, 0xb06508, 8)` | `(ram, 0xb06508, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x334148` | **COPY** | `(ram, 0xb06508, 8)` | `(ram, 0xb06508, 8)` | Direct copy/assignment of a value |
| 129 | `0x334148` | **INDIRECT** | `(ram, 0xb06510, 4)` | `(ram, 0xb06510, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x334148` | **COPY** | `(ram, 0xb06510, 4)` | `(ram, 0xb06510, 4)` | Direct copy/assignment of a value |
| 131 | `0x334148` | **INDIRECT** | `(ram, 0xb06518, 8)` | `(ram, 0xb06518, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x334148` | **COPY** | `(ram, 0xb06518, 8)` | `(ram, 0xb06518, 8)` | Direct copy/assignment of a value |
| 133 | `0x334148` | **INDIRECT** | `(ram, 0xb06520, 8)` | `(ram, 0xb06520, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x334148` | **COPY** | `(ram, 0xb06520, 8)` | `(ram, 0xb06520, 8)` | Direct copy/assignment of a value |
| 135 | `0x334148` | **INDIRECT** | `(ram, 0xb06528, 4)` | `(ram, 0xb06528, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x334148` | **COPY** | `(ram, 0xb06528, 4)` | `(ram, 0xb06528, 4)` | Direct copy/assignment of a value |
| 137 | `0x334148` | **INDIRECT** | `(ram, 0xb06530, 8)` | `(ram, 0xb06530, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x334148` | **COPY** | `(ram, 0xb06530, 8)` | `(ram, 0xb06530, 8)` | Direct copy/assignment of a value |
| 139 | `0x334148` | **INDIRECT** | `(ram, 0xb06538, 8)` | `(ram, 0xb06538, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x334148` | **COPY** | `(ram, 0xb06538, 8)` | `(ram, 0xb06538, 8)` | Direct copy/assignment of a value |
| 141 | `0x334148` | **INDIRECT** | `(ram, 0xb06540, 4)` | `(ram, 0xb06540, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x334148` | **COPY** | `(ram, 0xb06540, 4)` | `(ram, 0xb06540, 4)` | Direct copy/assignment of a value |
| 143 | `0x334148` | **INDIRECT** | `(ram, 0xb06548, 8)` | `(ram, 0xb06548, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x334148` | **COPY** | `(ram, 0xb06548, 8)` | `(ram, 0xb06548, 8)` | Direct copy/assignment of a value |
| 145 | `0x334148` | **INDIRECT** | `(ram, 0xb06550, 8)` | `(ram, 0xb06550, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x334148` | **COPY** | `(ram, 0xb06550, 8)` | `(ram, 0xb06550, 8)` | Direct copy/assignment of a value |
| 147 | `0x334148` | **INDIRECT** | `(ram, 0xb06558, 4)` | `(ram, 0xb06558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x334148` | **COPY** | `(ram, 0xb06558, 4)` | `(ram, 0xb06558, 4)` | Direct copy/assignment of a value |
| 149 | `0x334148` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x334148` | **COPY** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8)` | Direct copy/assignment of a value |
| 151 | `0x334148` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x334148` | **COPY** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8)` | Direct copy/assignment of a value |
| 153 | `0x334148` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x334148` | **COPY** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4)` | Direct copy/assignment of a value |
| 155 | `0x334148` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x334148` | **COPY** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8)` | Direct copy/assignment of a value |
| 157 | `0x334148` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x334148` | **COPY** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8)` | Direct copy/assignment of a value |
| 159 | `0x334148` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x334148` | **COPY** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4)` | Direct copy/assignment of a value |
| 161 | `0x334148` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x334148` | **COPY** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8)` | Direct copy/assignment of a value |
| 163 | `0x334148` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x334148` | **COPY** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8)` | Direct copy/assignment of a value |
| 165 | `0x334148` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x334148` | **COPY** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4)` | Direct copy/assignment of a value |
| 167 | `0x334148` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x334148` | **COPY** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8)` | Direct copy/assignment of a value |
| 169 | `0x334148` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x334148` | **COPY** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8)` | Direct copy/assignment of a value |
| 171 | `0x334148` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x334148` | **COPY** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4)` | Direct copy/assignment of a value |
| 173 | `0x334148` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x334148` | **COPY** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8)` | Direct copy/assignment of a value |
| 175 | `0x334148` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x334148` | **COPY** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8)` | Direct copy/assignment of a value |
| 177 | `0x334148` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x334148` | **COPY** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4)` | Direct copy/assignment of a value |
| 179 | `0x334148` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x334148` | **COPY** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8)` | Direct copy/assignment of a value |
| 181 | `0x334148` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x334148` | **COPY** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8)` | Direct copy/assignment of a value |
| 183 | `0x334148` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x334148` | **COPY** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4)` | Direct copy/assignment of a value |
| 185 | `0x334148` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x334148` | **COPY** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8)` | Direct copy/assignment of a value |
| 187 | `0x334148` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x334148` | **COPY** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8)` | Direct copy/assignment of a value |
| 189 | `0x334148` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x334148` | **COPY** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4)` | Direct copy/assignment of a value |
| 191 | `0x334148` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x334148` | **COPY** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8)` | Direct copy/assignment of a value |
| 193 | `0x334148` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x334148` | **COPY** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8)` | Direct copy/assignment of a value |
| 195 | `0x334148` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x334148` | **COPY** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4)` | Direct copy/assignment of a value |
| 197 | `0x334148` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x333e94, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x334148` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 400 | Edges: 399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334054 | — |
| stmt_0 | StmtNode | assignment | 0x334084 | 0 |
| expr_1 | ExprNode | (ram, 0xb064a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x334084 | 1 |
| expr_3 | ExprNode | (ram, 0xb064a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x334088 | 2 |
| expr_5 | ExprNode | (ram, 0xb064b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33408c | 3 |
| expr_7 | ExprNode | (ram, 0xb064b8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33408c | 4 |
| expr_9 | ExprNode | (ram, 0xb064c0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x334090 | 5 |
| expr_11 | ExprNode | (ram, 0xb064c8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x334094 | 6 |
| expr_13 | ExprNode | (ram, 0xb064d0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x334094 | 7 |
| expr_15 | ExprNode | (ram, 0xb064d8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x334098 | 8 |
| expr_17 | ExprNode | (ram, 0xb064e0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33409c | 9 |
| expr_19 | ExprNode | (ram, 0xb064e8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33409c | 10 |
| expr_21 | ExprNode | (ram, 0xb064f0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3340a0 | 11 |
| expr_23 | ExprNode | (ram, 0xb064f8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3340a4 | 12 |
| expr_25 | ExprNode | (ram, 0xb06500, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3340a4 | 13 |
| expr_27 | ExprNode | (ram, 0xb06508, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3340a8 | 14 |
| expr_29 | ExprNode | (ram, 0xb06510, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3340ac | 15 |
| expr_31 | ExprNode | (ram, 0xb06518, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3340ac | 16 |
| expr_33 | ExprNode | (ram, 0xb06520, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3340b0 | 17 |
| expr_35 | ExprNode | (ram, 0xb06528, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3340b4 | 18 |
| expr_37 | ExprNode | (ram, 0xb06530, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3340b4 | 19 |
| expr_39 | ExprNode | (ram, 0xb06538, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3340b8 | 20 |
| expr_41 | ExprNode | (ram, 0xb06540, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3340bc | 21 |
| expr_43 | ExprNode | (ram, 0xb06548, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3340bc | 22 |
| expr_45 | ExprNode | (ram, 0xb06550, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3340c0 | 23 |
| expr_47 | ExprNode | (ram, 0xb06558, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3340c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x3340c4 | 25 |
| expr_51 | ExprNode | (ram, 0xb064a0, 8) (ram, 0xb064a0, 8), (const, 0x7a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3340c4 | 26 |
| expr_53 | ExprNode | (ram, 0xb064a8, 8) (ram, 0xb064a8, 8), (const, 0x7a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3340c4 | 27 |
| expr_55 | ExprNode | (ram, 0xb064b0, 4) (ram, 0xb064b0, 4), (const, 0x7a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3340c4 | 28 |
| expr_57 | ExprNode | (ram, 0xb064b8, 8) (ram, 0xb064b8, 8), (const, 0x7a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3340c4 | 29 |
| expr_59 | ExprNode | (ram, 0xb064c0, 8) (ram, 0xb064c0, 8), (const, 0x7a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3340c4 | 30 |
| expr_61 | ExprNode | (ram, 0xb064c8, 4) (ram, 0xb064c8, 4), (const, 0x7a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3340c4 | 31 |
| expr_63 | ExprNode | (ram, 0xb064d0, 8) (ram, 0xb064d0, 8), (const, 0x7a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3340c4 | 32 |
| expr_65 | ExprNode | (ram, 0xb064d8, 8) (ram, 0xb064d8, 8), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3340c4 | 33 |
| expr_67 | ExprNode | (ram, 0xb064e0, 4) (ram, 0xb064e0, 4), (const, 0x7a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3340c4 | 34 |
| expr_69 | ExprNode | (ram, 0xb064e8, 8) (ram, 0xb064e8, 8), (const, 0x7a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3340c4 | 35 |
| expr_71 | ExprNode | (ram, 0xb064f0, 8) (ram, 0xb064f0, 8), (const, 0x7a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3340c4 | 36 |
| expr_73 | ExprNode | (ram, 0xb064f8, 4) (ram, 0xb064f8, 4), (const, 0x7a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3340c4 | 37 |
| expr_75 | ExprNode | (ram, 0xb06500, 8) (ram, 0xb06500, 8), (const, 0x7a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3340c4 | 38 |
| expr_77 | ExprNode | (ram, 0xb06508, 8) (ram, 0xb06508, 8), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3340c4 | 39 |
| expr_79 | ExprNode | (ram, 0xb06510, 4) (ram, 0xb06510, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3340c4 | 40 |
| expr_81 | ExprNode | (ram, 0xb06518, 8) (ram, 0xb06518, 8), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3340c4 | 41 |
| expr_83 | ExprNode | (ram, 0xb06520, 8) (ram, 0xb06520, 8), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3340c4 | 42 |
| expr_85 | ExprNode | (ram, 0xb06528, 4) (ram, 0xb06528, 4), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3340c4 | 43 |
| expr_87 | ExprNode | (ram, 0xb06530, 8) (ram, 0xb06530, 8), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3340c4 | 44 |
| expr_89 | ExprNode | (ram, 0xb06538, 8) (ram, 0xb06538, 8), (const, 0x7a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3340c4 | 45 |
| expr_91 | ExprNode | (ram, 0xb06540, 4) (ram, 0xb06540, 4), (const, 0x7a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3340c4 | 46 |
| expr_93 | ExprNode | (ram, 0xb06548, 8) (ram, 0xb06548, 8), (const, 0x7a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3340c4 | 47 |
| expr_95 | ExprNode | (ram, 0xb06550, 8) (ram, 0xb06550, 8), (const, 0x7a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3340c4 | 48 |
| expr_97 | ExprNode | (ram, 0xb06558, 4) (ram, 0xb06558, 4), (const, 0x7a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3340c4 | 49 |
| expr_99 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3340c4 | 50 |
| expr_101 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3340c4 | 51 |
| expr_103 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3340c4 | 52 |
| expr_105 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3340c4 | 53 |
| expr_107 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3340c4 | 54 |
| expr_109 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3340c4 | 55 |
| expr_111 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3340c4 | 56 |
| expr_113 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3340c4 | 57 |
| expr_115 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3340c4 | 58 |
| expr_117 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3340c4 | 59 |
| expr_119 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3340c4 | 60 |
| expr_121 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3340c4 | 61 |
| expr_123 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3340c4 | 62 |
| expr_125 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3340c4 | 63 |
| expr_127 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3340c4 | 64 |
| expr_129 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3340c4 | 65 |
| expr_131 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3340c4 | 66 |
| expr_133 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3340c4 | 67 |
| expr_135 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3340c4 | 68 |
| expr_137 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3340c4 | 69 |
| expr_139 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3340c4 | 70 |
| expr_141 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3340c4 | 71 |
| expr_143 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3340c4 | 72 |
| expr_145 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3340c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x333cd4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3340c4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3340dc | 75 |
| expr_151 | ExprNode | (ram, 0xb06578, 4) (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3340e0 | 76 |
| expr_153 | ExprNode | (ram, 0xb06598, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3340e4 | 77 |
| expr_155 | ExprNode | (ram, 0xb065b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3340e8 | 78 |
| expr_157 | ExprNode | (ram, 0xb065d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3340ec | 79 |
| expr_159 | ExprNode | (ram, 0xb065f8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3340f0 | 80 |
| expr_161 | ExprNode | (ram, 0xb06618, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3340f4 | 81 |
| expr_163 | ExprNode | (ram, 0xb06638, 4) (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3340f8 | 82 |
| expr_165 | ExprNode | (ram, 0xb06658, 4) (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3340fc | 83 |
| expr_167 | ExprNode | (ram, 0xb06560, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x334100 | 84 |
| expr_169 | ExprNode | (ram, 0xb06570, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x334104 | 85 |
| expr_171 | ExprNode | (ram, 0xb06580, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x334108 | 86 |
| expr_173 | ExprNode | (ram, 0xb06590, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33410c | 87 |
| expr_175 | ExprNode | (ram, 0xb065a0, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x334110 | 88 |
| expr_177 | ExprNode | (ram, 0xb065b0, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x334114 | 89 |
| expr_179 | ExprNode | (ram, 0xb065c0, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x334118 | 90 |
| expr_181 | ExprNode | (ram, 0xb065d0, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33411c | 91 |
| expr_183 | ExprNode | (ram, 0xb065e0, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x334120 | 92 |
| expr_185 | ExprNode | (ram, 0xb065f0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x334124 | 93 |
| expr_187 | ExprNode | (ram, 0xb06600, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x334128 | 94 |
| expr_189 | ExprNode | (ram, 0xb06610, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33412c | 95 |
| expr_191 | ExprNode | (ram, 0xb06620, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x334130 | 96 |
| expr_193 | ExprNode | (ram, 0xb06630, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x334134 | 97 |
| expr_195 | ExprNode | (ram, 0xb06640, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x334138 | 98 |
| expr_197 | ExprNode | (ram, 0xb06650, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x334148 | 99 |
| expr_199 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_200 | StmtNode | return | 0x334148 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x334148 | 101 |
| expr_203 | ExprNode | (ram, 0xb064a0, 8) (ram, 0xb064a0, 8), (const, 0xd5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x334148 | 102 |
| expr_205 | ExprNode | (ram, 0xb064a0, 8) (ram, 0xb064a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x334148 | 103 |
| expr_207 | ExprNode | (ram, 0xb064a8, 8) (ram, 0xb064a8, 8), (const, 0xd5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x334148 | 104 |
| expr_209 | ExprNode | (ram, 0xb064a8, 8) (ram, 0xb064a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x334148 | 105 |
| expr_211 | ExprNode | (ram, 0xb064b0, 4) (ram, 0xb064b0, 4), (const, 0xd5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x334148 | 106 |
| expr_213 | ExprNode | (ram, 0xb064b0, 4) (ram, 0xb064b0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x334148 | 107 |
| expr_215 | ExprNode | (ram, 0xb064b8, 8) (ram, 0xb064b8, 8), (const, 0xd5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x334148 | 108 |
| expr_217 | ExprNode | (ram, 0xb064b8, 8) (ram, 0xb064b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x334148 | 109 |
| expr_219 | ExprNode | (ram, 0xb064c0, 8) (ram, 0xb064c0, 8), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x334148 | 110 |
| expr_221 | ExprNode | (ram, 0xb064c0, 8) (ram, 0xb064c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x334148 | 111 |
| expr_223 | ExprNode | (ram, 0xb064c8, 4) (ram, 0xb064c8, 4), (const, 0xd5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x334148 | 112 |
| expr_225 | ExprNode | (ram, 0xb064c8, 4) (ram, 0xb064c8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x334148 | 113 |
| expr_227 | ExprNode | (ram, 0xb064d0, 8) (ram, 0xb064d0, 8), (const, 0xd5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x334148 | 114 |
| expr_229 | ExprNode | (ram, 0xb064d0, 8) (ram, 0xb064d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x334148 | 115 |
| expr_231 | ExprNode | (ram, 0xb064d8, 8) (ram, 0xb064d8, 8), (const, 0xd5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x334148 | 116 |
| expr_233 | ExprNode | (ram, 0xb064d8, 8) (ram, 0xb064d8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x334148 | 117 |
| expr_235 | ExprNode | (ram, 0xb064e0, 4) (ram, 0xb064e0, 4), (const, 0xd5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x334148 | 118 |
| expr_237 | ExprNode | (ram, 0xb064e0, 4) (ram, 0xb064e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x334148 | 119 |
| expr_239 | ExprNode | (ram, 0xb064e8, 8) (ram, 0xb064e8, 8), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x334148 | 120 |
| expr_241 | ExprNode | (ram, 0xb064e8, 8) (ram, 0xb064e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x334148 | 121 |
| expr_243 | ExprNode | (ram, 0xb064f0, 8) (ram, 0xb064f0, 8), (const, 0xd5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x334148 | 122 |
| expr_245 | ExprNode | (ram, 0xb064f0, 8) (ram, 0xb064f0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x334148 | 123 |
| expr_247 | ExprNode | (ram, 0xb064f8, 4) (ram, 0xb064f8, 4), (const, 0xd5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x334148 | 124 |
| expr_249 | ExprNode | (ram, 0xb064f8, 4) (ram, 0xb064f8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x334148 | 125 |
| expr_251 | ExprNode | (ram, 0xb06500, 8) (ram, 0xb06500, 8), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x334148 | 126 |
| expr_253 | ExprNode | (ram, 0xb06500, 8) (ram, 0xb06500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x334148 | 127 |
| expr_255 | ExprNode | (ram, 0xb06508, 8) (ram, 0xb06508, 8), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x334148 | 128 |
| expr_257 | ExprNode | (ram, 0xb06508, 8) (ram, 0xb06508, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x334148 | 129 |
| expr_259 | ExprNode | (ram, 0xb06510, 4) (ram, 0xb06510, 4), (const, 0xd5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x334148 | 130 |
| expr_261 | ExprNode | (ram, 0xb06510, 4) (ram, 0xb06510, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x334148 | 131 |
| expr_263 | ExprNode | (ram, 0xb06518, 8) (ram, 0xb06518, 8), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x334148 | 132 |
| expr_265 | ExprNode | (ram, 0xb06518, 8) (ram, 0xb06518, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x334148 | 133 |
| expr_267 | ExprNode | (ram, 0xb06520, 8) (ram, 0xb06520, 8), (const, 0xd5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x334148 | 134 |
| expr_269 | ExprNode | (ram, 0xb06520, 8) (ram, 0xb06520, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x334148 | 135 |
| expr_271 | ExprNode | (ram, 0xb06528, 4) (ram, 0xb06528, 4), (const, 0xd5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x334148 | 136 |
| expr_273 | ExprNode | (ram, 0xb06528, 4) (ram, 0xb06528, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x334148 | 137 |
| expr_275 | ExprNode | (ram, 0xb06530, 8) (ram, 0xb06530, 8), (const, 0xd5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x334148 | 138 |
| expr_277 | ExprNode | (ram, 0xb06530, 8) (ram, 0xb06530, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x334148 | 139 |
| expr_279 | ExprNode | (ram, 0xb06538, 8) (ram, 0xb06538, 8), (const, 0xd5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x334148 | 140 |
| expr_281 | ExprNode | (ram, 0xb06538, 8) (ram, 0xb06538, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x334148 | 141 |
| expr_283 | ExprNode | (ram, 0xb06540, 4) (ram, 0xb06540, 4), (const, 0xd5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x334148 | 142 |
| expr_285 | ExprNode | (ram, 0xb06540, 4) (ram, 0xb06540, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x334148 | 143 |
| expr_287 | ExprNode | (ram, 0xb06548, 8) (ram, 0xb06548, 8), (const, 0xd5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x334148 | 144 |
| expr_289 | ExprNode | (ram, 0xb06548, 8) (ram, 0xb06548, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x334148 | 145 |
| expr_291 | ExprNode | (ram, 0xb06550, 8) (ram, 0xb06550, 8), (const, 0xd5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x334148 | 146 |
| expr_293 | ExprNode | (ram, 0xb06550, 8) (ram, 0xb06550, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x334148 | 147 |
| expr_295 | ExprNode | (ram, 0xb06558, 4) (ram, 0xb06558, 4), (const, 0xd5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x334148 | 148 |
| expr_297 | ExprNode | (ram, 0xb06558, 4) (ram, 0xb06558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x334148 | 149 |
| expr_299 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0xd5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x334148 | 150 |
| expr_301 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x334148 | 151 |
| expr_303 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0xd5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x334148 | 152 |
| expr_305 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x334148 | 153 |
| expr_307 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0xd5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x334148 | 154 |
| expr_309 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x334148 | 155 |
| expr_311 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0xd5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x334148 | 156 |
| expr_313 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x334148 | 157 |
| expr_315 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0xd5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x334148 | 158 |
| expr_317 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x334148 | 159 |
| expr_319 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0xd5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x334148 | 160 |
| expr_321 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x334148 | 161 |
| expr_323 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x334148 | 162 |
| expr_325 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x334148 | 163 |
| expr_327 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x334148 | 164 |
| expr_329 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x334148 | 165 |
| expr_331 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0xd5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x334148 | 166 |
| expr_333 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x334148 | 167 |
| expr_335 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0xd5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x334148 | 168 |
| expr_337 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x334148 | 169 |
| expr_339 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0xd5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x334148 | 170 |
| expr_341 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x334148 | 171 |
| expr_343 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0xd5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x334148 | 172 |
| expr_345 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x334148 | 173 |
| expr_347 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0xd5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x334148 | 174 |
| expr_349 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x334148 | 175 |
| expr_351 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0xd5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x334148 | 176 |
| expr_353 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x334148 | 177 |
| expr_355 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0xd5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x334148 | 178 |
| expr_357 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x334148 | 179 |
| expr_359 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0xd5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x334148 | 180 |
| expr_361 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x334148 | 181 |
| expr_363 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0xd5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x334148 | 182 |
| expr_365 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x334148 | 183 |
| expr_367 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0xd5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x334148 | 184 |
| expr_369 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x334148 | 185 |
| expr_371 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0xd5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x334148 | 186 |
| expr_373 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x334148 | 187 |
| expr_375 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0xd5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x334148 | 188 |
| expr_377 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x334148 | 189 |
| expr_379 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0xd5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x334148 | 190 |
| expr_381 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x334148 | 191 |
| expr_383 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0xd5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x334148 | 192 |
| expr_385 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x334148 | 193 |
| expr_387 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0xd5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x334148 | 194 |
| expr_389 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x334148 | 195 |
| expr_391 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0xd5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x334148 | 196 |
| expr_393 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x334148 | 197 |
| expr_395 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x333e94, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x334148 | 198 |
| expr_397 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334084 | (ram, 0xb064a0, 8) = copy((const, 0x0, 8)) | (ram, 0xb064a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x334084 | (ram, 0xb064a8, 8) = copy((const, 0x0, 8)) | (ram, 0xb064a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x334088 | (ram, 0xb064b0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb064b0, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x33408c | (ram, 0xb064b8, 8) = copy((const, 0x0, 8)) | (ram, 0xb064b8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x33408c | (ram, 0xb064c0, 8) = copy((const, 0x0, 8)) | (ram, 0xb064c0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x334090 | (ram, 0xb064c8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb064c8, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x334094 | (ram, 0xb064d0, 8) = copy((const, 0x0, 8)) | (ram, 0xb064d0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x334094 | (ram, 0xb064d8, 8) = copy((const, 0x0, 8)) | (ram, 0xb064d8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x334098 | (ram, 0xb064e0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb064e0, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x33409c | (ram, 0xb064e8, 8) = copy((const, 0x0, 8)) | (ram, 0xb064e8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x33409c | (ram, 0xb064f0, 8) = copy((const, 0x0, 8)) | (ram, 0xb064f0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3340a0 | (ram, 0xb064f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb064f8, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x3340a4 | (ram, 0xb06500, 8) = copy((const, 0x0, 8)) | (ram, 0xb06500, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3340a4 | (ram, 0xb06508, 8) = copy((const, 0x0, 8)) | (ram, 0xb06508, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3340a8 | (ram, 0xb06510, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06510, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3340ac | (ram, 0xb06518, 8) = copy((const, 0x0, 8)) | (ram, 0xb06518, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3340ac | (ram, 0xb06520, 8) = copy((const, 0x0, 8)) | (ram, 0xb06520, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3340b0 | (ram, 0xb06528, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06528, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x3340b4 | (ram, 0xb06530, 8) = copy((const, 0x0, 8)) | (ram, 0xb06530, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x3340b4 | (ram, 0xb06538, 8) = copy((const, 0x0, 8)) | (ram, 0xb06538, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3340b8 | (ram, 0xb06540, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06540, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x3340bc | (ram, 0xb06548, 8) = copy((const, 0x0, 8)) | (ram, 0xb06548, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3340bc | (ram, 0xb06550, 8) = copy((const, 0x0, 8)) | (ram, 0xb06550, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3340c0 | (ram, 0xb06558, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06558, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x3340c4 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (const, 0x0, 8), (unique, 0x10000022, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (const, 0x0, 8), (uniq... | inferred |
| 25 | 0x3340c4 | (ram, 0xb064a0, 8) = indirect((ram, 0xb064a0, 8), (const, 0x7a, 4)) | (ram, 0xb064a0, 8) | (ram, 0xb064a0, 8), (const, 0x7a, 4) | inferred |
| 26 | 0x3340c4 | (ram, 0xb064a8, 8) = indirect((ram, 0xb064a8, 8), (const, 0x7a, 4)) | (ram, 0xb064a8, 8) | (ram, 0xb064a8, 8), (const, 0x7a, 4) | inferred |
| 27 | 0x3340c4 | (ram, 0xb064b0, 4) = indirect((ram, 0xb064b0, 4), (const, 0x7a, 4)) | (ram, 0xb064b0, 4) | (ram, 0xb064b0, 4), (const, 0x7a, 4) | inferred |
| 28 | 0x3340c4 | (ram, 0xb064b8, 8) = indirect((ram, 0xb064b8, 8), (const, 0x7a, 4)) | (ram, 0xb064b8, 8) | (ram, 0xb064b8, 8), (const, 0x7a, 4) | inferred |
| 29 | 0x3340c4 | (ram, 0xb064c0, 8) = indirect((ram, 0xb064c0, 8), (const, 0x7a, 4)) | (ram, 0xb064c0, 8) | (ram, 0xb064c0, 8), (const, 0x7a, 4) | inferred |
| 30 | 0x3340c4 | (ram, 0xb064c8, 4) = indirect((ram, 0xb064c8, 4), (const, 0x7a, 4)) | (ram, 0xb064c8, 4) | (ram, 0xb064c8, 4), (const, 0x7a, 4) | inferred |
| 31 | 0x3340c4 | (ram, 0xb064d0, 8) = indirect((ram, 0xb064d0, 8), (const, 0x7a, 4)) | (ram, 0xb064d0, 8) | (ram, 0xb064d0, 8), (const, 0x7a, 4) | inferred |
| 32 | 0x3340c4 | (ram, 0xb064d8, 8) = indirect((ram, 0xb064d8, 8), (const, 0x7a, 4)) | (ram, 0xb064d8, 8) | (ram, 0xb064d8, 8), (const, 0x7a, 4) | inferred |
| 33 | 0x3340c4 | (ram, 0xb064e0, 4) = indirect((ram, 0xb064e0, 4), (const, 0x7a, 4)) | (ram, 0xb064e0, 4) | (ram, 0xb064e0, 4), (const, 0x7a, 4) | inferred |
| 34 | 0x3340c4 | (ram, 0xb064e8, 8) = indirect((ram, 0xb064e8, 8), (const, 0x7a, 4)) | (ram, 0xb064e8, 8) | (ram, 0xb064e8, 8), (const, 0x7a, 4) | inferred |
| 35 | 0x3340c4 | (ram, 0xb064f0, 8) = indirect((ram, 0xb064f0, 8), (const, 0x7a, 4)) | (ram, 0xb064f0, 8) | (ram, 0xb064f0, 8), (const, 0x7a, 4) | inferred |
| 36 | 0x3340c4 | (ram, 0xb064f8, 4) = indirect((ram, 0xb064f8, 4), (const, 0x7a, 4)) | (ram, 0xb064f8, 4) | (ram, 0xb064f8, 4), (const, 0x7a, 4) | inferred |
| 37 | 0x3340c4 | (ram, 0xb06500, 8) = indirect((ram, 0xb06500, 8), (const, 0x7a, 4)) | (ram, 0xb06500, 8) | (ram, 0xb06500, 8), (const, 0x7a, 4) | inferred |
| 38 | 0x3340c4 | (ram, 0xb06508, 8) = indirect((ram, 0xb06508, 8), (const, 0x7a, 4)) | (ram, 0xb06508, 8) | (ram, 0xb06508, 8), (const, 0x7a, 4) | inferred |
| 39 | 0x3340c4 | (ram, 0xb06510, 4) = indirect((ram, 0xb06510, 4), (const, 0x7a, 4)) | (ram, 0xb06510, 4) | (ram, 0xb06510, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x3340c4 | (ram, 0xb06518, 8) = indirect((ram, 0xb06518, 8), (const, 0x7a, 4)) | (ram, 0xb06518, 8) | (ram, 0xb06518, 8), (const, 0x7a, 4) | inferred |
| 41 | 0x3340c4 | (ram, 0xb06520, 8) = indirect((ram, 0xb06520, 8), (const, 0x7a, 4)) | (ram, 0xb06520, 8) | (ram, 0xb06520, 8), (const, 0x7a, 4) | inferred |
| 42 | 0x3340c4 | (ram, 0xb06528, 4) = indirect((ram, 0xb06528, 4), (const, 0x7a, 4)) | (ram, 0xb06528, 4) | (ram, 0xb06528, 4), (const, 0x7a, 4) | inferred |
| 43 | 0x3340c4 | (ram, 0xb06530, 8) = indirect((ram, 0xb06530, 8), (const, 0x7a, 4)) | (ram, 0xb06530, 8) | (ram, 0xb06530, 8), (const, 0x7a, 4) | inferred |
| 44 | 0x3340c4 | (ram, 0xb06538, 8) = indirect((ram, 0xb06538, 8), (const, 0x7a, 4)) | (ram, 0xb06538, 8) | (ram, 0xb06538, 8), (const, 0x7a, 4) | inferred |
| 45 | 0x3340c4 | (ram, 0xb06540, 4) = indirect((ram, 0xb06540, 4), (const, 0x7a, 4)) | (ram, 0xb06540, 4) | (ram, 0xb06540, 4), (const, 0x7a, 4) | inferred |
| 46 | 0x3340c4 | (ram, 0xb06548, 8) = indirect((ram, 0xb06548, 8), (const, 0x7a, 4)) | (ram, 0xb06548, 8) | (ram, 0xb06548, 8), (const, 0x7a, 4) | inferred |
| 47 | 0x3340c4 | (ram, 0xb06550, 8) = indirect((ram, 0xb06550, 8), (const, 0x7a, 4)) | (ram, 0xb06550, 8) | (ram, 0xb06550, 8), (const, 0x7a, 4) | inferred |
| 48 | 0x3340c4 | (ram, 0xb06558, 4) = indirect((ram, 0xb06558, 4), (const, 0x7a, 4)) | (ram, 0xb06558, 4) | (ram, 0xb06558, 4), (const, 0x7a, 4) | inferred |
| 49 | 0x3340c4 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x7a, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x7a, 4) | inferred |
| 50 | 0x3340c4 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x7a, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x7a, 4) | inferred |
| 51 | 0x3340c4 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x7a, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x7a, 4) | inferred |
| 52 | 0x3340c4 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x7a, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x7a, 4) | inferred |
| 53 | 0x3340c4 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x7a, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x7a, 4) | inferred |
| 54 | 0x3340c4 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x7a, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x7a, 4) | inferred |
| 55 | 0x3340c4 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x7a, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x7a, 4) | inferred |
| 56 | 0x3340c4 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x7a, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x7a, 4) | inferred |
| 57 | 0x3340c4 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x7a, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x7a, 4) | inferred |
| 58 | 0x3340c4 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x7a, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x7a, 4) | inferred |
| 59 | 0x3340c4 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x7a, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x7a, 4) | inferred |
| 60 | 0x3340c4 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x7a, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x7a, 4) | inferred |
| 61 | 0x3340c4 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x7a, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x7a, 4) | inferred |
| 62 | 0x3340c4 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x7a, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x7a, 4) | inferred |
| 63 | 0x3340c4 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x7a, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x7a, 4) | inferred |
| 64 | 0x3340c4 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x7a, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x7a, 4) | inferred |
| 65 | 0x3340c4 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x7a, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x7a, 4) | inferred |
| 66 | 0x3340c4 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x7a, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x3340c4 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x7a, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x3340c4 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x7a, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x7a, 4) | inferred |
| 69 | 0x3340c4 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x7a, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x7a, 4) | inferred |
| 70 | 0x3340c4 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x7a, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x7a, 4) | inferred |
| 71 | 0x3340c4 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x7a, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x7a, 4) | inferred |
| 72 | 0x3340c4 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x7a, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x7a, 4) | inferred |
| 73 | 0x3340c4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x333cd4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x333cd4, 8) | inferred |
| 74 | 0x3340c4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 75 | 0x3340dc | (ram, 0xb06578, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06578, 4) | (const, 0xffffffff, 4) | inferred |
| 76 | 0x3340e0 | (ram, 0xb06598, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06598, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x3340e4 | (ram, 0xb065b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb065b8, 4) | (const, 0xffffffff, 4) | inferred |
| 78 | 0x3340e8 | (ram, 0xb065d8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb065d8, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x3340ec | (ram, 0xb065f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb065f8, 4) | (const, 0xffffffff, 4) | inferred |
| 80 | 0x3340f0 | (ram, 0xb06618, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06618, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x3340f4 | (ram, 0xb06638, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06638, 4) | (const, 0xffffffff, 4) | inferred |
| 82 | 0x3340f8 | (ram, 0xb06658, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06658, 4) | (const, 0xffffffff, 4) | inferred |
| 83 | 0x3340fc | (ram, 0xb06560, 8) = copy((const, 0x0, 8)) | (ram, 0xb06560, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x334100 | (ram, 0xb06570, 8) = copy((const, 0x0, 8)) | (ram, 0xb06570, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x334104 | (ram, 0xb06580, 8) = copy((const, 0x0, 8)) | (ram, 0xb06580, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x334108 | (ram, 0xb06590, 8) = copy((const, 0x0, 8)) | (ram, 0xb06590, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x33410c | (ram, 0xb065a0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065a0, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x334110 | (ram, 0xb065b0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065b0, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x334114 | (ram, 0xb065c0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065c0, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x334118 | (ram, 0xb065d0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065d0, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x33411c | (ram, 0xb065e0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065e0, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x334120 | (ram, 0xb065f0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065f0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x334124 | (ram, 0xb06600, 8) = copy((const, 0x0, 8)) | (ram, 0xb06600, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x334128 | (ram, 0xb06610, 8) = copy((const, 0x0, 8)) | (ram, 0xb06610, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x33412c | (ram, 0xb06620, 8) = copy((const, 0x0, 8)) | (ram, 0xb06620, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x334130 | (ram, 0xb06630, 8) = copy((const, 0x0, 8)) | (ram, 0xb06630, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x334134 | (ram, 0xb06640, 8) = copy((const, 0x0, 8)) | (ram, 0xb06640, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x334138 | (ram, 0xb06650, 8) = copy((const, 0x0, 8)) | (ram, 0xb06650, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x334148 | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (const, 0x0, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (uniq... | inferred |
| 100 | 0x334148 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x334148 | (ram, 0xb064a0, 8) = indirect((ram, 0xb064a0, 8), (const, 0xd5, 4)) | (ram, 0xb064a0, 8) | (ram, 0xb064a0, 8), (const, 0xd5, 4) | inferred |
| 102 | 0x334148 | (ram, 0xb064a0, 8) = copy((ram, 0xb064a0, 8)) | (ram, 0xb064a0, 8) | (ram, 0xb064a0, 8) | inferred |
| 103 | 0x334148 | (ram, 0xb064a8, 8) = indirect((ram, 0xb064a8, 8), (const, 0xd5, 4)) | (ram, 0xb064a8, 8) | (ram, 0xb064a8, 8), (const, 0xd5, 4) | inferred |
| 104 | 0x334148 | (ram, 0xb064a8, 8) = copy((ram, 0xb064a8, 8)) | (ram, 0xb064a8, 8) | (ram, 0xb064a8, 8) | inferred |
| 105 | 0x334148 | (ram, 0xb064b0, 4) = indirect((ram, 0xb064b0, 4), (const, 0xd5, 4)) | (ram, 0xb064b0, 4) | (ram, 0xb064b0, 4), (const, 0xd5, 4) | inferred |
| 106 | 0x334148 | (ram, 0xb064b0, 4) = copy((ram, 0xb064b0, 4)) | (ram, 0xb064b0, 4) | (ram, 0xb064b0, 4) | inferred |
| 107 | 0x334148 | (ram, 0xb064b8, 8) = indirect((ram, 0xb064b8, 8), (const, 0xd5, 4)) | (ram, 0xb064b8, 8) | (ram, 0xb064b8, 8), (const, 0xd5, 4) | inferred |
| 108 | 0x334148 | (ram, 0xb064b8, 8) = copy((ram, 0xb064b8, 8)) | (ram, 0xb064b8, 8) | (ram, 0xb064b8, 8) | inferred |
| 109 | 0x334148 | (ram, 0xb064c0, 8) = indirect((ram, 0xb064c0, 8), (const, 0xd5, 4)) | (ram, 0xb064c0, 8) | (ram, 0xb064c0, 8), (const, 0xd5, 4) | inferred |
| 110 | 0x334148 | (ram, 0xb064c0, 8) = copy((ram, 0xb064c0, 8)) | (ram, 0xb064c0, 8) | (ram, 0xb064c0, 8) | inferred |
| 111 | 0x334148 | (ram, 0xb064c8, 4) = indirect((ram, 0xb064c8, 4), (const, 0xd5, 4)) | (ram, 0xb064c8, 4) | (ram, 0xb064c8, 4), (const, 0xd5, 4) | inferred |
| 112 | 0x334148 | (ram, 0xb064c8, 4) = copy((ram, 0xb064c8, 4)) | (ram, 0xb064c8, 4) | (ram, 0xb064c8, 4) | inferred |
| 113 | 0x334148 | (ram, 0xb064d0, 8) = indirect((ram, 0xb064d0, 8), (const, 0xd5, 4)) | (ram, 0xb064d0, 8) | (ram, 0xb064d0, 8), (const, 0xd5, 4) | inferred |
| 114 | 0x334148 | (ram, 0xb064d0, 8) = copy((ram, 0xb064d0, 8)) | (ram, 0xb064d0, 8) | (ram, 0xb064d0, 8) | inferred |
| 115 | 0x334148 | (ram, 0xb064d8, 8) = indirect((ram, 0xb064d8, 8), (const, 0xd5, 4)) | (ram, 0xb064d8, 8) | (ram, 0xb064d8, 8), (const, 0xd5, 4) | inferred |
| 116 | 0x334148 | (ram, 0xb064d8, 8) = copy((ram, 0xb064d8, 8)) | (ram, 0xb064d8, 8) | (ram, 0xb064d8, 8) | inferred |
| 117 | 0x334148 | (ram, 0xb064e0, 4) = indirect((ram, 0xb064e0, 4), (const, 0xd5, 4)) | (ram, 0xb064e0, 4) | (ram, 0xb064e0, 4), (const, 0xd5, 4) | inferred |
| 118 | 0x334148 | (ram, 0xb064e0, 4) = copy((ram, 0xb064e0, 4)) | (ram, 0xb064e0, 4) | (ram, 0xb064e0, 4) | inferred |
| 119 | 0x334148 | (ram, 0xb064e8, 8) = indirect((ram, 0xb064e8, 8), (const, 0xd5, 4)) | (ram, 0xb064e8, 8) | (ram, 0xb064e8, 8), (const, 0xd5, 4) | inferred |
| 120 | 0x334148 | (ram, 0xb064e8, 8) = copy((ram, 0xb064e8, 8)) | (ram, 0xb064e8, 8) | (ram, 0xb064e8, 8) | inferred |
| 121 | 0x334148 | (ram, 0xb064f0, 8) = indirect((ram, 0xb064f0, 8), (const, 0xd5, 4)) | (ram, 0xb064f0, 8) | (ram, 0xb064f0, 8), (const, 0xd5, 4) | inferred |
| 122 | 0x334148 | (ram, 0xb064f0, 8) = copy((ram, 0xb064f0, 8)) | (ram, 0xb064f0, 8) | (ram, 0xb064f0, 8) | inferred |
| 123 | 0x334148 | (ram, 0xb064f8, 4) = indirect((ram, 0xb064f8, 4), (const, 0xd5, 4)) | (ram, 0xb064f8, 4) | (ram, 0xb064f8, 4), (const, 0xd5, 4) | inferred |
| 124 | 0x334148 | (ram, 0xb064f8, 4) = copy((ram, 0xb064f8, 4)) | (ram, 0xb064f8, 4) | (ram, 0xb064f8, 4) | inferred |
| 125 | 0x334148 | (ram, 0xb06500, 8) = indirect((ram, 0xb06500, 8), (const, 0xd5, 4)) | (ram, 0xb06500, 8) | (ram, 0xb06500, 8), (const, 0xd5, 4) | inferred |
| 126 | 0x334148 | (ram, 0xb06500, 8) = copy((ram, 0xb06500, 8)) | (ram, 0xb06500, 8) | (ram, 0xb06500, 8) | inferred |
| 127 | 0x334148 | (ram, 0xb06508, 8) = indirect((ram, 0xb06508, 8), (const, 0xd5, 4)) | (ram, 0xb06508, 8) | (ram, 0xb06508, 8), (const, 0xd5, 4) | inferred |
| 128 | 0x334148 | (ram, 0xb06508, 8) = copy((ram, 0xb06508, 8)) | (ram, 0xb06508, 8) | (ram, 0xb06508, 8) | inferred |
| 129 | 0x334148 | (ram, 0xb06510, 4) = indirect((ram, 0xb06510, 4), (const, 0xd5, 4)) | (ram, 0xb06510, 4) | (ram, 0xb06510, 4), (const, 0xd5, 4) | inferred |
| 130 | 0x334148 | (ram, 0xb06510, 4) = copy((ram, 0xb06510, 4)) | (ram, 0xb06510, 4) | (ram, 0xb06510, 4) | inferred |
| 131 | 0x334148 | (ram, 0xb06518, 8) = indirect((ram, 0xb06518, 8), (const, 0xd5, 4)) | (ram, 0xb06518, 8) | (ram, 0xb06518, 8), (const, 0xd5, 4) | inferred |
| 132 | 0x334148 | (ram, 0xb06518, 8) = copy((ram, 0xb06518, 8)) | (ram, 0xb06518, 8) | (ram, 0xb06518, 8) | inferred |
| 133 | 0x334148 | (ram, 0xb06520, 8) = indirect((ram, 0xb06520, 8), (const, 0xd5, 4)) | (ram, 0xb06520, 8) | (ram, 0xb06520, 8), (const, 0xd5, 4) | inferred |
| 134 | 0x334148 | (ram, 0xb06520, 8) = copy((ram, 0xb06520, 8)) | (ram, 0xb06520, 8) | (ram, 0xb06520, 8) | inferred |
| 135 | 0x334148 | (ram, 0xb06528, 4) = indirect((ram, 0xb06528, 4), (const, 0xd5, 4)) | (ram, 0xb06528, 4) | (ram, 0xb06528, 4), (const, 0xd5, 4) | inferred |
| 136 | 0x334148 | (ram, 0xb06528, 4) = copy((ram, 0xb06528, 4)) | (ram, 0xb06528, 4) | (ram, 0xb06528, 4) | inferred |
| 137 | 0x334148 | (ram, 0xb06530, 8) = indirect((ram, 0xb06530, 8), (const, 0xd5, 4)) | (ram, 0xb06530, 8) | (ram, 0xb06530, 8), (const, 0xd5, 4) | inferred |
| 138 | 0x334148 | (ram, 0xb06530, 8) = copy((ram, 0xb06530, 8)) | (ram, 0xb06530, 8) | (ram, 0xb06530, 8) | inferred |
| 139 | 0x334148 | (ram, 0xb06538, 8) = indirect((ram, 0xb06538, 8), (const, 0xd5, 4)) | (ram, 0xb06538, 8) | (ram, 0xb06538, 8), (const, 0xd5, 4) | inferred |
| 140 | 0x334148 | (ram, 0xb06538, 8) = copy((ram, 0xb06538, 8)) | (ram, 0xb06538, 8) | (ram, 0xb06538, 8) | inferred |
| 141 | 0x334148 | (ram, 0xb06540, 4) = indirect((ram, 0xb06540, 4), (const, 0xd5, 4)) | (ram, 0xb06540, 4) | (ram, 0xb06540, 4), (const, 0xd5, 4) | inferred |
| 142 | 0x334148 | (ram, 0xb06540, 4) = copy((ram, 0xb06540, 4)) | (ram, 0xb06540, 4) | (ram, 0xb06540, 4) | inferred |
| 143 | 0x334148 | (ram, 0xb06548, 8) = indirect((ram, 0xb06548, 8), (const, 0xd5, 4)) | (ram, 0xb06548, 8) | (ram, 0xb06548, 8), (const, 0xd5, 4) | inferred |
| 144 | 0x334148 | (ram, 0xb06548, 8) = copy((ram, 0xb06548, 8)) | (ram, 0xb06548, 8) | (ram, 0xb06548, 8) | inferred |
| 145 | 0x334148 | (ram, 0xb06550, 8) = indirect((ram, 0xb06550, 8), (const, 0xd5, 4)) | (ram, 0xb06550, 8) | (ram, 0xb06550, 8), (const, 0xd5, 4) | inferred |
| 146 | 0x334148 | (ram, 0xb06550, 8) = copy((ram, 0xb06550, 8)) | (ram, 0xb06550, 8) | (ram, 0xb06550, 8) | inferred |
| 147 | 0x334148 | (ram, 0xb06558, 4) = indirect((ram, 0xb06558, 4), (const, 0xd5, 4)) | (ram, 0xb06558, 4) | (ram, 0xb06558, 4), (const, 0xd5, 4) | inferred |
| 148 | 0x334148 | (ram, 0xb06558, 4) = copy((ram, 0xb06558, 4)) | (ram, 0xb06558, 4) | (ram, 0xb06558, 4) | inferred |
| 149 | 0x334148 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0xd5, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0xd5, 4) | inferred |
| 150 | 0x334148 | (ram, 0xb06560, 8) = copy((ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8) | inferred |
| 151 | 0x334148 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0xd5, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0xd5, 4) | inferred |
| 152 | 0x334148 | (ram, 0xb06570, 8) = copy((ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8) | inferred |
| 153 | 0x334148 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0xd5, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0xd5, 4) | inferred |
| 154 | 0x334148 | (ram, 0xb06578, 4) = copy((ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4) | inferred |
| 155 | 0x334148 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0xd5, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0xd5, 4) | inferred |
| 156 | 0x334148 | (ram, 0xb06580, 8) = copy((ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8) | inferred |
| 157 | 0x334148 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0xd5, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0xd5, 4) | inferred |
| 158 | 0x334148 | (ram, 0xb06590, 8) = copy((ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8) | inferred |
| 159 | 0x334148 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0xd5, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0xd5, 4) | inferred |
| 160 | 0x334148 | (ram, 0xb06598, 4) = copy((ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4) | inferred |
| 161 | 0x334148 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0xd5, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0xd5, 4) | inferred |
| 162 | 0x334148 | (ram, 0xb065a0, 8) = copy((ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8) | inferred |
| 163 | 0x334148 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0xd5, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0xd5, 4) | inferred |
| 164 | 0x334148 | (ram, 0xb065b0, 8) = copy((ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8) | inferred |
| 165 | 0x334148 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0xd5, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0xd5, 4) | inferred |
| 166 | 0x334148 | (ram, 0xb065b8, 4) = copy((ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4) | inferred |
| 167 | 0x334148 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0xd5, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0xd5, 4) | inferred |
| 168 | 0x334148 | (ram, 0xb065c0, 8) = copy((ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8) | inferred |
| 169 | 0x334148 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0xd5, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0xd5, 4) | inferred |
| 170 | 0x334148 | (ram, 0xb065d0, 8) = copy((ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8) | inferred |
| 171 | 0x334148 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0xd5, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0xd5, 4) | inferred |
| 172 | 0x334148 | (ram, 0xb065d8, 4) = copy((ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4) | inferred |
| 173 | 0x334148 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0xd5, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0xd5, 4) | inferred |
| 174 | 0x334148 | (ram, 0xb065e0, 8) = copy((ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8) | inferred |
| 175 | 0x334148 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0xd5, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0xd5, 4) | inferred |
| 176 | 0x334148 | (ram, 0xb065f0, 8) = copy((ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8) | inferred |
| 177 | 0x334148 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0xd5, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0xd5, 4) | inferred |
| 178 | 0x334148 | (ram, 0xb065f8, 4) = copy((ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4) | inferred |
| 179 | 0x334148 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0xd5, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0xd5, 4) | inferred |
| 180 | 0x334148 | (ram, 0xb06600, 8) = copy((ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8) | inferred |
| 181 | 0x334148 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0xd5, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0xd5, 4) | inferred |
| 182 | 0x334148 | (ram, 0xb06610, 8) = copy((ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8) | inferred |
| 183 | 0x334148 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0xd5, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0xd5, 4) | inferred |
| 184 | 0x334148 | (ram, 0xb06618, 4) = copy((ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4) | inferred |
| 185 | 0x334148 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0xd5, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0xd5, 4) | inferred |
| 186 | 0x334148 | (ram, 0xb06620, 8) = copy((ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8) | inferred |
| 187 | 0x334148 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0xd5, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0xd5, 4) | inferred |
| 188 | 0x334148 | (ram, 0xb06630, 8) = copy((ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8) | inferred |
| 189 | 0x334148 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0xd5, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0xd5, 4) | inferred |
| 190 | 0x334148 | (ram, 0xb06638, 4) = copy((ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4) | inferred |
| 191 | 0x334148 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0xd5, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0xd5, 4) | inferred |
| 192 | 0x334148 | (ram, 0xb06640, 8) = copy((ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8) | inferred |
| 193 | 0x334148 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0xd5, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0xd5, 4) | inferred |
| 194 | 0x334148 | (ram, 0xb06650, 8) = copy((ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8) | inferred |
| 195 | 0x334148 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0xd5, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0xd5, 4) | inferred |
| 196 | 0x334148 | (ram, 0xb06658, 4) = copy((ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4) | inferred |
| 197 | 0x334148 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x333e94, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x333e94, 8) | inferred |
| 198 | 0x334148 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334054\n0x334148"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334054 | 0x334148 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334054\n0x33414b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334054 | 0x33414b | 62 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Events_cpp["_GLOBAL__sub_I_Events.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Events_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Events_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3340c4` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334148` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ae0` | — | — | DATA | No | Yes |
| `0x866908` | — | — | INDIRECTION | No | Yes |
| `0x8c2180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Events.cpp | — | WRITE | Yes | Yes |
