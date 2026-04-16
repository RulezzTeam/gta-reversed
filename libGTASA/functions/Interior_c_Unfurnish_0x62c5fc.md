# Function: `Unfurnish`

> **Qualified Name:** `Interior_c::Unfurnish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62c5fc` |
| **Signature** | `void Unfurnish(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x62c5fc` .. `0x62c703` |

## Function Metadata

**Comment:**

Interior.cpp:687
DWARF DIE: b379b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Unfurnish(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62c5fc
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Unfurnish(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x1000014f, 8) | (global)
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:687
   DWARF DIE: b379b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Unfurnish(Interior_c * this) */

void __thiscall Interior_c::Unfurnish(Interior_c *this)

{
  ListItem_c *item;
  CPlayerPed *this_00;
  CEntity *pCVar1;
  ListItem_c *pLVar2;
  
                    /* Unresolved local var: FurnitureEntity_c * pFurnEntity@[???] */
  item = (this->m_furnitureEntityList).m_head;
  while (item != (ListItem_c *)0x0) {
    pLVar2 = item->m_next;
    this_00 = FindPlayerPed(-1);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((this_00 == (CPlayerPed *)0x0) ||
         (pCVar1 = CPed::GetEntityThatThisPedIsHolding(&this_00->super_CPed),
         pCVar1 == (CEntity *)0x0)) || (pCVar1 != (CEntity *)item[1].m_prev)) ||
       ((((byte)pCVar1->m_info & 7) != 4 ||
        ((*(byte *)((long)&pCVar1[4].m_pRwObject + 5) >> 5 & 1) == 0)))) {
      CWorld::Remove((CEntity *)item[1].m_prev);
      if (item[1].m_prev != (ListItem_c *)0x0) {
        (*(code *)(item[1].m_prev)->m_prev->m_next)();
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: FurnitureEntity_c * pFurnEntityNext@[???]
                       Unresolved local var: bool8 deleteFromWorld@[???]
                       Unresolved local var: CPed * pPlayerPed@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CEntity * pHoldEntity@[???] */
      CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
      *(undefined1 *)&pCVar1[4].m_pRwObject = 3;
      *(uint32 *)&pCVar1[4].field_0x34 = CTimer::m_snTimeInMilliseconds + 99999999;
    }
    item[1].m_prev = (ListItem_c *)0x0;
    List_c::RemoveItem(&this->m_furnitureEntityList,item);
    List_c::AddItem(&g_furnitureMan.m_furnitureEntityPool,item);
    item = pLVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62c618` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 1 | `0x62c618` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62c618` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62c61c` | **INT_NOTEQUAL** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x62c61c` | **CBRANCH** | `` | `(ram, 0x62c6ec, 1), (unique, 0x100000ff, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62c61c` | **MULTIEQUAL** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000116, 8), (unique, 0x1000011e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x62c61c` | **MULTIEQUAL** | `(unique, 0x10000100, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62c61c` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x62c61c` | **COPY** | `(unique, 0x10000116, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 9 | `0x62c654` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x62c65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x3, 1)` | Store value to memory address |
| 11 | `0x62c65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x62c65c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62c65c` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x62c65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62c65c` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 16 | `0x62c664` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5e0ff, 4)` | Integer addition |
| 17 | `0x62c668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 18 | `0x62c668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62c668` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x62c668` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x62c668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62c668` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x62c66c` | **BRANCH** | `` | `(ram, 0x62c6cc, 1)` | Unconditional jump to target address |
| 24 | `0x62c674` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x62c674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62c67c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x62c67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000102, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62c67c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10000100, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62c680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x62c680` | **CBRANCH** | `` | `(ram, 0x62c6b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x62c684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (unique, 0x10000126, 8)` | Direct function call |
| 32 | `0x62c684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x62c684` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x62c684` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x62c688` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x62c688` | **CBRANCH** | `` | `(ram, 0x62c6b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x62c68c` | **LOAD** | `(unique, 0x1000012e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 38 | `0x62c68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x62c68c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62c68c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 41 | `0x62c690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 42 | `0x62c694` | **CBRANCH** | `` | `(ram, 0x62c6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x62c698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x62c698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62c69c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000136, 1), (const, 0x7, 1)` | Bitwise AND |
| 46 | `0x62c69c` | **CAST** | `(unique, 0x10000136, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x62c6a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 48 | `0x62c6a4` | **CBRANCH** | `` | `(ram, 0x62c6b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62c6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x62c6a8` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x62c6a8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x62c6a8` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x5, 8)` | Integer addition |
| 53 | `0x62c6a8` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 54 | `0x62c6a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 55 | `0x62c6ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x62c6ac` | **CBRANCH** | `` | `(ram, 0x62c650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62c6ac` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x62c6ac` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x62c6b0` | **LOAD** | `(unique, 0x10000147, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 60 | `0x62c6b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x62c6b0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x62c6b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x62c6b0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62c6b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 65 | `0x62c6b4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x62c6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x62c6b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x62c6b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 69 | `0x62c6b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x62c6b8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x62c6bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x62c6bc` | **CBRANCH** | `` | `(ram, 0x62c6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x62c6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 74 | `0x62c6c0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62c6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x62c6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62c6c8` | **CALLIND** | `` | `(unique, 0x1000014f, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x62c6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x62c6c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x62c6c8` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x62c6cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x62c6cc` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x62c6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x62c6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x62c6d4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x62c6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x62c6d4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62c6d8` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 89 | `0x62c6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x62c6d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x62c6e4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x1000004f, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 92 | `0x62c6e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x62c6e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x62c6e4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62c6e4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x62c6e8` | **COPY** | `(unique, 0x1000011e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 97 | `0x62c6ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000102, 4)` | Direct copy/assignment of a value |
| 98 | `0x62c6ec` | **COPY** | `(ram, 0xd32714, 2)` | `(unique, 0x10000100, 2)` | Direct copy/assignment of a value |
| 99 | `0x62c700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x62c700` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x62c700` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 76 | 646 | 570 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 664 | 592 |
| pLVar2 | (register, 0x40b0, 8) | ? | — | 69 | 663 | 594 |
| item | (unique, 0x100000f7, 8) | ? | — | 40 | 656 | 616 |
| item | (unique, 0x10000116, 8) | ? | — | 656 | 662 | 6 |
| item | (unique, 0x1000011e, 8) | ? | — | 656 | 663 | 7 |
| this | (register, 0x4000, 8) | ? | — | 636 | 636 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (unique, 0x100000f7, 8) | 0x62c61c | INT_NOTEQUAL@0x62c61c, PTRSUB@0x62c674, PTRADD@0x62c68c, PTRADD@0x62c6b0, PTRADD@0x62c6... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62c5fc | — |
| block_1 | BlockNode | B1 | 0x62c61c | — |
| block_2 | BlockNode | B2 | 0x62c670 | — |
| block_3 | BlockNode | B3 | 0x62c684 | — |
| block_4 | BlockNode | B4 | 0x62c68c | — |
| block_5 | BlockNode | B5 | 0x62c698 | — |
| block_6 | BlockNode | B6 | 0x62c6a8 | — |
| block_7 | BlockNode | B7 | 0x62c6b0 | — |
| block_8 | BlockNode | B8 | 0x62c6c0 | — |
| block_9 | BlockNode | B9 | 0x62c650 | — |
| block_10 | BlockNode | B10 | 0x62c6cc | — |
| block_11 | BlockNode | B11 | 0x62c6ec | — |
| stmt_0 | StmtNode | load | 0x62c618 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62c618 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62c618 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62c61c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x62c61c | 4 |
| expr_9 | ExprNode | None (ram, 0x62c6ec, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62c61c | 5 |
| expr_11 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62c61c | 6 |
| expr_13 | ExprNode | (unique, 0x10000100, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x62c61c | 7 |
| expr_15 | ExprNode | (unique, 0x10000102, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62c61c | 8 |
| expr_17 | ExprNode | (unique, 0x10000116, 8) (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62c654 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | store | 0x62c65c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62c65c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62c65c | 12 |
| expr_25 | ExprNode | (ram, 0xd32714, 2) (unique, 0x22f00, 2), (const, 0xc1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62c65c | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62c65c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62c65c | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 8) (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62c664 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x5f5e0ff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x62c668 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62c668 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62c668 | 19 |
| expr_39 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xcd, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62c668 | 20 |
| expr_41 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62c668 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62c668 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x62c66c | 23 |
| expr_47 | ExprNode | None (ram, 0x62c6cc, 1) | — | — |
| stmt_48 | StmtNode | load | 0x62c674 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62c674 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x62c67c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62c67c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000102, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62c67c | 28 |
| expr_57 | ExprNode | (ram, 0xd32714, 2) (unique, 0x10000100, 2), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62c680 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x62c680 | 30 |
| expr_61 | ExprNode | None (ram, 0x62c6b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x62c684 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x323580, 8), (unique, 0x10000126, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62c684 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62c684 | 33 |
| expr_67 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62c684 | 34 |
| expr_69 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62c688 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x62c688 | 36 |
| expr_73 | ExprNode | None (ram, 0x62c6b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x62c68c | 37 |
| expr_75 | ExprNode | (unique, 0x1000012e, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62c68c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62c68c | 39 |
| expr_79 | ExprNode | (unique, 0x10000097, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62c68c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62c690 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x62c694 | 42 |
| expr_85 | ExprNode | None (ram, 0x62c6b0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x62c698 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62c698 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62c69c | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000136, 1), (const, 0x7, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62c69c | 46 |
| expr_93 | ExprNode | (unique, 0x10000136, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x62c6a0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x62c6a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x62c6b0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x62c6a8 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62c6a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62c6a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62c6a8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62c6a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000af, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62c6a8 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62c6ac | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x62c6ac | 56 |
| expr_113 | ExprNode | None (ram, 0x62c650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62c6ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000042, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62c6ac | 58 |
| expr_117 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x62c6b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000147, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62c6b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x62c6b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)... | — | — |
| stmt_124 | StmtNode | assignment | 0x62c6b0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62c6b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62c6b0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x10000147, 8) | — | — |
| stmt_130 | StmtNode | call | 0x62c6b4 | 65 |
| expr_131 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62c6b4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62c6b4 | 67 |
| expr_135 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | load | 0x62c6b8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62c6b8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62c6b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62c6bc | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x62c6bc | 72 |
| expr_145 | ExprNode | None (ram, 0x62c6cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x62c6c0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62c6c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x62c6c4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62c6c4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x62c6c8 | 77 |
| expr_155 | ExprNode | None (unique, 0x1000014f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62c6c8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62c6c8 | 79 |
| expr_159 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x62c6c8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62c6cc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62c6cc | 82 |
| expr_165 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_166 | StmtNode | store | 0x62c6d4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x62c6d4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62c6d4 | 85 |
| expr_171 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62c6d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62c6d4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x62c6d8 | 88 |
| expr_177 | ExprNode | None (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62c6d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62c6d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8a, 4) | — | — |
| stmt_182 | StmtNode | call | 0x62c6e4 | 91 |
| expr_183 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x1000004f, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62c6e4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62c6e4 | 93 |
| expr_187 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62c6e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62c6e4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x40d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62c6e8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40b0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62c6ec | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000102, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62c6ec | 98 |
| expr_197 | ExprNode | (ram, 0xd32714, 2) (unique, 0x10000100, 2) | — | — |
| stmt_198 | StmtNode | return | 0x62c700 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62c700 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62c700 | 101 |
| expr_203 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62c618 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 1 | 0x62c618 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x62c618 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62c61c | (unique, 0x100000ff, 1) = int_notequal((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 1) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62c61c | if ((unique, 0x100000ff, 1)) goto (ram, 0x62c6ec, 1) |  | (ram, 0x62c6ec, 1), (unique, 0x100000ff, 1) | inferred |
| 5 | 0x62c61c | (unique, 0x100000f7, 8) = phi((unique, 0x10000116, 8), (unique, 0x1000011e, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | inferred |
| 6 | 0x62c61c | (unique, 0x10000100, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (unique, 0x10000100, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 7 | 0x62c61c | (unique, 0x10000102, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000102, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x62c61c | (unique, 0x10000116, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000116, 8) | (register, 0x40b0, 8) | inferred |
| 9 | 0x62c654 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 10 | 0x62c65c | *((unique, 0x10000157, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x3, 1) | exact |
| 11 | 0x62c65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 12 | 0x62c65c | (ram, 0xd32714, 2) = indirect((unique, 0x22f00, 2), (const, 0xc1, 4)) | (ram, 0xd32714, 2) | (unique, 0x22f00, 2), (const, 0xc1, 4) | inferred |
| 13 | 0x62c65c | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 14 | 0x62c65c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x20, 8) | inferred |
| 15 | 0x62c65c | (unique, 0x10000157, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000157, 8) | (unique, 0xbc00, 8) | inferred |
| 16 | 0x62c664 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x5f5e0ff, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x5f5e0ff, 4) | exact |
| 17 | 0x62c668 | *((unique, 0x1000015f, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x23d00, 4) | exact |
| 18 | 0x62c668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 19 | 0x62c668 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xcd, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xcd, 4) | inferred |
| 20 | 0x62c668 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 21 | 0x62c668 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x34, 8) | inferred |
| 22 | 0x62c668 | (unique, 0x1000015f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015f, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x62c66c | branch((ram, 0x62c6cc, 1)) |  | (ram, 0x62c6cc, 1) | inferred |
| 24 | 0x62c674 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x62c674 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x62c67c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x62c67c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000102, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000102, 4), (const, 0x48, 4) | inferred |
| 28 | 0x62c67c | (ram, 0xd32714, 2) = indirect((unique, 0x10000100, 2), (const, 0x48, 4)) | (ram, 0xd32714, 2) | (unique, 0x10000100, 2), (const, 0x48, 4) | inferred |
| 29 | 0x62c680 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x62c680 | if ((unique, 0x31600, 1)) goto (ram, 0x62c6b0, 1) |  | (ram, 0x62c6b0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x62c684 | (register, 0x4000, 8) = (ram, 0x323580, 8)((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (ram, 0x323580, 8), (unique, 0x10000126, 8) | inferred |
| 32 | 0x62c684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 33 | 0x62c684 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4c, 4) | inferred |
| 34 | 0x62c684 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x62c688 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x62c688 | if ((unique, 0x31600, 1)) goto (ram, 0x62c6b0, 1) |  | (ram, 0x62c6b0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x62c68c | (unique, 0x1000012e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 38 | 0x62c68c | (unique, 0xc200, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x62c68c | (unique, 0x10000097, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x62c68c | (register, 0x4040, 8) = cast((unique, 0x1000012e, 8)) | (register, 0x4040, 8) | (unique, 0x1000012e, 8) | inferred |
| 41 | 0x62c690 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x62c694 | if ((register, 0x108, 1)) goto (ram, 0x62c6b0, 1) |  | (ram, 0x62c6b0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x62c698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x62c698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 45 | 0x62c69c | (unique, 0x24300, 1) = int_and((unique, 0x10000136, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000136, 1), (const, 0x7, 1) | inferred |
| 46 | 0x62c69c | (unique, 0x10000136, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000136, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x62c6a0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 48 | 0x62c6a4 | if ((register, 0x108, 1)) goto (ram, 0x62c6b0, 1) |  | (ram, 0x62c6b0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x62c6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x62c6a8 | (unique, 0x100000a7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 51 | 0x62c6a8 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x20, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x20, 8) | inferred |
| 52 | 0x62c6a8 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (const, 0x5, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x5, 8) | exact |
| 53 | 0x62c6a8 | (unique, 0x10000137, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000af, 8) | inferred |
| 54 | 0x62c6a8 | (unique, 0xbc00, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8) | inferred |
| 55 | 0x62c6ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 56 | 0x62c6ac | if ((unique, 0x30c00, 1)) goto (ram, 0x62c650, 1) |  | (ram, 0x62c650, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x62c6ac | (unique, 0x10000042, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000042, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 58 | 0x62c6ac | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 59 | 0x62c6b0 | (unique, 0x10000147, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 60 | 0x62c6b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 61 | 0x62c6b0 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 62 | 0x62c6b0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x62c6b0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x62c6b0 | (register, 0x4000, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4000, 8) | (unique, 0x10000147, 8) | inferred |
| 65 | 0x62c6b4 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x62c6b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 67 | 0x62c6b4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x78, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x78, 4) | inferred |
| 68 | 0x62c6b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 69 | 0x62c6b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x62c6b8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 71 | 0x62c6bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x62c6bc | if ((unique, 0x31600, 1)) goto (ram, 0x62c6cc, 1) |  | (ram, 0x62c6cc, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x62c6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 74 | 0x62c6c0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x62c6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x62c6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x62c6c8 | (unique, 0x1000014f, 8)() |  | (unique, 0x1000014f, 8) | inferred |
| 78 | 0x62c6c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 79 | 0x62c6c8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x83, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x83, 4) | inferred |
| 80 | 0x62c6c8 | (unique, 0x1000014f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x62c6cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x62c6cc | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 83 | 0x62c6d4 | *((unique, 0x100000e7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 8) | exact |
| 84 | 0x62c6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 85 | 0x62c6d4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x88, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x88, 4) | inferred |
| 86 | 0x62c6d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x62c6d4 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x62c6d8 | (ram, 0x322060, 8)((register, 0x4098, 8), (unique, 0x100000f7, 8)) |  | (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x100000f7, 8) | inferred |
| 89 | 0x62c6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 90 | 0x62c6d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8a, 4) | inferred |
| 91 | 0x62c6e4 | (ram, 0x324fa0, 8)((unique, 0x1000004f, 8), (unique, 0x100000f7, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x1000004f, 8), (unique, 0x100000f7, 8) | inferred |
| 92 | 0x62c6e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 93 | 0x62c6e4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8e, 4) | inferred |
| 94 | 0x62c6e4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 95 | 0x62c6e4 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x40d8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x40d8, 8) | inferred |
| 96 | 0x62c6e8 | (unique, 0x1000011e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000011e, 8) | (register, 0x40b0, 8) | inferred |
| 97 | 0x62c6ec | (ram, 0xcdc558, 4) = copy((unique, 0x10000102, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000102, 4) | inferred |
| 98 | 0x62c6ec | (ram, 0xd32714, 2) = copy((unique, 0x10000100, 2)) | (ram, 0xd32714, 2) | (unique, 0x10000100, 2) | inferred |
| 99 | 0x62c700 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x62c700 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x62c700 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x62c5fc\n0x62c61c"]
    BB1["Block 1\n0x62c61c\n0x62c61c"]
    BB2["Block 2\n0x62c670\n0x62c680"]
    BB3["Block 3\n0x62c684\n0x62c688"]
    BB4["Block 4\n0x62c68c\n0x62c694"]
    BB5["Block 5\n0x62c698\n0x62c6a4"]
    BB6["Block 6\n0x62c6a8\n0x62c6ac"]
    BB7["Block 7\n0x62c6b0\n0x62c6bc"]
    BB8["Block 8\n0x62c6c0\n0x62c6c8"]
    BB9["Block 9\n0x62c650\n0x62c66c"]
    BB10["Block 10\n0x62c6cc\n0x62c6e8"]
    BB11["Block 11\n0x62c6ec\n0x62c700"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62c5fc | 0x62c61c | 0 | 1 |
| 1 | 0x62c61c | 0x62c61c | 2 | 2 |
| 2 | 0x62c670 | 0x62c680 | 1 | 2 |
| 3 | 0x62c684 | 0x62c688 | 1 | 2 |
| 4 | 0x62c68c | 0x62c694 | 1 | 2 |
| 5 | 0x62c698 | 0x62c6a4 | 1 | 2 |
| 6 | 0x62c6a8 | 0x62c6ac | 1 | 2 |
| 7 | 0x62c6b0 | 0x62c6bc | 5 | 2 |
| 8 | 0x62c6c0 | 0x62c6c8 | 1 | 1 |
| 9 | 0x62c650 | 0x62c66c | 1 | 1 |
| 10 | 0x62c6cc | 0x62c6e8 | 3 | 1 |
| 11 | 0x62c6ec | 0x62c700 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x62c5fc\n0x62c61f"]
    BB1["Block 1\n0x62c620\n0x62c64f"]
    BB2["Block 2\n0x62c650\n0x62c66f"]
    BB3["Block 3\n0x62c670\n0x62c683"]
    BB4["Block 4\n0x62c684\n0x62c68b"]
    BB5["Block 5\n0x62c68c\n0x62c697"]
    BB6["Block 6\n0x62c698\n0x62c6a7"]
    BB7["Block 7\n0x62c6a8\n0x62c6af"]
    BB8["Block 8\n0x62c6b0\n0x62c6bf"]
    BB9["Block 9\n0x62c6c0\n0x62c6cb"]
    BB10["Block 10\n0x62c6cc\n0x62c6eb"]
    BB11["Block 11\n0x62c6ec\n0x62c703"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62c5fc | 0x62c61f | 9 |
| 1 | 0x62c620 | 0x62c64f | 12 |
| 2 | 0x62c650 | 0x62c66f | 8 |
| 3 | 0x62c670 | 0x62c683 | 5 |
| 4 | 0x62c684 | 0x62c68b | 2 |
| 5 | 0x62c68c | 0x62c697 | 3 |
| 6 | 0x62c698 | 0x62c6a7 | 4 |
| 7 | 0x62c6a8 | 0x62c6af | 2 |
| 8 | 0x62c6b0 | 0x62c6bf | 4 |
| 9 | 0x62c6c0 | 0x62c6cb | 3 |
| 10 | 0x62c6cc | 0x62c6eb | 8 |
| 11 | 0x62c6ec | 0x62c703 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 6 | 9 |
| 2 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323580, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unfurnish["Unfurnish"]
    Exit_caller["Exit"]
    Exit_caller --> Unfurnish
    FindPlayerPed_callee["FindPlayerPed"]
    Unfurnish -->|"call"| FindPlayerPed_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    Unfurnish -->|"call"| GetEntityThatThisPedIsHolding_callee
    Remove_callee["Remove"]
    Unfurnish -->|"call"| Remove_callee
    None_callee[""]
    Unfurnish --->|"indirect"| None_callee
    RemoveItem_callee["RemoveItem"]
    Unfurnish -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    Unfurnish -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Interior_c` | `0x62c5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x62c67c` | No | Yes | FindPlayerPed |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x62c684` | No | Yes | GetEntityThatThisPedIsHolding |
| `Remove` | `CWorld` | `0x32e6a0` | `0x62c6b4` | No | Yes | Remove |
| `(unique, 0x1000014f, 8)` | `—` | `(unique, 0x1000014f, 8)` | `0x62c6c8` | Yes | No |  |
| `RemoveItem` | `List_c` | `0x322060` | `0x62c6d8` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x62c6e4` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a630` | — | — | INDIRECTION | No | Yes |
| `0x8d8120` | — | — | DATA | No | Yes |
| `0x62c5f8` | Interior_c::Exit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | Interior_c::Unfurnish | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

