# Function: `ReclassifyLoadedCars`

> **Qualified Name:** `CStreaming::ReclassifyLoadedCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49a974` |
| **Signature** | `void ReclassifyLoadedCars(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x49a974` .. `0x49aa9f` |

## Function Metadata

**Comment:**

streaming.cpp:5761
DWARF DIE: 48eb59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49a974
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ReclassifyLoadedCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x32ac60 | CLoadedCarGroup
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: GetMember @ 0x32a610 | CLoadedCarGroup
 * CALLEE: IsCarModelNeededInCurrentZone @ 0x49aaa0 | CStreaming
 * CALLEE: AddMember @ 0x31c610 | CLoadedCarGroup
 * TYPE: /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMemb | /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMembers   ""
}
Length: 46 Alignment: 2
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:5761
   DWARF DIE: 48eb59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ReclassifyLoadedCars(void)

{
  bool bVar1;
  Int32 IVar2;
  CLoadedCarGroup *pCVar3;
  int iVar4;
  CLoadedCarGroup local_90;
  CLoadedCarGroup local_60;
  
                    /* Unresolved local var: CLoadedCarGroup Temp1@[???]
                       Unresolved local var: CLoadedCarGroup Temp2@[???] */
  local_60.aMembers._38_8_ = CPopulation::m_AppropriateLoadedCars.aMembers._38_8_;
  local_60.aMembers._8_8_ = CPopulation::m_AppropriateLoadedCars.aMembers._8_8_;
  local_60.aMembers._0_8_ = CPopulation::m_AppropriateLoadedCars.aMembers._0_8_;
  local_60.aMembers._16_8_ = CPopulation::m_AppropriateLoadedCars.aMembers._16_8_;
  local_90.aMembers._38_8_ = CPopulation::m_InAppropriateLoadedCars.aMembers._38_8_;
  local_90.aMembers._8_8_ = CPopulation::m_InAppropriateLoadedCars.aMembers._8_8_;
  local_90.aMembers._0_8_ = CPopulation::m_InAppropriateLoadedCars.aMembers._0_8_;
  local_90.aMembers._16_8_ = CPopulation::m_InAppropriateLoadedCars.aMembers._16_8_;
  local_60.aMembers._32_6_ = CPopulation::m_AppropriateLoadedCars.aMembers._32_6_;
  local_60.aMembers._24_6_ = CPopulation::m_AppropriateLoadedCars.aMembers._24_6_;
  local_60.aMembers[0xf] = CPopulation::m_AppropriateLoadedCars.aMembers[0xf];
  local_90.aMembers._32_6_ = CPopulation::m_InAppropriateLoadedCars.aMembers._32_6_;
  local_90.aMembers._24_6_ = CPopulation::m_InAppropriateLoadedCars.aMembers._24_6_;
  local_90.aMembers[0xf] = CPopulation::m_InAppropriateLoadedCars.aMembers[0xf];
  CLoadedCarGroup::Clear(&CPopulation::m_AppropriateLoadedCars);
  CLoadedCarGroup::Clear(&CPopulation::m_InAppropriateLoadedCars);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  IVar2 = CLoadedCarGroup::CountMembers(&local_60);
  if (0 < IVar2) {
    iVar4 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 MI@[???] */
      IVar2 = CLoadedCarGroup::GetMember(&local_60,iVar4);
      bVar1 = IsCarModelNeededInCurrentZone(IVar2);
      pCVar3 = &CPopulation::m_InAppropriateLoadedCars;
      if (bVar1) {
        pCVar3 = &CPopulation::m_AppropriateLoadedCars;
      }
      CLoadedCarGroup::AddMember(pCVar3,IVar2);
      iVar4 = iVar4 + 1;
      IVar2 = CLoadedCarGroup::CountMembers(&local_60);
    } while (iVar4 < IVar2);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
  IVar2 = CLoadedCarGroup::CountMembers(&local_90);
  if (0 < IVar2) {
    iVar4 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 MI@[???] */
      IVar2 = CLoadedCarGroup::GetMember(&local_90,iVar4);
      bVar1 = IsCarModelNeededInCurrentZone(IVar2);
      pCVar3 = &CPopulation::m_InAppropriateLoadedCars;
      if (bVar1) {
        pCVar3 = &CPopulation::m_AppropriateLoadedCars;
      }
      CLoadedCarGroup::AddMember(pCVar3,IVar2);
      iVar4 = iVar4 + 1;
      IVar2 = CLoadedCarGroup::CountMembers(&local_90);
    } while (iVar4 < IVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49a974` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49a974` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49a974` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49a998` | **COPY** | `(register, 0x5008, 8)` | `(ram, 0xd91d34, 8)` | Direct copy/assignment of a value |
| 4 | `0x49a99c` | **COPY** | `(register, 0x5028, 8)` | `(ram, 0xd91d16, 8)` | Direct copy/assignment of a value |
| 5 | `0x49a99c` | **COPY** | `(register, 0x5020, 8)` | `(ram, 0xd91d0e, 8)` | Direct copy/assignment of a value |
| 6 | `0x49a99c` | **COPY** | `(register, 0x5040, 8)` | `(ram, 0xd91d1e, 8)` | Direct copy/assignment of a value |
| 7 | `0x49a9a0` | **COPY** | `(register, 0x5068, 8)` | `(ram, 0xd91d62, 8)` | Direct copy/assignment of a value |
| 8 | `0x49a9a4` | **COPY** | `(register, 0x5088, 8)` | `(ram, 0xd91d44, 8)` | Direct copy/assignment of a value |
| 9 | `0x49a9a4` | **COPY** | `(register, 0x5080, 8)` | `(ram, 0xd91d3c, 8)` | Direct copy/assignment of a value |
| 10 | `0x49a9a4` | **COPY** | `(register, 0x50a0, 8)` | `(ram, 0xd91d4c, 8)` | Direct copy/assignment of a value |
| 11 | `0x49a9a8` | **COPY** | `(stack, 0xffffffffffffffc0, 6)` | `(ram, 0xd91d2e, 6)` | Direct copy/assignment of a value |
| 12 | `0x49a9ac` | **COPY** | `(stack, 0xffffffffffffffb8, 6)` | `(ram, 0xd91d26, 6)` | Direct copy/assignment of a value |
| 13 | `0x49a9ac` | **COPY** | `(stack, 0xffffffffffffffbe, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 14 | `0x49a9b0` | **COPY** | `(stack, 0xffffffffffffff90, 6)` | `(ram, 0xd91d5c, 6)` | Direct copy/assignment of a value |
| 15 | `0x49a9b4` | **COPY** | `(stack, 0xffffffffffffff88, 6)` | `(ram, 0xd91d54, 6)` | Direct copy/assignment of a value |
| 16 | `0x49a9b4` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(ram, 0xd91d5a, 2)` | Direct copy/assignment of a value |
| 17 | `0x49a9b8` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x10000126, 8)` | Direct function call |
| 18 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5080, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5088, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x50a0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(register, 0x5068, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5020, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5040, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(register, 0x5008, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x49a9b8` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x49a9b8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49a9c0` | **CALL** | `` | `(ram, 0x32ac60, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 48 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49a9c0` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49a9c0` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49a9c0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49a9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49a9c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49a9c8` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49a9c8` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49a9d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 108 | `0x49a9d0` | **CBRANCH** | `` | `(ram, 0x49aa28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x49a9dc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x49a9e0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x49a9e4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x49a9e8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x49a9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (ram, 0xd91d44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (ram, 0xd91d54, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x49a9e8` | **MULTIEQUAL** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (ram, 0xd91d62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x49a9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49a9f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (unique, 0x23700, 8), (register, 0x4098, 4)` | Direct function call |
| 143 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x49a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49a9f0` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49a9f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (register, 0x4000, 4)` | Direct function call |
| 172 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x49a9f8` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49a9f8` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x49a9fc` | **CBRANCH** | `` | `(ram, 0x49aa08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 201 | `0x49a9fc` | **COPY** | `(unique, 0x10000180, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 202 | `0x49aa04` | **BRANCH** | `` | `(ram, 0x49aa0c, 1)` | Unconditional jump to target address |
| 203 | `0x49aa04` | **COPY** | `(unique, 0x10000178, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 204 | `0x49aa0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000178, 8), (unique, 0x10000180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x49aa10` | **CALL** | `` | `(ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 206 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49aa10` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x49aa10` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49aa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49aa18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x49aa1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x23700, 8)` | Direct function call |
| 237 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x49aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x49aa1c` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49aa24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 266 | `0x49aa24` | **CBRANCH** | `` | `(ram, 0x49a9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x49aa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (ram, 0xd91d44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (ram, 0xd91d54, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x49aa28` | **MULTIEQUAL** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (ram, 0xd91d62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x49aa2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (register, 0x8, 8)` | Direct function call |
| 296 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x49aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x49aa2c` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x49aa34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 325 | `0x49aa34` | **CBRANCH** | `` | `(ram, 0x49aa8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x49aa40` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x49aa44` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x49aa48` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x49aa4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x49aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (ram, 0xd91d44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (ram, 0xd91d54, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x49aa4c` | **MULTIEQUAL** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (ram, 0xd91d62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x49aa54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (register, 0x8, 8), (register, 0x4098, 4)` | Direct function call |
| 359 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x49aa54` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x49aa54` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x49aa5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (register, 0x4000, 4)` | Direct function call |
| 388 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x49aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x49aa5c` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x49aa60` | **CBRANCH** | `` | `(ram, 0x49aa6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 417 | `0x49aa60` | **COPY** | `(unique, 0x10000170, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 418 | `0x49aa68` | **BRANCH** | `` | `(ram, 0x49aa70, 1)` | Unconditional jump to target address |
| 419 | `0x49aa68` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 420 | `0x49aa70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x49aa74` | **CALL** | `` | `(ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 422 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49aa74` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49aa74` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49aa7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 451 | `0x49aa80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (register, 0x8, 8)` | Direct function call |
| 452 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 6)` | `(stack, 0xffffffffffffff88, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 6)` | `(stack, 0xffffffffffffff90, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffff96, 8)` | `(stack, 0xffffffffffffff96, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 6)` | `(stack, 0xffffffffffffffb8, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 6)` | `(stack, 0xffffffffffffffc0, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x49aa80` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 8)` | `(stack, 0xffffffffffffffc6, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x49aa80` | **INDIRECT** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x49aa88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 481 | `0x49aa88` | **CBRANCH** | `` | `(ram, 0x49aa4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 482 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8), (ram, 0xd91d16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6), (ram, 0xd91d26, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8), (ram, 0xd91d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8), (ram, 0xd91d44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6), (ram, 0xd91d54, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x49aa8c` | **MULTIEQUAL** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8), (ram, 0xd91d62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x49aa9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 497 | `0x49aa9c` | **COPY** | `(ram, 0xd91d0e, 8)` | `(ram, 0xd91d0e, 8)` | Direct copy/assignment of a value |
| 498 | `0x49aa9c` | **COPY** | `(ram, 0xd91d16, 8)` | `(ram, 0xd91d16, 8)` | Direct copy/assignment of a value |
| 499 | `0x49aa9c` | **COPY** | `(ram, 0xd91d1e, 8)` | `(ram, 0xd91d1e, 8)` | Direct copy/assignment of a value |
| 500 | `0x49aa9c` | **COPY** | `(ram, 0xd91d26, 6)` | `(ram, 0xd91d26, 6)` | Direct copy/assignment of a value |
| 501 | `0x49aa9c` | **COPY** | `(ram, 0xd91d2c, 2)` | `(ram, 0xd91d2c, 2)` | Direct copy/assignment of a value |
| 502 | `0x49aa9c` | **COPY** | `(ram, 0xd91d2e, 6)` | `(ram, 0xd91d2e, 6)` | Direct copy/assignment of a value |
| 503 | `0x49aa9c` | **COPY** | `(ram, 0xd91d34, 8)` | `(ram, 0xd91d34, 8)` | Direct copy/assignment of a value |
| 504 | `0x49aa9c` | **COPY** | `(ram, 0xd91d3c, 8)` | `(ram, 0xd91d3c, 8)` | Direct copy/assignment of a value |
| 505 | `0x49aa9c` | **COPY** | `(ram, 0xd91d44, 8)` | `(ram, 0xd91d44, 8)` | Direct copy/assignment of a value |
| 506 | `0x49aa9c` | **COPY** | `(ram, 0xd91d4c, 8)` | `(ram, 0xd91d4c, 8)` | Direct copy/assignment of a value |
| 507 | `0x49aa9c` | **COPY** | `(ram, 0xd91d54, 6)` | `(ram, 0xd91d54, 6)` | Direct copy/assignment of a value |
| 508 | `0x49aa9c` | **COPY** | `(ram, 0xd91d5a, 2)` | `(ram, 0xd91d5a, 2)` | Direct copy/assignment of a value |
| 509 | `0x49aa9c` | **COPY** | `(ram, 0xd91d5c, 6)` | `(ram, 0xd91d5c, 6)` | Direct copy/assignment of a value |
| 510 | `0x49aa9c` | **COPY** | `(ram, 0xd91d62, 8)` | `(ram, 0xd91d62, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (register, 0x5068, 8) | ? | — | 292 | 1113 | 821 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1113 | 1114 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1114 | 1115 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1115 | 1128 | 13 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1116 | 1128 | 12 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1116 | 1117 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1117 | 1118 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1118 | 1119 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1119 | 1128 | 9 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1120 | 1127 | 7 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1120 | 1126 | 6 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1121 | 1126 | 5 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1121 | 1122 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1122 | 1123 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1123 | 1124 | 1 |
| local_90 | (stack, 0xffffffffffffff96, 8) | ? | — | 1124 | 1126 | 2 |
| pCVar3 | (unique, 0x10000168, 8) | ? | — | 548 | 1598 | 1050 |
| pCVar3 | (unique, 0x10000170, 8) | ? | — | 548 | 1599 | 1051 |
| pCVar3 | (unique, 0x10000178, 8) | ? | — | 551 | 1600 | 1049 |
| pCVar3 | (unique, 0x10000180, 8) | ? | — | 551 | 1601 | 1050 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 124 | 551 | 427 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 191 | 548 | 357 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 135 | 995 | 860 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 196 | 1006 | 810 |
| iVar4 | (register, 0x4098, 4) | ? | — | 111 | 995 | 884 |
| iVar4 | (register, 0x4098, 4) | ? | — | 994 | 995 | 1 |
| iVar4 | (register, 0x4098, 4) | ? | — | 178 | 1006 | 828 |
| iVar4 | (register, 0x4098, 4) | ? | — | 1005 | 1006 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 181 | 186 | 5 |
| IVar2 | (register, 0x4000, 4) | ? | — | 81 | 92 | 11 |
| IVar2 | (register, 0x4000, 4) | ? | — | 111 | 124 | 13 |
| IVar2 | (register, 0x4000, 4) | ? | — | 140 | 150 | 10 |
| IVar2 | (register, 0x4000, 4) | ? | — | 154 | 165 | 11 |
| IVar2 | (register, 0x4000, 4) | ? | — | 178 | 191 | 13 |
| IVar2 | (register, 0x4000, 4) | ? | — | 201 | 211 | 10 |
| local_60 | (register, 0x5008, 8) | ? | — | 274 | 1229 | 955 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1229 | 1230 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1230 | 1231 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1231 | 1244 | 13 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1232 | 1244 | 12 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1232 | 1233 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1233 | 1234 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1234 | 1235 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1235 | 1244 | 9 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1236 | 1243 | 7 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1236 | 1242 | 6 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1237 | 1242 | 5 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1237 | 1238 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1238 | 1239 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1239 | 1240 | 1 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | ? | — | 1240 | 1242 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff96, 8) | 0x49a9e8 | INDIRECT@0x49a9f0 |
| local_90 | (stack, 0xffffffffffffff96, 8) | 0x49aa28 | INDIRECT@0x49aa2c |
| local_90 | (stack, 0xffffffffffffff96, 8) | 0x49aa4c | INDIRECT@0x49aa54 |
| pCVar3 | (register, 0x4000, 8) | 0x49aa0c | CALL@0x49aa10 |
| pCVar3 | (register, 0x4000, 8) | 0x49aa70 | CALL@0x49aa74 |
| iVar4 | (register, 0x4098, 4) | 0x49a9e8 | CALL@0x49a9f0, INT_ADD@0x49aa18 |
| iVar4 | (register, 0x4098, 4) | 0x49aa4c | CALL@0x49aa54, INT_ADD@0x49aa7c |
| local_60 | (stack, 0xffffffffffffffc6, 8) | 0x49a9e8 | INDIRECT@0x49a9f0 |
| local_60 | (stack, 0xffffffffffffffc6, 8) | 0x49aa28 | INDIRECT@0x49aa2c |
| local_60 | (stack, 0xffffffffffffffc6, 8) | 0x49aa4c | INDIRECT@0x49aa54 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 114

## Decompiler AST

Nodes: 1034 | Edges: 1033

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49a974 | — |
| block_1 | BlockNode | B1 | 0x49a9d4 | — |
| block_2 | BlockNode | B2 | 0x49a9e8 | — |
| block_3 | BlockNode | B3 | 0x49aa00 | — |
| block_4 | BlockNode | B4 | 0x49aa0c | — |
| block_5 | BlockNode | B5 | 0x49aa28 | — |
| block_6 | BlockNode | B6 | 0x49aa38 | — |
| block_7 | BlockNode | B7 | 0x49aa4c | — |
| block_8 | BlockNode | B8 | 0x49aa64 | — |
| block_9 | BlockNode | B9 | 0x49aa70 | — |
| block_10 | BlockNode | B10 | 0x49aa8c | — |
| stmt_0 | StmtNode | assignment | 0x49a974 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49a974 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49a974 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49a998 | 3 |
| expr_7 | ExprNode | (register, 0x5008, 8) (ram, 0xd91d34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49a99c | 4 |
| expr_9 | ExprNode | (register, 0x5028, 8) (ram, 0xd91d16, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49a99c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 8) (ram, 0xd91d0e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49a99c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 8) (ram, 0xd91d1e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49a9a0 | 7 |
| expr_15 | ExprNode | (register, 0x5068, 8) (ram, 0xd91d62, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49a9a4 | 8 |
| expr_17 | ExprNode | (register, 0x5088, 8) (ram, 0xd91d44, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49a9a4 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 8) (ram, 0xd91d3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49a9a4 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 8) (ram, 0xd91d4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49a9a8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 6) (ram, 0xd91d2e, 6) | — | — |
| stmt_24 | StmtNode | assignment | 0x49a9ac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 6) (ram, 0xd91d26, 6) | — | — |
| stmt_26 | StmtNode | assignment | 0x49a9ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbe, 2) (ram, 0xd91d2c, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x49a9b0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 6) (ram, 0xd91d5c, 6) | — | — |
| stmt_30 | StmtNode | assignment | 0x49a9b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 6) (ram, 0xd91d54, 6) | — | — |
| stmt_32 | StmtNode | assignment | 0x49a9b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8e, 2) (ram, 0xd91d5a, 2) | — | — |
| stmt_34 | StmtNode | call | 0x49a9b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x10000126, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49a9b8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5080, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49a9b8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5088, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49a9b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x50a0, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49a9b8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49a9b8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49a9b8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49a9b8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff96, 8) (register, 0x5068, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49a9b8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5020, 8), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49a9b8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5028, 8), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49a9b8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5040, 8), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49a9b8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49a9b8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49a9b8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49a9b8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc6, 8) (register, 0x5008, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49a9b8 | 32 |
| expr_65 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49a9b8 | 33 |
| expr_67 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49a9b8 | 34 |
| expr_69 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49a9b8 | 35 |
| expr_71 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49a9b8 | 36 |
| expr_73 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49a9b8 | 37 |
| expr_75 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49a9b8 | 38 |
| expr_77 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49a9b8 | 39 |
| expr_79 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49a9b8 | 40 |
| expr_81 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49a9b8 | 41 |
| expr_83 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49a9b8 | 42 |
| expr_85 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49a9b8 | 43 |
| expr_87 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49a9b8 | 44 |
| expr_89 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49a9b8 | 45 |
| expr_91 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49a9b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_94 | StmtNode | call | 0x49a9c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32ac60, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49a9c0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49a9c0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x48, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49a9c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49a9c0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x48, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49a9c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x48, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49a9c0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49a9c0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x48, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49a9c0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49a9c0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x48, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49a9c0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x48, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49a9c0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x48, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49a9c0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x48, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49a9c0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x48, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49a9c0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (const, 0x48, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49a9c0 | 62 |
| expr_125 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x48, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49a9c0 | 63 |
| expr_127 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49a9c0 | 64 |
| expr_129 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x48, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49a9c0 | 65 |
| expr_131 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x48, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49a9c0 | 66 |
| expr_133 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x48, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49a9c0 | 67 |
| expr_135 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x48, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49a9c0 | 68 |
| expr_137 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x48, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49a9c0 | 69 |
| expr_139 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x48, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49a9c0 | 70 |
| expr_141 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x48, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49a9c0 | 71 |
| expr_143 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x48, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49a9c0 | 72 |
| expr_145 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x48, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49a9c0 | 73 |
| expr_147 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x48, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49a9c0 | 74 |
| expr_149 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x48, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49a9c0 | 75 |
| expr_151 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x48, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49a9c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49a9c4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x49a9c8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49a9c8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x51, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49a9c8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x51, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49a9c8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49a9c8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x51, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49a9c8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x51, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49a9c8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x51, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49a9c8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x51, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49a9c8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x51, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49a9c8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49a9c8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x51, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49a9c8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x51, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49a9c8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x51, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49a9c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x51, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49a9c8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (const, 0x51, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49a9c8 | 93 |
| expr_187 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x51, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49a9c8 | 94 |
| expr_189 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x51, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49a9c8 | 95 |
| expr_191 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x51, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49a9c8 | 96 |
| expr_193 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x51, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49a9c8 | 97 |
| expr_195 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x51, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49a9c8 | 98 |
| expr_197 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x51, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49a9c8 | 99 |
| expr_199 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x51, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49a9c8 | 100 |
| expr_201 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x51, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49a9c8 | 101 |
| expr_203 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x51, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49a9c8 | 102 |
| expr_205 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x51, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49a9c8 | 103 |
| expr_207 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x51, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49a9c8 | 104 |
| expr_209 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x51, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49a9c8 | 105 |
| expr_211 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x51, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49a9c8 | 106 |
| expr_213 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x51, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49a9d0 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x49a9d0 | 108 |
| expr_217 | ExprNode | None (ram, 0x49aa28, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x49a9dc | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x49a9e0 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49a9e4 | 111 |
| expr_223 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49a9e8 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49a9e8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x49a9e8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x49a9e8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x49a9e8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x49a9e8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x49a9e8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x49a9e8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x49a9e8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x49a9e8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x49a9e8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x49a9e8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x49a9e8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x49a9e8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x49a9e8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x49a9e8 | 127 |
| expr_255 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x49a9e8 | 128 |
| expr_257 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49a9e8 | 129 |
| expr_259 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49a9e8 | 130 |
| expr_261 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | — | — |
| stmt_262 | StmtNode | assignment | 0x49a9e8 | 131 |
| expr_263 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x49a9e8 | 132 |
| expr_265 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | — | — |
| stmt_266 | StmtNode | assignment | 0x49a9e8 | 133 |
| expr_267 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49a9e8 | 134 |
| expr_269 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49a9e8 | 135 |
| expr_271 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (ram, 0xd91d44, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49a9e8 | 136 |
| expr_273 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49a9e8 | 137 |
| expr_275 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (ram, 0xd91d54, 6) | — | — |
| stmt_276 | StmtNode | assignment | 0x49a9e8 | 138 |
| expr_277 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x49a9e8 | 139 |
| expr_279 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6) | — | — |
| stmt_280 | StmtNode | assignment | 0x49a9e8 | 140 |
| expr_281 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (ram, 0xd91d62, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49a9e8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x49a9f0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x32a610, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x49a9f0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49a9f0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49a9f0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49a9f0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x6f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49a9f0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x6f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49a9f0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x6f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49a9f0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x6f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49a9f0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49a9f0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49a9f0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49a9f0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x6f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49a9f0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x6f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49a9f0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x6f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49a9f0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (const, 0x6f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49a9f0 | 157 |
| expr_315 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x6f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49a9f0 | 158 |
| expr_317 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x6f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49a9f0 | 159 |
| expr_319 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x6f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49a9f0 | 160 |
| expr_321 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x6f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49a9f0 | 161 |
| expr_323 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x6f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49a9f0 | 162 |
| expr_325 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x6f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49a9f0 | 163 |
| expr_327 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x6f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49a9f0 | 164 |
| expr_329 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x6f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49a9f0 | 165 |
| expr_331 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x6f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49a9f0 | 166 |
| expr_333 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x6f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49a9f0 | 167 |
| expr_335 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x6f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49a9f0 | 168 |
| expr_337 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x6f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49a9f0 | 169 |
| expr_339 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x6f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49a9f0 | 170 |
| expr_341 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x6f, 4) | — | — |
| stmt_342 | StmtNode | call | 0x49a9f8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49a9f8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x72, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49a9f8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x72, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49a9f8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49a9f8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x72, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49a9f8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x72, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49a9f8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x72, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49a9f8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x72, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49a9f8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x72, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49a9f8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49a9f8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x72, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49a9f8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x72, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49a9f8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x72, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49a9f8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x72, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49a9f8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (const, 0x72, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49a9f8 | 186 |
| expr_373 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x72, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49a9f8 | 187 |
| expr_375 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x72, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49a9f8 | 188 |
| expr_377 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x72, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49a9f8 | 189 |
| expr_379 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x72, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49a9f8 | 190 |
| expr_381 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x72, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49a9f8 | 191 |
| expr_383 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x72, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49a9f8 | 192 |
| expr_385 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x72, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49a9f8 | 193 |
| expr_387 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x72, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49a9f8 | 194 |
| expr_389 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x72, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49a9f8 | 195 |
| expr_391 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x72, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49a9f8 | 196 |
| expr_393 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x72, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49a9f8 | 197 |
| expr_395 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x72, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49a9f8 | 198 |
| expr_397 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x72, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49a9f8 | 199 |
| expr_399 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x72, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x49a9fc | 200 |
| expr_401 | ExprNode | None (ram, 0x49aa08, 1), (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49a9fc | 201 |
| expr_403 | ExprNode | (unique, 0x10000180, 8) (register, 0x40a8, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x49aa04 | 202 |
| expr_405 | ExprNode | None (ram, 0x49aa0c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x49aa04 | 203 |
| expr_407 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49aa0c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x10000178, 8), (unique, 0x10000180, 8) | — | — |
| stmt_410 | StmtNode | call | 0x49aa10 | 205 |
| expr_411 | ExprNode | None (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49aa10 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49aa10 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49aa10 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x49aa10 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x7c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49aa10 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x7c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49aa10 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x7c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49aa10 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x7c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49aa10 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49aa10 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49aa10 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49aa10 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 6) (stack, 0xffffffffffffffb8, 6), (const, 0x7c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49aa10 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x7c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49aa10 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 6) (stack, 0xffffffffffffffc0, 6), (const, 0x7c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49aa10 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc6, 8) (stack, 0xffffffffffffffc6, 8), (const, 0x7c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49aa10 | 220 |
| expr_441 | ExprNode | (ram, 0xd91d0e, 8) (ram, 0xd91d0e, 8), (const, 0x7c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49aa10 | 221 |
| expr_443 | ExprNode | (ram, 0xd91d16, 8) (ram, 0xd91d16, 8), (const, 0x7c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49aa10 | 222 |
| expr_445 | ExprNode | (ram, 0xd91d1e, 8) (ram, 0xd91d1e, 8), (const, 0x7c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x49aa10 | 223 |
| expr_447 | ExprNode | (ram, 0xd91d26, 6) (ram, 0xd91d26, 6), (const, 0x7c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49aa10 | 224 |
| expr_449 | ExprNode | (ram, 0xd91d2c, 2) (ram, 0xd91d2c, 2), (const, 0x7c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49aa10 | 225 |
| expr_451 | ExprNode | (ram, 0xd91d2e, 6) (ram, 0xd91d2e, 6), (const, 0x7c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49aa10 | 226 |
| expr_453 | ExprNode | (ram, 0xd91d34, 8) (ram, 0xd91d34, 8), (const, 0x7c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49aa10 | 227 |
| expr_455 | ExprNode | (ram, 0xd91d3c, 8) (ram, 0xd91d3c, 8), (const, 0x7c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49aa10 | 228 |
| expr_457 | ExprNode | (ram, 0xd91d44, 8) (ram, 0xd91d44, 8), (const, 0x7c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49aa10 | 229 |
| expr_459 | ExprNode | (ram, 0xd91d4c, 8) (ram, 0xd91d4c, 8), (const, 0x7c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x49aa10 | 230 |
| expr_461 | ExprNode | (ram, 0xd91d54, 6) (ram, 0xd91d54, 6), (const, 0x7c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x49aa10 | 231 |
| expr_463 | ExprNode | (ram, 0xd91d5a, 2) (ram, 0xd91d5a, 2), (const, 0x7c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x49aa10 | 232 |
| expr_465 | ExprNode | (ram, 0xd91d5c, 6) (ram, 0xd91d5c, 6), (const, 0x7c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x49aa10 | 233 |
| expr_467 | ExprNode | (ram, 0xd91d62, 8) (ram, 0xd91d62, 8), (const, 0x7c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x49aa14 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x49aa18 | 235 |
| expr_471 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | call | 0x49aa1c | 236 |
| expr_473 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x23700, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x49aa1c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8c, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x49aa1c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x49aa1c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x49aa1c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff88, 6) (stack, 0xffffffffffffff88, 6), (const, 0x8c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x49aa1c | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x8c, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x49aa1c | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff90, 6) (stack, 0xffffffffffffff90, 6), (const, 0x8c, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x49aa1c | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff96, 8) (stack, 0xffffffffffffff96, 8), (const, 0x8c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49a974 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x49a974 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x49a974 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x49a998 | (register, 0x5008, 8) = copy((ram, 0xd91d34, 8)) | (register, 0x5008, 8) | (ram, 0xd91d34, 8) | inferred |
| 4 | 0x49a99c | (register, 0x5028, 8) = copy((ram, 0xd91d16, 8)) | (register, 0x5028, 8) | (ram, 0xd91d16, 8) | inferred |
| 5 | 0x49a99c | (register, 0x5020, 8) = copy((ram, 0xd91d0e, 8)) | (register, 0x5020, 8) | (ram, 0xd91d0e, 8) | inferred |
| 6 | 0x49a99c | (register, 0x5040, 8) = copy((ram, 0xd91d1e, 8)) | (register, 0x5040, 8) | (ram, 0xd91d1e, 8) | inferred |
| 7 | 0x49a9a0 | (register, 0x5068, 8) = copy((ram, 0xd91d62, 8)) | (register, 0x5068, 8) | (ram, 0xd91d62, 8) | inferred |
| 8 | 0x49a9a4 | (register, 0x5088, 8) = copy((ram, 0xd91d44, 8)) | (register, 0x5088, 8) | (ram, 0xd91d44, 8) | inferred |
| 9 | 0x49a9a4 | (register, 0x5080, 8) = copy((ram, 0xd91d3c, 8)) | (register, 0x5080, 8) | (ram, 0xd91d3c, 8) | inferred |
| 10 | 0x49a9a4 | (register, 0x50a0, 8) = copy((ram, 0xd91d4c, 8)) | (register, 0x50a0, 8) | (ram, 0xd91d4c, 8) | inferred |
| 11 | 0x49a9a8 | (stack, 0xffffffffffffffc0, 6) = copy((ram, 0xd91d2e, 6)) | (stack, 0xffffffffffffffc0, 6) | (ram, 0xd91d2e, 6) | inferred |
| 12 | 0x49a9ac | (stack, 0xffffffffffffffb8, 6) = copy((ram, 0xd91d26, 6)) | (stack, 0xffffffffffffffb8, 6) | (ram, 0xd91d26, 6) | inferred |
| 13 | 0x49a9ac | (stack, 0xffffffffffffffbe, 2) = copy((ram, 0xd91d2c, 2)) | (stack, 0xffffffffffffffbe, 2) | (ram, 0xd91d2c, 2) | inferred |
| 14 | 0x49a9b0 | (stack, 0xffffffffffffff90, 6) = copy((ram, 0xd91d5c, 6)) | (stack, 0xffffffffffffff90, 6) | (ram, 0xd91d5c, 6) | inferred |
| 15 | 0x49a9b4 | (stack, 0xffffffffffffff88, 6) = copy((ram, 0xd91d54, 6)) | (stack, 0xffffffffffffff88, 6) | (ram, 0xd91d54, 6) | inferred |
| 16 | 0x49a9b4 | (stack, 0xffffffffffffff8e, 2) = copy((ram, 0xd91d5a, 2)) | (stack, 0xffffffffffffff8e, 2) | (ram, 0xd91d5a, 2) | inferred |
| 17 | 0x49a9b8 | (ram, 0x32ac60, 8)((unique, 0x10000126, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x10000126, 8) | inferred |
| 18 | 0x49a9b8 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5080, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5080, 8), (const, 0x45, 4) | inferred |
| 19 | 0x49a9b8 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5088, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5088, 8), (const, 0x45, 4) | inferred |
| 20 | 0x49a9b8 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x50a0, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x50a0, 8), (const, 0x45, 4) | inferred |
| 21 | 0x49a9b8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x45, 4) | inferred |
| 22 | 0x49a9b8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x45, 4) | inferred |
| 23 | 0x49a9b8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x45, 4) | inferred |
| 24 | 0x49a9b8 | (stack, 0xffffffffffffff96, 8) = indirect((register, 0x5068, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff96, 8) | (register, 0x5068, 8), (const, 0x45, 4) | inferred |
| 25 | 0x49a9b8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5020, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5020, 8), (const, 0x45, 4) | inferred |
| 26 | 0x49a9b8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5028, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5028, 8), (const, 0x45, 4) | inferred |
| 27 | 0x49a9b8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5040, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5040, 8), (const, 0x45, 4) | inferred |
| 28 | 0x49a9b8 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x45, 4) | inferred |
| 29 | 0x49a9b8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x45, 4) | inferred |
| 30 | 0x49a9b8 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x45, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x45, 4) | inferred |
| 31 | 0x49a9b8 | (stack, 0xffffffffffffffc6, 8) = indirect((register, 0x5008, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffc6, 8) | (register, 0x5008, 8), (const, 0x45, 4) | inferred |
| 32 | 0x49a9b8 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x45, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x45, 4) | inferred |
| 33 | 0x49a9b8 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x45, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x45, 4) | inferred |
| 34 | 0x49a9b8 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x45, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x45, 4) | inferred |
| 35 | 0x49a9b8 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x45, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x45, 4) | inferred |
| 36 | 0x49a9b8 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x45, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x45, 4) | inferred |
| 37 | 0x49a9b8 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x45, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x45, 4) | inferred |
| 38 | 0x49a9b8 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x45, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x45, 4) | inferred |
| 39 | 0x49a9b8 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x45, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x45, 4) | inferred |
| 40 | 0x49a9b8 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x45, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x45, 4) | inferred |
| 41 | 0x49a9b8 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x45, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x45, 4) | inferred |
| 42 | 0x49a9b8 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x45, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x45, 4) | inferred |
| 43 | 0x49a9b8 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x45, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x45, 4) | inferred |
| 44 | 0x49a9b8 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x45, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x45, 4) | inferred |
| 45 | 0x49a9b8 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x45, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x45, 4) | inferred |
| 46 | 0x49a9b8 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 47 | 0x49a9c0 | (ram, 0x32ac60, 8)((unique, 0x1000012e, 8)) |  | (ram, 0x32ac60, 8), (unique, 0x1000012e, 8) | inferred |
| 48 | 0x49a9c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x48, 4) | inferred |
| 49 | 0x49a9c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x48, 4) | inferred |
| 50 | 0x49a9c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | inferred |
| 51 | 0x49a9c0 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x48, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x48, 4) | inferred |
| 52 | 0x49a9c0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x48, 4) | inferred |
| 53 | 0x49a9c0 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x48, 4) | inferred |
| 54 | 0x49a9c0 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x48, 4) | inferred |
| 55 | 0x49a9c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | inferred |
| 56 | 0x49a9c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x48, 4) | inferred |
| 57 | 0x49a9c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x48, 4) | inferred |
| 58 | 0x49a9c0 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x48, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x48, 4) | inferred |
| 59 | 0x49a9c0 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x48, 4) | inferred |
| 60 | 0x49a9c0 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x48, 4) | inferred |
| 61 | 0x49a9c0 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x48, 4) | inferred |
| 62 | 0x49a9c0 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x48, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x48, 4) | inferred |
| 63 | 0x49a9c0 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x48, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x48, 4) | inferred |
| 64 | 0x49a9c0 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x48, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x48, 4) | inferred |
| 65 | 0x49a9c0 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x48, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x48, 4) | inferred |
| 66 | 0x49a9c0 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x48, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x48, 4) | inferred |
| 67 | 0x49a9c0 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x48, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x48, 4) | inferred |
| 68 | 0x49a9c0 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x48, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x48, 4) | inferred |
| 69 | 0x49a9c0 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x48, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x48, 4) | inferred |
| 70 | 0x49a9c0 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x48, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x48, 4) | inferred |
| 71 | 0x49a9c0 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x48, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x48, 4) | inferred |
| 72 | 0x49a9c0 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x48, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x48, 4) | inferred |
| 73 | 0x49a9c0 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x48, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x48, 4) | inferred |
| 74 | 0x49a9c0 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x48, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x48, 4) | inferred |
| 75 | 0x49a9c0 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x48, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x48, 4) | inferred |
| 76 | 0x49a9c0 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 77 | 0x49a9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 78 | 0x49a9c8 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x49a9c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x51, 4) | inferred |
| 80 | 0x49a9c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x51, 4) | inferred |
| 81 | 0x49a9c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | inferred |
| 82 | 0x49a9c8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x51, 4) | inferred |
| 83 | 0x49a9c8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x51, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x51, 4) | inferred |
| 84 | 0x49a9c8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x51, 4) | inferred |
| 85 | 0x49a9c8 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x51, 4) | inferred |
| 86 | 0x49a9c8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x51, 4) | inferred |
| 87 | 0x49a9c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | inferred |
| 88 | 0x49a9c8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x51, 4) | inferred |
| 89 | 0x49a9c8 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x51, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x51, 4) | inferred |
| 90 | 0x49a9c8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x51, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x51, 4) | inferred |
| 91 | 0x49a9c8 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x51, 4) | inferred |
| 92 | 0x49a9c8 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x51, 4) | inferred |
| 93 | 0x49a9c8 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x51, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x51, 4) | inferred |
| 94 | 0x49a9c8 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x51, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x51, 4) | inferred |
| 95 | 0x49a9c8 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x51, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x51, 4) | inferred |
| 96 | 0x49a9c8 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x51, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x51, 4) | inferred |
| 97 | 0x49a9c8 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x51, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x51, 4) | inferred |
| 98 | 0x49a9c8 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x51, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x51, 4) | inferred |
| 99 | 0x49a9c8 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x51, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x51, 4) | inferred |
| 100 | 0x49a9c8 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x51, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x51, 4) | inferred |
| 101 | 0x49a9c8 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x51, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x51, 4) | inferred |
| 102 | 0x49a9c8 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x51, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x51, 4) | inferred |
| 103 | 0x49a9c8 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x51, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x51, 4) | inferred |
| 104 | 0x49a9c8 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x51, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x51, 4) | inferred |
| 105 | 0x49a9c8 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x51, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x51, 4) | inferred |
| 106 | 0x49a9c8 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x51, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x51, 4) | inferred |
| 107 | 0x49a9d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 108 | 0x49a9d0 | if ((unique, 0x2400, 1)) goto (ram, 0x49aa28, 1) |  | (ram, 0x49aa28, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x49a9dc | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 110 | 0x49a9e0 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 111 | 0x49a9e4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x49a9e8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x49a9e8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 114 | 0x49a9e8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 115 | 0x49a9e8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 116 | 0x49a9e8 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 117 | 0x49a9e8 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 118 | 0x49a9e8 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 119 | 0x49a9e8 | (stack, 0xffffffffffffff96, 8) = phi((stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8) | inferred |
| 120 | 0x49a9e8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 121 | 0x49a9e8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 122 | 0x49a9e8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 123 | 0x49a9e8 | (stack, 0xffffffffffffffb8, 6) = phi((stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6) | inferred |
| 124 | 0x49a9e8 | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2) | inferred |
| 125 | 0x49a9e8 | (stack, 0xffffffffffffffc0, 6) = phi((stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6) | inferred |
| 126 | 0x49a9e8 | (stack, 0xffffffffffffffc6, 8) = phi((stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8) | inferred |
| 127 | 0x49a9e8 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 128 | 0x49a9e8 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 129 | 0x49a9e8 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 130 | 0x49a9e8 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 131 | 0x49a9e8 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 132 | 0x49a9e8 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 133 | 0x49a9e8 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 134 | 0x49a9e8 | (ram, 0xd91d3c, 8) = phi((ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8) | inferred |
| 135 | 0x49a9e8 | (ram, 0xd91d44, 8) = phi((ram, 0xd91d44, 8), (ram, 0xd91d44, 8)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (ram, 0xd91d44, 8) | inferred |
| 136 | 0x49a9e8 | (ram, 0xd91d4c, 8) = phi((ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8) | inferred |
| 137 | 0x49a9e8 | (ram, 0xd91d54, 6) = phi((ram, 0xd91d54, 6), (ram, 0xd91d54, 6)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (ram, 0xd91d54, 6) | inferred |
| 138 | 0x49a9e8 | (ram, 0xd91d5a, 2) = phi((ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2) | inferred |
| 139 | 0x49a9e8 | (ram, 0xd91d5c, 6) = phi((ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6) | inferred |
| 140 | 0x49a9e8 | (ram, 0xd91d62, 8) = phi((ram, 0xd91d62, 8), (ram, 0xd91d62, 8)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (ram, 0xd91d62, 8) | inferred |
| 141 | 0x49a9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 142 | 0x49a9f0 | (register, 0x4000, 4) = (ram, 0x32a610, 8)((unique, 0x23700, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32a610, 8), (unique, 0x23700, 8), (register, 0x4098, 4) | inferred |
| 143 | 0x49a9f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6f, 4) | inferred |
| 144 | 0x49a9f0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6f, 4) | inferred |
| 145 | 0x49a9f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6f, 4) | inferred |
| 146 | 0x49a9f0 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x6f, 4) | inferred |
| 147 | 0x49a9f0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x6f, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x6f, 4) | inferred |
| 148 | 0x49a9f0 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x6f, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x6f, 4) | inferred |
| 149 | 0x49a9f0 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x6f, 4) | inferred |
| 150 | 0x49a9f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6f, 4) | inferred |
| 151 | 0x49a9f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | inferred |
| 152 | 0x49a9f0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6f, 4) | inferred |
| 153 | 0x49a9f0 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x6f, 4) | inferred |
| 154 | 0x49a9f0 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x6f, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x6f, 4) | inferred |
| 155 | 0x49a9f0 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x6f, 4) | inferred |
| 156 | 0x49a9f0 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x6f, 4) | inferred |
| 157 | 0x49a9f0 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x6f, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x6f, 4) | inferred |
| 158 | 0x49a9f0 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x6f, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x6f, 4) | inferred |
| 159 | 0x49a9f0 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x6f, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x6f, 4) | inferred |
| 160 | 0x49a9f0 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x6f, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x6f, 4) | inferred |
| 161 | 0x49a9f0 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x6f, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x6f, 4) | inferred |
| 162 | 0x49a9f0 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x6f, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x6f, 4) | inferred |
| 163 | 0x49a9f0 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x6f, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x6f, 4) | inferred |
| 164 | 0x49a9f0 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x6f, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x6f, 4) | inferred |
| 165 | 0x49a9f0 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x6f, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x6f, 4) | inferred |
| 166 | 0x49a9f0 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x6f, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x6f, 4) | inferred |
| 167 | 0x49a9f0 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x6f, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x6f, 4) | inferred |
| 168 | 0x49a9f0 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x6f, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x6f, 4) | inferred |
| 169 | 0x49a9f0 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x6f, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x6f, 4) | inferred |
| 170 | 0x49a9f0 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x6f, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x6f, 4) | inferred |
| 171 | 0x49a9f8 | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (register, 0x4000, 4) | inferred |
| 172 | 0x49a9f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x72, 4) | inferred |
| 173 | 0x49a9f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x72, 4) | inferred |
| 174 | 0x49a9f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | inferred |
| 175 | 0x49a9f8 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x72, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x72, 4) | inferred |
| 176 | 0x49a9f8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x72, 4) | inferred |
| 177 | 0x49a9f8 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x72, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x72, 4) | inferred |
| 178 | 0x49a9f8 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x72, 4) | inferred |
| 179 | 0x49a9f8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x72, 4) | inferred |
| 180 | 0x49a9f8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | inferred |
| 181 | 0x49a9f8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x72, 4) | inferred |
| 182 | 0x49a9f8 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x72, 4) | inferred |
| 183 | 0x49a9f8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x72, 4) | inferred |
| 184 | 0x49a9f8 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x72, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x72, 4) | inferred |
| 185 | 0x49a9f8 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x72, 4) | inferred |
| 186 | 0x49a9f8 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x72, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x72, 4) | inferred |
| 187 | 0x49a9f8 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x72, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x72, 4) | inferred |
| 188 | 0x49a9f8 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x72, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x72, 4) | inferred |
| 189 | 0x49a9f8 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x72, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x72, 4) | inferred |
| 190 | 0x49a9f8 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x72, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x72, 4) | inferred |
| 191 | 0x49a9f8 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x72, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x72, 4) | inferred |
| 192 | 0x49a9f8 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x72, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x72, 4) | inferred |
| 193 | 0x49a9f8 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x72, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x72, 4) | inferred |
| 194 | 0x49a9f8 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x72, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x72, 4) | inferred |
| 195 | 0x49a9f8 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x72, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x72, 4) | inferred |
| 196 | 0x49a9f8 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x72, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x72, 4) | inferred |
| 197 | 0x49a9f8 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x72, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x72, 4) | inferred |
| 198 | 0x49a9f8 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x72, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x72, 4) | inferred |
| 199 | 0x49a9f8 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x72, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x72, 4) | inferred |
| 200 | 0x49a9fc | if ((register, 0x4000, 1)) goto (ram, 0x49aa08, 1) |  | (ram, 0x49aa08, 1), (register, 0x4000, 1) | inferred |
| 201 | 0x49a9fc | (unique, 0x10000180, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000180, 8) | (register, 0x40a8, 8) | inferred |
| 202 | 0x49aa04 | branch((ram, 0x49aa0c, 1)) |  | (ram, 0x49aa0c, 1) | inferred |
| 203 | 0x49aa04 | (unique, 0x10000178, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a0, 8) | inferred |
| 204 | 0x49aa0c | (register, 0x4000, 8) = phi((unique, 0x10000178, 8), (unique, 0x10000180, 8)) | (register, 0x4000, 8) | (unique, 0x10000178, 8), (unique, 0x10000180, 8) | inferred |
| 205 | 0x49aa10 | (ram, 0x31c610, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 206 | 0x49aa10 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | inferred |
| 207 | 0x49aa10 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | inferred |
| 208 | 0x49aa10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7c, 4) | inferred |
| 209 | 0x49aa10 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x7c, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x7c, 4) | inferred |
| 210 | 0x49aa10 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x7c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x7c, 4) | inferred |
| 211 | 0x49aa10 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x7c, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x7c, 4) | inferred |
| 212 | 0x49aa10 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x7c, 4) | inferred |
| 213 | 0x49aa10 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4) | inferred |
| 214 | 0x49aa10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | inferred |
| 215 | 0x49aa10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | inferred |
| 216 | 0x49aa10 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x7c, 4) | inferred |
| 217 | 0x49aa10 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x7c, 4) | inferred |
| 218 | 0x49aa10 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x7c, 4) | inferred |
| 219 | 0x49aa10 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x7c, 4) | inferred |
| 220 | 0x49aa10 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x7c, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x7c, 4) | inferred |
| 221 | 0x49aa10 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x7c, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x7c, 4) | inferred |
| 222 | 0x49aa10 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x7c, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x7c, 4) | inferred |
| 223 | 0x49aa10 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x7c, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x7c, 4) | inferred |
| 224 | 0x49aa10 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x7c, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x7c, 4) | inferred |
| 225 | 0x49aa10 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x7c, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x7c, 4) | inferred |
| 226 | 0x49aa10 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x7c, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x7c, 4) | inferred |
| 227 | 0x49aa10 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x7c, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x7c, 4) | inferred |
| 228 | 0x49aa10 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x7c, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x7c, 4) | inferred |
| 229 | 0x49aa10 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x7c, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x7c, 4) | inferred |
| 230 | 0x49aa10 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x7c, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x7c, 4) | inferred |
| 231 | 0x49aa10 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x7c, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x7c, 4) | inferred |
| 232 | 0x49aa10 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x7c, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x7c, 4) | inferred |
| 233 | 0x49aa10 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x7c, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x7c, 4) | inferred |
| 234 | 0x49aa14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 235 | 0x49aa18 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 236 | 0x49aa1c | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x49aa1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8c, 4) | inferred |
| 238 | 0x49aa1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8c, 4) | inferred |
| 239 | 0x49aa1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | inferred |
| 240 | 0x49aa1c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x8c, 4) | inferred |
| 241 | 0x49aa1c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x8c, 4) | inferred |
| 242 | 0x49aa1c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x8c, 4) | inferred |
| 243 | 0x49aa1c | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x8c, 4) | inferred |
| 244 | 0x49aa1c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | inferred |
| 245 | 0x49aa1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4) | inferred |
| 246 | 0x49aa1c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | inferred |
| 247 | 0x49aa1c | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x8c, 4) | inferred |
| 248 | 0x49aa1c | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x8c, 4) | inferred |
| 249 | 0x49aa1c | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x8c, 4) | inferred |
| 250 | 0x49aa1c | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x8c, 4) | inferred |
| 251 | 0x49aa1c | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x8c, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x8c, 4) | inferred |
| 252 | 0x49aa1c | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x8c, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x8c, 4) | inferred |
| 253 | 0x49aa1c | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x8c, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x8c, 4) | inferred |
| 254 | 0x49aa1c | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x8c, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x8c, 4) | inferred |
| 255 | 0x49aa1c | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x8c, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x8c, 4) | inferred |
| 256 | 0x49aa1c | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x8c, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x8c, 4) | inferred |
| 257 | 0x49aa1c | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x8c, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x8c, 4) | inferred |
| 258 | 0x49aa1c | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x8c, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x8c, 4) | inferred |
| 259 | 0x49aa1c | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x8c, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x8c, 4) | inferred |
| 260 | 0x49aa1c | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x8c, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x8c, 4) | inferred |
| 261 | 0x49aa1c | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x8c, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x8c, 4) | inferred |
| 262 | 0x49aa1c | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x8c, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x8c, 4) | inferred |
| 263 | 0x49aa1c | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x8c, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x8c, 4) | inferred |
| 264 | 0x49aa1c | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x8c, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x8c, 4) | inferred |
| 265 | 0x49aa24 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 266 | 0x49aa24 | if ((unique, 0x2400, 1)) goto (ram, 0x49a9e8, 1) |  | (ram, 0x49a9e8, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x49aa28 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 268 | 0x49aa28 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 269 | 0x49aa28 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 270 | 0x49aa28 | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 271 | 0x49aa28 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 272 | 0x49aa28 | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 273 | 0x49aa28 | (stack, 0xffffffffffffff96, 8) = phi((stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8) | inferred |
| 274 | 0x49aa28 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 275 | 0x49aa28 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 276 | 0x49aa28 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 277 | 0x49aa28 | (stack, 0xffffffffffffffb8, 6) = phi((stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6) | inferred |
| 278 | 0x49aa28 | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2) | inferred |
| 279 | 0x49aa28 | (stack, 0xffffffffffffffc0, 6) = phi((stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6) | inferred |
| 280 | 0x49aa28 | (stack, 0xffffffffffffffc6, 8) = phi((stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8) | inferred |
| 281 | 0x49aa28 | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 282 | 0x49aa28 | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 283 | 0x49aa28 | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 284 | 0x49aa28 | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 285 | 0x49aa28 | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 286 | 0x49aa28 | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 287 | 0x49aa28 | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 288 | 0x49aa28 | (ram, 0xd91d3c, 8) = phi((ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8) | inferred |
| 289 | 0x49aa28 | (ram, 0xd91d44, 8) = phi((ram, 0xd91d44, 8), (ram, 0xd91d44, 8)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (ram, 0xd91d44, 8) | inferred |
| 290 | 0x49aa28 | (ram, 0xd91d4c, 8) = phi((ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8) | inferred |
| 291 | 0x49aa28 | (ram, 0xd91d54, 6) = phi((ram, 0xd91d54, 6), (ram, 0xd91d54, 6)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (ram, 0xd91d54, 6) | inferred |
| 292 | 0x49aa28 | (ram, 0xd91d5a, 2) = phi((ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2) | inferred |
| 293 | 0x49aa28 | (ram, 0xd91d5c, 6) = phi((ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6) | inferred |
| 294 | 0x49aa28 | (ram, 0xd91d62, 8) = phi((ram, 0xd91d62, 8), (ram, 0xd91d62, 8)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (ram, 0xd91d62, 8) | inferred |
| 295 | 0x49aa2c | (register, 0x4000, 4) = (ram, 0x31e160, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (register, 0x8, 8) | inferred |
| 296 | 0x49aa2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9a, 4) | inferred |
| 297 | 0x49aa2c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9a, 4) | inferred |
| 298 | 0x49aa2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9a, 4) | inferred |
| 299 | 0x49aa2c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0x9a, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0x9a, 4) | inferred |
| 300 | 0x49aa2c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x9a, 4) | inferred |
| 301 | 0x49aa2c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0x9a, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0x9a, 4) | inferred |
| 302 | 0x49aa2c | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0x9a, 4) | inferred |
| 303 | 0x49aa2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4) | inferred |
| 304 | 0x49aa2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4) | inferred |
| 305 | 0x49aa2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | inferred |
| 306 | 0x49aa2c | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0x9a, 4) | inferred |
| 307 | 0x49aa2c | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4) | inferred |
| 308 | 0x49aa2c | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0x9a, 4) | inferred |
| 309 | 0x49aa2c | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0x9a, 4) | inferred |
| 310 | 0x49aa2c | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0x9a, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0x9a, 4) | inferred |
| 311 | 0x49aa2c | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0x9a, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0x9a, 4) | inferred |
| 312 | 0x49aa2c | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0x9a, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0x9a, 4) | inferred |
| 313 | 0x49aa2c | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0x9a, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0x9a, 4) | inferred |
| 314 | 0x49aa2c | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0x9a, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0x9a, 4) | inferred |
| 315 | 0x49aa2c | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0x9a, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0x9a, 4) | inferred |
| 316 | 0x49aa2c | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0x9a, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0x9a, 4) | inferred |
| 317 | 0x49aa2c | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0x9a, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0x9a, 4) | inferred |
| 318 | 0x49aa2c | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0x9a, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0x9a, 4) | inferred |
| 319 | 0x49aa2c | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0x9a, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0x9a, 4) | inferred |
| 320 | 0x49aa2c | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0x9a, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0x9a, 4) | inferred |
| 321 | 0x49aa2c | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0x9a, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0x9a, 4) | inferred |
| 322 | 0x49aa2c | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0x9a, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0x9a, 4) | inferred |
| 323 | 0x49aa2c | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0x9a, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0x9a, 4) | inferred |
| 324 | 0x49aa34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 325 | 0x49aa34 | if ((unique, 0x2400, 1)) goto (ram, 0x49aa8c, 1) |  | (ram, 0x49aa8c, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x49aa40 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 327 | 0x49aa44 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 328 | 0x49aa48 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x49aa4c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 330 | 0x49aa4c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 331 | 0x49aa4c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 332 | 0x49aa4c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 333 | 0x49aa4c | (stack, 0xffffffffffffff88, 6) = phi((stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (stack, 0xffffffffffffff88, 6) | inferred |
| 334 | 0x49aa4c | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 335 | 0x49aa4c | (stack, 0xffffffffffffff90, 6) = phi((stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (stack, 0xffffffffffffff90, 6) | inferred |
| 336 | 0x49aa4c | (stack, 0xffffffffffffff96, 8) = phi((stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (stack, 0xffffffffffffff96, 8) | inferred |
| 337 | 0x49aa4c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 338 | 0x49aa4c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 339 | 0x49aa4c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 340 | 0x49aa4c | (stack, 0xffffffffffffffb8, 6) = phi((stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (stack, 0xffffffffffffffb8, 6) | inferred |
| 341 | 0x49aa4c | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2) | inferred |
| 342 | 0x49aa4c | (stack, 0xffffffffffffffc0, 6) = phi((stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (stack, 0xffffffffffffffc0, 6) | inferred |
| 343 | 0x49aa4c | (stack, 0xffffffffffffffc6, 8) = phi((stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (stack, 0xffffffffffffffc6, 8) | inferred |
| 344 | 0x49aa4c | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 345 | 0x49aa4c | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 346 | 0x49aa4c | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 347 | 0x49aa4c | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 348 | 0x49aa4c | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 349 | 0x49aa4c | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 350 | 0x49aa4c | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 351 | 0x49aa4c | (ram, 0xd91d3c, 8) = phi((ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8) | inferred |
| 352 | 0x49aa4c | (ram, 0xd91d44, 8) = phi((ram, 0xd91d44, 8), (ram, 0xd91d44, 8)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (ram, 0xd91d44, 8) | inferred |
| 353 | 0x49aa4c | (ram, 0xd91d4c, 8) = phi((ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8) | inferred |
| 354 | 0x49aa4c | (ram, 0xd91d54, 6) = phi((ram, 0xd91d54, 6), (ram, 0xd91d54, 6)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (ram, 0xd91d54, 6) | inferred |
| 355 | 0x49aa4c | (ram, 0xd91d5a, 2) = phi((ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2) | inferred |
| 356 | 0x49aa4c | (ram, 0xd91d5c, 6) = phi((ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6) | inferred |
| 357 | 0x49aa4c | (ram, 0xd91d62, 8) = phi((ram, 0xd91d62, 8), (ram, 0xd91d62, 8)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (ram, 0xd91d62, 8) | inferred |
| 358 | 0x49aa54 | (register, 0x4000, 4) = (ram, 0x32a610, 8)((register, 0x8, 8), (register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32a610, 8), (register, 0x8, 8), (register, 0x4098, 4) | inferred |
| 359 | 0x49aa54 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb2, 4) | inferred |
| 360 | 0x49aa54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb2, 4) | inferred |
| 361 | 0x49aa54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb2, 4) | inferred |
| 362 | 0x49aa54 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xb2, 4) | inferred |
| 363 | 0x49aa54 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xb2, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xb2, 4) | inferred |
| 364 | 0x49aa54 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xb2, 4) | inferred |
| 365 | 0x49aa54 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0xb2, 4) | inferred |
| 366 | 0x49aa54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4) | inferred |
| 367 | 0x49aa54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb2, 4) | inferred |
| 368 | 0x49aa54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4) | inferred |
| 369 | 0x49aa54 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0xb2, 4) | inferred |
| 370 | 0x49aa54 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xb2, 4) | inferred |
| 371 | 0x49aa54 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0xb2, 4) | inferred |
| 372 | 0x49aa54 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0xb2, 4) | inferred |
| 373 | 0x49aa54 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xb2, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xb2, 4) | inferred |
| 374 | 0x49aa54 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xb2, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xb2, 4) | inferred |
| 375 | 0x49aa54 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xb2, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xb2, 4) | inferred |
| 376 | 0x49aa54 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xb2, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xb2, 4) | inferred |
| 377 | 0x49aa54 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xb2, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xb2, 4) | inferred |
| 378 | 0x49aa54 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xb2, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xb2, 4) | inferred |
| 379 | 0x49aa54 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xb2, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xb2, 4) | inferred |
| 380 | 0x49aa54 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0xb2, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0xb2, 4) | inferred |
| 381 | 0x49aa54 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0xb2, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0xb2, 4) | inferred |
| 382 | 0x49aa54 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0xb2, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0xb2, 4) | inferred |
| 383 | 0x49aa54 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0xb2, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0xb2, 4) | inferred |
| 384 | 0x49aa54 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0xb2, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0xb2, 4) | inferred |
| 385 | 0x49aa54 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0xb2, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0xb2, 4) | inferred |
| 386 | 0x49aa54 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0xb2, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0xb2, 4) | inferred |
| 387 | 0x49aa5c | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (register, 0x4000, 4) | inferred |
| 388 | 0x49aa5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb5, 4) | inferred |
| 389 | 0x49aa5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb5, 4) | inferred |
| 390 | 0x49aa5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb5, 4) | inferred |
| 391 | 0x49aa5c | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xb5, 4) | inferred |
| 392 | 0x49aa5c | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xb5, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xb5, 4) | inferred |
| 393 | 0x49aa5c | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xb5, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xb5, 4) | inferred |
| 394 | 0x49aa5c | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0xb5, 4) | inferred |
| 395 | 0x49aa5c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | inferred |
| 396 | 0x49aa5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4) | inferred |
| 397 | 0x49aa5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4) | inferred |
| 398 | 0x49aa5c | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0xb5, 4) | inferred |
| 399 | 0x49aa5c | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xb5, 4) | inferred |
| 400 | 0x49aa5c | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0xb5, 4) | inferred |
| 401 | 0x49aa5c | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0xb5, 4) | inferred |
| 402 | 0x49aa5c | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xb5, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xb5, 4) | inferred |
| 403 | 0x49aa5c | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xb5, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xb5, 4) | inferred |
| 404 | 0x49aa5c | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xb5, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xb5, 4) | inferred |
| 405 | 0x49aa5c | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xb5, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xb5, 4) | inferred |
| 406 | 0x49aa5c | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xb5, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xb5, 4) | inferred |
| 407 | 0x49aa5c | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xb5, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xb5, 4) | inferred |
| 408 | 0x49aa5c | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xb5, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xb5, 4) | inferred |
| 409 | 0x49aa5c | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0xb5, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0xb5, 4) | inferred |
| 410 | 0x49aa5c | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0xb5, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0xb5, 4) | inferred |
| 411 | 0x49aa5c | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0xb5, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0xb5, 4) | inferred |
| 412 | 0x49aa5c | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0xb5, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0xb5, 4) | inferred |
| 413 | 0x49aa5c | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0xb5, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0xb5, 4) | inferred |
| 414 | 0x49aa5c | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0xb5, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0xb5, 4) | inferred |
| 415 | 0x49aa5c | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0xb5, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0xb5, 4) | inferred |
| 416 | 0x49aa60 | if ((register, 0x4000, 1)) goto (ram, 0x49aa6c, 1) |  | (ram, 0x49aa6c, 1), (register, 0x4000, 1) | inferred |
| 417 | 0x49aa60 | (unique, 0x10000170, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000170, 8) | (register, 0x40a8, 8) | inferred |
| 418 | 0x49aa68 | branch((ram, 0x49aa70, 1)) |  | (ram, 0x49aa70, 1) | inferred |
| 419 | 0x49aa68 | (unique, 0x10000168, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000168, 8) | (register, 0x40a0, 8) | inferred |
| 420 | 0x49aa70 | (register, 0x4000, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (register, 0x4000, 8) | (unique, 0x10000168, 8), (unique, 0x10000170, 8) | inferred |
| 421 | 0x49aa74 | (ram, 0x31c610, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 422 | 0x49aa74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbf, 4) | inferred |
| 423 | 0x49aa74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbf, 4) | inferred |
| 424 | 0x49aa74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbf, 4) | inferred |
| 425 | 0x49aa74 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xbf, 4) | inferred |
| 426 | 0x49aa74 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xbf, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xbf, 4) | inferred |
| 427 | 0x49aa74 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xbf, 4) | inferred |
| 428 | 0x49aa74 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0xbf, 4) | inferred |
| 429 | 0x49aa74 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4) | inferred |
| 430 | 0x49aa74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | inferred |
| 431 | 0x49aa74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbf, 4) | inferred |
| 432 | 0x49aa74 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0xbf, 4) | inferred |
| 433 | 0x49aa74 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xbf, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xbf, 4) | inferred |
| 434 | 0x49aa74 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0xbf, 4) | inferred |
| 435 | 0x49aa74 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0xbf, 4) | inferred |
| 436 | 0x49aa74 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xbf, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xbf, 4) | inferred |
| 437 | 0x49aa74 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xbf, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xbf, 4) | inferred |
| 438 | 0x49aa74 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xbf, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xbf, 4) | inferred |
| 439 | 0x49aa74 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xbf, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xbf, 4) | inferred |
| 440 | 0x49aa74 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xbf, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xbf, 4) | inferred |
| 441 | 0x49aa74 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xbf, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xbf, 4) | inferred |
| 442 | 0x49aa74 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xbf, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xbf, 4) | inferred |
| 443 | 0x49aa74 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0xbf, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0xbf, 4) | inferred |
| 444 | 0x49aa74 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0xbf, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0xbf, 4) | inferred |
| 445 | 0x49aa74 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0xbf, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0xbf, 4) | inferred |
| 446 | 0x49aa74 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0xbf, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0xbf, 4) | inferred |
| 447 | 0x49aa74 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0xbf, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0xbf, 4) | inferred |
| 448 | 0x49aa74 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0xbf, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0xbf, 4) | inferred |
| 449 | 0x49aa74 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0xbf, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0xbf, 4) | inferred |
| 450 | 0x49aa7c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 451 | 0x49aa80 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (register, 0x8, 8) | inferred |
| 452 | 0x49aa80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc9, 4) | inferred |
| 453 | 0x49aa80 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc9, 4) | inferred |
| 454 | 0x49aa80 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc9, 4) | inferred |
| 455 | 0x49aa80 | (stack, 0xffffffffffffff88, 6) = indirect((stack, 0xffffffffffffff88, 6), (const, 0xc9, 4)) | (stack, 0xffffffffffffff88, 6) | (stack, 0xffffffffffffff88, 6), (const, 0xc9, 4) | inferred |
| 456 | 0x49aa80 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xc9, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xc9, 4) | inferred |
| 457 | 0x49aa80 | (stack, 0xffffffffffffff90, 6) = indirect((stack, 0xffffffffffffff90, 6), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 6) | (stack, 0xffffffffffffff90, 6), (const, 0xc9, 4) | inferred |
| 458 | 0x49aa80 | (stack, 0xffffffffffffff96, 8) = indirect((stack, 0xffffffffffffff96, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff96, 8) | (stack, 0xffffffffffffff96, 8), (const, 0xc9, 4) | inferred |
| 459 | 0x49aa80 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc9, 4) | inferred |
| 460 | 0x49aa80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | inferred |
| 461 | 0x49aa80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc9, 4) | inferred |
| 462 | 0x49aa80 | (stack, 0xffffffffffffffb8, 6) = indirect((stack, 0xffffffffffffffb8, 6), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 6) | (stack, 0xffffffffffffffb8, 6), (const, 0xc9, 4) | inferred |
| 463 | 0x49aa80 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xc9, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xc9, 4) | inferred |
| 464 | 0x49aa80 | (stack, 0xffffffffffffffc0, 6) = indirect((stack, 0xffffffffffffffc0, 6), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc0, 6) | (stack, 0xffffffffffffffc0, 6), (const, 0xc9, 4) | inferred |
| 465 | 0x49aa80 | (stack, 0xffffffffffffffc6, 8) = indirect((stack, 0xffffffffffffffc6, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc6, 8) | (stack, 0xffffffffffffffc6, 8), (const, 0xc9, 4) | inferred |
| 466 | 0x49aa80 | (ram, 0xd91d0e, 8) = indirect((ram, 0xd91d0e, 8), (const, 0xc9, 4)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (const, 0xc9, 4) | inferred |
| 467 | 0x49aa80 | (ram, 0xd91d16, 8) = indirect((ram, 0xd91d16, 8), (const, 0xc9, 4)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (const, 0xc9, 4) | inferred |
| 468 | 0x49aa80 | (ram, 0xd91d1e, 8) = indirect((ram, 0xd91d1e, 8), (const, 0xc9, 4)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (const, 0xc9, 4) | inferred |
| 469 | 0x49aa80 | (ram, 0xd91d26, 6) = indirect((ram, 0xd91d26, 6), (const, 0xc9, 4)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (const, 0xc9, 4) | inferred |
| 470 | 0x49aa80 | (ram, 0xd91d2c, 2) = indirect((ram, 0xd91d2c, 2), (const, 0xc9, 4)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (const, 0xc9, 4) | inferred |
| 471 | 0x49aa80 | (ram, 0xd91d2e, 6) = indirect((ram, 0xd91d2e, 6), (const, 0xc9, 4)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (const, 0xc9, 4) | inferred |
| 472 | 0x49aa80 | (ram, 0xd91d34, 8) = indirect((ram, 0xd91d34, 8), (const, 0xc9, 4)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (const, 0xc9, 4) | inferred |
| 473 | 0x49aa80 | (ram, 0xd91d3c, 8) = indirect((ram, 0xd91d3c, 8), (const, 0xc9, 4)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (const, 0xc9, 4) | inferred |
| 474 | 0x49aa80 | (ram, 0xd91d44, 8) = indirect((ram, 0xd91d44, 8), (const, 0xc9, 4)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (const, 0xc9, 4) | inferred |
| 475 | 0x49aa80 | (ram, 0xd91d4c, 8) = indirect((ram, 0xd91d4c, 8), (const, 0xc9, 4)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (const, 0xc9, 4) | inferred |
| 476 | 0x49aa80 | (ram, 0xd91d54, 6) = indirect((ram, 0xd91d54, 6), (const, 0xc9, 4)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (const, 0xc9, 4) | inferred |
| 477 | 0x49aa80 | (ram, 0xd91d5a, 2) = indirect((ram, 0xd91d5a, 2), (const, 0xc9, 4)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (const, 0xc9, 4) | inferred |
| 478 | 0x49aa80 | (ram, 0xd91d5c, 6) = indirect((ram, 0xd91d5c, 6), (const, 0xc9, 4)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (const, 0xc9, 4) | inferred |
| 479 | 0x49aa80 | (ram, 0xd91d62, 8) = indirect((ram, 0xd91d62, 8), (const, 0xc9, 4)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (const, 0xc9, 4) | inferred |
| 480 | 0x49aa88 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 481 | 0x49aa88 | if ((unique, 0x2400, 1)) goto (ram, 0x49aa4c, 1) |  | (ram, 0x49aa4c, 1), (unique, 0x2400, 1) | inferred |
| 482 | 0x49aa8c | (ram, 0xd91d0e, 8) = phi((ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8), (ram, 0xd91d0e, 8) | inferred |
| 483 | 0x49aa8c | (ram, 0xd91d16, 8) = phi((ram, 0xd91d16, 8), (ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8), (ram, 0xd91d16, 8) | inferred |
| 484 | 0x49aa8c | (ram, 0xd91d1e, 8) = phi((ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8), (ram, 0xd91d1e, 8) | inferred |
| 485 | 0x49aa8c | (ram, 0xd91d26, 6) = phi((ram, 0xd91d26, 6), (ram, 0xd91d26, 6)) | (ram, 0xd91d26, 6) | (ram, 0xd91d26, 6), (ram, 0xd91d26, 6) | inferred |
| 486 | 0x49aa8c | (ram, 0xd91d2c, 2) = phi((ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2)) | (ram, 0xd91d2c, 2) | (ram, 0xd91d2c, 2), (ram, 0xd91d2c, 2) | inferred |
| 487 | 0x49aa8c | (ram, 0xd91d2e, 6) = phi((ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6)) | (ram, 0xd91d2e, 6) | (ram, 0xd91d2e, 6), (ram, 0xd91d2e, 6) | inferred |
| 488 | 0x49aa8c | (ram, 0xd91d34, 8) = phi((ram, 0xd91d34, 8), (ram, 0xd91d34, 8)) | (ram, 0xd91d34, 8) | (ram, 0xd91d34, 8), (ram, 0xd91d34, 8) | inferred |
| 489 | 0x49aa8c | (ram, 0xd91d3c, 8) = phi((ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8)) | (ram, 0xd91d3c, 8) | (ram, 0xd91d3c, 8), (ram, 0xd91d3c, 8) | inferred |
| 490 | 0x49aa8c | (ram, 0xd91d44, 8) = phi((ram, 0xd91d44, 8), (ram, 0xd91d44, 8)) | (ram, 0xd91d44, 8) | (ram, 0xd91d44, 8), (ram, 0xd91d44, 8) | inferred |
| 491 | 0x49aa8c | (ram, 0xd91d4c, 8) = phi((ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8)) | (ram, 0xd91d4c, 8) | (ram, 0xd91d4c, 8), (ram, 0xd91d4c, 8) | inferred |
| 492 | 0x49aa8c | (ram, 0xd91d54, 6) = phi((ram, 0xd91d54, 6), (ram, 0xd91d54, 6)) | (ram, 0xd91d54, 6) | (ram, 0xd91d54, 6), (ram, 0xd91d54, 6) | inferred |
| 493 | 0x49aa8c | (ram, 0xd91d5a, 2) = phi((ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2)) | (ram, 0xd91d5a, 2) | (ram, 0xd91d5a, 2), (ram, 0xd91d5a, 2) | inferred |
| 494 | 0x49aa8c | (ram, 0xd91d5c, 6) = phi((ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6)) | (ram, 0xd91d5c, 6) | (ram, 0xd91d5c, 6), (ram, 0xd91d5c, 6) | inferred |
| 495 | 0x49aa8c | (ram, 0xd91d62, 8) = phi((ram, 0xd91d62, 8), (ram, 0xd91d62, 8)) | (ram, 0xd91d62, 8) | (ram, 0xd91d62, 8), (ram, 0xd91d62, 8) | inferred |
| 496 | 0x49aa9c | return  |  | (const, 0x0, 8) | inferred |
| 497 | 0x49aa9c | (ram, 0xd91d0e, 8) = copy((ram, 0xd91d0e, 8)) | (ram, 0xd91d0e, 8) | (ram, 0xd91d0e, 8) | inferred |
| 498 | 0x49aa9c | (ram, 0xd91d16, 8) = copy((ram, 0xd91d16, 8)) | (ram, 0xd91d16, 8) | (ram, 0xd91d16, 8) | inferred |
| 499 | 0x49aa9c | (ram, 0xd91d1e, 8) = copy((ram, 0xd91d1e, 8)) | (ram, 0xd91d1e, 8) | (ram, 0xd91d1e, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x49a974\n0x49a9d0"]
    BB1["Block 1\n0x49a9d4\n0x49a9e4"]
    BB2["Block 2\n0x49a9e8\n0x49a9fc"]
    BB3["Block 3\n0x49aa00\n0x49aa04"]
    BB4["Block 4\n0x49aa0c\n0x49aa24"]
    BB5["Block 5\n0x49aa28\n0x49aa34"]
    BB6["Block 6\n0x49aa38\n0x49aa48"]
    BB7["Block 7\n0x49aa4c\n0x49aa60"]
    BB8["Block 8\n0x49aa64\n0x49aa68"]
    BB9["Block 9\n0x49aa70\n0x49aa88"]
    BB10["Block 10\n0x49aa8c\n0x49aa9c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49a974 | 0x49a9d0 | 0 | 2 |
| 1 | 0x49a9d4 | 0x49a9e4 | 1 | 1 |
| 2 | 0x49a9e8 | 0x49a9fc | 2 | 2 |
| 3 | 0x49aa00 | 0x49aa04 | 1 | 1 |
| 4 | 0x49aa0c | 0x49aa24 | 2 | 2 |
| 5 | 0x49aa28 | 0x49aa34 | 2 | 2 |
| 6 | 0x49aa38 | 0x49aa48 | 1 | 1 |
| 7 | 0x49aa4c | 0x49aa60 | 2 | 2 |
| 8 | 0x49aa64 | 0x49aa68 | 1 | 1 |
| 9 | 0x49aa70 | 0x49aa88 | 2 | 2 |
| 10 | 0x49aa8c | 0x49aa9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x49a974\n0x49a9d3"]
    BB1["Block 1\n0x49a9d4\n0x49a9e7"]
    BB2["Block 2\n0x49a9e8\n0x49a9ff"]
    BB3["Block 3\n0x49aa00\n0x49aa07"]
    BB4["Block 4\n0x49aa08\n0x49aa0b"]
    BB5["Block 5\n0x49aa0c\n0x49aa27"]
    BB6["Block 6\n0x49aa28\n0x49aa37"]
    BB7["Block 7\n0x49aa38\n0x49aa4b"]
    BB8["Block 8\n0x49aa4c\n0x49aa63"]
    BB9["Block 9\n0x49aa64\n0x49aa6b"]
    BB10["Block 10\n0x49aa6c\n0x49aa6f"]
    BB11["Block 11\n0x49aa70\n0x49aa8b"]
    BB12["Block 12\n0x49aa8c\n0x49aa9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49a974 | 0x49a9d3 | 24 |
| 1 | 0x49a9d4 | 0x49a9e7 | 5 |
| 2 | 0x49a9e8 | 0x49a9ff | 6 |
| 3 | 0x49aa00 | 0x49aa07 | 2 |
| 4 | 0x49aa08 | 0x49aa0b | 1 |
| 5 | 0x49aa0c | 0x49aa27 | 7 |
| 6 | 0x49aa28 | 0x49aa37 | 4 |
| 7 | 0x49aa38 | 0x49aa4b | 5 |
| 8 | 0x49aa4c | 0x49aa63 | 6 |
| 9 | 0x49aa64 | 0x49aa6b | 2 |
| 10 | 0x49aa6c | 0x49aa6f | 1 |
| 11 | 0x49aa70 | 0x49aa8b | 7 |
| 12 | 0x49aa8c | 0x49aa9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x32ac60, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x31c610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x31c610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReclassifyLoadedCars["ReclassifyLoadedCars"]
    StreamVehiclesAndPeds_Always_caller["StreamVehiclesAndPeds_Always"]
    StreamVehiclesAndPeds_Always_caller --> ReclassifyLoadedCars
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> ReclassifyLoadedCars
    Clear_callee["Clear"]
    ReclassifyLoadedCars -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReclassifyLoadedCars -->|"call"| Clear_callee
    CountMembers_callee["CountMembers"]
    ReclassifyLoadedCars -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    ReclassifyLoadedCars -->|"call"| GetMember_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    ReclassifyLoadedCars -->|"call"| IsCarModelNeededInCurrentZone_callee
    AddMember_callee["AddMember"]
    ReclassifyLoadedCars -->|"call"| AddMember_callee
    CountMembers_callee["CountMembers"]
    ReclassifyLoadedCars -->|"call"| CountMembers_callee
    CountMembers_callee["CountMembers"]
    ReclassifyLoadedCars -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    ReclassifyLoadedCars -->|"call"| GetMember_callee
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    ReclassifyLoadedCars -->|"call"| IsCarModelNeededInCurrentZone_callee
    AddMember_callee["AddMember"]
    ReclassifyLoadedCars -->|"call"| AddMember_callee
    CountMembers_callee["CountMembers"]
    ReclassifyLoadedCars -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` |
| `ReclassifyLoadedCars` | `CStreaming` | `0x32e480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x49a9b8` | No | Yes | Clear |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` | `0x49a9c0` | No | Yes | Clear |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a9c8` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x49a9f0` | No | Yes | GetMember |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49a9f8` | No | No |  |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` | `0x49aa10` | No | Yes | AddMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49aa1c` | No | Yes | CountMembers |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49aa2c` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x49aa54` | No | Yes | GetMember |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x49aa5c` | No | No |  |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` | `0x49aa74` | No | Yes | AddMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49aa80` | No | Yes | CountMembers |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482f0` | — | — | DATA | No | Yes |
| `0x32e48c` | CStreaming::ReclassifyLoadedCars | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c78` | — | — | INDIRECTION | No | Yes |
| `0x8b0a30` | — | — | DATA | No | Yes |
| `0x492da4` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

