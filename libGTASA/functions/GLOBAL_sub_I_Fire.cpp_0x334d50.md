# Function: `_GLOBAL__sub_I_Fire.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334d50` |
| **Signature** | `void _GLOBAL__sub_I_Fire.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x334d50` .. `0x334e17` |

## Function Metadata

**Comment:**

DWARF DIE: 9d0a4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334d50
 * Signature: void _GLOBAL__sub_I_Fire.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CFireManager * | CFireManager
 * TYPE: byte | byte
 * TYPE: CFire * | CFire
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 9d0a4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_Fire_cpp(void)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  CFire *pCVar4;
  long lVar5;
  CFireManager *pCVar6;
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CFireManager(CFireManager * this) */
  pCVar6 = &gFireManager;
  do {
                    /* Begin: inline void CFire(CFire * this)
                       Begin: inline void Initialise(CFire * this) */
    bVar3 = *(byte *)pCVar6->m_Fires;
    pCVar6->m_Fires[0].ScriptReferenceIndex = 1;
    *(undefined8 *)((long)&pCVar6->m_Fires[0].m_pEntityStartedFire + 4) = 0;
    pCVar6->m_Fires[0].m_vLocation.super_RwV3d.x = 0.0;
    pCVar6->m_Fires[0].m_vLocation.super_RwV3d.y = 0.0;
    *(undefined8 *)((long)&pCVar6->m_Fires[0].m_pEntityOnFire + 4) = 0;
    *(undefined8 *)&pCVar6->m_Fires[0].m_vLocation.super_RwV3d.z = 0;
    pCVar6->m_Fires[0].m_Strength = 1.0;
    pCVar6->m_Fires[0].m_fxSysPtr = (FxSystem_c *)0x0;
    pCVar6->m_Fires[0].m_nNumGenerationsAllowed = 'd';
    pCVar6->m_Fires[0].m_RemovalDist = '<';
    pCVar4 = pCVar6->m_Fires;
    *(byte *)pCVar6->m_Fires = bVar3 & 0xe0 | 0x14;
    pCVar6 = (CFireManager *)(pCVar4 + 1);
  } while ((CFireManager *)(pCVar4 + 1) != (CFireManager *)&gFireManager.m_nMaxGenerationsAllowed);
  lVar5 = 0;
  do {
                    /* Begin: inline void Init(CFireManager * this)
                       Begin: inline void Initialise(CFire * this) */
    pbVar2 = &gFireManager.m_Fires[0].field_0x0 + lVar5;
    bVar3 = *pbVar2;
    lVar1 = lVar5 + 0x38;
    *(undefined2 *)((long)&gFireManager.m_Fires[0].ScriptReferenceIndex + lVar5) = 1;
    *(undefined8 *)((long)&gFireManager.m_Fires[0].m_pEntityStartedFire + lVar5 + 4) = 0;
    *(undefined8 *)((long)&gFireManager.m_Fires[0].m_pEntityOnFire + lVar5 + 4) = 0;
    *(undefined8 *)((long)&gFireManager.m_Fires[0].m_vLocation.super_RwV3d.z + lVar5) = 0;
    *(undefined8 *)((long)&gFireManager.m_Fires[0].m_vLocation.super_RwV3d.x + lVar5) = 0;
    *(undefined4 *)((long)&gFireManager.m_Fires[0].m_Strength + lVar5) = 0x3f800000;
    *(undefined8 *)((long)&gFireManager.m_Fires[0].m_fxSysPtr + lVar5) = 0;
    *pbVar2 = bVar3 & 0xe0 | 0x14;
    *(undefined2 *)(&gFireManager.m_Fires[0].m_nNumGenerationsAllowed + lVar5) = 0x3c64;
    lVar5 = lVar1;
  } while (lVar1 != 0xd20);
  gFireManager.m_nMaxGenerationsAllowed = 999999;
  __cxa_atexit(CFireManager::~CFireManager,&gFireManager,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334d54` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x334d68` | **COPY** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2 | `0x334d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 3 | `0x334d6c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000479, 8), (unique, 0x10000481, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x334d6c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x334d6c` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 6 | `0x334d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 7 | `0x334d70` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x334d70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x334d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x334d74` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x334d74` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x100001c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x334d74` | **INT_ADD** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x334d74` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 14 | `0x334d74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 15 | `0x334d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x334d78` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x334d78` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x334d78` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x334d78` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x334d78` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x334d78` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x334d78` | **PTRADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x334d78` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x334d78` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x334d78` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x334d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x334d7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 28 | `0x334d80` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 29 | `0x334d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x334d84` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x334d84` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100001f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x334d84` | **INT_ADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x334d84` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 34 | `0x334d84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 35 | `0x334d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x334d88` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x334d88` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000201, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x334d88` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x334d88` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x334d88` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x334d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 42 | `0x334d8c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x334d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x334d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x334d90` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x334d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x334d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x64, 1)` | Store value to memory address |
| 48 | `0x334d94` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x334d94` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x334d94` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x334d94` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x334d94` | **PTRADD** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x334d94` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x334d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3c, 1)` | Store value to memory address |
| 55 | `0x334d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 56 | `0x334d98` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x334d98` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x334d98` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000241, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x334d98` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100004b9, 8)` | Type cast without changing bit representation |
| 60 | `0x334d98` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 61 | `0x334da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (unique, 0x100004c9, 8)` | Integer inequality comparison (!=) |
| 62 | `0x334da0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x334da0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x334da0` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 65 | `0x334da4` | **CBRANCH** | `` | `(ram, 0x334d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x334da4` | **COPY** | `(unique, 0x10000481, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 67 | `0x334da8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x334dbc` | **COPY** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 69 | `0x334dc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000469, 8), (unique, 0x10000471, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x334dc0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x334dc0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x334dc0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x334dc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x334dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x334dc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 76 | `0x334dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 77 | `0x334dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 78 | `0x334dd0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x334dd0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x334dd0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000131, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x334dd0` | **INT_ADD** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (register, 0x4040, 8)` | Integer addition |
| 82 | `0x334dd0` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 83 | `0x334dd0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 84 | `0x334dd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 85 | `0x334dd8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 86 | `0x334ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x334ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x334ddc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x334ddc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x334ddc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x334ddc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x334ddc` | **INT_ADD** | `(unique, 0x10000281, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x334ddc` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x334ddc` | **INT_ADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (unique, 0x10000281, 8)` | Integer addition |
| 95 | `0x334ddc` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x334ddc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000151, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x334ddc` | **INT_ADD** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (unique, 0x10000299, 8)` | Integer addition |
| 98 | `0x334ddc` | **CAST** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 99 | `0x334ddc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e9, 8)` | Type cast without changing bit representation |
| 100 | `0x334ddc` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 101 | `0x334ddc` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 102 | `0x334de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x334de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x334de0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x334de0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x334de0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x334de0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x334de0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x334de0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x334de0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x334de0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x334de0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x334de0` | **INT_ADD** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (register, 0x4040, 8)` | Integer addition |
| 114 | `0x334de0` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000399, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x334de0` | **INT_ADD** | `(unique, 0x10000519, 8)` | `(unique, 0x10000511, 8), (register, 0x4040, 8)` | Integer addition |
| 116 | `0x334de0` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 117 | `0x334de0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000509, 8)` | Type cast without changing bit representation |
| 118 | `0x334de0` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 119 | `0x334de0` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000519, 8)` | Type cast without changing bit representation |
| 120 | `0x334de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 121 | `0x334de4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x334de4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x334de4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000181, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x334de4` | **INT_ADD** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (register, 0x4040, 8)` | Integer addition |
| 125 | `0x334de4` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 126 | `0x334de4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000529, 8)` | Type cast without changing bit representation |
| 127 | `0x334de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x334de8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x334de8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x334de8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000191, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x334de8` | **INT_ADD** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (register, 0x4040, 8)` | Integer addition |
| 132 | `0x334de8` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 133 | `0x334de8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 134 | `0x334dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 135 | `0x334df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x3c64, 2)` | Store value to memory address |
| 136 | `0x334df0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x334df0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x334df0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x100001a1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x334df0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000319, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x334df0` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 141 | `0x334df4` | **CBRANCH** | `` | `(ram, 0x334dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x334df4` | **COPY** | `(unique, 0x10000471, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x334e10` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| 144 | `0x334e14` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000041, 8),...` | Direct function call |
| 145 | `0x334e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x334e14` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x334e14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 148 | `0x334e14` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x5d313c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x334e14` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x334e14` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |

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
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x10000469, 8) | ? | — | 228 | 458 | 230 |
| lVar5 | (unique, 0x10000471, 8) | ? | — | 228 | 459 | 231 |
| lVar5 | (register, 0x4040, 8) | ? | — | 91 | 438 | 347 |
| pCVar6 | (unique, 0x10000479, 8) | ? | — | 240 | 460 | 220 |
| pCVar6 | (unique, 0x10000481, 8) | ? | — | 240 | 461 | 221 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 240 | 454 | 214 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 11 | 259 | 248 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 86 | 280 | 194 |
| pCVar4 | (unique, 0x10000241, 8) | ? | — | 387 | 427 | 40 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 91 | 459 | 368 |
| pbVar2 | (unique, 0x24100, 8) | ? | — | 86 | 391 | 305 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x334dc0 | PTRADD@0x334dc0, INT_ADD@0x334dc8, INT_ADD@0x334dd0, INT_ADD@0x334ddc, INT_ADD@0x334ddc... |
| pCVar6 | (register, 0x4060, 8) | 0x334d6c | PTRSUB@0x334d6c, PTRSUB@0x334d70, PTRSUB@0x334d74, PTRSUB@0x334d78, PTRSUB@0x334d78, PT... |

### SSA Def-Use Graph

Nodes: 11 | Edges: 45

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334d50 | — |
| block_1 | BlockNode | B1 | 0x334d6c | — |
| block_2 | BlockNode | B2 | 0x334da8 | — |
| block_3 | BlockNode | B3 | 0x334dc0 | — |
| block_4 | BlockNode | B4 | 0x334df8 | — |
| stmt_0 | StmtNode | assignment | 0x334d54 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x334d68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000479, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x334d6c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x334d6c | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (unique, 0x10000479, 8), (unique, 0x10000481, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x334d6c | 4 |
| expr_9 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x334d6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_12 | StmtNode | store | 0x334d70 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x334d70 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x334d70 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b9, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | store | 0x334d74 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x334d74 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x334d74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100001c9, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x334d74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x334d74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000331, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x334d74 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000499, 8) | — | — |
| stmt_30 | StmtNode | store | 0x334d78 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334d78 | 16 |
| expr_33 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x334d78 | 17 |
| expr_35 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_36 | StmtNode | assignment | 0x334d78 | 18 |
| expr_37 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x334d78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x334d78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x334d78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000411, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x334d78 | 22 |
| expr_45 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_46 | StmtNode | assignment | 0x334d78 | 23 |
| expr_47 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x334d78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x334d78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x334d78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334d7c | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x334d80 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_58 | StmtNode | store | 0x334d84 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x334d84 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x334d84 | 31 |
| expr_63 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100001f1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x334d84 | 32 |
| expr_65 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x334d84 | 33 |
| expr_67 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000349, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x334d84 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004a9, 8) | — | — |
| stmt_70 | StmtNode | store | 0x334d88 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x334d88 | 36 |
| expr_73 | ExprNode | (unique, 0x10000201, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x334d88 | 37 |
| expr_75 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000201, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x334d88 | 38 |
| expr_77 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x334d88 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003a9, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x334d88 | 40 |
| expr_81 | ExprNode | (unique, 0x100004b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x334d8c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x334d8c | 42 |
| expr_85 | ExprNode | (unique, 0x10000211, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x334d8c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | store | 0x334d90 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x334d90 | 45 |
| expr_91 | ExprNode | (unique, 0x10000221, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x334d90 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | store | 0x334d94 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x64, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x334d94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000439, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x334d94 | 49 |
| expr_99 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_100 | StmtNode | assignment | 0x334d94 | 50 |
| expr_101 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000441, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x334d94 | 51 |
| expr_103 | ExprNode | (unique, 0x10000451, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x334d94 | 52 |
| expr_105 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x334d94 | 53 |
| expr_107 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x29, 8) | — | — |
| stmt_108 | StmtNode | store | 0x334d94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3c, 1) | — | — |
| stmt_110 | StmtNode | store | 0x334d98 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x5a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x334d98 | 56 |
| expr_113 | ExprNode | (unique, 0x10000241, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x334d98 | 57 |
| expr_115 | ExprNode | (unique, 0x10000251, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x334d98 | 58 |
| expr_117 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000241, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_118 | StmtNode | assignment | 0x334d98 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (unique, 0x100004b9, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x334d98 | 60 |
| expr_121 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000251, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x334da0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x334da0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x334da0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0xd20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x334da0 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x334da4 | 65 |
| expr_131 | ExprNode | None (ram, 0x334d6c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x334da4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000481, 8) (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x334da8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x334dbc | 68 |
| expr_137 | ExprNode | (unique, 0x10000469, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x334dc0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x10000469, 8), (unique, 0x10000471, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x334dc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x334dc0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x334dc0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x334dc0 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000259, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_148 | StmtNode | load | 0x334dc4 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x334dc8 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x334dcc | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x334dd0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x334dd0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x334dd0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x334dd0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000131, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x334dd0 | 81 |
| expr_163 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004d1, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x334dd0 | 82 |
| expr_165 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000271, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x334dd0 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004d9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x334dd4 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x334dd8 | 85 |
| expr_171 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_172 | StmtNode | store | 0x334ddc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x334ddc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x334ddc | 88 |
| expr_177 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x334ddc | 89 |
| expr_179 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x334ddc | 90 |
| expr_181 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x334ddc | 91 |
| expr_183 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x334ddc | 92 |
| expr_185 | ExprNode | (unique, 0x10000281, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x334ddc | 93 |
| expr_187 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x334ddc | 94 |
| expr_189 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (unique, 0x10000281, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x334ddc | 95 |
| expr_191 | ExprNode | (unique, 0x10000299, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x334ddc | 96 |
| expr_193 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000151, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x334ddc | 97 |
| expr_195 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004f1, 8), (unique, 0x10000299, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x334ddc | 98 |
| expr_197 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000289, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x334ddc | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004e9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x334ddc | 100 |
| expr_201 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x334ddc | 101 |
| expr_203 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100004f9, 8) | — | — |
| stmt_204 | StmtNode | store | 0x334de0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x334de0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x334de0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x334de0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x334de0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x334de0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x334de0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x334de0 | 109 |
| expr_219 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000171, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x334de0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x334de0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x334de0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x334de0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000501, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x334de0 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000399, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x334de0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000519, 8) (unique, 0x10000511, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x334de0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x334de0 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000509, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x334de0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000511, 8) (unique, 0x100003d1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x334de0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000519, 8) | — | — |
| stmt_240 | StmtNode | store | 0x334de4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x334de4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x334de4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x334de4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000181, 8), (const, 0x24, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x334de4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x334de4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x334de4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000529, 8) | — | — |
| stmt_254 | StmtNode | store | 0x334de8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x334de8 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x334de8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x334de8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000191, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x334de8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000531, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x334de8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000301, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x334de8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000539, 8) | — | — |
| stmt_268 | StmtNode | store | 0x334dec | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | — | — |
| stmt_270 | StmtNode | store | 0x334df0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x3c64, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x334df0 | 136 |
| expr_273 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x334df0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x334df0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001a1, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x334df0 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000319, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x334df0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000541, 8) (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x334df4 | 141 |
| expr_283 | ExprNode | None (ram, 0x334dc0, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x334df4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000471, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x334e10 | 143 |
| expr_287 | ExprNode | (ram, 0xcc1ff8, 4) (const, 0xf423f, 4) | — | — |
| stmt_288 | StmtNode | call | 0x334e14 | 144 |
| expr_289 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000041, 8), (u... | — | — |
| stmt_290 | StmtNode | return | 0x334e14 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x334e14 | 146 |
| expr_293 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x334e14 | 147 |
| expr_295 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x334e14 | 148 |
| expr_297 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x5d313c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x334e14 | 149 |
| expr_299 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x334e14 | 150 |
| expr_301 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334d54 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 1 | 0x334d68 | (unique, 0x10000479, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000479, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x334d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 3 | 0x334d6c | (register, 0x4060, 8) = phi((unique, 0x10000479, 8), (unique, 0x10000481, 8)) | (register, 0x4060, 8) | (unique, 0x10000479, 8), (unique, 0x10000481, 8) | inferred |
| 4 | 0x334d6c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 5 | 0x334d6c | (unique, 0x10000489, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000489, 8) | (unique, 0x100001b1, 8) | inferred |
| 6 | 0x334d70 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 7 | 0x334d70 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 8 | 0x334d70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b9, 8), (const, 0x2, 8) | inferred |
| 9 | 0x334d74 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x334d74 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x334d74 | (unique, 0x10000331, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x18, 8)) | (unique, 0x10000331, 8) | (unique, 0x100001c9, 8), (const, 0x18, 8) | inferred |
| 12 | 0x334d74 | (unique, 0x10000499, 8) = (unique, 0x10000491, 8) + (const, 0x4, 8) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x4, 8) | exact |
| 13 | 0x334d74 | (unique, 0x10000491, 8) = cast((unique, 0x10000331, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000331, 8) | inferred |
| 14 | 0x334d74 | (unique, 0xcb00, 8) = cast((unique, 0x10000499, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000499, 8) | inferred |
| 15 | 0x334d78 | *((unique, 0x10000409, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4) | exact |
| 16 | 0x334d78 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 17 | 0x334d78 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 18 | 0x334d78 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x334d78 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x334d78 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 21 | 0x334d78 | (unique, 0x10000411, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x334d78 | (unique, 0x10000419, 8) = ptradd((unique, 0x10000411, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 23 | 0x334d78 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | inferred |
| 24 | 0x334d78 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 25 | 0x334d78 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x4, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x4, 8) | inferred |
| 26 | 0x334d78 | *((unique, 0x10000431, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x0, 4) | exact |
| 27 | 0x334d7c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 28 | 0x334d80 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 29 | 0x334d84 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 30 | 0x334d84 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 31 | 0x334d84 | (unique, 0x10000349, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x10, 8)) | (unique, 0x10000349, 8) | (unique, 0x100001f1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x334d84 | (unique, 0x100004a9, 8) = (unique, 0x100004a1, 8) + (const, 0x4, 8) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x4, 8) | exact |
| 33 | 0x334d84 | (unique, 0x100004a1, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000349, 8) | inferred |
| 34 | 0x334d84 | (unique, 0xcb00, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a9, 8) | inferred |
| 35 | 0x334d88 | *((unique, 0x100004b1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x0, 8) | exact |
| 36 | 0x334d88 | (unique, 0x10000201, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 37 | 0x334d88 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x4, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000201, 8), (const, 0x4, 8) | inferred |
| 38 | 0x334d88 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 39 | 0x334d88 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 40 | 0x334d88 | (unique, 0x100004b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004b1, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x334d8c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 42 | 0x334d8c | (unique, 0x10000211, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 43 | 0x334d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x24, 8) | inferred |
| 44 | 0x334d90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x334d90 | (unique, 0x10000221, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 46 | 0x334d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x30, 8) | inferred |
| 47 | 0x334d94 | *((unique, 0x10000449, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (const, 0x64, 1) | exact |
| 48 | 0x334d94 | (unique, 0x10000439, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 49 | 0x334d94 | (unique, 0x10000441, 8) = ptradd((unique, 0x10000439, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 50 | 0x334d94 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x28, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x28, 8) | inferred |
| 51 | 0x334d94 | (unique, 0x10000451, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 52 | 0x334d94 | (unique, 0x10000459, 8) = ptradd((unique, 0x10000451, 8), (const, 0x0, 8), (const, 0x38, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x0, 8), (const, 0x38, 8) | inferred |
| 53 | 0x334d94 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x29, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x29, 8) | inferred |
| 54 | 0x334d94 | *((unique, 0x10000461, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3c, 1) | exact |
| 55 | 0x334d98 | *((unique, 0x100004c1, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x5a100, 1) | exact |
| 56 | 0x334d98 | (unique, 0x10000241, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 57 | 0x334d98 | (unique, 0x10000251, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 58 | 0x334d98 | (unique, 0x100004b9, 8) = ptradd((unique, 0x10000241, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000241, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 59 | 0x334d98 | (register, 0x4060, 8) = cast((unique, 0x100004b9, 8)) | (register, 0x4060, 8) | (unique, 0x100004b9, 8) | inferred |
| 60 | 0x334d98 | (unique, 0x100004c1, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000251, 8) | inferred |
| 61 | 0x334da0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (unique, 0x100004c9, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (unique, 0x100004c9, 8) | inferred |
| 62 | 0x334da0 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 63 | 0x334da0 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0xd20, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0xd20, 8) | inferred |
| 64 | 0x334da0 | (unique, 0x100004c9, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100000d1, 8) | inferred |
| 65 | 0x334da4 | if ((register, 0x108, 1)) goto (ram, 0x334d6c, 1) |  | (ram, 0x334d6c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x334da4 | (unique, 0x10000481, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000481, 8) | (register, 0x4060, 8) | inferred |
| 67 | 0x334da8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x334dbc | (unique, 0x10000469, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x334dc0 | (register, 0x4040, 8) = phi((unique, 0x10000469, 8), (unique, 0x10000471, 8)) | (register, 0x4040, 8) | (unique, 0x10000469, 8), (unique, 0x10000471, 8) | inferred |
| 70 | 0x334dc0 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 71 | 0x334dc0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 72 | 0x334dc0 | (unique, 0x10000259, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 73 | 0x334dc0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000259, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 74 | 0x334dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x334dc8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 76 | 0x334dcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 77 | 0x334dd0 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 78 | 0x334dd0 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 79 | 0x334dd0 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 80 | 0x334dd0 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x2, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000131, 8), (const, 0x2, 8) | inferred |
| 81 | 0x334dd0 | (unique, 0x100004d9, 8) = (unique, 0x100004d1, 8) + (register, 0x4040, 8) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (register, 0x4040, 8) | exact |
| 82 | 0x334dd0 | (unique, 0x100004d1, 8) = cast((unique, 0x10000271, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000271, 8) | inferred |
| 83 | 0x334dd0 | (unique, 0xbe00, 8) = cast((unique, 0x100004d9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d9, 8) | inferred |
| 84 | 0x334dd4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 85 | 0x334dd8 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 86 | 0x334ddc | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 87 | 0x334ddc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 88 | 0x334ddc | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 89 | 0x334ddc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 90 | 0x334ddc | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 91 | 0x334ddc | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 92 | 0x334ddc | (unique, 0x10000281, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000281, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 93 | 0x334ddc | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 94 | 0x334ddc | (unique, 0x100004e9, 8) = (unique, 0x100004e1, 8) + (unique, 0x10000281, 8) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (unique, 0x10000281, 8) | exact |
| 95 | 0x334ddc | (unique, 0x10000299, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000299, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 96 | 0x334ddc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x18, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000151, 8), (const, 0x18, 8) | inferred |
| 97 | 0x334ddc | (unique, 0x100004f9, 8) = (unique, 0x100004f1, 8) + (unique, 0x10000299, 8) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (unique, 0x10000299, 8) | exact |
| 98 | 0x334ddc | (unique, 0x100004e1, 8) = cast((unique, 0x10000289, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000289, 8) | inferred |
| 99 | 0x334ddc | (unique, 0xcb00, 8) = cast((unique, 0x100004e9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e9, 8) | inferred |
| 100 | 0x334ddc | (unique, 0x100004f1, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002a1, 8) | inferred |
| 101 | 0x334ddc | (unique, 0x10000009, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0x10000009, 8) | (unique, 0x100004f9, 8) | inferred |
| 102 | 0x334de0 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 103 | 0x334de0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 104 | 0x334de0 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 105 | 0x334de0 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 106 | 0x334de0 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 107 | 0x334de0 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 108 | 0x334de0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 109 | 0x334de0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000171, 8), (const, 0x4, 8) | inferred |
| 110 | 0x334de0 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 111 | 0x334de0 | (unique, 0x10000399, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 112 | 0x334de0 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 113 | 0x334de0 | (unique, 0x10000509, 8) = (unique, 0x10000501, 8) + (register, 0x4040, 8) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (register, 0x4040, 8) | exact |
| 114 | 0x334de0 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x8, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000399, 8), (const, 0x8, 8) | inferred |
| 115 | 0x334de0 | (unique, 0x10000519, 8) = (unique, 0x10000511, 8) + (register, 0x4040, 8) | (unique, 0x10000519, 8) | (unique, 0x10000511, 8), (register, 0x4040, 8) | exact |
| 116 | 0x334de0 | (unique, 0x10000501, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0x10000501, 8) | (unique, 0x100003b9, 8) | inferred |
| 117 | 0x334de0 | (unique, 0xcb00, 8) = cast((unique, 0x10000509, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000509, 8) | inferred |
| 118 | 0x334de0 | (unique, 0x10000511, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0x10000511, 8) | (unique, 0x100003d1, 8) | inferred |
| 119 | 0x334de0 | (unique, 0x10000011, 8) = cast((unique, 0x10000519, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000519, 8) | inferred |
| 120 | 0x334de4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 121 | 0x334de4 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 122 | 0x334de4 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 123 | 0x334de4 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x24, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000181, 8), (const, 0x24, 8) | inferred |
| 124 | 0x334de4 | (unique, 0x10000529, 8) = (unique, 0x10000521, 8) + (register, 0x4040, 8) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (register, 0x4040, 8) | exact |
| 125 | 0x334de4 | (unique, 0x10000521, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002e9, 8) | inferred |
| 126 | 0x334de4 | (unique, 0xc000, 8) = cast((unique, 0x10000529, 8)) | (unique, 0xc000, 8) | (unique, 0x10000529, 8) | inferred |
| 127 | 0x334de8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 128 | 0x334de8 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 129 | 0x334de8 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 130 | 0x334de8 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x30, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000191, 8), (const, 0x30, 8) | inferred |
| 131 | 0x334de8 | (unique, 0x10000539, 8) = (unique, 0x10000531, 8) + (register, 0x4040, 8) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (register, 0x4040, 8) | exact |
| 132 | 0x334de8 | (unique, 0x10000531, 8) = cast((unique, 0x10000301, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000301, 8) | inferred |
| 133 | 0x334de8 | (unique, 0xc200, 8) = cast((unique, 0x10000539, 8)) | (unique, 0xc200, 8) | (unique, 0x10000539, 8) | inferred |
| 134 | 0x334dec | *((unique, 0x24100, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x5a100, 1) | exact |
| 135 | 0x334df0 | *((unique, 0x10000541, 8)) = (const, 0x3c64, 2) |  | (const, 0x1b1, 4), (unique, 0x10000541, 8), (const, 0x3c64, 2) | exact |
| 136 | 0x334df0 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 137 | 0x334df0 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 138 | 0x334df0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x28, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001a1, 8), (const, 0x28, 8) | inferred |
| 139 | 0x334df0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000319, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000319, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 140 | 0x334df0 | (unique, 0x10000541, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000541, 8) | (unique, 0xbe00, 8) | inferred |
| 141 | 0x334df4 | if ((register, 0x108, 1)) goto (ram, 0x334dc0, 1) |  | (ram, 0x334dc0, 1), (register, 0x108, 1) | inferred |
| 142 | 0x334df4 | (unique, 0x10000471, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000471, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x334e10 | (ram, 0xcc1ff8, 4) = copy((const, 0xf423f, 4)) | (ram, 0xcc1ff8, 4) | (const, 0xf423f, 4) | inferred |
| 144 | 0x334e14 | (ram, 0x326810, 8)((unique, 0x10000029, 8), (unique, 0x10000041, 8), (unique, 0x10000031, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000029, 8), (unique, 0x10000041, 8... | inferred |
| 145 | 0x334e14 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x334e14 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x92, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x92, 4) | inferred |
| 147 | 0x334e14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 148 | 0x334e14 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x5d313c, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x5d313c, 8) | inferred |
| 149 | 0x334e14 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 150 | 0x334e14 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x334d50\n0x334d68"]
    BB1["Block 1\n0x334d6c\n0x334da4"]
    BB2["Block 2\n0x334da8\n0x334dbc"]
    BB3["Block 3\n0x334dc0\n0x334df4"]
    BB4["Block 4\n0x334df8\n0x334e14"]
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
| 0 | 0x334d50 | 0x334d68 | 0 | 1 |
| 1 | 0x334d6c | 0x334da4 | 2 | 2 |
| 2 | 0x334da8 | 0x334dbc | 1 | 1 |
| 3 | 0x334dc0 | 0x334df4 | 2 | 2 |
| 4 | 0x334df8 | 0x334e14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x334d50\n0x334d6b"]
    BB1["Block 1\n0x334d6c\n0x334da7"]
    BB2["Block 2\n0x334da8\n0x334dbf"]
    BB3["Block 3\n0x334dc0\n0x334df7"]
    BB4["Block 4\n0x334df8\n0x334e17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334d50 | 0x334d6b | 7 |
| 1 | 0x334d6c | 0x334da7 | 15 |
| 2 | 0x334da8 | 0x334dbf | 6 |
| 3 | 0x334dc0 | 0x334df7 | 14 |
| 4 | 0x334df8 | 0x334e17 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000431, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100004b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x100004c1, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000541, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Fire_cpp["_GLOBAL__sub_I_Fire.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Fire_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334e14` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b58` | — | — | DATA | No | Yes |
| `0x8669a0` | — | — | INDIRECTION | No | Yes |
| `0x8cfbc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | _GLOBAL__sub_I_Fire.cpp | — | DATA | Yes | Yes |
