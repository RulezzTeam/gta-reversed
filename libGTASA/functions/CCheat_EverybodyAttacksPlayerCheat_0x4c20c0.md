# Function: `EverybodyAttacksPlayerCheat`

> **Qualified Name:** `CCheat::EverybodyAttacksPlayerCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c20c0` |
| **Signature** | `void EverybodyAttacksPlayerCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x4c20c0` .. `0x4c21d7` |

## Function Metadata

**Comment:**

cheat.cpp:1809
DWARF DIE: 517dc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c20c0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void EverybodyAttacksPlayerCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetAsAcquaintance @ 0x331300 | CAcquaintance
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* cheat.cpp:1809
   DWARF DIE: 517dc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::EverybodyAttacksPlayerCheat(void)

{
  uint8 *puVar1;
  CPed *this;
  CPedPool *pCVar2;
  bool bVar3;
  bool bVar4;
  uint32 AcquaintancePedTypeFlag;
  CPlayerPed *pAcquaintancePed;
  long lVar5;
  StorageType *pauVar6;
  int iVar7;
  long lVar8;
  CEventAcquaintancePed local_70;
  
  pCVar2 = CPools::ms_pPedPool;
  bVar3 = m_aCheatsActive[0x16] == '\0';
  bVar4 = m_aCheatsActive[0x16] == '\0';
  m_aCheatsActive[0x16] = bVar3;
  if (bVar4) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar7 = CPools::ms_pPedPool->m_nSize;
    if (iVar7 != 0) {
      lVar5 = (long)iVar7;
      lVar8 = lVar5 * 0x9c8 + -0x490;
      do {
        lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar2->m_aFlags[lVar5]) {
          pauVar6 = pCVar2->m_aStorage;
          this = (CPed *)(pauVar6[-1] + lVar8 + 0x490);
          if ((this != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this), !bVar4)) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: CEventAcquaintancePedHate event@[???] */
            puVar1 = *pauVar6 + lVar8;
            AcquaintancePedTypeFlag = CPedType::GetPedFlag(0);
            CAcquaintance::SetAsAcquaintance
                      ((CAcquaintance *)(puVar1 + 0x104),4,AcquaintancePedTypeFlag);
            pAcquaintancePed = FindPlayerPed(-1);
                    /* Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
            CEventAcquaintancePed::CEventAcquaintancePed(&local_70,&pAcquaintancePed->super_CPed);
            local_70.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            local_70.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
            CEventGroup::Add((CEventGroup *)(*(long *)puVar1 + 200),(CEvent *)&local_70,false);
            CEventAcquaintancePed::~CEventAcquaintancePed(&local_70);
          }
        }
        iVar7 = iVar7 + -1;
        lVar8 = lVar8 + -0x9c8;
      } while (iVar7 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c20c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c20c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c20c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c20c0` | **COPY** | `(unique, 0x100000f0, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4 | `0x4c20e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa768f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4c20f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa768f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x4c20f4` | **CBRANCH** | `` | `(ram, 0x4c21bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c20f4` | **COPY** | `(unique, 0x10000100, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c2104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4c2104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c2108` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c2108` | **CBRANCH** | `` | `(ram, 0x4c21bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c2114` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4c211c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000007b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 14 | `0x4c2120` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 15 | `0x4c2124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c2128` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 17 | `0x4c2130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4c2130` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c2130` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c2130` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c2130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c2130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c2130` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(unique, 0x10000100, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c2130` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4c2130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c2134` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4c2134` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4c2138` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000103, 1)` | Signed integer less-than (<) |
| 29 | `0x4c2138` | **CBRANCH** | `` | `(ram, 0x4c21ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4c2138` | **CAST** | `(unique, 0x10000103, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 31 | `0x4c213c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 32 | `0x4c213c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c2144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4c2144` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(register, 0x40c0, 8), (const, 0x490, 8)` | Integer addition |
| 35 | `0x4c2144` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4c2144` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c2144` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4c2144` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 39 | `0x4c2148` | **CBRANCH** | `` | `(ram, 0x4c21ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4c214c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x7b000, 8)` | Direct function call |
| 41 | `0x4c214c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c214c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c214c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c214c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c2150` | **CBRANCH** | `` | `(ram, 0x4c21ac, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4c2150` | **BOOL_NEGATE** | `(unique, 0x10000087, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x4c2154` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c2154` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4c215c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c2160` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (const, 0x0, 4)` | Direct function call |
| 51 | `0x4c2160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c2160` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c2160` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c2160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c2170` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x1000010c, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 56 | `0x4c2170` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c2170` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c2170` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c2170` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c2170` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x4c2178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 62 | `0x4c2178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c2178` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c2178` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c2178` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c2184` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10000114, 8)` | Direct function call |
| 67 | `0x4c2184` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c2184` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c2184` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c2184` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c2184` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c218c` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 73 | `0x4c2190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 74 | `0x4c2190` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 75 | `0x4c219c` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 76 | `0x4c219c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 77 | `0x4c21a0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000134, 8), (c...` | Direct function call |
| 78 | `0x4c21a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000f8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c21a0` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c21a0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c21a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c21a0` | **COPY** | `(unique, 0x100000f8, 8)` | `(unique, 0x1000012c, 8)` | Direct copy/assignment of a value |
| 83 | `0x4c21a0` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x4c21a0` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 85 | `0x4c21a8` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 86 | `0x4c21a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c21a8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c21a8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c21a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c21ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4c21ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4c21ac` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4c21ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c21b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x4c21b4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 96 | `0x4c21b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x4c21b8` | **CBRANCH** | `` | `(ram, 0x4c2130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4c21bc` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(unique, 0x10000100, 1), (unique, 0x10000100, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4c21bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4c21d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4c21d4` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 102 | `0x4c21d4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (register, 0x40c0, 8) | ? | — | 182 | 679 | 497 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 84 | 482 | 398 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 182 | 482 | 300 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 66 | 497 | 431 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 180 | 497 | 317 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 180 | 497 | 317 |
| pauVar6 | (register, 0x4098, 8) | ? | — | 100 | 678 | 578 |
| lVar5 | (unique, 0x1000007b, 8) | ? | — | 75 | 513 | 438 |
| lVar5 | (register, 0x4040, 8) | ? | — | 73 | 513 | 440 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 75 | 513 | 438 |
| local_70 | (unique, 0x100000f8, 8) | ? | — | 521 | 681 | 160 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 525 | 525 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 516 | 525 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 516 | 523 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 517 | 518 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 518 | 519 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 519 | 520 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 520 | 520 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 521 | 522 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 522 | 523 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 523 | 525 | 2 |
| pAcquaintancePed | (register, 0x4000, 8) | ? | — | 152 | 688 | 536 |
| AcquaintancePedTypeFlag | (register, 0x4000, 4) | ? | — | 144 | 149 | 5 |
| bVar4 | (unique, 0x31300, 1) | ? | — | 58 | 59 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 121 | 644 | 523 |
| bVar3 | (register, 0x108, 1) | ? | — | 49 | 682 | 633 |
| pCVar2 | (unique, 0x100000f0, 8) | ? | — | 671 | 680 | 9 |
| this | (unique, 0x7b000, 8) | ? | — | 113 | 686 | 573 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 139 | 689 | 550 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40c0, 8) | 0x4c2130 | INT_ADD@0x4c2144, PTRADD@0x4c2154, INT_ADD@0x4c21b4 |
| iVar7 | (register, 0x40a8, 4) | 0x4c2130 | INT_ADD@0x4c21b0 |
| lVar5 | (unique, 0x1000007b, 8) | 0x4c2130 | INT_ADD@0x4c211c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4c2130 | INDIRECT@0x4c214c, MULTIEQUAL@0x4c21ac, MULTIEQUAL@0x4c21ac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x4c21ac | MULTIEQUAL@0x4c2130 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 70

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c20c0 | — |
| block_1 | BlockNode | B1 | 0x4c20f8 | — |
| block_2 | BlockNode | B2 | 0x4c210c | — |
| block_3 | BlockNode | B3 | 0x4c2130 | — |
| block_4 | BlockNode | B4 | 0x4c213c | — |
| block_5 | BlockNode | B5 | 0x4c214c | — |
| block_6 | BlockNode | B6 | 0x4c2154 | — |
| block_7 | BlockNode | B7 | 0x4c21ac | — |
| block_8 | BlockNode | B8 | 0x4c21bc | — |
| stmt_0 | StmtNode | assignment | 0x4c20c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c20c0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c20c0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c20c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f0, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c20e8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa768f6, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c20f4 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0xa768f6, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4c20f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c21bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c20f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000100, 1) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4c2104 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2104 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2108 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c2108 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c21bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2114 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c211c | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000007b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2120 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2124 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92b768, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2128 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4c2130 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2130 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2130 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2130 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2130 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2130 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2130 | 23 |
| expr_47 | ExprNode | (ram, 0xa768f6, 1) (unique, 0x10000100, 1), (ram, 0xa768f6, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2130 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2130 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2134 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | load | 0x4c2134 | 27 |
| expr_55 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2138 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000103, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4c2138 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c21ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2138 | 30 |
| expr_61 | ExprNode | (unique, 0x10000103, 1) (unique, 0x4b700, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4c213c | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c213c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2144 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2144 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40c0, 8), (const, 0x490, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c2144 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2144 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c2144 | 37 |
| expr_75 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (co... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2144 | 38 |
| expr_77 | ExprNode | (unique, 0x7b000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c2148 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c21ac, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4c214c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x7b000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c214c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c214c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c214c | 43 |
| expr_87 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c214c | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4c2150 | 45 |
| expr_91 | ExprNode | None (ram, 0x4c21ac, 1), (unique, 0x10000087, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2150 | 46 |
| expr_93 | ExprNode | (unique, 0x10000087, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2154 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c2154 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e0, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x4c215c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4c2160 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c2160 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c2160 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c2160 | 53 |
| expr_107 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c2160 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x90, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4c2170 | 55 |
| expr_111 | ExprNode | None (ram, 0x331300, 8), (unique, 0x1000010c, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_112 | StmtNode | assignment | 0x4c2170 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c2170 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c2170 | 58 |
| expr_117 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c2170 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c2170 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4c2178 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c2178 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x98, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c2178 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x98, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c2178 | 64 |
| expr_129 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c2178 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4c2184 | 66 |
| expr_133 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10000114, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2184 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2184 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c2184 | 69 |
| expr_139 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c2184 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c2184 | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c218c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9e, 2) (const, 0x3e8, 2) | — | — |
| stmt_146 | StmtNode | load | 0x4c2190 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c2190 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c219c | 75 |
| expr_151 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c219c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000124, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4c21a0 | 77 |
| expr_155 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000134, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c21a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100000f8, 8), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c21a0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0xaf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c21a0 | 80 |
| expr_161 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xaf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c21a0 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c21a0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c21a0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c21a0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000134, 8) (register, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4c21a8 | 85 |
| expr_171 | ExprNode | None (ram, 0x31af10, 8), (register, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c21a8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c21a8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (const, 0xb2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c21a8 | 88 |
| expr_177 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xb2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c21a8 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c21ac | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x4c21ac | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x4c21ac | 92 |
| expr_185 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)... | — | — |
| stmt_186 | StmtNode | assignment | 0x4c21ac | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_188 | StmtNode | assignment | 0x4c21b0 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c21b4 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c21b8 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4c21b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x4c2130, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c21bc | 98 |
| expr_197 | ExprNode | (ram, 0xa768f6, 1) (unique, 0x10000100, 1), (unique, 0x10000100, 1), (ram, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x4c21bc | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_200 | StmtNode | return | 0x4c21d4 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c21d4 | 101 |
| expr_203 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c21d4 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c20c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4c20c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x4c20c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x4c20c0 | (unique, 0x100000f0, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100000f0, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x4c20e8 | (register, 0x108, 1) = int_equal((ram, 0xa768f6, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa768f6, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4c20f4 | (unique, 0x31300, 1) = int_equal((ram, 0xa768f6, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa768f6, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4c20f4 | if ((unique, 0x31300, 1)) goto (ram, 0x4c21bc, 1) |  | (ram, 0x4c21bc, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x4c20f4 | (unique, 0x10000100, 1) = copy((register, 0x108, 1)) | (unique, 0x10000100, 1) | (register, 0x108, 1) | inferred |
| 8 | 0x4c2104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4c2104 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4c2108 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c2108 | if ((unique, 0x31500, 1)) goto (ram, 0x4c21bc, 1) |  | (ram, 0x4c21bc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4c2114 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x4c211c | (register, 0x40b0, 8) = (unique, 0x1000007b, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x1000007b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 14 | 0x4c2120 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 15 | 0x4c2124 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92b768, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92b768, 8) | inferred |
| 16 | 0x4c2128 | (register, 0x40c0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffb70, 8) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | exact |
| 17 | 0x4c2130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4c2130 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 19 | 0x4c2130 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x4c2130 | (unique, 0x1000007b, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 21 | 0x4c2130 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 22 | 0x4c2130 | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2) | inferred |
| 23 | 0x4c2130 | (ram, 0xa768f6, 1) = phi((unique, 0x10000100, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (unique, 0x10000100, 1), (ram, 0xa768f6, 1) | inferred |
| 24 | 0x4c2130 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 25 | 0x4c2130 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4c2134 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4c2134 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4c2138 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000103, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000103, 1) | inferred |
| 29 | 0x4c2138 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c21ac, 1) |  | (ram, 0x4c21ac, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x4c2138 | (unique, 0x10000103, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000103, 1) | (unique, 0x4b700, 1) | inferred |
| 31 | 0x4c213c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 32 | 0x4c213c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4c2144 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c2144 | (unique, 0x100000c0, 8) = (register, 0x40c0, 8) + (const, 0x490, 8) | (unique, 0x100000c0, 8) | (register, 0x40c0, 8), (const, 0x490, 8) | exact |
| 35 | 0x4c2144 | (unique, 0x100000c8, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 36 | 0x4c2144 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4c2144 | (unique, 0x10000104, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4c2144 | (unique, 0x7b000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x7b000, 8) | (unique, 0x10000104, 8) | inferred |
| 39 | 0x4c2148 | if ((register, 0x108, 1)) goto (ram, 0x4c21ac, 1) |  | (ram, 0x4c21ac, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4c214c | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x7b000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x7b000, 8) | inferred |
| 41 | 0x4c214c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x79, 4) | inferred |
| 42 | 0x4c214c | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x79, 4) | inferred |
| 43 | 0x4c214c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x79, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x79, 4) | inferred |
| 44 | 0x4c214c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x79, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x79, 4) | inferred |
| 45 | 0x4c2150 | if ((unique, 0x10000087, 1)) goto (ram, 0x4c21ac, 1) |  | (ram, 0x4c21ac, 1), (unique, 0x10000087, 1) | inferred |
| 46 | 0x4c2150 | (unique, 0x10000087, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000087, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x4c2154 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4c2154 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4c215c | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x104, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4c2160 | (register, 0x4000, 4) = (ram, 0x331680, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (const, 0x0, 4) | inferred |
| 51 | 0x4c2160 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | inferred |
| 52 | 0x4c2160 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x90, 4) | inferred |
| 53 | 0x4c2160 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x90, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x90, 4) | inferred |
| 54 | 0x4c2160 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x90, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x90, 4) | inferred |
| 55 | 0x4c2170 | (ram, 0x331300, 8)((unique, 0x1000010c, 8), (const, 0x4, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x1000010c, 8), (const, 0x4, 4), (regi... | inferred |
| 56 | 0x4c2170 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x95, 4) | inferred |
| 57 | 0x4c2170 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x95, 4) | inferred |
| 58 | 0x4c2170 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x95, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x95, 4) | inferred |
| 59 | 0x4c2170 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x95, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x95, 4) | inferred |
| 60 | 0x4c2170 | (unique, 0x1000010c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010c, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x4c2178 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 62 | 0x4c2178 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x98, 4) | inferred |
| 63 | 0x4c2178 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x98, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x98, 4) | inferred |
| 64 | 0x4c2178 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x98, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x98, 4) | inferred |
| 65 | 0x4c2178 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x98, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x98, 4) | inferred |
| 66 | 0x4c2184 | (ram, 0x31a950, 8)((register, 0x8, 8), (unique, 0x10000114, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10000114, 8) | inferred |
| 67 | 0x4c2184 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9c, 4) | inferred |
| 68 | 0x4c2184 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0x9c, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0x9c, 4) | inferred |
| 69 | 0x4c2184 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x9c, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x9c, 4) | inferred |
| 70 | 0x4c2184 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9c, 4) | inferred |
| 71 | 0x4c2184 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4c218c | (stack, 0xffffffffffffff9e, 2) = copy((const, 0x3e8, 2)) | (stack, 0xffffffffffffff9e, 2) | (const, 0x3e8, 2) | inferred |
| 73 | 0x4c2190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 74 | 0x4c2190 | (unique, 0x1000011c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000011c, 8) | (unique, 0x24100, 8) | inferred |
| 75 | 0x4c219c | (unique, 0x10000124, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 76 | 0x4c219c | (unique, 0x23700, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x23700, 8) | (unique, 0x10000124, 8) | inferred |
| 77 | 0x4c21a0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000134, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000134, 8), ... | inferred |
| 78 | 0x4c21a0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100000f8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000f8, 8), (const, 0xaf, 4) | inferred |
| 79 | 0x4c21a0 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xaf, 4) | inferred |
| 80 | 0x4c21a0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xaf, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xaf, 4) | inferred |
| 81 | 0x4c21a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xaf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | inferred |
| 82 | 0x4c21a0 | (unique, 0x100000f8, 8) = copy((unique, 0x1000012c, 8)) | (unique, 0x100000f8, 8) | (unique, 0x1000012c, 8) | inferred |
| 83 | 0x4c21a0 | (unique, 0x1000012c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012c, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4c21a0 | (unique, 0x10000134, 8) = cast((register, 0x8, 8)) | (unique, 0x10000134, 8) | (register, 0x8, 8) | inferred |
| 85 | 0x4c21a8 | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |
| 86 | 0x4c21a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb2, 4) | inferred |
| 87 | 0x4c21a8 | (stack, 0xffffffffffffff9e, 2) = indirect((stack, 0xffffffffffffff9e, 2), (const, 0xb2, 4)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (const, 0xb2, 4) | inferred |
| 88 | 0x4c21a8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xb2, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xb2, 4) | inferred |
| 89 | 0x4c21a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb2, 4) | inferred |
| 90 | 0x4c21ac | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 91 | 0x4c21ac | (stack, 0xffffffffffffff9e, 2) = phi((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9e, 2), (st... | inferred |
| 92 | 0x4c21ac | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0... | inferred |
| 93 | 0x4c21ac | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 94 | 0x4c21b0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 95 | 0x4c21b4 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffff638, 8) | exact |
| 96 | 0x4c21b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x4c21b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4c2130, 1) |  | (ram, 0x4c2130, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x4c21bc | (ram, 0xa768f6, 1) = phi((unique, 0x10000100, 1), (unique, 0x10000100, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (unique, 0x10000100, 1), (unique, 0x10000100, 1), (ram, 0xa768f6, 1) | inferred |
| 99 | 0x4c21bc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 100 | 0x4c21d4 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4c21d4 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 102 | 0x4c21d4 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c20c0\n0x4c20f4"]
    BB1["Block 1\n0x4c20f8\n0x4c2108"]
    BB2["Block 2\n0x4c210c\n0x4c212c"]
    BB3["Block 3\n0x4c2130\n0x4c2138"]
    BB4["Block 4\n0x4c213c\n0x4c2148"]
    BB5["Block 5\n0x4c214c\n0x4c2150"]
    BB6["Block 6\n0x4c2154\n0x4c21a8"]
    BB7["Block 7\n0x4c21ac\n0x4c21b8"]
    BB8["Block 8\n0x4c21bc\n0x4c21d4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c20c0 | 0x4c20f4 | 0 | 2 |
| 1 | 0x4c20f8 | 0x4c2108 | 1 | 2 |
| 2 | 0x4c210c | 0x4c212c | 1 | 1 |
| 3 | 0x4c2130 | 0x4c2138 | 2 | 2 |
| 4 | 0x4c213c | 0x4c2148 | 1 | 2 |
| 5 | 0x4c214c | 0x4c2150 | 1 | 2 |
| 6 | 0x4c2154 | 0x4c21a8 | 1 | 1 |
| 7 | 0x4c21ac | 0x4c21b8 | 4 | 2 |
| 8 | 0x4c21bc | 0x4c21d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c20c0\n0x4c20f7"]
    BB1["Block 1\n0x4c20f8\n0x4c210b"]
    BB2["Block 2\n0x4c210c\n0x4c212f"]
    BB3["Block 3\n0x4c2130\n0x4c213b"]
    BB4["Block 4\n0x4c213c\n0x4c214b"]
    BB5["Block 5\n0x4c214c\n0x4c2153"]
    BB6["Block 6\n0x4c2154\n0x4c21ab"]
    BB7["Block 7\n0x4c21ac\n0x4c21bb"]
    BB8["Block 8\n0x4c21bc\n0x4c21d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c20c0 | 0x4c20f7 | 14 |
| 1 | 0x4c20f8 | 0x4c210b | 5 |
| 2 | 0x4c210c | 0x4c212f | 9 |
| 3 | 0x4c2130 | 0x4c213b | 3 |
| 4 | 0x4c213c | 0x4c214b | 4 |
| 5 | 0x4c214c | 0x4c2153 | 2 |
| 6 | 0x4c2154 | 0x4c21ab | 22 |
| 7 | 0x4c21ac | 0x4c21bb | 4 |
| 8 | 0x4c21bc | 0x4c21d7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31af10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EverybodyAttacksPlayerCheat["EverybodyAttacksPlayerCheat"]
    VillagePeopleCheat_caller["VillagePeopleCheat"]
    VillagePeopleCheat_caller --> EverybodyAttacksPlayerCheat
    IsPlayer_callee["IsPlayer"]
    EverybodyAttacksPlayerCheat -->|"call"| IsPlayer_callee
    GetPedFlag_callee["GetPedFlag"]
    EverybodyAttacksPlayerCheat -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    EverybodyAttacksPlayerCheat -->|"call"| SetAsAcquaintance_callee
    FindPlayerPed_callee["FindPlayerPed"]
    EverybodyAttacksPlayerCheat -->|"call"| FindPlayerPed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    EverybodyAttacksPlayerCheat -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    EverybodyAttacksPlayerCheat -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    EverybodyAttacksPlayerCheat -->|"call"| _CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VillagePeopleCheat` | `CCheat` | `0x4c2510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x4c214c` | No | Yes | IsPlayer |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x4c2160` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x4c2170` | No | Yes | SetAsAcquaintance |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2178` | No | Yes | FindPlayerPed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x4c2184` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4c21a0` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x4c21a8` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f028` | — | — | DATA | No | Yes |
| `0x871748` | — | — | INDIRECTION | No | Yes |
| `0x8b3ba0` | — | — | DATA | No | Yes |
| `0x4c2568` | CCheat::VillagePeopleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c254c` | CCheat::VillagePeopleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

