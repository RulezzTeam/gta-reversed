# Function: `CFireManager`

> **Qualified Name:** `CFireManager::CFireManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d302c` |
| **Signature** | `void CFireManager(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5d302c` .. `0x5d30db` |

## Function Metadata

**Comment:**

Fire.cpp:125
DWARF DIE: 9cca8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CFireManager(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d302c
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void CFireManager(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFireManager * | CFireManager
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: CFire * | CFire
 */

/* Fire.cpp:125
   DWARF DIE: 9cca8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CFireManager(CFireManager * this) */

void __thiscall CFireManager::CFireManager(CFireManager *this)

{
  byte *pbVar1;
  byte bVar2;
  CFire *pCVar3;
  long lVar4;
  CFireManager *pCVar5;
  
  pCVar5 = this;
  do {
                    /* Begin: inline void CFire(CFire * this)
                       Begin: inline void Initialise(CFire * this) */
    bVar2 = *(byte *)pCVar5->m_Fires;
    pCVar5->m_Fires[0].ScriptReferenceIndex = 1;
    *(undefined8 *)((long)&pCVar5->m_Fires[0].m_pEntityStartedFire + 4) = 0;
    pCVar5->m_Fires[0].m_vLocation.super_RwV3d.x = 0.0;
    pCVar5->m_Fires[0].m_vLocation.super_RwV3d.y = 0.0;
    *(undefined8 *)((long)&pCVar5->m_Fires[0].m_pEntityOnFire + 4) = 0;
    *(undefined8 *)&pCVar5->m_Fires[0].m_vLocation.super_RwV3d.z = 0;
    pCVar5->m_Fires[0].m_Strength = 1.0;
    pCVar5->m_Fires[0].m_fxSysPtr = (FxSystem_c *)0x0;
    pCVar5->m_Fires[0].m_nNumGenerationsAllowed = 'd';
    pCVar5->m_Fires[0].m_RemovalDist = '<';
    pCVar3 = pCVar5->m_Fires;
    *(byte *)pCVar5->m_Fires = bVar2 & 0xe0 | 0x14;
    pCVar5 = (CFireManager *)(pCVar3 + 1);
  } while ((CFireManager *)(pCVar3 + 1) != (CFireManager *)&this->m_nMaxGenerationsAllowed);
  lVar4 = 0;
  do {
                    /* Begin: inline void Init(CFireManager * this)
                       Begin: inline void Initialise(CFire * this) */
    pbVar1 = &this->m_Fires[0].field_0x0 + lVar4;
    lVar4 = lVar4 + 0x38;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
    pbVar1[0x1c] = 0;
    pbVar1[0x1d] = 0;
    pbVar1[0x1e] = 0;
    pbVar1[0x1f] = 0;
    pbVar1[0x20] = 0;
    pbVar1[0x21] = 0;
    pbVar1[0x22] = 0;
    pbVar1[0x23] = 0;
    pbVar1[0x14] = 0;
    pbVar1[0x15] = 0;
    pbVar1[0x16] = 0;
    pbVar1[0x17] = 0;
    pbVar1[0x18] = 0;
    pbVar1[0x19] = 0;
    pbVar1[0x1a] = 0;
    pbVar1[0x1b] = 0;
    pbVar1[0xc] = 0;
    pbVar1[0xd] = 0;
    pbVar1[0xe] = 0;
    pbVar1[0xf] = 0;
    pbVar1[0x10] = 0;
    pbVar1[0x11] = 0;
    pbVar1[0x12] = 0;
    pbVar1[0x13] = 0;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
    pbVar1[8] = 0;
    pbVar1[9] = 0;
    pbVar1[10] = 0;
    pbVar1[0xb] = 0;
    pbVar1[0x24] = 0;
    pbVar1[0x25] = 0;
    pbVar1[0x26] = 0x80;
    pbVar1[0x27] = 0x3f;
    pbVar1[0x30] = 0;
    pbVar1[0x31] = 0;
    pbVar1[0x32] = 0;
    pbVar1[0x33] = 0;
    pbVar1[0x34] = 0;
    pbVar1[0x35] = 0;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
    *pbVar1 = *pbVar1 & 0xe0 | 0x14;
    pbVar1[0x28] = 100;
    pbVar1[0x29] = 0x3c;
  } while (lVar4 != 0xd20);
  this->m_nMaxGenerationsAllowed = 999999;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d302c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d3040` | **COPY** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x5d3044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 3 | `0x5d3044` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000370, 8), (unique, 0x10000378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d3044` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d3044` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 6 | `0x5d3048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 7 | `0x5d3048` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d3048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x5d304c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d304c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d304c` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x5d304c` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 14 | `0x5d304c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 15 | `0x5d3050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5d3050` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d3050` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d3050` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d3050` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d3050` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d3050` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d3050` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d3050` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d3050` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d3050` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d3050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x5d3054` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 28 | `0x5d3058` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 29 | `0x5d305c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x5d305c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d305c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d305c` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x5d305c` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 34 | `0x5d305c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 35 | `0x5d3060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x5d3060` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d3060` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d3060` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d3060` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d3060` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x5d3064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 42 | `0x5d3064` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d3064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d3068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x5d3068` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d3068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x64, 1)` | Store value to memory address |
| 48 | `0x5d306c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d306c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d306c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d306c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d306c` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d306c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x3c, 1)` | Store value to memory address |
| 55 | `0x5d3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 56 | `0x5d3070` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d3070` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d3070` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5d3070` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 60 | `0x5d3070` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 61 | `0x5d3074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (unique, 0x100003c0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x5d3074` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x5d3078` | **CBRANCH** | `` | `(ram, 0x5d3044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5d3078` | **COPY** | `(unique, 0x10000378, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 65 | `0x5d307c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x5d3094` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d3094` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d3094` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d3094` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d3098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 71 | `0x5d309c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 72 | `0x5d30a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5d30a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x5d30a4` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5d30a4` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5d30a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x5d30a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 78 | `0x5d30ac` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 79 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5d30b0` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x5d30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x5d30b4` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5d30b4` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5d30b4` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d30b4` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5d30b4` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x5d30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x5d30b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x5d30b8` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5d30b8` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5d30b8` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5d30b8` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5d30b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x5d30b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x80, 1)` | Store value to memory address |
| 150 | `0x5d30b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x3f, 1)` | Store value to memory address |
| 151 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5d30bc` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x5d30bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x5d30c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 168 | `0x5d30c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x64, 1)` | Store value to memory address |
| 169 | `0x5d30c4` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5d30c4` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5d30c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3c, 1)` | Store value to memory address |
| 172 | `0x5d30c8` | **CBRANCH** | `` | `(ram, 0x5d3094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5d30d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4)` | Store value to memory address |
| 174 | `0x5d30d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d30d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x10000370, 8) | ? | — | 207 | 407 | 200 |
| pCVar5 | (unique, 0x10000378, 8) | ? | — | 207 | 408 | 201 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 207 | 315 | 108 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 88 | 197 | 109 |
| lVar4 | (register, 0x4040, 8) | ? | — | 88 | 297 | 209 |
| lVar4 | (register, 0x4040, 8) | ? | — | 63 | 197 | 134 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 83 | 405 | 322 |
| this | (register, 0x4000, 8) | ? | — | 259 | 407 | 148 |
| pCVar3 | (unique, 0x100000b8, 8) | ? | — | 278 | 295 | 17 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 15 | 219 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4068, 8) | 0x5d3044 | PTRSUB@0x5d3044, PTRSUB@0x5d3048, PTRSUB@0x5d304c, PTRSUB@0x5d3050, PTRSUB@0x5d3050, PT... |
| lVar4 | (register, 0x4040, 8) | 0x5d3094 | PTRADD@0x5d3094, INT_ADD@0x5d309c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 85

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d302c | — |
| block_1 | BlockNode | B1 | 0x5d3044 | — |
| block_2 | BlockNode | B2 | 0x5d307c | — |
| block_3 | BlockNode | B3 | 0x5d3094 | — |
| block_4 | BlockNode | B4 | 0x5d30cc | — |
| stmt_0 | StmtNode | assignment | 0x5d302c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d3040 | 1 |
| expr_3 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d3044 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d3044 | 3 |
| expr_7 | ExprNode | (register, 0x4068, 8) (unique, 0x10000370, 8), (unique, 0x10000378, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d3044 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d3044 | 5 |
| expr_11 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5d3048 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d3048 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d3048 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5d304c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d304c | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d304c | 11 |
| expr_23 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000040, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d304c | 12 |
| expr_25 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d304c | 13 |
| expr_27 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d304c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000390, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5d3050 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d3050 | 16 |
| expr_33 | ExprNode | (unique, 0x10000170, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3050 | 17 |
| expr_35 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_36 | StmtNode | assignment | 0x5d3050 | 18 |
| expr_37 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3050 | 19 |
| expr_39 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d3050 | 20 |
| expr_41 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d3050 | 21 |
| expr_43 | ExprNode | (unique, 0x10000198, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d3050 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d3050 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d3050 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d3050 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5d3050 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d3054 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d3058 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5d305c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d305c | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d305c | 31 |
| expr_63 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000068, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d305c | 32 |
| expr_65 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d305c | 33 |
| expr_67 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000108, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d305c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5d3060 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d3060 | 36 |
| expr_73 | ExprNode | (unique, 0x10000078, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d3060 | 37 |
| expr_75 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d3060 | 38 |
| expr_77 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d3060 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d3060 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5d3064 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d3064 | 42 |
| expr_85 | ExprNode | (unique, 0x10000088, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d3064 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5d3068 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d3068 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d3068 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5d306c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x64, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d306c | 48 |
| expr_97 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d306c | 49 |
| expr_99 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_100 | StmtNode | assignment | 0x5d306c | 50 |
| expr_101 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d306c | 51 |
| expr_103 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d306c | 52 |
| expr_105 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x5d306c | 53 |
| expr_107 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x29, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5d306c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x3c, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5d3070 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x5a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d3070 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d3070 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d3070 | 58 |
| expr_117 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_118 | StmtNode | assignment | 0x5d3070 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d3070 | 60 |
| expr_121 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d3074 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (unique, 0x100003c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d3074 | 62 |
| expr_125 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5d3078 | 63 |
| expr_127 | ExprNode | None (ram, 0x5d3044, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d3078 | 64 |
| expr_129 | ExprNode | (unique, 0x10000378, 8) (register, 0x4068, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d307c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d3094 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d3094 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d3094 | 68 |
| expr_137 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d3094 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000148, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_140 | StmtNode | load | 0x5d3098 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d309c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d30a0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5d30a4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d30a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d30a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5d30a4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d30a8 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d30ac | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_158 | StmtNode | store | 0x5d30b0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x5d30b0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d30b0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000200, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d30b0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000208, 8) (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d30b0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000210, 8) (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d30b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000218, 8) (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d30b0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000220, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d30b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000228, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d30b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000230, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d30b0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000238, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5d30b0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x5d30b0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x5d30b0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x5d30b0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x5d30b0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x5d30b0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5d30b0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d30b0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000240, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d30b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000248, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d30b0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000250, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d30b0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000258, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d30b0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000260, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d30b0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000268, 8) (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d30b0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000270, 8) (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d30b0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000278, 8) (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5d30b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x5d30b0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x5d30b0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x5d30b0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x5d30b0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | store | 0x5d30b0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | store | 0x5d30b0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | store | 0x5d30b4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | store | 0x5d30b4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d30b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000280, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d30b4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000288, 8) (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d30b4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000290, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d30b4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000298, 8) (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d30b4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d30b4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d30b4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d30b4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5d30b4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x5d30b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x5d30b4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x5d30b4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x5d30b4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x5d30b4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x5d30b4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d30b4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d30b4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d30b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d30b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d30b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d30b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d30b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d30b4 | 135 |
| expr_271 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5d30b4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x5d30b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x5d30b4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | store | 0x5d30b4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x5d30b4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | store | 0x5d30b4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | store | 0x5d30b4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | store | 0x5d30b8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d30b8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000300, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d30b8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000308, 8) (unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d30b8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000310, 8) (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d30b8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000318, 8) (unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | store | 0x5d30b8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x5d30b8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x80, 1) | — | — |
| stmt_300 | StmtNode | store | 0x5d30b8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x3f, 1) | — | — |
| stmt_302 | StmtNode | store | 0x5d30bc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d30bc | 152 |
| expr_305 | ExprNode | (unique, 0x10000320, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d30bc | 153 |
| expr_307 | ExprNode | (unique, 0x10000328, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d30bc | 154 |
| expr_309 | ExprNode | (unique, 0x10000330, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d30bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000338, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d30bc | 156 |
| expr_313 | ExprNode | (unique, 0x10000340, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d30bc | 157 |
| expr_315 | ExprNode | (unique, 0x10000348, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d30bc | 158 |
| expr_317 | ExprNode | (unique, 0x10000350, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d30bc | 159 |
| expr_319 | ExprNode | (unique, 0x10000358, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5d30bc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | store | 0x5d30bc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | store | 0x5d30bc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | store | 0x5d30bc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | store | 0x5d30bc | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | store | 0x5d30bc | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | store | 0x5d30bc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | store | 0x5d30c0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | — | — |
| stmt_336 | StmtNode | store | 0x5d30c4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x64, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d30c4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000360, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d30c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000368, 8) (unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x5d30c4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3c, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x5d30c8 | 172 |
| expr_345 | ExprNode | None (ram, 0x5d3094, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | store | 0x5d30d4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d30d4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_350 | StmtNode | return | 0x5d30d8 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d302c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 1 | 0x5d3040 | (unique, 0x10000370, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d3044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 3 | 0x5d3044 | (register, 0x4068, 8) = phi((unique, 0x10000370, 8), (unique, 0x10000378, 8)) | (register, 0x4068, 8) | (unique, 0x10000370, 8), (unique, 0x10000378, 8) | inferred |
| 4 | 0x5d3044 | (unique, 0x10000028, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d3044 | (unique, 0x10000380, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000028, 8) | inferred |
| 6 | 0x5d3048 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 7 | 0x5d3048 | (unique, 0x10000030, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d3048 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (const, 0x2, 8) | inferred |
| 9 | 0x5d304c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x5d304c | (unique, 0x10000040, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5d304c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x18, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000040, 8), (const, 0x18, 8) | inferred |
| 12 | 0x5d304c | (unique, 0x10000390, 8) = (unique, 0x10000388, 8) + (const, 0x4, 8) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x4, 8) | exact |
| 13 | 0x5d304c | (unique, 0x10000388, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100000f0, 8) | inferred |
| 14 | 0x5d304c | (unique, 0xcb00, 8) = cast((unique, 0x10000390, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000390, 8) | inferred |
| 15 | 0x5d3050 | *((unique, 0x10000190, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 4) | exact |
| 16 | 0x5d3050 | (unique, 0x10000170, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d3050 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 18 | 0x5d3050 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5d3050 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5d3050 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d3050 | (unique, 0x10000198, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d3050 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000198, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 23 | 0x5d3050 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5d3050 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5d3050 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5d3050 | *((unique, 0x100001b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | exact |
| 27 | 0x5d3054 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 28 | 0x5d3058 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 29 | 0x5d305c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 30 | 0x5d305c | (unique, 0x10000068, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d305c | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000068, 8), (const, 0x10, 8) | inferred |
| 32 | 0x5d305c | (unique, 0x100003a0, 8) = (unique, 0x10000398, 8) + (const, 0x4, 8) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x4, 8) | exact |
| 33 | 0x5d305c | (unique, 0x10000398, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000108, 8) | inferred |
| 34 | 0x5d305c | (unique, 0xcb00, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003a0, 8) | inferred |
| 35 | 0x5d3060 | *((unique, 0x100003a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x0, 8) | exact |
| 36 | 0x5d3060 | (unique, 0x10000078, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5d3060 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5d3060 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d3060 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5d3060 | (unique, 0x100003a8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a8, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x5d3064 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 42 | 0x5d3064 | (unique, 0x10000088, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5d3064 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x24, 8) | inferred |
| 44 | 0x5d3068 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x5d3068 | (unique, 0x10000098, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d3068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x30, 8) | inferred |
| 47 | 0x5d306c | *((unique, 0x100001d0, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x64, 1) | exact |
| 48 | 0x5d306c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5d306c | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 50 | 0x5d306c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x28, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x28, 8) | inferred |
| 51 | 0x5d306c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d306c | (unique, 0x100001e0, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 53 | 0x5d306c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x29, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x29, 8) | inferred |
| 54 | 0x5d306c | *((unique, 0x100001e8, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x3c, 1) | exact |
| 55 | 0x5d3070 | *((unique, 0x100003b8, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (unique, 0x5a100, 1) | exact |
| 56 | 0x5d3070 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d3070 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d3070 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 59 | 0x5d3070 | (register, 0x4068, 8) = cast((unique, 0x100003b0, 8)) | (register, 0x4068, 8) | (unique, 0x100003b0, 8) | inferred |
| 60 | 0x5d3070 | (unique, 0x100003b8, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100000c8, 8) | inferred |
| 61 | 0x5d3074 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (unique, 0x100003c0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (unique, 0x100003c0, 8) | inferred |
| 62 | 0x5d3074 | (unique, 0x100003c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c0, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x5d3078 | if ((register, 0x108, 1)) goto (ram, 0x5d3044, 1) |  | (ram, 0x5d3044, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5d3078 | (unique, 0x10000378, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000378, 8) | (register, 0x4068, 8) | inferred |
| 65 | 0x5d307c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x5d3094 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x5d3094 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5d3094 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d3094 | (unique, 0x24100, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000148, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5d3098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 71 | 0x5d309c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 72 | 0x5d30a0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 73 | 0x5d30a4 | *((unique, 0x100001f0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x1, 1) | exact |
| 74 | 0x5d30a4 | (unique, 0x100001f0, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001f0, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 75 | 0x5d30a4 | (unique, 0x100001f8, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001f8, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 76 | 0x5d30a4 | *((unique, 0x100001f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 1) | exact |
| 77 | 0x5d30a8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 78 | 0x5d30ac | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 79 | 0x5d30b0 | *((unique, 0x10000200, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x0, 1) | exact |
| 80 | 0x5d30b0 | *((unique, 0x10000240, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x0, 1) | exact |
| 81 | 0x5d30b0 | (unique, 0x10000200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000200, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d30b0 | (unique, 0x10000208, 8) = ptradd((unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000208, 8) | (unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 83 | 0x5d30b0 | (unique, 0x10000210, 8) = ptradd((unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000210, 8) | (unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5d30b0 | (unique, 0x10000218, 8) = ptradd((unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000218, 8) | (unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 85 | 0x5d30b0 | (unique, 0x10000220, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000220, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5d30b0 | (unique, 0x10000228, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000228, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5d30b0 | (unique, 0x10000230, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x10000230, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 88 | 0x5d30b0 | (unique, 0x10000238, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x10000238, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d30b0 | *((unique, 0x10000208, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | exact |
| 90 | 0x5d30b0 | *((unique, 0x10000210, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | exact |
| 91 | 0x5d30b0 | *((unique, 0x10000218, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | exact |
| 92 | 0x5d30b0 | *((unique, 0x10000220, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | exact |
| 93 | 0x5d30b0 | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 94 | 0x5d30b0 | *((unique, 0x10000230, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | exact |
| 95 | 0x5d30b0 | *((unique, 0x10000238, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | exact |
| 96 | 0x5d30b0 | (unique, 0x10000240, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000240, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 97 | 0x5d30b0 | (unique, 0x10000248, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000248, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5d30b0 | (unique, 0x10000250, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000250, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 99 | 0x5d30b0 | (unique, 0x10000258, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000258, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 100 | 0x5d30b0 | (unique, 0x10000260, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000260, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 101 | 0x5d30b0 | (unique, 0x10000268, 8) = ptradd((unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x10000268, 8) | (unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 102 | 0x5d30b0 | (unique, 0x10000270, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x10000270, 8) | (unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 103 | 0x5d30b0 | (unique, 0x10000278, 8) = ptradd((unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000278, 8) | (unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 104 | 0x5d30b0 | *((unique, 0x10000248, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 1) | exact |
| 105 | 0x5d30b0 | *((unique, 0x10000250, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | exact |
| 106 | 0x5d30b0 | *((unique, 0x10000258, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | exact |
| 107 | 0x5d30b0 | *((unique, 0x10000260, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1) | exact |
| 108 | 0x5d30b0 | *((unique, 0x10000268, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | exact |
| 109 | 0x5d30b0 | *((unique, 0x10000270, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 1) | exact |
| 110 | 0x5d30b0 | *((unique, 0x10000278, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 1) | exact |
| 111 | 0x5d30b4 | *((unique, 0x10000280, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 1) | exact |
| 112 | 0x5d30b4 | *((unique, 0x100002c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | exact |
| 113 | 0x5d30b4 | (unique, 0x10000280, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000280, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 114 | 0x5d30b4 | (unique, 0x10000288, 8) = ptradd((unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000288, 8) | (unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 115 | 0x5d30b4 | (unique, 0x10000290, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000290, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 116 | 0x5d30b4 | (unique, 0x10000298, 8) = ptradd((unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000298, 8) | (unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 117 | 0x5d30b4 | (unique, 0x100002a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100002a0, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 118 | 0x5d30b4 | (unique, 0x100002a8, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100002a8, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5d30b4 | (unique, 0x100002b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100002b0, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 120 | 0x5d30b4 | (unique, 0x100002b8, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x100002b8, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 121 | 0x5d30b4 | *((unique, 0x10000288, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 1) | exact |
| 122 | 0x5d30b4 | *((unique, 0x10000290, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 1) | exact |
| 123 | 0x5d30b4 | *((unique, 0x10000298, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0x0, 1) | exact |
| 124 | 0x5d30b4 | *((unique, 0x100002a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1) | exact |
| 125 | 0x5d30b4 | *((unique, 0x100002a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0x0, 1) | exact |
| 126 | 0x5d30b4 | *((unique, 0x100002b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 1) | exact |
| 127 | 0x5d30b4 | *((unique, 0x100002b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 1) | exact |
| 128 | 0x5d30b4 | (unique, 0x100002c0, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100002c0, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 129 | 0x5d30b4 | (unique, 0x100002c8, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100002c8, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 130 | 0x5d30b4 | (unique, 0x100002d0, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002d0, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 131 | 0x5d30b4 | (unique, 0x100002d8, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002d8, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 132 | 0x5d30b4 | (unique, 0x100002e0, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100002e0, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 133 | 0x5d30b4 | (unique, 0x100002e8, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100002e8, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 134 | 0x5d30b4 | (unique, 0x100002f0, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100002f0, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 135 | 0x5d30b4 | (unique, 0x100002f8, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100002f8, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 136 | 0x5d30b4 | *((unique, 0x100002c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 1) | exact |
| 137 | 0x5d30b4 | *((unique, 0x100002d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 1) | exact |
| 138 | 0x5d30b4 | *((unique, 0x100002d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | exact |
| 139 | 0x5d30b4 | *((unique, 0x100002e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 1) | exact |
| 140 | 0x5d30b4 | *((unique, 0x100002e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | exact |
| 141 | 0x5d30b4 | *((unique, 0x100002f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | exact |
| 142 | 0x5d30b4 | *((unique, 0x100002f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | exact |
| 143 | 0x5d30b8 | *((unique, 0x10000300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 1) | exact |
| 144 | 0x5d30b8 | (unique, 0x10000300, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x10000300, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 145 | 0x5d30b8 | (unique, 0x10000308, 8) = ptradd((unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8)) | (unique, 0x10000308, 8) | (unique, 0x24100, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 146 | 0x5d30b8 | (unique, 0x10000310, 8) = ptradd((unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0x10000310, 8) | (unique, 0x24100, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 147 | 0x5d30b8 | (unique, 0x10000318, 8) = ptradd((unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8)) | (unique, 0x10000318, 8) | (unique, 0x24100, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 148 | 0x5d30b8 | *((unique, 0x10000308, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | exact |
| 149 | 0x5d30b8 | *((unique, 0x10000310, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x80, 1) | exact |
| 150 | 0x5d30b8 | *((unique, 0x10000318, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x3f, 1) | exact |
| 151 | 0x5d30bc | *((unique, 0x10000320, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1) | exact |
| 152 | 0x5d30bc | (unique, 0x10000320, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000320, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 153 | 0x5d30bc | (unique, 0x10000328, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x10000328, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 154 | 0x5d30bc | (unique, 0x10000330, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x10000330, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 155 | 0x5d30bc | (unique, 0x10000338, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000338, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 156 | 0x5d30bc | (unique, 0x10000340, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x10000340, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 157 | 0x5d30bc | (unique, 0x10000348, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000348, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 158 | 0x5d30bc | (unique, 0x10000350, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x10000350, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 159 | 0x5d30bc | (unique, 0x10000358, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000358, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 160 | 0x5d30bc | *((unique, 0x10000328, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 1) | exact |
| 161 | 0x5d30bc | *((unique, 0x10000330, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 1) | exact |
| 162 | 0x5d30bc | *((unique, 0x10000338, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | exact |
| 163 | 0x5d30bc | *((unique, 0x10000340, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 1) | exact |
| 164 | 0x5d30bc | *((unique, 0x10000348, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 1) | exact |
| 165 | 0x5d30bc | *((unique, 0x10000350, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1) | exact |
| 166 | 0x5d30bc | *((unique, 0x10000358, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | exact |
| 167 | 0x5d30c0 | *((unique, 0x24100, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | exact |
| 168 | 0x5d30c4 | *((unique, 0x10000360, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0x64, 1) | exact |
| 169 | 0x5d30c4 | (unique, 0x10000360, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x10000360, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 170 | 0x5d30c4 | (unique, 0x10000368, 8) = ptradd((unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8)) | (unique, 0x10000368, 8) | (unique, 0x24100, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 171 | 0x5d30c4 | *((unique, 0x10000368, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x3c, 1) | exact |
| 172 | 0x5d30c8 | if ((register, 0x108, 1)) goto (ram, 0x5d3094, 1) |  | (ram, 0x5d3094, 1), (register, 0x108, 1) | inferred |
| 173 | 0x5d30d4 | *((unique, 0xc000, 8)) = (const, 0xf423f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf423f, 4) | exact |
| 174 | 0x5d30d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 175 | 0x5d30d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d302c\n0x5d3040"]
    BB1["Block 1\n0x5d3044\n0x5d3078"]
    BB2["Block 2\n0x5d307c\n0x5d3090"]
    BB3["Block 3\n0x5d3094\n0x5d30c8"]
    BB4["Block 4\n0x5d30cc\n0x5d30d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d302c | 0x5d3040 | 0 | 1 |
| 1 | 0x5d3044 | 0x5d3078 | 2 | 2 |
| 2 | 0x5d307c | 0x5d3090 | 1 | 1 |
| 3 | 0x5d3094 | 0x5d30c8 | 2 | 2 |
| 4 | 0x5d30cc | 0x5d30d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d302c\n0x5d3043"]
    BB1["Block 1\n0x5d3044\n0x5d307b"]
    BB2["Block 2\n0x5d307c\n0x5d3093"]
    BB3["Block 3\n0x5d3094\n0x5d30cb"]
    BB4["Block 4\n0x5d30cc\n0x5d30db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d302c | 0x5d3043 | 6 |
| 1 | 0x5d3044 | 0x5d307b | 14 |
| 2 | 0x5d307c | 0x5d3093 | 6 |
| 3 | 0x5d3094 | 0x5d30cb | 14 |
| 4 | 0x5d30cc | 0x5d30db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000280, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8785c8` | — | — | INDIRECTION | No | Yes |
| `0x8cf7f8` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

