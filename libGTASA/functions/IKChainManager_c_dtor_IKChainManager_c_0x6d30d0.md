# Function: `~IKChainManager_c`

> **Qualified Name:** `IKChainManager_c::~IKChainManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d30d0` |
| **Signature** | `void ~IKChainManager_c(IKChainManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6d30d0` .. `0x6d31f7` |

## Function Metadata

**Comment:**

IKChain.cpp:741
DWARF DIE: e52de5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~IKChainManager_c(IKChainManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d30d0
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void ~IKChainManager_c(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:741
   DWARF DIE: e52de5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~IKChainManager_c(IKChainManager_c * this) */

void __thiscall IKChainManager_c::~IKChainManager_c(IKChainManager_c *this)

{
  List_c::~List_c(&this->m_ikChainPool);
  List_c::~List_c(&this->m_ikChainList);
                    /* Begin: inline void ~IKChain_c(IKChain_c * this) */
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1f].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1e].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1d].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1c].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1b].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x1a].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x19].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x18].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x17].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x16].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x15].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x14].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x13].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x12].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x11].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0x10].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0xf].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0xe].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0xd].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0xc].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[0xb].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[10].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[9].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[8].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[7].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[6].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[5].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[4].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[3].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[2].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_ikChains[1].super_ListItem_c);
  ListItem_c::~ListItem_c((ListItem_c *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d30e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d30e4` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6d30e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d30ec` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6d30f0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d30f0` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000142, 8), (const, 0x1f, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6d30f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d30f4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6d30f8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d30f8` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x10000152, 8), (const, 0x1e, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d30f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d30fc` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x6d3100` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d3100` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000162, 8), (const, 0x1d, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6d3100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d3104` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x6d3108` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d3108` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000172, 8), (const, 0x1c, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d3108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d310c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6d3110` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d3110` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000182, 8), (const, 0x1b, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d3110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d3114` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x6d3118` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d3118` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x10000192, 8), (const, 0x1a, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d3118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d311c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x6d3120` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d3120` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x100001a2, 8), (const, 0x19, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d3120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d3124` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6d3128` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3128` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d3128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d312c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6d3130` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d3130` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x100001c2, 8), (const, 0x17, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6d3130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d3134` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x6d3138` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d3138` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x100001d2, 8), (const, 0x16, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d3138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d313c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x6d3140` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d3140` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100001e2, 8), (const, 0x15, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d3140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d3144` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x6d3148` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d3148` | **PTRADD** | `(unique, 0x10000482, 8)` | `(unique, 0x100001f2, 8), (const, 0x14, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d3148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d314c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x6d3150` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d3150` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000202, 8), (const, 0x13, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d3150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d3154` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x6d3158` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d3158` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x10000212, 8), (const, 0x12, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d3158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d315c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x6d3160` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d3160` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000222, 8), (const, 0x11, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6d3160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d3164` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x6d3168` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d3168` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000232, 8), (const, 0x10, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d3168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d316c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x6d3170` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d3170` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000242, 8), (const, 0xf, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6d3170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d3174` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x6d3178` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d3178` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6d3178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d317c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x6d3180` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d3180` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000262, 8), (const, 0xd, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6d3180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d3184` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x6d3188` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d3188` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000272, 8), (const, 0xc, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d3188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d318c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x6d3190` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d3190` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000282, 8), (const, 0xb, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6d3190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d3194` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x6d3198` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d3198` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000292, 8), (const, 0xa, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d3198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d319c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6d31a0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d31a0` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x100002a2, 8), (const, 0x9, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d31a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d31a4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 96 | `0x6d31a8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d31a8` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6d31a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d31ac` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 100 | `0x6d31b0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d31b0` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x100002c2, 8), (const, 0x7, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d31b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d31b4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x6d31b8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d31b8` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002d2, 8), (const, 0x6, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d31b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d31bc` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 108 | `0x6d31c0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d31c0` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x100002e2, 8), (const, 0x5, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6d31c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d31c4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 112 | `0x6d31c8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d31c8` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d31c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d31cc` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x6d31d0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d31d0` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6d31d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d31d4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x6d31d8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d31d8` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d31d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d31dc` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 124 | `0x6d31e0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d31e0` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000322, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6d31e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d31e4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x6d31f4` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x10000522, 8)` | Direct function call |
| 129 | `0x6d31f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x6d31f4` | **CAST** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 666 | 792 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 34

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d30d0 | — |
| stmt_0 | StmtNode | assignment | 0x6d30e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d30e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d30e8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d30ec | 3 |
| expr_7 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d30f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d30f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000142, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x6d30f0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042a, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6d30f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d30f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d30f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000152, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d30f8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000432, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6d30fc | 11 |
| expr_23 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3100 | 12 |
| expr_25 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3100 | 13 |
| expr_27 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000162, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3100 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043a, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6d3104 | 15 |
| expr_31 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d3108 | 16 |
| expr_33 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d3108 | 17 |
| expr_35 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000172, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3108 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000442, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6d310c | 19 |
| expr_39 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d3110 | 20 |
| expr_41 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d3110 | 21 |
| expr_43 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000182, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3110 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x6d3114 | 23 |
| expr_47 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3118 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3118 | 25 |
| expr_51 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000192, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3118 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000452, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6d311c | 27 |
| expr_55 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3120 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d3120 | 29 |
| expr_59 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100001a2, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x6d3120 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045a, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x6d3124 | 31 |
| expr_63 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3128 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3128 | 33 |
| expr_67 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3128 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000462, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6d312c | 35 |
| expr_71 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3130 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d3130 | 37 |
| expr_75 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100001c2, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3130 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046a, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6d3134 | 39 |
| expr_79 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d3138 | 40 |
| expr_81 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3138 | 41 |
| expr_83 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100001d2, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d3138 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000472, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x6d313c | 43 |
| expr_87 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3140 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3140 | 45 |
| expr_91 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100001e2, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3140 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047a, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x6d3144 | 47 |
| expr_95 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3148 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d3148 | 49 |
| expr_99 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100001f2, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3148 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000482, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6d314c | 51 |
| expr_103 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d3150 | 52 |
| expr_105 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d3150 | 53 |
| expr_107 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000202, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3150 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048a, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x6d3154 | 55 |
| expr_111 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3158 | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d3158 | 57 |
| expr_115 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000212, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3158 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000492, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6d315c | 59 |
| expr_119 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d3160 | 60 |
| expr_121 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d3160 | 61 |
| expr_123 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000222, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x6d3160 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6d3164 | 63 |
| expr_127 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d3168 | 64 |
| expr_129 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d3168 | 65 |
| expr_131 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000232, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x6d3168 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a2, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x6d316c | 67 |
| expr_135 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d3170 | 68 |
| expr_137 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d3170 | 69 |
| expr_139 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000242, 8), (const, 0xf, 8), (const, 0x7... | — | — |
| stmt_140 | StmtNode | assignment | 0x6d3170 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004aa, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6d3174 | 71 |
| expr_143 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d3178 | 72 |
| expr_145 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d3178 | 73 |
| expr_147 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x7... | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3178 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b2, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x6d317c | 75 |
| expr_151 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d3180 | 76 |
| expr_153 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d3180 | 77 |
| expr_155 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000262, 8), (const, 0xd, 8), (const, 0x7... | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3180 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ba, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6d3184 | 79 |
| expr_159 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d3188 | 80 |
| expr_161 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d3188 | 81 |
| expr_163 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000272, 8), (const, 0xc, 8), (const, 0x7... | — | — |
| stmt_164 | StmtNode | assignment | 0x6d3188 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x6d318c | 83 |
| expr_167 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d3190 | 84 |
| expr_169 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d3190 | 85 |
| expr_171 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000282, 8), (const, 0xb, 8), (const, 0x7... | — | — |
| stmt_172 | StmtNode | assignment | 0x6d3190 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ca, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | call | 0x6d3194 | 87 |
| expr_175 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d3198 | 88 |
| expr_177 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d3198 | 89 |
| expr_179 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000292, 8), (const, 0xa, 8), (const, 0x7... | — | — |
| stmt_180 | StmtNode | assignment | 0x6d3198 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d2, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | call | 0x6d319c | 91 |
| expr_183 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d31a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d31a0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100002a2, 8), (const, 0x9, 8), (const, 0x7... | — | — |
| stmt_188 | StmtNode | assignment | 0x6d31a0 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004da, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6d31a4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d31a8 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d31a8 | 97 |
| expr_195 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x7... | — | — |
| stmt_196 | StmtNode | assignment | 0x6d31a8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e2, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x6d31ac | 99 |
| expr_199 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d31b0 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d31b0 | 101 |
| expr_203 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100002c2, 8), (const, 0x7, 8), (const, 0x7... | — | — |
| stmt_204 | StmtNode | assignment | 0x6d31b0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ea, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x6d31b4 | 103 |
| expr_207 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d31b8 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d31b8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100002d2, 8), (const, 0x6, 8), (const, 0x7... | — | — |
| stmt_212 | StmtNode | assignment | 0x6d31b8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f2, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6d31bc | 107 |
| expr_215 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d31c0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d31c0 | 109 |
| expr_219 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100002e2, 8), (const, 0x5, 8), (const, 0x7... | — | — |
| stmt_220 | StmtNode | assignment | 0x6d31c0 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fa, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | call | 0x6d31c4 | 111 |
| expr_223 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d31c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d31c8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x7... | — | — |
| stmt_228 | StmtNode | assignment | 0x6d31c8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000502, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | call | 0x6d31cc | 115 |
| expr_231 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d31d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d31d0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x7... | — | — |
| stmt_236 | StmtNode | assignment | 0x6d31d0 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050a, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x6d31d4 | 119 |
| expr_239 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d31d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d31d8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x7... | — | — |
| stmt_244 | StmtNode | assignment | 0x6d31d8 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000512, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | call | 0x6d31dc | 123 |
| expr_247 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d31e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d31e0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000322, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_252 | StmtNode | assignment | 0x6d31e0 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051a, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | call | 0x6d31e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6d31f4 | 128 |
| expr_257 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x10000522, 8) | — | — |
| stmt_258 | StmtNode | return | 0x6d31f4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d31f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000522, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d30e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 1 | 0x6d30e4 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6d30e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 3 | 0x6d30ec | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6d30f0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d30f0 | (unique, 0x1000042a, 8) = ptradd((unique, 0x10000142, 8), (const, 0x1f, 8), (const, 0x78, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000142, 8), (const, 0x1f, 8), (const, 0x78, 8) | inferred |
| 6 | 0x6d30f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000042a, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6d30f4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6d30f8 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d30f8 | (unique, 0x10000432, 8) = ptradd((unique, 0x10000152, 8), (const, 0x1e, 8), (const, 0x78, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000152, 8), (const, 0x1e, 8), (const, 0x78, 8) | inferred |
| 10 | 0x6d30f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000432, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6d30fc | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6d3100 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d3100 | (unique, 0x1000043a, 8) = ptradd((unique, 0x10000162, 8), (const, 0x1d, 8), (const, 0x78, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000162, 8), (const, 0x1d, 8), (const, 0x78, 8) | inferred |
| 14 | 0x6d3100 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000043a, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6d3104 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6d3108 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d3108 | (unique, 0x10000442, 8) = ptradd((unique, 0x10000172, 8), (const, 0x1c, 8), (const, 0x78, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000172, 8), (const, 0x1c, 8), (const, 0x78, 8) | inferred |
| 18 | 0x6d3108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000442, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6d310c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6d3110 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d3110 | (unique, 0x1000044a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1b, 8), (const, 0x78, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000182, 8), (const, 0x1b, 8), (const, 0x78, 8) | inferred |
| 22 | 0x6d3110 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000044a, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6d3114 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x6d3118 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d3118 | (unique, 0x10000452, 8) = ptradd((unique, 0x10000192, 8), (const, 0x1a, 8), (const, 0x78, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000192, 8), (const, 0x1a, 8), (const, 0x78, 8) | inferred |
| 26 | 0x6d3118 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000452, 8), (const, 0x0, 4) | inferred |
| 27 | 0x6d311c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x6d3120 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d3120 | (unique, 0x1000045a, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x19, 8), (const, 0x78, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100001a2, 8), (const, 0x19, 8), (const, 0x78, 8) | inferred |
| 30 | 0x6d3120 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6d3124 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6d3128 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d3128 | (unique, 0x10000462, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x78, 8)) | (unique, 0x10000462, 8) | (unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x78, 8) | inferred |
| 34 | 0x6d3128 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000462, 8), (const, 0x0, 4) | inferred |
| 35 | 0x6d312c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6d3130 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d3130 | (unique, 0x1000046a, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x17, 8), (const, 0x78, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100001c2, 8), (const, 0x17, 8), (const, 0x78, 8) | inferred |
| 38 | 0x6d3130 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000046a, 8), (const, 0x0, 4) | inferred |
| 39 | 0x6d3134 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6d3138 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d3138 | (unique, 0x10000472, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x16, 8), (const, 0x78, 8)) | (unique, 0x10000472, 8) | (unique, 0x100001d2, 8), (const, 0x16, 8), (const, 0x78, 8) | inferred |
| 42 | 0x6d3138 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000472, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6d313c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x6d3140 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d3140 | (unique, 0x1000047a, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x15, 8), (const, 0x78, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100001e2, 8), (const, 0x15, 8), (const, 0x78, 8) | inferred |
| 46 | 0x6d3140 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000047a, 8), (const, 0x0, 4) | inferred |
| 47 | 0x6d3144 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6d3148 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d3148 | (unique, 0x10000482, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x14, 8), (const, 0x78, 8)) | (unique, 0x10000482, 8) | (unique, 0x100001f2, 8), (const, 0x14, 8), (const, 0x78, 8) | inferred |
| 50 | 0x6d3148 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000482, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6d314c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6d3150 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d3150 | (unique, 0x1000048a, 8) = ptradd((unique, 0x10000202, 8), (const, 0x13, 8), (const, 0x78, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000202, 8), (const, 0x13, 8), (const, 0x78, 8) | inferred |
| 54 | 0x6d3150 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000048a, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6d3154 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x6d3158 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d3158 | (unique, 0x10000492, 8) = ptradd((unique, 0x10000212, 8), (const, 0x12, 8), (const, 0x78, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000212, 8), (const, 0x12, 8), (const, 0x78, 8) | inferred |
| 58 | 0x6d3158 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000492, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6d315c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x6d3160 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d3160 | (unique, 0x1000049a, 8) = ptradd((unique, 0x10000222, 8), (const, 0x11, 8), (const, 0x78, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000222, 8), (const, 0x11, 8), (const, 0x78, 8) | inferred |
| 62 | 0x6d3160 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6d3164 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6d3168 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d3168 | (unique, 0x100004a2, 8) = ptradd((unique, 0x10000232, 8), (const, 0x10, 8), (const, 0x78, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000232, 8), (const, 0x10, 8), (const, 0x78, 8) | inferred |
| 66 | 0x6d3168 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004a2, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6d316c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6d3170 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6d3170 | (unique, 0x100004aa, 8) = ptradd((unique, 0x10000242, 8), (const, 0xf, 8), (const, 0x78, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000242, 8), (const, 0xf, 8), (const, 0x78, 8) | inferred |
| 70 | 0x6d3170 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004aa, 8), (const, 0x0, 4) | inferred |
| 71 | 0x6d3174 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6d3178 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d3178 | (unique, 0x100004b2, 8) = ptradd((unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x78, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000252, 8), (const, 0xe, 8), (const, 0x78, 8) | inferred |
| 74 | 0x6d3178 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6d317c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x6d3180 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6d3180 | (unique, 0x100004ba, 8) = ptradd((unique, 0x10000262, 8), (const, 0xd, 8), (const, 0x78, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000262, 8), (const, 0xd, 8), (const, 0x78, 8) | inferred |
| 78 | 0x6d3180 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ba, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6d3184 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x6d3188 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d3188 | (unique, 0x100004c2, 8) = ptradd((unique, 0x10000272, 8), (const, 0xc, 8), (const, 0x78, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000272, 8), (const, 0xc, 8), (const, 0x78, 8) | inferred |
| 82 | 0x6d3188 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6d318c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x6d3190 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d3190 | (unique, 0x100004ca, 8) = ptradd((unique, 0x10000282, 8), (const, 0xb, 8), (const, 0x78, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000282, 8), (const, 0xb, 8), (const, 0x78, 8) | inferred |
| 86 | 0x6d3190 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ca, 8), (const, 0x0, 4) | inferred |
| 87 | 0x6d3194 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x6d3198 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d3198 | (unique, 0x100004d2, 8) = ptradd((unique, 0x10000292, 8), (const, 0xa, 8), (const, 0x78, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000292, 8), (const, 0xa, 8), (const, 0x78, 8) | inferred |
| 90 | 0x6d3198 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004d2, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6d319c | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6d31a0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d31a0 | (unique, 0x100004da, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x9, 8), (const, 0x78, 8)) | (unique, 0x100004da, 8) | (unique, 0x100002a2, 8), (const, 0x9, 8), (const, 0x78, 8) | inferred |
| 94 | 0x6d31a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004da, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6d31a4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x6d31a8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d31a8 | (unique, 0x100004e2, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x78, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8), (const, 0x78, 8) | inferred |
| 98 | 0x6d31a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004e2, 8), (const, 0x0, 4) | inferred |
| 99 | 0x6d31ac | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x6d31b0 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d31b0 | (unique, 0x100004ea, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x7, 8), (const, 0x78, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100002c2, 8), (const, 0x7, 8), (const, 0x78, 8) | inferred |
| 102 | 0x6d31b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ea, 8), (const, 0x0, 4) | inferred |
| 103 | 0x6d31b4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x6d31b8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d31b8 | (unique, 0x100004f2, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x6, 8), (const, 0x78, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002d2, 8), (const, 0x6, 8), (const, 0x78, 8) | inferred |
| 106 | 0x6d31b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004f2, 8), (const, 0x0, 4) | inferred |
| 107 | 0x6d31bc | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x6d31c0 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d31c0 | (unique, 0x100004fa, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x5, 8), (const, 0x78, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100002e2, 8), (const, 0x5, 8), (const, 0x78, 8) | inferred |
| 110 | 0x6d31c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004fa, 8), (const, 0x0, 4) | inferred |
| 111 | 0x6d31c4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x6d31c8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d31c8 | (unique, 0x10000502, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x78, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x78, 8) | inferred |
| 114 | 0x6d31c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000502, 8), (const, 0x0, 4) | inferred |
| 115 | 0x6d31cc | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x6d31d0 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6d31d0 | (unique, 0x1000050a, 8) = ptradd((unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x78, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000302, 8), (const, 0x3, 8), (const, 0x78, 8) | inferred |
| 118 | 0x6d31d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000050a, 8), (const, 0x0, 4) | inferred |
| 119 | 0x6d31d4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6d31d8 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d31d8 | (unique, 0x10000512, 8) = ptradd((unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x78, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x78, 8) | inferred |
| 122 | 0x6d31d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000512, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6d31dc | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x6d31e0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6d31e0 | (unique, 0x1000051a, 8) = ptradd((unique, 0x10000322, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000322, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 126 | 0x6d31e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000051a, 8), (const, 0x0, 4) | inferred |
| 127 | 0x6d31e4 | (ram, 0x3281d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x6d31f4 | (ram, 0x3281d0, 8)((unique, 0x10000522, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x10000522, 8) | inferred |
| 129 | 0x6d31f4 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x6d31f4 | (unique, 0x10000522, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d30d0\n0x6d31f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d30d0 | 0x6d31f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d30d0\n0x6d31f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d30d0 | 0x6d31f7 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |

## Call Graph

```mermaid
flowchart LR
    _IKChainManager_c["~IKChainManager_c"]
    _List_c_callee["~List_c"]
    _IKChainManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _IKChainManager_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _IKChainManager_c -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x6d30e4` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x6d30ec` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d30f4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d30fc` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3104` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d310c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3114` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d311c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3124` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d312c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3134` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d313c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3144` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d314c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3154` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d315c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3164` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d316c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3174` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d317c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3184` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d318c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d3194` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d319c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31a4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31ac` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31b4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31bc` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31c4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31cc` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31d4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31dc` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31e4` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d31f4` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d880` | — | — | DATA | No | Yes |
| `0x87e700` | — | — | INDIRECTION | No | Yes |
| `0x8e9450` | — | — | DATA | No | Yes |
| `0x337468` | _GLOBAL__sub_I_IKChain.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::~IKChainManager_c | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

