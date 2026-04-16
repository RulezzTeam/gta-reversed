# Function: `MakeSureSlotInObjectPoolIsEmpty`

> **Qualified Name:** `CPools::MakeSureSlotInObjectPoolIsEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f24ac` |
| **Signature** | `void MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5f24ac` .. `0x5f258b` |

## Function Metadata

**Comment:**

Pools.cpp:392
DWARF DIE: a5d3a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f24ac
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: RemoveIfThisIsAProjectile @ 0x31e3e0 | CProjectileInfo
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
 * TYPE: StorageType * | StorageType
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Pools.cpp:392
   DWARF DIE: a5d3a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPools::MakeSureSlotInObjectPoolIsEmpty(Int32 Slot)

{
  bool bVar1;
  CObject *this;
  CObject *pObject;
  StorageType *pauVar2;
  
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline bool GetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
  if (-1 < (char)ms_pObjectPool->m_aFlags[Slot]) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CObject * pOldObject@[???]
                       Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    pauVar2 = ms_pObjectPool->m_aStorage;
    pObject = (CObject *)(pauVar2 + Slot);
    if (pObject->ObjectCreatedBy == '\x03') {
      CWorld::Remove((CEntity *)pObject);
      if (pObject != (CObject *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005f2514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pObject);
        return;
      }
    }
    else {
      bVar1 = CProjectileInfo::RemoveIfThisIsAProjectile(pObject);
      if (!bVar1) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CObject * pNewObject@[???] */
        this = CObject::operator_new(0x1f8);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        CObject::CObject(this,(int)*(short *)(pauVar2[Slot] + 0x32),false);
        CWorld::Remove((CEntity *)pObject);
        memcpy(this,pObject,0x220);
        CWorld::Add((CEntity *)this);
        pauVar2 = pauVar2 + Slot;
        *(uint8 *)((long)pauVar2 + 0x20) = '\0';
        *(uint8 *)((long)pauVar2 + 0x21) = '\0';
        *(uint8 *)((long)pauVar2 + 0x22) = '\0';
        *(uint8 *)((long)pauVar2 + 0x23) = '\0';
        *(uint8 *)((long)pauVar2 + 0x24) = '\0';
        *(uint8 *)((long)pauVar2 + 0x25) = '\0';
        *(uint8 *)((long)pauVar2 + 0x26) = '\0';
        *(uint8 *)((long)pauVar2 + 0x27) = '\0';
        if (pObject != (CObject *)0x0) {
          (*(pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pObject);
        }
        (this->super_CPhysical).super_CEntity.pReferences = (CReference *)0x0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f24c4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5f24c4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5f24c4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5f24c4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5f24cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5f24cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f24d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f24d0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5f24d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000185, 1)` | Signed integer less-than (<) |
| 9 | `0x5f24d4` | **CBRANCH** | `` | `(ram, 0x5f257c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5f24d4` | **CAST** | `(unique, 0x10000185, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 11 | `0x5f24d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 12 | `0x5f24d8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f24e0` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5f24e0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 15 | `0x5f24e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x5f24e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f24ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x5f24f0` | **CBRANCH** | `` | `(ram, 0x5f2518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f24f4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000226, 8)` | Direct function call |
| 20 | `0x5f24f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f24f4` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 22 | `0x5f24f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x5f24f8` | **CBRANCH** | `` | `(ram, 0x5f257c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f24fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 25 | `0x5f24fc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f24fc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f24fc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f24fc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f250c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5f250c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5f2514` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x5f2514` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x5f2514` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f2514` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 35 | `0x5f2518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e3e0, 8), (register, 0x4098, 8)` | Direct function call |
| 36 | `0x5f2518` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f251c` | **CBRANCH** | `` | `(ram, 0x5f257c, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f251c` | **BOOL_NEGATE** | `(unique, 0x1000005b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 39 | `0x5f2524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 40 | `0x5f2524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f2530` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 42 | `0x5f2530` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5f2530` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f2530` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cd, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5f2530` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x5f253c` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 47 | `0x5f253c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x5f253c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f2544` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000196, 8)` | Direct function call |
| 50 | `0x5f2544` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f2544` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 52 | `0x5f2554` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 53 | `0x5f2554` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f255c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 55 | `0x5f255c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f255c` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x5f2560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f2560` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x20, 8)` | Integer addition |
| 61 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x21, 8)` | Integer addition |
| 62 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x22, 8)` | Integer addition |
| 63 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x23, 8)` | Integer addition |
| 64 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x24, 8)` | Integer addition |
| 65 | `0x5f2560` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x25, 8)` | Integer addition |
| 66 | `0x5f2560` | **INT_ADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x26, 8)` | Integer addition |
| 67 | `0x5f2560` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x27, 8)` | Integer addition |
| 68 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x5f2560` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 76 | `0x5f2560` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 77 | `0x5f2560` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 78 | `0x5f2560` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 79 | `0x5f2560` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 80 | `0x5f2560` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 81 | `0x5f2560` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 82 | `0x5f2560` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 83 | `0x5f2560` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 84 | `0x5f2560` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 85 | `0x5f2560` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 86 | `0x5f2560` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 87 | `0x5f2560` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 88 | `0x5f2560` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 89 | `0x5f2560` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 90 | `0x5f2560` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 91 | `0x5f2564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x5f2564` | **CBRANCH** | `` | `(ram, 0x5f2578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5f2568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 94 | `0x5f2568` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f2568` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f2568` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f2568` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f2570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x5f2570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5f2574` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x5f2574` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f2578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x5f2578` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f2578` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5f2578` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f2578` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f2578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f257c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5f2588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x5f2588` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 106 | 437 | 331 |
| this | (register, 0x4000, 8) | ? | — | 116 | 506 | 390 |
| pObject | (register, 0x4098, 8) | ? | — | 64 | 523 | 459 |
| pauVar2 | (unique, 0x100000dd, 8) | ? | — | 470 | 521 | 51 |
| pauVar2 | (register, 0x40a8, 8) | ? | — | 42 | 470 | 428 |
| Slot | (register, 0x4000, 4) | ? | — | 483 | 486 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 36

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f24ac | — |
| block_1 | BlockNode | B1 | 0x5f24d8 | — |
| block_2 | BlockNode | B2 | 0x5f2518 | — |
| block_3 | BlockNode | B3 | 0x5f2520 | — |
| block_4 | BlockNode | B4 | 0x5f2568 | — |
| block_5 | BlockNode | B5 | 0x5f2578 | — |
| block_6 | BlockNode | B6 | 0x5f24f4 | — |
| block_7 | BlockNode | B7 | 0x5f257c | — |
| block_8 | BlockNode | B8 | 0x5f24fc | — |
| stmt_0 | StmtNode | assignment | 0x5f24c4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f24c4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f24c4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f24c4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5f24cc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f24cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f24d0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_14 | StmtNode | load | 0x5f24d0 | 7 |
| expr_15 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f24d4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000185, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5f24d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5f257c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f24d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000185, 1) (unique, 0x4b700, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5f24d8 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f24d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f24e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000186, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f24e0 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x10000186, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5f24e4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f24e4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x1a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f24ec | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5f24f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5f2518, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5f24f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000226, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f24f4 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f24f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000226, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f24f8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5f24f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f257c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5f24fc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f24fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f24fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f24fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f24fc | 28 |
| expr_57 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5f250c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f250c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5f2514 | 31 |
| expr_63 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5f2514 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f2514 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2514 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5f2518 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x31e3e0, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2518 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5f251c | 37 |
| expr_75 | ExprNode | None (ram, 0x5f257c, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f251c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005b, 1) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5f2524 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f2524 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5f2530 | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2530 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2530 | 43 |
| expr_87 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2530 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cd, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2530 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5f253c | 46 |
| expr_93 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x5f253c | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f253c | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7f, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5f2544 | 49 |
| expr_99 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000196, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2544 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2544 | 51 |
| expr_103 | ExprNode | (unique, 0x10000196, 8) (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5f2554 | 52 |
| expr_105 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (const... | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2554 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5f255c | 54 |
| expr_109 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f255c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f255c | 56 |
| expr_113 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5f2560 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f2560 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f2560 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x5f2560 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f2560 | 61 |
| expr_123 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x21, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f2560 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x22, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f2560 | 63 |
| expr_127 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x23, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f2560 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f2560 | 65 |
| expr_131 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x25, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f2560 | 66 |
| expr_133 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x26, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f2560 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x27, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5f2560 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | store | 0x5f2560 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5f2560 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x5f2560 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5f2560 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5f2560 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x5f2560 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f2560 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f2560 | 76 |
| expr_153 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f2560 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f2560 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100001be, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f2560 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f2560 | 80 |
| expr_161 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f2560 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f2560 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100001de, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f2560 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f2560 | 84 |
| expr_169 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f2560 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f2560 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f2560 | 87 |
| expr_175 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f2560 | 88 |
| expr_177 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f2560 | 89 |
| expr_179 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f2560 | 90 |
| expr_181 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f2564 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5f2564 | 92 |
| expr_185 | ExprNode | None (ram, 0x5f2578, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x5f2568 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f2568 | 94 |
| expr_189 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f2568 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f2568 | 96 |
| expr_193 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f2568 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5f2570 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f2570 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x5f2574 | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f2574 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | store | 0x5f2578 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f2578 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f2578 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f2578 | 105 |
| expr_211 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f2578 | 106 |
| expr_213 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f2578 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f257c | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_218 | StmtNode | return | 0x5f2588 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f2588 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f24c4 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5f24c4 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x5f24c4 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x5f24c4 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5f24cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5f24cc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5f24d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x5f24d0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5f24d4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000185, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000185, 1) | inferred |
| 9 | 0x5f24d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f257c, 1) |  | (ram, 0x5f257c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5f24d4 | (unique, 0x10000185, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000185, 1) | (unique, 0x4b700, 1) | inferred |
| 11 | 0x5f24d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 12 | 0x5f24d8 | (unique, 0x10000065, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f24e0 | (unique, 0x10000186, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)) | (unique, 0x10000186, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8) | inferred |
| 14 | 0x5f24e0 | (register, 0x4098, 8) = cast((unique, 0x10000186, 8)) | (register, 0x4098, 8) | (unique, 0x10000186, 8) | inferred |
| 15 | 0x5f24e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x5f24e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x1a0, 8) | inferred |
| 17 | 0x5f24ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 18 | 0x5f24f0 | if ((register, 0x108, 1)) goto (ram, 0x5f2518, 1) |  | (ram, 0x5f2518, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5f24f4 | (ram, 0x32e6a0, 8)((unique, 0x10000226, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000226, 8) | inferred |
| 20 | 0x5f24f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x5f24f4 | (unique, 0x10000226, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000226, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x5f24f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f24f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f257c, 1) |  | (ram, 0x5f257c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x5f24fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 25 | 0x5f24fc | (unique, 0x10000075, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f24fc | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f24fc | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f24fc | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f250c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5f250c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f2514 | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x5f2514 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x5f2514 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x57, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x57, 4) | inferred |
| 34 | 0x5f2514 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 35 | 0x5f2518 | (register, 0x4000, 1) = (ram, 0x31e3e0, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x31e3e0, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x5f2518 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | inferred |
| 37 | 0x5f251c | if ((unique, 0x1000005b, 1)) goto (ram, 0x5f257c, 1) |  | (ram, 0x5f257c, 1), (unique, 0x1000005b, 1) | inferred |
| 38 | 0x5f251c | (unique, 0x1000005b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005b, 1) | (register, 0x4000, 1) | inferred |
| 39 | 0x5f2524 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 40 | 0x5f2524 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x74, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x74, 4) | inferred |
| 41 | 0x5f2530 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 42 | 0x5f2530 | (unique, 0x100000c5, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)) | (unique, 0x100000c5, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8) | inferred |
| 43 | 0x5f2530 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f2530 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cd, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 45 | 0x5f2530 | (unique, 0x1000018e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000018e, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x5f253c | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 47 | 0x5f253c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 48 | 0x5f253c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7f, 4) | inferred |
| 49 | 0x5f2544 | (ram, 0x32e6a0, 8)((unique, 0x10000196, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000196, 8) | inferred |
| 50 | 0x5f2544 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x82, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x82, 4) | inferred |
| 51 | 0x5f2544 | (unique, 0x10000196, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000196, 8) | (register, 0x4098, 8) | inferred |
| 52 | 0x5f2554 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x220, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 53 | 0x5f2554 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x87, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x87, 4) | inferred |
| 54 | 0x5f255c | (ram, 0x32b1e0, 8)((unique, 0x1000019e, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000019e, 8) | inferred |
| 55 | 0x5f255c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8a, 4) | inferred |
| 56 | 0x5f255c | (unique, 0x1000019e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x5f2560 | *((unique, 0x10000145, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1) | exact |
| 58 | 0x5f2560 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | inferred |
| 59 | 0x5f2560 | (unique, 0x100000dd, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x220, 8) | inferred |
| 60 | 0x5f2560 | (unique, 0x100001ae, 8) = (unique, 0x100001a6, 8) + (const, 0x20, 8) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x20, 8) | exact |
| 61 | 0x5f2560 | (unique, 0x100001be, 8) = (unique, 0x100001b6, 8) + (const, 0x21, 8) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x21, 8) | exact |
| 62 | 0x5f2560 | (unique, 0x100001ce, 8) = (unique, 0x100001c6, 8) + (const, 0x22, 8) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x22, 8) | exact |
| 63 | 0x5f2560 | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (const, 0x23, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x23, 8) | exact |
| 64 | 0x5f2560 | (unique, 0x100001ee, 8) = (unique, 0x100001e6, 8) + (const, 0x24, 8) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x24, 8) | exact |
| 65 | 0x5f2560 | (unique, 0x100001fe, 8) = (unique, 0x100001f6, 8) + (const, 0x25, 8) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x25, 8) | exact |
| 66 | 0x5f2560 | (unique, 0x1000020e, 8) = (unique, 0x10000206, 8) + (const, 0x26, 8) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x26, 8) | exact |
| 67 | 0x5f2560 | (unique, 0x1000021e, 8) = (unique, 0x10000216, 8) + (const, 0x27, 8) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x27, 8) | exact |
| 68 | 0x5f2560 | *((unique, 0x1000014d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 1) | exact |
| 69 | 0x5f2560 | *((unique, 0x10000155, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1) | exact |
| 70 | 0x5f2560 | *((unique, 0x1000015d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0x0, 1) | exact |
| 71 | 0x5f2560 | *((unique, 0x10000165, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1) | exact |
| 72 | 0x5f2560 | *((unique, 0x1000016d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | exact |
| 73 | 0x5f2560 | *((unique, 0x10000175, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | exact |
| 74 | 0x5f2560 | *((unique, 0x1000017d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | exact |
| 75 | 0x5f2560 | (unique, 0x100001a6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000dd, 8) | inferred |
| 76 | 0x5f2560 | (unique, 0x10000145, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x10000145, 8) | (unique, 0x100001ae, 8) | inferred |
| 77 | 0x5f2560 | (unique, 0x100001b6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000dd, 8) | inferred |
| 78 | 0x5f2560 | (unique, 0x1000014d, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100001be, 8) | inferred |
| 79 | 0x5f2560 | (unique, 0x100001c6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000dd, 8) | inferred |
| 80 | 0x5f2560 | (unique, 0x10000155, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x10000155, 8) | (unique, 0x100001ce, 8) | inferred |
| 81 | 0x5f2560 | (unique, 0x100001d6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000dd, 8) | inferred |
| 82 | 0x5f2560 | (unique, 0x1000015d, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100001de, 8) | inferred |
| 83 | 0x5f2560 | (unique, 0x100001e6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000dd, 8) | inferred |
| 84 | 0x5f2560 | (unique, 0x10000165, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x10000165, 8) | (unique, 0x100001ee, 8) | inferred |
| 85 | 0x5f2560 | (unique, 0x100001f6, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000dd, 8) | inferred |
| 86 | 0x5f2560 | (unique, 0x1000016d, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100001fe, 8) | inferred |
| 87 | 0x5f2560 | (unique, 0x10000206, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x10000206, 8) | (unique, 0x100000dd, 8) | inferred |
| 88 | 0x5f2560 | (unique, 0x10000175, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000020e, 8) | inferred |
| 89 | 0x5f2560 | (unique, 0x10000216, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000dd, 8) | inferred |
| 90 | 0x5f2560 | (unique, 0x1000017d, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000021e, 8) | inferred |
| 91 | 0x5f2564 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5f2564 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2578, 1) |  | (ram, 0x5f2578, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x5f2568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 94 | 0x5f2568 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5f2568 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f2568 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5f2568 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5f2570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x5f2570 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5f2574 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 101 | 0x5f2574 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x97, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x97, 4) | inferred |
| 102 | 0x5f2578 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x5f2578 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9a, 4) | inferred |
| 104 | 0x5f2578 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 105 | 0x5f2578 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f2578 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5f2578 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x38, 8) | inferred |
| 108 | 0x5f257c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 109 | 0x5f2588 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x5f2588 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f24ac\n0x5f24d4"]
    BB1["Block 1\n0x5f24d8\n0x5f24f0"]
    BB2["Block 2\n0x5f2518\n0x5f251c"]
    BB3["Block 3\n0x5f2520\n0x5f2564"]
    BB4["Block 4\n0x5f2568\n0x5f2574"]
    BB5["Block 5\n0x5f2578\n0x5f2578"]
    BB6["Block 6\n0x5f24f4\n0x5f24f8"]
    BB7["Block 7\n0x5f257c\n0x5f2588"]
    BB8["Block 8\n0x5f24fc\n0x5f2514"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f24ac | 0x5f24d4 | 0 | 2 |
| 1 | 0x5f24d8 | 0x5f24f0 | 1 | 2 |
| 2 | 0x5f2518 | 0x5f251c | 1 | 2 |
| 3 | 0x5f2520 | 0x5f2564 | 1 | 2 |
| 4 | 0x5f2568 | 0x5f2574 | 1 | 1 |
| 5 | 0x5f2578 | 0x5f2578 | 2 | 1 |
| 6 | 0x5f24f4 | 0x5f24f8 | 1 | 2 |
| 7 | 0x5f257c | 0x5f2588 | 4 | 0 |
| 8 | 0x5f24fc | 0x5f2514 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f24ac\n0x5f24d7"]
    BB1["Block 1\n0x5f24d8\n0x5f24f3"]
    BB2["Block 2\n0x5f24f4\n0x5f24fb"]
    BB3["Block 3\n0x5f24fc\n0x5f2517"]
    BB4["Block 4\n0x5f2518\n0x5f251f"]
    BB5["Block 5\n0x5f2520\n0x5f2567"]
    BB6["Block 6\n0x5f2568\n0x5f2577"]
    BB7["Block 7\n0x5f2578\n0x5f257b"]
    BB8["Block 8\n0x5f257c\n0x5f258b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f24ac | 0x5f24d7 | 11 |
| 1 | 0x5f24d8 | 0x5f24f3 | 7 |
| 2 | 0x5f24f4 | 0x5f24fb | 2 |
| 3 | 0x5f24fc | 0x5f2517 | 7 |
| 4 | 0x5f2518 | 0x5f251f | 2 |
| 5 | 0x5f2520 | 0x5f2567 | 18 |
| 6 | 0x5f2568 | 0x5f2577 | 4 |
| 7 | 0x5f2578 | 0x5f257b | 1 |
| 8 | 0x5f257c | 0x5f258b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31e3e0, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeSureSlotInObjectPoolIsEmpty["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller["MakeSureSlotInObjectPoolIsEmpty"]
    MakeSureSlotInObjectPoolIsEmpty_caller --> MakeSureSlotInObjectPoolIsEmpty
    Remove_callee["Remove"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| Remove_callee
    None_callee[""]
    MakeSureSlotInObjectPoolIsEmpty --->|"indirect"| None_callee
    RemoveIfThisIsAProjectile_callee["RemoveIfThisIsAProjectile"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| RemoveIfThisIsAProjectile_callee
    operator_new_callee["operator_new"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| CObject_callee
    Remove_callee["Remove"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| Remove_callee
    memcpy_callee["memcpy"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| memcpy_callee
    Add_callee["Add"]
    MakeSureSlotInObjectPoolIsEmpty -->|"call"| Add_callee
    None_callee[""]
    MakeSureSlotInObjectPoolIsEmpty --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x31a3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5f24f4` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5f2514` | Yes | No |  |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x31e3e0` | `0x5f2518` | No | Yes | RemoveIfThisIsAProjectile |
| `operator_new` | `CObject` | `0x31d390` | `0x5f2524` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x5f253c` | No | Yes | CObject |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5f2544` | No | Yes | Remove |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5f2554` | No | Yes | memcpy |
| `Add` | `CWorld` | `0x32b1e0` | `0x5f255c` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f2574` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2a8` | — | — | DATA | No | Yes |
| `0x31a3fc` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | COMPUTED_CALL | Yes | Yes |
| `0x879218` | — | — | INDIRECTION | No | Yes |
| `0x8d2b60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | WRITE | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

