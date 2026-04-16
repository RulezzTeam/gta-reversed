# Function: `GetNextFreeFire`

> **Qualified Name:** `CFireManager::GetNextFreeFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3288` |
| **Signature** | `CFire * GetNextFreeFire(CFireManager * this, Bool8 bCanOverwriteAnExistingFire)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5d3288` .. `0x5d337f` |

## Function Metadata

**Comment:**

Fire.cpp:167
DWARF DIE: 9cccc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CFire * GetNextFreeFire(CFireManager * this, Bool8 bCanOverwriteAnExistingFire)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d3288
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * GetNextFreeFire(CFireManager * this, Bool8 bCanOverwriteAnExistingFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CFireManager * | CFireManager
 * TYPE: CEntity * | CEntity
 * TYPE: byte | byte
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: long | long
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* Fire.cpp:167
   DWARF DIE: 9cccc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CFire * GetNextFreeFire(CFireManager * this, Bool8
   bCanOverwriteAnExistingFire) */

CFire * __thiscall
CFireManager::GetNextFreeFire(CFireManager *this,Bool8 bCanOverwriteAnExistingFire)

{
  byte bVar1;
  FxSystem_c *this_00;
  CEntity *pCVar2;
  CEntity **ppAddress;
  CFireManager *pCVar3;
  long lVar4;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar4 = -1;
  pCVar3 = this;
  do {
    if ((undefined1  [56])((undefined1  [56])pCVar3->m_Fires[0] & (undefined1  [56])0x3) ==
        (undefined1  [56])0x0) {
      return pCVar3->m_Fires;
    }
    lVar4 = lVar4 + 1;
    pCVar3 = (CFireManager *)(pCVar3->m_Fires + 1);
  } while (lVar4 < 0x3b);
  if (bCanOverwriteAnExistingFire != '\0') {
    lVar4 = -1;
    do {
      bVar1 = *(byte *)this->m_Fires;
      if (((bVar1 ^ 0xff) & 0x12) != 0) {
        *(byte *)this->m_Fires = bVar1 & 0xfd;
                    /* Begin: inline void Extinguish(CFire * this) */
        if ((bVar1 & 1) == 0) {
          return this->m_Fires;
        }
        this_00 = this->m_Fires[0].m_fxSysPtr;
        this->m_Fires[0].m_nTimeToBurn = 0;
        *(byte *)this->m_Fires = bVar1 & 0xe4 | 0x10;
        if (this_00 != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(this_00);
          this->m_Fires[0].m_fxSysPtr = (FxSystem_c *)0x0;
        }
        ppAddress = &this->m_Fires[0].m_pEntityOnFire;
        pCVar2 = *ppAddress;
        if (pCVar2 == (CEntity *)0x0) {
          return this->m_Fires;
        }
        bVar1 = (byte)pCVar2->m_info & 7;
        if (bVar1 == 2) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
          pCVar2 = (CEntity *)&pCVar2[0xf].numLodChildren;
LAB_005d3368:
          (pCVar2->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
          pCVar2 = *ppAddress;
          if (pCVar2 == (CEntity *)0x0) goto LAB_005d3378;
        }
        else if (bVar1 == 3) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPed * pPed@[???] */
          pCVar2 = pCVar2 + 0x18;
          goto LAB_005d3368;
        }
        CEntity::CleanUpOldReference(pCVar2,ppAddress);
LAB_005d3378:
        this->m_Fires[0].m_pEntityOnFire = (CEntity *)0x0;
        return this->m_Fires;
      }
      lVar4 = lVar4 + 1;
      this = (CFireManager *)(this->m_Fires + 1);
    } while (lVar4 < 0x3b);
  }
  return (CFire *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3298` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d329c` | **COPY** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x5d32a0` | **LOAD** | `(unique, 0x1000013b, 56)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 3 | `0x5d32a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000173, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d32a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5d32a0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d32a4` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x1000017b, 56), (const, 0x3, 56)` | Bitwise AND |
| 7 | `0x5d32a4` | **CAST** | `(unique, 0x1000017b, 56)` | `(unique, 0x1000013b, 56)` | Type cast without changing bit representation |
| 8 | `0x5d32a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001b3, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 9 | `0x5d32a8` | **CBRANCH** | `` | `(ram, 0x5d32f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d32a8` | **CAST** | `(unique, 0x100001b3, 1)` | `(unique, 0x10000033, 1)` | Type cast without changing bit representation |
| 11 | `0x5d32ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x5d32b4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d32b4` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5d32b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 15 | `0x5d32b8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x3b, 8)` | Signed integer less-than (<) |
| 16 | `0x5d32b8` | **CBRANCH** | `` | `(ram, 0x5d32a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d32c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x5d32c0` | **CBRANCH** | `` | `(ram, 0x5d32e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d32c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x5d32cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 21 | `0x5d32cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5d32cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d32cc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d32cc` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 25 | `0x5d32d0` | **INT_XOR** | `(unique, 0x2b700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 26 | `0x5d32d0` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x2b700, 1), (const, 0x12, 1)` | Bitwise AND |
| 27 | `0x5d32d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x5d32d4` | **CBRANCH** | `` | `(ram, 0x5d3304, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5d32d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x5d32e0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d32e0` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5d32e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 33 | `0x5d32e4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x3b, 8)` | Signed integer less-than (<) |
| 34 | `0x5d32e4` | **CBRANCH** | `` | `(ram, 0x5d32cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d32f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x5d32f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x5d32f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 38 | `0x5d32f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 39 | `0x5d32f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 40 | `0x5d3300` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x5d3300` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b4, 8)` | Return from current function |
| 42 | `0x5d3300` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001e5, 8)` | Return from current function |
| 43 | `0x5d3300` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001ed, 8)` | Return from current function |
| 44 | `0x5d3300` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f5, 8)` | Return from current function |
| 45 | `0x5d3300` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d3300` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d3300` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d3300` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d3308` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 50 | `0x5d330c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x5d330c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d330c` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 53 | `0x5d3310` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x5d3310` | **CBRANCH** | `` | `(ram, 0x5d32f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d3310` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x5d3314` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5d3314` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d3314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5d331c` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 60 | `0x5d3320` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000036, 1), (const, 0x10, 1)` | Bitwise OR |
| 61 | `0x5d3324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5d3324` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5d3324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d3328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 65 | `0x5d3328` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5d3328` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 67 | `0x5d332c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x5d332c` | **CBRANCH** | `` | `(ram, 0x5d3338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5d3330` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x5d3334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x5d3334` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d3334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d333c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 74 | `0x5d333c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d333c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d3340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x5d3340` | **CBRANCH** | `` | `(ram, 0x5d32f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5d3344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x5d3344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d3348` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001dc, 1), (const, 0x7, 1)` | Bitwise AND |
| 81 | `0x5d3348` | **CAST** | `(unique, 0x100001dc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x5d334c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 83 | `0x5d3350` | **CBRANCH** | `` | `(ram, 0x5d3364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5d3354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 85 | `0x5d3358` | **CBRANCH** | `` | `(ram, 0x5d3374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5d335c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d3360` | **BRANCH** | `` | `(ram, 0x5d3368, 1)` | Unconditional jump to target address |
| 88 | `0x5d3364` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d3364` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000d0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d3364` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 91 | `0x5d3368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x5d3368` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5d3368` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d3368` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5d336c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 96 | `0x5d3370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x5d3370` | **CBRANCH** | `` | `(ram, 0x5d3378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5d3374` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x5d3374` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d3378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x5d3378` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5d3378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 449 | 558 | 109 |
| this | (register, 0x4000, 8) | ? | — | 449 | 545 | 96 |
| this | (register, 0x4098, 8) | ? | — | 449 | 540 | 91 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 410 | 516 | 106 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 410 | 554 | 144 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 189 | 386 | 197 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 142 | 517 | 375 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 185 | 386 | 201 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 410 | 519 | 109 |
| ppAddress | (register, 0x4008, 8) | ? | — | 142 | 527 | 385 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 155 | 496 | 341 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 60 | 490 | 430 |
| this_00 | (register, 0x4000, 8) | ? | — | 121 | 136 | 15 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 417 | 549 | 132 |
| pCVar3 | (unique, 0x10000173, 8) | ? | — | 417 | 545 | 128 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 417 | 531 | 114 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 29 | 429 | 400 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 71 | 416 | 345 |
| lVar4 | (register, 0x4040, 8) | ? | — | 71 | 416 | 345 |
| lVar4 | (register, 0x4040, 8) | ? | — | 57 | 416 | 359 |
| lVar4 | (register, 0x4048, 8) | ? | — | 29 | 429 | 400 |
| lVar4 | (register, 0x4048, 8) | ? | — | 17 | 429 | 412 |
| bCanOverwriteAnExistingFire | (register, 0x4008, 1) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 3 |
| bCanOverwriteAnExistingFire | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CFireManager * | (register, 0x4000, 8) |
| pCVar2 | CEntity * | (register, 0x4000, 8) |
| pCVar2 | CEntity * | (register, 0x4000, 8) |
| pCVar2 | CEntity * | (register, 0x4000, 8) |
| this_00 | FxSystem_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x5d32cc | PTRSUB@0x5d32cc, PTRSUB@0x5d330c, PTRSUB@0x5d3314, PTRSUB@0x5d3324, PTRSUB@0x5d3328, PT... |
| pCVar2 | (register, 0x4000, 8) | 0x5d3374 | CALL@0x5d3374 |
| pCVar2 | (register, 0x4040, 8) | 0x5d3368 | PTRSUB@0x5d3368 |
| pCVar3 | (register, 0x4040, 8) | 0x5d32a0 | PTRSUB@0x5d32a0, COPY@0x5d32f8, PTRSUB@0x5d32b4 |
| lVar4 | (register, 0x4040, 8) | 0x5d32cc | INT_ADD@0x5d32d8 |
| lVar4 | (register, 0x4048, 8) | 0x5d32a0 | INT_ADD@0x5d32ac |

### SSA Def-Use Graph

Nodes: 23 | Edges: 72

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d3288 | — |
| block_1 | BlockNode | B1 | 0x5d32a0 | — |
| block_2 | BlockNode | B2 | 0x5d32f4 | — |
| block_3 | BlockNode | B3 | 0x5d32ac | — |
| block_4 | BlockNode | B4 | 0x5d32bc | — |
| block_5 | BlockNode | B5 | 0x5d32c4 | — |
| block_6 | BlockNode | B6 | 0x5d32cc | — |
| block_7 | BlockNode | B7 | 0x5d3304 | — |
| block_8 | BlockNode | B8 | 0x5d3314 | — |
| block_9 | BlockNode | B9 | 0x5d3330 | — |
| block_10 | BlockNode | B10 | 0x5d3338 | — |
| block_11 | BlockNode | B11 | 0x5d3344 | — |
| block_12 | BlockNode | B12 | 0x5d3364 | — |
| block_13 | BlockNode | B13 | 0x5d3354 | — |
| block_14 | BlockNode | B14 | 0x5d335c | — |
| block_15 | BlockNode | B15 | 0x5d3368 | — |
| block_16 | BlockNode | B16 | 0x5d3374 | — |
| block_17 | BlockNode | B17 | 0x5d32f4 | — |
| block_18 | BlockNode | B18 | 0x5d32f4 | — |
| block_19 | BlockNode | B19 | 0x5d32f4 | — |
| block_20 | BlockNode | B20 | 0x5d32d8 | — |
| block_21 | BlockNode | B21 | 0x5d32e8 | — |
| stmt_0 | StmtNode | assignment | 0x5d3298 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d329c | 1 |
| expr_3 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d32a0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013b, 56) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d32a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000173, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d32a0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d32a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d32a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 1) (unique, 0x1000017b, 56), (const, 0x3, 56) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d32a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000017b, 56) (unique, 0x1000013b, 56) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d32a8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001b3, 1), (const, 0x0, 56) | — | — |
| stmt_18 | StmtNode | branch | 0x5d32a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d32f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d32a8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x10000033, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d32ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d32b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d32b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_28 | StmtNode | assignment | 0x5d32b4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d32b8 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x3b, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5d32b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d32a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d32c0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5d32c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d32e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d32c4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5d32cc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d32cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d32cc | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d32cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000058, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d32cc | 24 |
| expr_49 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d32d0 | 25 |
| expr_51 | ExprNode | (unique, 0x2b700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d32d0 | 26 |
| expr_53 | ExprNode | (unique, 0x2b900, 1) (unique, 0x2b700, 1), (const, 0x12, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d32d4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5d32d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x5d3304, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d32d8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d32e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d32e0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_64 | StmtNode | assignment | 0x5d32e0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d32e4 | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x3b, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5d32e4 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d32cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d32f8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d32f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d32f8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d32f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d32f8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5d3300 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5d3300 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5d3300 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_86 | StmtNode | return | 0x5d3300 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5d3300 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d3300 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d3300 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d3300 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d3300 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d3308 | 49 |
| expr_99 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_100 | StmtNode | store | 0x5d330c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d330c | 51 |
| expr_103 | ExprNode | (unique, 0x10000070, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d330c | 52 |
| expr_105 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000070, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d3310 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x5d3310 | 54 |
| expr_109 | ExprNode | None (ram, 0x5d32f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d3310 | 55 |
| expr_111 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5d3314 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d3314 | 57 |
| expr_115 | ExprNode | (unique, 0x10000078, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d3314 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d331c | 59 |
| expr_119 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d3320 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000036, 1), (const, 0x10, 1) | — | — |
| stmt_122 | StmtNode | store | 0x5d3324 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d3324 | 62 |
| expr_125 | ExprNode | (unique, 0x10000088, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d3324 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5d3328 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x74700, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d3328 | 65 |
| expr_131 | ExprNode | (unique, 0x10000098, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d3328 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000098, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d332c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5d332c | 68 |
| expr_137 | ExprNode | None (ram, 0x5d3338, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5d3330 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5d3334 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d3334 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d3334 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5d333c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d333c | 74 |
| expr_149 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d333c | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (unique, 0x100000b0, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d3340 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5d3340 | 77 |
| expr_155 | ExprNode | None (ram, 0x5d32f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5d3344 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d3344 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d3348 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001dc, 1), (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d3348 | 81 |
| expr_163 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d334c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x5d3350 | 83 |
| expr_167 | ExprNode | None (ram, 0x5d3364, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d3354 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5d3358 | 85 |
| expr_171 | ExprNode | None (ram, 0x5d3374, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d335c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x5d3360 | 87 |
| expr_175 | ExprNode | None (ram, 0x5d3368, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d3364 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d3364 | 89 |
| expr_179 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000d0, 8), (const, 0x58, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d3364 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5d3368 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d3368 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d3368 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d3368 | 94 |
| expr_189 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5d336c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d3370 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5d3370 | 97 |
| expr_195 | ExprNode | None (ram, 0x5d3378, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x5d3374 | 98 |
| expr_197 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d3374 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5d3378 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d3378 | 101 |
| expr_203 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d3378 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d3298 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x5d329c | (unique, 0x10000173, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d32a0 | (unique, 0x1000013b, 56) = *((const, 0x1b1, 4)) | (unique, 0x1000013b, 56) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 3 | 0x5d32a0 | (register, 0x4040, 8) = phi((unique, 0x10000173, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000173, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x5d32a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5d32a0 | (unique, 0x10000040, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d32a4 | (unique, 0x10000033, 1) = int_and((unique, 0x1000017b, 56), (const, 0x3, 56)) | (unique, 0x10000033, 1) | (unique, 0x1000017b, 56), (const, 0x3, 56) | inferred |
| 7 | 0x5d32a4 | (unique, 0x1000017b, 56) = cast((unique, 0x1000013b, 56)) | (unique, 0x1000017b, 56) | (unique, 0x1000013b, 56) | inferred |
| 8 | 0x5d32a8 | (unique, 0x31500, 1) = int_equal((unique, 0x100001b3, 1), (const, 0x0, 56)) | (unique, 0x31500, 1) | (unique, 0x100001b3, 1), (const, 0x0, 56) | inferred |
| 9 | 0x5d32a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d32f0, 1) |  | (ram, 0x5d32f0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5d32a8 | (unique, 0x100001b3, 1) = cast((unique, 0x10000033, 1)) | (unique, 0x100001b3, 1) | (unique, 0x10000033, 1) | inferred |
| 11 | 0x5d32ac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x5d32b4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d32b4 | (unique, 0x100001bc, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 14 | 0x5d32b4 | (unique, 0x23700, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bc, 8) | inferred |
| 15 | 0x5d32b8 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x3b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x3b, 8) | inferred |
| 16 | 0x5d32b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d32a0, 1) |  | (ram, 0x5d32a0, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x5d32c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 18 | 0x5d32c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d32e8, 1) |  | (ram, 0x5d32e8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x5d32c4 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 20 | 0x5d32cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 21 | 0x5d32cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x5d32cc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x5d32cc | (unique, 0x10000058, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d32cc | (unique, 0x100001c4, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000058, 8) | inferred |
| 25 | 0x5d32d0 | (unique, 0x2b700, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2b700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 26 | 0x5d32d0 | (unique, 0x2b900, 1) = int_and((unique, 0x2b700, 1), (const, 0x12, 1)) | (unique, 0x2b900, 1) | (unique, 0x2b700, 1), (const, 0x12, 1) | inferred |
| 27 | 0x5d32d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x2b900, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x2b900, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5d32d4 | if ((unique, 0x31300, 1)) goto (ram, 0x5d3304, 1) |  | (ram, 0x5d3304, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x5d32d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 30 | 0x5d32e0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d32e0 | (unique, 0x100001fd, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 32 | 0x5d32e0 | (unique, 0x23700, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fd, 8) | inferred |
| 33 | 0x5d32e4 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x3b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x3b, 8) | inferred |
| 34 | 0x5d32e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d32cc, 1) |  | (ram, 0x5d32cc, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x5d32f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x5d32f8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x5d32f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 38 | 0x5d32f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 39 | 0x5d32f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 40 | 0x5d3300 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x5d3300 | return (unique, 0x100001b4, 8) |  | (const, 0x0, 8), (unique, 0x100001b4, 8) | inferred |
| 42 | 0x5d3300 | return (unique, 0x100001e5, 8) |  | (const, 0x0, 8), (unique, 0x100001e5, 8) | inferred |
| 43 | 0x5d3300 | return (unique, 0x100001ed, 8) |  | (const, 0x0, 8), (unique, 0x100001ed, 8) | inferred |
| 44 | 0x5d3300 | return (unique, 0x100001f5, 8) |  | (const, 0x0, 8), (unique, 0x100001f5, 8) | inferred |
| 45 | 0x5d3300 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5d3300 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x5d3300 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x5d3300 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x5d3308 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 50 | 0x5d330c | *((unique, 0x100001cc, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x5d330c | (unique, 0x10000070, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d330c | (unique, 0x100001cc, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000070, 8) | inferred |
| 53 | 0x5d3310 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 54 | 0x5d3310 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d32f4, 1) |  | (ram, 0x5d32f4, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x5d3310 | (unique, 0x10000032, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x5d3314 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5d3314 | (unique, 0x10000078, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d3314 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x30, 8) | inferred |
| 59 | 0x5d331c | (unique, 0x10000036, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x10000036, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 60 | 0x5d3320 | (unique, 0x74700, 1) = int_or((unique, 0x10000036, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x10000036, 1), (const, 0x10, 1) | inferred |
| 61 | 0x5d3324 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x5d3324 | (unique, 0x10000088, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5d3324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x20, 8) | inferred |
| 64 | 0x5d3328 | *((unique, 0x100001d4, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x74700, 1) | exact |
| 65 | 0x5d3328 | (unique, 0x10000098, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5d3328 | (unique, 0x100001d4, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000098, 8) | inferred |
| 67 | 0x5d332c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5d332c | if ((unique, 0x31600, 1)) goto (ram, 0x5d3338, 1) |  | (ram, 0x5d3338, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x5d3330 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x5d3334 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x5d3334 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5d3334 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x30, 8) | inferred |
| 73 | 0x5d333c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 74 | 0x5d333c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5d333c | (register, 0x4008, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100000b0, 8), (const, 0x10, 8) | inferred |
| 76 | 0x5d3340 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5d3340 | if ((unique, 0x31600, 1)) goto (ram, 0x5d32f4, 1) |  | (ram, 0x5d32f4, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x5d3344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x5d3344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 80 | 0x5d3348 | (unique, 0x24300, 1) = int_and((unique, 0x100001dc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001dc, 1), (const, 0x7, 1) | inferred |
| 81 | 0x5d3348 | (unique, 0x100001dc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001dc, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x5d334c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 83 | 0x5d3350 | if ((register, 0x108, 1)) goto (ram, 0x5d3364, 1) |  | (ram, 0x5d3364, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5d3354 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 85 | 0x5d3358 | if ((register, 0x108, 1)) goto (ram, 0x5d3374, 1) |  | (ram, 0x5d3374, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5d335c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 87 | 0x5d3360 | branch((ram, 0x5d3368, 1)) |  | (ram, 0x5d3368, 1) | inferred |
| 88 | 0x5d3364 | (unique, 0x100000d0, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 89 | 0x5d3364 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x58, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100000d0, 8), (const, 0x58, 8) | inferred |
| 90 | 0x5d3364 | (unique, 0x23700, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dd, 8) | inferred |
| 91 | 0x5d3368 | *((unique, 0x10000128, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 8) | exact |
| 92 | 0x5d3368 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x5d3368 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5d3368 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5d336c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 96 | 0x5d3370 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5d3370 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3378, 1) |  | (ram, 0x5d3378, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5d3374 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x5d3374 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x5d3378 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x5d3378 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5d3378 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3288\n0x5d329c"]
    BB1["Block 1\n0x5d32a0\n0x5d32a8"]
    BB2["Block 2\n0x5d32f4\n0x5d3300"]
    BB3["Block 3\n0x5d32ac\n0x5d32b8"]
    BB4["Block 4\n0x5d32bc\n0x5d32c0"]
    BB5["Block 5\n0x5d32c4\n0x5d32c8"]
    BB6["Block 6\n0x5d32cc\n0x5d32d4"]
    BB7["Block 7\n0x5d3304\n0x5d3310"]
    BB8["Block 8\n0x5d3314\n0x5d332c"]
    BB9["Block 9\n0x5d3330\n0x5d3334"]
    BB10["Block 10\n0x5d3338\n0x5d3340"]
    BB11["Block 11\n0x5d3344\n0x5d3350"]
    BB12["Block 12\n0x5d3364\n0x5d3364"]
    BB13["Block 13\n0x5d3354\n0x5d3358"]
    BB14["Block 14\n0x5d335c\n0x5d3360"]
    BB15["Block 15\n0x5d3368\n0x5d3370"]
    BB16["Block 16\n0x5d3374\n0x5d3374"]
    BB17["Block 17\n0x5d32f4\n0x5d337c"]
    BB18["Block 18\n0x5d32f4\n0x5d3300"]
    BB19["Block 19\n0x5d32f4\n0x5d3300"]
    BB20["Block 20\n0x5d32d8\n0x5d32e4"]
    BB21["Block 21\n0x5d32e8\n0x5d3300"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3288 | 0x5d329c | 0 | 1 |
| 1 | 0x5d32a0 | 0x5d32a8 | 2 | 2 |
| 2 | 0x5d32f4 | 0x5d3300 | 1 | 0 |
| 3 | 0x5d32ac | 0x5d32b8 | 1 | 2 |
| 4 | 0x5d32bc | 0x5d32c0 | 1 | 2 |
| 5 | 0x5d32c4 | 0x5d32c8 | 1 | 1 |
| 6 | 0x5d32cc | 0x5d32d4 | 2 | 2 |
| 7 | 0x5d3304 | 0x5d3310 | 1 | 2 |
| 8 | 0x5d3314 | 0x5d332c | 1 | 2 |
| 9 | 0x5d3330 | 0x5d3334 | 1 | 1 |
| 10 | 0x5d3338 | 0x5d3340 | 2 | 2 |
| 11 | 0x5d3344 | 0x5d3350 | 1 | 2 |
| 12 | 0x5d3364 | 0x5d3364 | 1 | 1 |
| 13 | 0x5d3354 | 0x5d3358 | 1 | 2 |
| 14 | 0x5d335c | 0x5d3360 | 1 | 1 |
| 15 | 0x5d3368 | 0x5d3370 | 2 | 2 |
| 16 | 0x5d3374 | 0x5d3374 | 2 | 1 |
| 17 | 0x5d32f4 | 0x5d337c | 2 | 0 |
| 18 | 0x5d32f4 | 0x5d3300 | 1 | 0 |
| 19 | 0x5d32f4 | 0x5d3300 | 1 | 0 |
| 20 | 0x5d32d8 | 0x5d32e4 | 1 | 2 |
| 21 | 0x5d32e8 | 0x5d3300 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3288\n0x5d329f"]
    BB1["Block 1\n0x5d32a0\n0x5d32ab"]
    BB2["Block 2\n0x5d32ac\n0x5d32bb"]
    BB3["Block 3\n0x5d32bc\n0x5d32c3"]
    BB4["Block 4\n0x5d32c4\n0x5d32cb"]
    BB5["Block 5\n0x5d32cc\n0x5d32d7"]
    BB6["Block 6\n0x5d32d8\n0x5d32e7"]
    BB7["Block 7\n0x5d32e8\n0x5d32ef"]
    BB8["Block 8\n0x5d32f0\n0x5d32f3"]
    BB9["Block 9\n0x5d32f4\n0x5d3303"]
    BB10["Block 10\n0x5d3304\n0x5d3313"]
    BB11["Block 11\n0x5d3314\n0x5d332f"]
    BB12["Block 12\n0x5d3330\n0x5d3337"]
    BB13["Block 13\n0x5d3338\n0x5d3343"]
    BB14["Block 14\n0x5d3344\n0x5d3353"]
    BB15["Block 15\n0x5d3354\n0x5d335b"]
    BB16["Block 16\n0x5d335c\n0x5d3363"]
    BB17["Block 17\n0x5d3364\n0x5d3367"]
    BB18["Block 18\n0x5d3368\n0x5d3373"]
    BB19["Block 19\n0x5d3374\n0x5d3377"]
    BB20["Block 20\n0x5d3378\n0x5d337f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d3288 | 0x5d329f | 6 |
| 1 | 0x5d32a0 | 0x5d32ab | 3 |
| 2 | 0x5d32ac | 0x5d32bb | 4 |
| 3 | 0x5d32bc | 0x5d32c3 | 2 |
| 4 | 0x5d32c4 | 0x5d32cb | 2 |
| 5 | 0x5d32cc | 0x5d32d7 | 3 |
| 6 | 0x5d32d8 | 0x5d32e7 | 4 |
| 7 | 0x5d32e8 | 0x5d32ef | 2 |
| 8 | 0x5d32f0 | 0x5d32f3 | 1 |
| 9 | 0x5d32f4 | 0x5d3303 | 4 |
| 10 | 0x5d3304 | 0x5d3313 | 4 |
| 11 | 0x5d3314 | 0x5d332f | 7 |
| 12 | 0x5d3330 | 0x5d3337 | 2 |
| 13 | 0x5d3338 | 0x5d3343 | 3 |
| 14 | 0x5d3344 | 0x5d3353 | 4 |
| 15 | 0x5d3354 | 0x5d335b | 2 |
| 16 | 0x5d335c | 0x5d3363 | 2 |
| 17 | 0x5d3364 | 0x5d3367 | 1 |
| 18 | 0x5d3368 | 0x5d3373 | 3 |
| 19 | 0x5d3374 | 0x5d3377 | 1 |
| 20 | 0x5d3378 | 0x5d337f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 11 | 16 |
| 1 | 19 |
| 6 | 20 |
| 4 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | bCanOverwriteAnExistingFire | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b4 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001e5 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001ed |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f5 |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    GetNextFreeFire["GetNextFreeFire"]
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> GetNextFreeFire
    Kill_callee["Kill"]
    GetNextFreeFire -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    GetNextFreeFire -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d3330` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d3374` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8785f0` | — | — | INDIRECTION | No | Yes |
| `0x8cf888` | — | — | DATA | No | Yes |
| `0x5d53fc` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFireManager::GetNextFreeFire | CFireManager | WRITE | Yes | Yes |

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

