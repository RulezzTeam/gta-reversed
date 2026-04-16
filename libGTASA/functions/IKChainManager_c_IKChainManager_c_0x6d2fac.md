# Function: `IKChainManager_c`

> **Qualified Name:** `IKChainManager_c::IKChainManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2fac` |
| **Signature** | `void IKChainManager_c(IKChainManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6d2fac` .. `0x6d30cf` |

## Function Metadata

**Comment:**

IKChain.cpp:733
DWARF DIE: e52d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void IKChainManager_c(IKChainManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2fac
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void IKChainManager_c(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:733
   DWARF DIE: e52d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void IKChainManager_c(IKChainManager_c * this) */

void __thiscall IKChainManager_c::IKChainManager_c(IKChainManager_c *this)

{
                    /* Begin: inline void IKChain_c(IKChain_c * this) */
  ListItem_c::ListItem_c((ListItem_c *)this);
  ListItem_c::ListItem_c(&this->m_ikChains[1].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[2].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[3].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[4].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[5].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[6].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[7].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[8].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[9].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[10].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0xb].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0xc].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0xd].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0xe].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0xf].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x10].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x11].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x12].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x13].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x14].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x15].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x16].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x17].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x18].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x19].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1a].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1b].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1c].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1d].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1e].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_ikChains[0x1f].super_ListItem_c);
  List_c::List_c(&this->m_ikChainList);
  List_c::List_c(&this->m_ikChainPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2fbc` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x1000042a, 8)` | Direct function call |
| 1 | `0x6d2fbc` | **CAST** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d2fc0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2fc0` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6d2fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d2fc4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x6d2fc8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2fc8` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6d2fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d2fcc` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6d2fd0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2fd0` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6d2fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2fd4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6d2fd8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2fd8` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d2fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d2fdc` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x6d2fe0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d2fe0` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x10000172, 8), (const, 0x5, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6d2fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d2fe4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x6d2fe8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d2fe8` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000182, 8), (const, 0x6, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6d2fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d2fec` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6d2ff0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d2ff0` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x10000192, 8), (const, 0x7, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d2ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d2ff4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x6d2ff8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d2ff8` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d2ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d2ffc` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x6d3000` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d3000` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6d3000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d3004` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x6d3008` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d3008` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100001c2, 8), (const, 0xa, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d3008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d300c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x6d3010` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d3010` | **PTRADD** | `(unique, 0x10000482, 8)` | `(unique, 0x100001d2, 8), (const, 0xb, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6d3010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d3014` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x6d3018` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d3018` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x100001e2, 8), (const, 0xc, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6d3018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d301c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6d3020` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d3020` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x100001f2, 8), (const, 0xd, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6d3020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d3024` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x6d3028` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d3028` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000202, 8), (const, 0xe, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6d3028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d302c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x6d3030` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d3030` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000212, 8), (const, 0xf, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6d3030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d3034` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x6d3038` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d3038` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000222, 8), (const, 0x10, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6d3038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d303c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x6d3040` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d3040` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000232, 8), (const, 0x11, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6d3040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d3044` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x6d3048` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d3048` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000242, 8), (const, 0x12, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6d3048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d304c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6d3050` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d3050` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000252, 8), (const, 0x13, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6d3050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d3054` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x6d3058` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d3058` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000262, 8), (const, 0x14, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6d3058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d305c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x6d3060` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d3060` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000272, 8), (const, 0x15, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6d3060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d3064` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x6d3068` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d3068` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x10000282, 8), (const, 0x16, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6d3068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d306c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x6d3070` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d3070` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000292, 8), (const, 0x17, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6d3070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d3074` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x6d3078` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d3078` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x100002a2, 8), (const, 0x18, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6d3078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d307c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x6d3080` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d3080` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002b2, 8), (const, 0x19, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6d3080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d3084` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 102 | `0x6d3088` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d3088` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x100002c2, 8), (const, 0x1a, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6d3088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d308c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x6d3090` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d3090` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100002d2, 8), (const, 0x1b, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6d3090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d3094` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x6d3098` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d3098` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x100002e2, 8), (const, 0x1c, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6d3098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d309c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x6d30a0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d30a0` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0x100002f2, 8), (const, 0x1d, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6d30a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d30a4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x6d30a8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d30a8` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000302, 8), (const, 0x1e, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6d30a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d30ac` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x6d30b0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d30b0` | **PTRADD** | `(unique, 0x10000522, 8)` | `(unique, 0x10000312, 8), (const, 0x1f, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6d30b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d30b4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x6d30b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d30bc` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x6d30c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d30cc` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x6d30cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 665 | 760 | 95 |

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
| block_0 | BlockNode | B0 | 0x6d2fac | — |
| stmt_0 | StmtNode | call | 0x6d2fbc | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x1000042a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2fbc | 1 |
| expr_3 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2fc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2fc0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2fc0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000432, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6d2fc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2fc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2fc8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x7... | — | — |
| stmt_16 | StmtNode | assignment | 0x6d2fc8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043a, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6d2fcc | 9 |
| expr_19 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2fd0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2fd0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x7... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2fd0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000442, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6d2fd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2fd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2fd8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x7... | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2fd8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6d2fdc | 17 |
| expr_35 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2fe0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2fe0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000172, 8), (const, 0x5, 8), (const, 0x7... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d2fe0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000452, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6d2fe4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d2fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d2fe8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000182, 8), (const, 0x6, 8), (const, 0x7... | — | — |
| stmt_48 | StmtNode | assignment | 0x6d2fe8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045a, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6d2fec | 25 |
| expr_51 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d2ff0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d2ff0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000192, 8), (const, 0x7, 8), (const, 0x7... | — | — |
| stmt_56 | StmtNode | assignment | 0x6d2ff0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000462, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6d2ff4 | 29 |
| expr_59 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2ff8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d2ff8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100001a2, 8), (const, 0x8, 8), (const, 0x7... | — | — |
| stmt_64 | StmtNode | assignment | 0x6d2ff8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046a, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x6d2ffc | 33 |
| expr_67 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3000 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d3000 | 35 |
| expr_71 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x7... | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3000 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000472, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6d3004 | 37 |
| expr_75 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3008 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d3008 | 39 |
| expr_79 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100001c2, 8), (const, 0xa, 8), (const, 0x7... | — | — |
| stmt_80 | StmtNode | assignment | 0x6d3008 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047a, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6d300c | 41 |
| expr_83 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d3010 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d3010 | 43 |
| expr_87 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100001d2, 8), (const, 0xb, 8), (const, 0x7... | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3010 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000482, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6d3014 | 45 |
| expr_91 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3018 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d3018 | 47 |
| expr_95 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100001e2, 8), (const, 0xc, 8), (const, 0x7... | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3018 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048a, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6d301c | 49 |
| expr_99 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3020 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3020 | 51 |
| expr_103 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100001f2, 8), (const, 0xd, 8), (const, 0x7... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d3020 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000492, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6d3024 | 53 |
| expr_107 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3028 | 54 |
| expr_109 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d3028 | 55 |
| expr_111 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000202, 8), (const, 0xe, 8), (const, 0x7... | — | — |
| stmt_112 | StmtNode | assignment | 0x6d3028 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6d302c | 57 |
| expr_115 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3030 | 58 |
| expr_117 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d3030 | 59 |
| expr_119 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000212, 8), (const, 0xf, 8), (const, 0x7... | — | — |
| stmt_120 | StmtNode | assignment | 0x6d3030 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a2, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6d3034 | 61 |
| expr_123 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d3038 | 62 |
| expr_125 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d3038 | 63 |
| expr_127 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000222, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x6d3038 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004aa, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6d303c | 65 |
| expr_131 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d3040 | 66 |
| expr_133 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d3040 | 67 |
| expr_135 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000232, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x6d3040 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b2, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x6d3044 | 69 |
| expr_139 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d3048 | 70 |
| expr_141 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d3048 | 71 |
| expr_143 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000242, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x6d3048 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ba, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x6d304c | 73 |
| expr_147 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3050 | 74 |
| expr_149 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d3050 | 75 |
| expr_151 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000252, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x6d3050 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6d3054 | 77 |
| expr_155 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3058 | 78 |
| expr_157 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d3058 | 79 |
| expr_159 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000262, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x6d3058 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ca, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6d305c | 81 |
| expr_163 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d3060 | 82 |
| expr_165 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d3060 | 83 |
| expr_167 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000272, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x6d3060 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d2, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6d3064 | 85 |
| expr_171 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d3068 | 86 |
| expr_173 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d3068 | 87 |
| expr_175 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000282, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x6d3068 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004da, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x6d306c | 89 |
| expr_179 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d3070 | 90 |
| expr_181 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d3070 | 91 |
| expr_183 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000292, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_184 | StmtNode | assignment | 0x6d3070 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e2, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6d3074 | 93 |
| expr_187 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d3078 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d3078 | 95 |
| expr_191 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100002a2, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x6d3078 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ea, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x6d307c | 97 |
| expr_195 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d3080 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d3080 | 99 |
| expr_199 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100002b2, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x6d3080 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f2, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | call | 0x6d3084 | 101 |
| expr_203 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d3088 | 102 |
| expr_205 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d3088 | 103 |
| expr_207 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100002c2, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x6d3088 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fa, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | call | 0x6d308c | 105 |
| expr_211 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d3090 | 106 |
| expr_213 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d3090 | 107 |
| expr_215 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002d2, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x6d3090 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000502, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6d3094 | 109 |
| expr_219 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d3098 | 110 |
| expr_221 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d3098 | 111 |
| expr_223 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100002e2, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x6d3098 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050a, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | call | 0x6d309c | 113 |
| expr_227 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d30a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d30a0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100002f2, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x6d30a0 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000512, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6d30a4 | 117 |
| expr_235 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d30a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d30a8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000302, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d30a8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051a, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | call | 0x6d30ac | 121 |
| expr_243 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d30b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d30b0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000312, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x6d30b0 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000522, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6d30b4 | 125 |
| expr_251 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d30b8 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_254 | StmtNode | call | 0x6d30bc | 127 |
| expr_255 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d30c4 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6d30cc | 129 |
| expr_259 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | return | 0x6d30cc | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2fbc | (ram, 0x31d6b0, 8)((unique, 0x1000042a, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x1000042a, 8) | inferred |
| 1 | 0x6d2fbc | (unique, 0x1000042a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d2fc0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d2fc0 | (unique, 0x10000432, 8) = ptradd((unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 4 | 0x6d2fc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000432, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6d2fc4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6d2fc8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d2fc8 | (unique, 0x1000043a, 8) = ptradd((unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x78, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x78, 8) | inferred |
| 8 | 0x6d2fc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000043a, 8), (const, 0x0, 4) | inferred |
| 9 | 0x6d2fcc | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2fd0 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d2fd0 | (unique, 0x10000442, 8) = ptradd((unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x78, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000152, 8), (const, 0x3, 8), (const, 0x78, 8) | inferred |
| 12 | 0x6d2fd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000442, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6d2fd4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6d2fd8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d2fd8 | (unique, 0x1000044a, 8) = ptradd((unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x78, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000162, 8), (const, 0x4, 8), (const, 0x78, 8) | inferred |
| 16 | 0x6d2fd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000044a, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6d2fdc | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6d2fe0 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d2fe0 | (unique, 0x10000452, 8) = ptradd((unique, 0x10000172, 8), (const, 0x5, 8), (const, 0x78, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000172, 8), (const, 0x5, 8), (const, 0x78, 8) | inferred |
| 20 | 0x6d2fe0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000452, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6d2fe4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6d2fe8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d2fe8 | (unique, 0x1000045a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x6, 8), (const, 0x78, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000182, 8), (const, 0x6, 8), (const, 0x78, 8) | inferred |
| 24 | 0x6d2fe8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6d2fec | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6d2ff0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d2ff0 | (unique, 0x10000462, 8) = ptradd((unique, 0x10000192, 8), (const, 0x7, 8), (const, 0x78, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000192, 8), (const, 0x7, 8), (const, 0x78, 8) | inferred |
| 28 | 0x6d2ff0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000462, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6d2ff4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x6d2ff8 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d2ff8 | (unique, 0x1000046a, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x8, 8), (const, 0x78, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8), (const, 0x78, 8) | inferred |
| 32 | 0x6d2ff8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000046a, 8), (const, 0x0, 4) | inferred |
| 33 | 0x6d2ffc | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x6d3000 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d3000 | (unique, 0x10000472, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x78, 8)) | (unique, 0x10000472, 8) | (unique, 0x100001b2, 8), (const, 0x9, 8), (const, 0x78, 8) | inferred |
| 36 | 0x6d3000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000472, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6d3004 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x6d3008 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d3008 | (unique, 0x1000047a, 8) = ptradd((unique, 0x100001c2, 8), (const, 0xa, 8), (const, 0x78, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100001c2, 8), (const, 0xa, 8), (const, 0x78, 8) | inferred |
| 40 | 0x6d3008 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000047a, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6d300c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x6d3010 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d3010 | (unique, 0x10000482, 8) = ptradd((unique, 0x100001d2, 8), (const, 0xb, 8), (const, 0x78, 8)) | (unique, 0x10000482, 8) | (unique, 0x100001d2, 8), (const, 0xb, 8), (const, 0x78, 8) | inferred |
| 44 | 0x6d3010 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000482, 8), (const, 0x0, 4) | inferred |
| 45 | 0x6d3014 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x6d3018 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d3018 | (unique, 0x1000048a, 8) = ptradd((unique, 0x100001e2, 8), (const, 0xc, 8), (const, 0x78, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100001e2, 8), (const, 0xc, 8), (const, 0x78, 8) | inferred |
| 48 | 0x6d3018 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000048a, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6d301c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6d3020 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d3020 | (unique, 0x10000492, 8) = ptradd((unique, 0x100001f2, 8), (const, 0xd, 8), (const, 0x78, 8)) | (unique, 0x10000492, 8) | (unique, 0x100001f2, 8), (const, 0xd, 8), (const, 0x78, 8) | inferred |
| 52 | 0x6d3020 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000492, 8), (const, 0x0, 4) | inferred |
| 53 | 0x6d3024 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x6d3028 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d3028 | (unique, 0x1000049a, 8) = ptradd((unique, 0x10000202, 8), (const, 0xe, 8), (const, 0x78, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000202, 8), (const, 0xe, 8), (const, 0x78, 8) | inferred |
| 56 | 0x6d3028 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x0, 4) | inferred |
| 57 | 0x6d302c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x6d3030 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d3030 | (unique, 0x100004a2, 8) = ptradd((unique, 0x10000212, 8), (const, 0xf, 8), (const, 0x78, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000212, 8), (const, 0xf, 8), (const, 0x78, 8) | inferred |
| 60 | 0x6d3030 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004a2, 8), (const, 0x0, 4) | inferred |
| 61 | 0x6d3034 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x6d3038 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d3038 | (unique, 0x100004aa, 8) = ptradd((unique, 0x10000222, 8), (const, 0x10, 8), (const, 0x78, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000222, 8), (const, 0x10, 8), (const, 0x78, 8) | inferred |
| 64 | 0x6d3038 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004aa, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6d303c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6d3040 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d3040 | (unique, 0x100004b2, 8) = ptradd((unique, 0x10000232, 8), (const, 0x11, 8), (const, 0x78, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000232, 8), (const, 0x11, 8), (const, 0x78, 8) | inferred |
| 68 | 0x6d3040 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8), (const, 0x0, 4) | inferred |
| 69 | 0x6d3044 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x6d3048 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6d3048 | (unique, 0x100004ba, 8) = ptradd((unique, 0x10000242, 8), (const, 0x12, 8), (const, 0x78, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000242, 8), (const, 0x12, 8), (const, 0x78, 8) | inferred |
| 72 | 0x6d3048 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ba, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6d304c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6d3050 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6d3050 | (unique, 0x100004c2, 8) = ptradd((unique, 0x10000252, 8), (const, 0x13, 8), (const, 0x78, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000252, 8), (const, 0x13, 8), (const, 0x78, 8) | inferred |
| 76 | 0x6d3050 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6d3054 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x6d3058 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6d3058 | (unique, 0x100004ca, 8) = ptradd((unique, 0x10000262, 8), (const, 0x14, 8), (const, 0x78, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000262, 8), (const, 0x14, 8), (const, 0x78, 8) | inferred |
| 80 | 0x6d3058 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ca, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6d305c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x6d3060 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d3060 | (unique, 0x100004d2, 8) = ptradd((unique, 0x10000272, 8), (const, 0x15, 8), (const, 0x78, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000272, 8), (const, 0x15, 8), (const, 0x78, 8) | inferred |
| 84 | 0x6d3060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004d2, 8), (const, 0x0, 4) | inferred |
| 85 | 0x6d3064 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x6d3068 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6d3068 | (unique, 0x100004da, 8) = ptradd((unique, 0x10000282, 8), (const, 0x16, 8), (const, 0x78, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000282, 8), (const, 0x16, 8), (const, 0x78, 8) | inferred |
| 88 | 0x6d3068 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004da, 8), (const, 0x0, 4) | inferred |
| 89 | 0x6d306c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x6d3070 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d3070 | (unique, 0x100004e2, 8) = ptradd((unique, 0x10000292, 8), (const, 0x17, 8), (const, 0x78, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000292, 8), (const, 0x17, 8), (const, 0x78, 8) | inferred |
| 92 | 0x6d3070 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004e2, 8), (const, 0x0, 4) | inferred |
| 93 | 0x6d3074 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x6d3078 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6d3078 | (unique, 0x100004ea, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x18, 8), (const, 0x78, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100002a2, 8), (const, 0x18, 8), (const, 0x78, 8) | inferred |
| 96 | 0x6d3078 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004ea, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6d307c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x6d3080 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6d3080 | (unique, 0x100004f2, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x19, 8), (const, 0x78, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002b2, 8), (const, 0x19, 8), (const, 0x78, 8) | inferred |
| 100 | 0x6d3080 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004f2, 8), (const, 0x0, 4) | inferred |
| 101 | 0x6d3084 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x6d3088 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d3088 | (unique, 0x100004fa, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x1a, 8), (const, 0x78, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100002c2, 8), (const, 0x1a, 8), (const, 0x78, 8) | inferred |
| 104 | 0x6d3088 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100004fa, 8), (const, 0x0, 4) | inferred |
| 105 | 0x6d308c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x6d3090 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d3090 | (unique, 0x10000502, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x1b, 8), (const, 0x78, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002d2, 8), (const, 0x1b, 8), (const, 0x78, 8) | inferred |
| 108 | 0x6d3090 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000502, 8), (const, 0x0, 4) | inferred |
| 109 | 0x6d3094 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x6d3098 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6d3098 | (unique, 0x1000050a, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x1c, 8), (const, 0x78, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100002e2, 8), (const, 0x1c, 8), (const, 0x78, 8) | inferred |
| 112 | 0x6d3098 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000050a, 8), (const, 0x0, 4) | inferred |
| 113 | 0x6d309c | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x6d30a0 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d30a0 | (unique, 0x10000512, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x1d, 8), (const, 0x78, 8)) | (unique, 0x10000512, 8) | (unique, 0x100002f2, 8), (const, 0x1d, 8), (const, 0x78, 8) | inferred |
| 116 | 0x6d30a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000512, 8), (const, 0x0, 4) | inferred |
| 117 | 0x6d30a4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x6d30a8 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d30a8 | (unique, 0x1000051a, 8) = ptradd((unique, 0x10000302, 8), (const, 0x1e, 8), (const, 0x78, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000302, 8), (const, 0x1e, 8), (const, 0x78, 8) | inferred |
| 120 | 0x6d30a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000051a, 8), (const, 0x0, 4) | inferred |
| 121 | 0x6d30ac | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x6d30b0 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6d30b0 | (unique, 0x10000522, 8) = ptradd((unique, 0x10000312, 8), (const, 0x1f, 8), (const, 0x78, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000312, 8), (const, 0x1f, 8), (const, 0x78, 8) | inferred |
| 124 | 0x6d30b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000522, 8), (const, 0x0, 4) | inferred |
| 125 | 0x6d30b4 | (ram, 0x31d6b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x6d30b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 127 | 0x6d30bc | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x6d30c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 129 | 0x6d30cc | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x6d30cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2fac\n0x6d30cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2fac | 0x6d30cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2fac\n0x6d30cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2fac | 0x6d30cf | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |

## Call Graph

```mermaid
flowchart LR
    IKChainManager_c["IKChainManager_c"]
    IKChainManager_c_caller["IKChainManager_c"]
    IKChainManager_c_caller --> IKChainManager_c
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    IKChainManager_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    IKChainManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    IKChainManager_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IKChainManager_c` | `IKChainManager_c` | `0x31c420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fbc` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fc4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fcc` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fd4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fdc` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fe4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2fec` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2ff4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d2ffc` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3004` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d300c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3014` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d301c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3024` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d302c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3034` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d303c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3044` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d304c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3054` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d305c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3064` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d306c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3074` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d307c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3084` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d308c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d3094` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d309c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d30a4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d30ac` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d30b4` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6d30bc` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6d30cc` | No | Yes | List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2c0` | — | — | DATA | No | Yes |
| `0x31c42c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e6f8` | — | — | INDIRECTION | No | Yes |
| `0x8e9430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::IKChainManager_c | IKChainManager_c | WRITE | Yes | Yes |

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

