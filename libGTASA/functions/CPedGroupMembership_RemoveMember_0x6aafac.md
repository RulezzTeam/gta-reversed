# Function: `RemoveMember`

> **Qualified Name:** `CPedGroupMembership::RemoveMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aafac` |
| **Signature** | `void RemoveMember(CPedGroupMembership * this, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6aafac` .. `0x6ab083` |

## Function Metadata

**Comment:**

PedGroup.cpp:394
DWARF DIE: dad311
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveMember(CPedGroupMembership * this, int iSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aafac
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void RemoveMember(CPedGroupMembership * this, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: RestorePedDecisionMakerType @ 0x323420 | CPedIntelligence
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:394
   DWARF DIE: dad311
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveMember(CPedGroupMembership * this, int iSlot) */

void __thiscall CPedGroupMembership::RemoveMember(CPedGroupMembership *this,int iSlot)

{
  undefined1 *puVar1;
  int iVar2;
  CPedFlags *pCVar3;
  bool bVar4;
  CPed *pCVar5;
  ulong uVar6;
  CPed **ppAddress;
  
  ppAddress = this->m_pMembers + iSlot;
  pCVar5 = (CPed *)0x0;
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    pCVar5 = *ppAddress;
  }
  bVar4 = CPed::IsPlayer(pCVar5);
  if (!bVar4) {
    pCVar5 = *ppAddress;
    if (((byte)(pCVar5->m_nPedFlags).field_0x9 >> 5 & 1) != 0) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
      iVar2 = (int)((long)pCVar5 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
      CRadar::ClearBlipForEntity
                (BLIPTYPE_CHAR,
                 (uint)CPools::ms_pPedPool->m_aFlags[iVar2 * 0x39409d09] | iVar2 * 0x409d0900);
      puVar1 = &((*ppAddress)->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffffdfff;
      pCVar5 = *ppAddress;
    }
    CPedIntelligence::RestorePedDecisionMakerType(pCVar5->m_pPedIntelligence);
    if ((this->m_pMembers[7] != (CPed *)0x0) &&
       (this->m_pMembers[7]->m_pPlayerData != (CPlayerPedData *)0x0)) {
      pCVar3 = &(*ppAddress)->m_nPedFlags;
      puVar1 = &((*ppAddress)->m_nPedFlags).field_0x8;
      uVar6 = *(ulong *)pCVar3;
      *(undefined8 *)puVar1 = *(undefined8 *)puVar1;
      *(ulong *)pCVar3 = uVar6 | 0x10000000000000;
    }
  }
  *ppAddress = (CPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aafbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6aafc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2 | `0x6aafc0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aafc0` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6aafc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6aafc4` | **CBRANCH** | `` | `(ram, 0x6aafd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6aafc4` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6aafcc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000015f, 8), (unique, 0x10000167, 8)` | Direct function call |
| 8 | `0x6aafcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6aafcc` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x6aafcc` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 11 | `0x6aafd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 12 | `0x6aafd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x6aafd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000004f, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6aafd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6aafd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6aafd8` | **CBRANCH** | `` | `(ram, 0x6ab074, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6aafd8` | **BOOL_NEGATE** | `(unique, 0x1000004b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x6aafdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 19 | `0x6aafe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6aafe0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6aafe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6aafe4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x6aafe4` | **CBRANCH** | `` | `(ram, 0x6ab03c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6aafe4` | **INT_RIGHT** | `(unique, 0x10000040, 1)` | `(unique, 0x1000016f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x6aafe4` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x10000040, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x6aafe4` | **CAST** | `(unique, 0x1000016f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x6aaff8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 28 | `0x6aaff8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x6aaff8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aaff8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aaffc` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000170, 8), (unique, 0x10000178, 8)` | Integer subtraction |
| 32 | `0x6aaffc` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x6aaffc` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 34 | `0x6ab00c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 35 | `0x6ab014` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000002c, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 36 | `0x6ab018` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6ab018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ab018` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x6ab018` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x6ab01c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000003c, 4)` | Bitwise OR |
| 41 | `0x6ab01c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6ab01c` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x1000002c, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 43 | `0x6ab020` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 44 | `0x6ab020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6ab024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 46 | `0x6ab028` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ab028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ab02c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 49 | `0x6ab02c` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6ab030` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 51 | `0x6ab034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4048, 8)` | Store value to memory address |
| 52 | `0x6ab034` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6ab034` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x6ab038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 55 | `0x6ab03c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6ab03c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6ab03c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6ab03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ab040` | **CALL** | `` | `(ram, 0x323420, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x6ab040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6ab044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6ab044` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ab044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6ab048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6ab048` | **CBRANCH** | `` | `(ram, 0x6ab074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ab04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6ab04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ab050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6ab050` | **CBRANCH** | `` | `(ram, 0x6ab074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6ab054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 71 | `0x6ab058` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ab05c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ab05c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ab060` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 75 | `0x6ab060` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 76 | `0x6ab064` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 77 | `0x6ab064` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x6ab068` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 79 | `0x6ab06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4058, 8)` | Store value to memory address |
| 80 | `0x6ab06c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6ab06c` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x6ab070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x4050, 8)` | Store value to memory address |
| 83 | `0x6ab070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6ab070` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 85 | `0x6ab074` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x6ab074` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ab074` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6ab080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x6ab080` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 434 | 442 | 8 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 435 | 445 | 10 |
| iVar2 | (unique, 0x1000002c, 4) | ? | — | 77 | 351 | 274 |
| pCVar3 | (unique, 0x100000d7, 8) | ? | — | 430 | 446 | 16 |
| this | (register, 0x4000, 8) | ? | — | 405 | 415 | 10 |
| iSlot | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |
| bVar4 | (register, 0x4000, 1) | ? | — | 40 | 386 | 346 |
| pCVar5 | (unique, 0x1000004f, 8) | ? | — | 294 | 390 | 96 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 294 | 254 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 38 | 294 | 256 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 313 | 429 | 116 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 47 | 439 | 392 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 118 | 313 | 195 |
| uVar6 | (register, 0x4050, 8) | ? | — | 148 | 151 | 3 |
| ppAddress | (register, 0x4098, 8) | ? | — | 31 | 437 | 406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| iSlot | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | 0x6aafd4 | CALL@0x6aafd4 |
| pCVar5 | (register, 0x4040, 8) | 0x6ab03c | PTRSUB@0x6ab03c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aafac | — |
| block_1 | BlockNode | B1 | 0x6aafc8 | — |
| block_2 | BlockNode | B2 | 0x6aafd4 | — |
| block_3 | BlockNode | B3 | 0x6aafdc | — |
| block_4 | BlockNode | B4 | 0x6aafe8 | — |
| block_5 | BlockNode | B5 | 0x6ab03c | — |
| block_6 | BlockNode | B6 | 0x6ab04c | — |
| block_7 | BlockNode | B7 | 0x6ab054 | — |
| block_8 | BlockNode | B8 | 0x6ab074 | — |
| stmt_0 | StmtNode | assignment | 0x6aafbc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6aafc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aafc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aafc0 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6aafc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6aafc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6aafd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aafc4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6aafcc | 7 |
| expr_15 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aafcc | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aafcc | 9 |
| expr_19 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aafcc | 10 |
| expr_21 | ExprNode | (unique, 0x10000167, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6aafd0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6aafd4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aafd4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004f, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aafd4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aafd4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6aafd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ab074, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aafd8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6aafdc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6aafe0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aafe0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aafe0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aafe4 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000041, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6aafe4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ab03c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aafe4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 1) (unique, 0x1000016f, 1), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aafe4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000040, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aafe4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6aaff8 | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6aaff8 | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aaff8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000087, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aaff8 | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aaffc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000170, 8), (unique, 0x10000178, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aaffc | 32 |
| expr_65 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aaffc | 33 |
| expr_67 | ExprNode | (unique, 0x10000178, 8) (unique, 0x48400, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab00c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ab014 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x1000002c, 4), (const, 0x39409d09, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab018 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab018 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6ab018 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab018 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab01c | 40 |
| expr_81 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ab01c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab01c | 42 |
| expr_85 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x1000002c, 4), (const, 0x409d0900, 4) | — | — |
| stmt_86 | StmtNode | call | 0x6ab020 | 43 |
| expr_87 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab020 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6ab024 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ab028 | 46 |
| expr_93 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab028 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6ab02c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab02c | 49 |
| expr_99 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ab030 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6ab034 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab034 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab034 | 53 |
| expr_107 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6ab038 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6ab03c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ab03c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ab03c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ab03c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6ab040 | 59 |
| expr_119 | ExprNode | None (ram, 0x323420, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ab040 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6ab044 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab044 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ab044 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab048 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6ab048 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ab074, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6ab04c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ab04c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x540, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ab050 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6ab050 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ab074, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6ab054 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ab058 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ab05c | 72 |
| expr_145 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ab05c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6ab060 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ab060 | 75 |
| expr_151 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6ab064 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ab064 | 77 |
| expr_155 | ExprNode | (unique, 0x10000198, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ab068 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x10000000000000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6ab06c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ab06c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x99, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ab06c | 81 |
| expr_163 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6ab070 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x4050, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ab070 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ab070 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ab074 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ab074 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ab074 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_176 | StmtNode | return | 0x6ab080 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ab080 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aafbc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6aafc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 2 | 0x6aafc0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6aafc0 | (register, 0x4098, 8) = ptradd((unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x10000067, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6aafc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6aafc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aafd4, 1) |  | (ram, 0x6aafd4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6aafc4 | (unique, 0x1000004f, 8) = copy((const, 0x0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6aafcc | (ram, 0x32e120, 8)((unique, 0x1000015f, 8), (unique, 0x10000167, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | inferred |
| 8 | 0x6aafcc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x24, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x24, 4) | inferred |
| 9 | 0x6aafcc | (unique, 0x1000015f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6aafcc | (unique, 0x10000167, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000167, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x6aafd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 12 | 0x6aafd4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6aafd4 | (register, 0x4000, 8) = phi((unique, 0x1000004f, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000004f, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6aafd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x28, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x28, 4) | inferred |
| 15 | 0x6aafd4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 16 | 0x6aafd8 | if ((unique, 0x1000004b, 1)) goto (ram, 0x6ab074, 1) |  | (ram, 0x6ab074, 1), (unique, 0x1000004b, 1) | inferred |
| 17 | 0x6aafd8 | (unique, 0x1000004b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000004b, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x6aafdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 19 | 0x6aafe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6aafe0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 21 | 0x6aafe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x9, 8) | inferred |
| 22 | 0x6aafe4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000041, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000041, 1), (const, 0x0, 1) | inferred |
| 23 | 0x6aafe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ab03c, 1) |  | (ram, 0x6ab03c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6aafe4 | (unique, 0x10000040, 1) = int_right((unique, 0x1000016f, 1), (const, 0x5, 4)) | (unique, 0x10000040, 1) | (unique, 0x1000016f, 1), (const, 0x5, 4) | inferred |
| 25 | 0x6aafe4 | (unique, 0x10000041, 1) = int_and((unique, 0x10000040, 1), (const, 0x1, 1)) | (unique, 0x10000041, 1) | (unique, 0x10000040, 1), (const, 0x1, 1) | inferred |
| 26 | 0x6aafe4 | (unique, 0x1000016f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000016f, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x6aaff8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 28 | 0x6aaff8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x6aaff8 | (unique, 0x10000087, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aaff8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6aaffc | (register, 0x4040, 8) = (unique, 0x10000170, 8) - (unique, 0x10000178, 8) | (register, 0x4040, 8) | (unique, 0x10000170, 8), (unique, 0x10000178, 8) | exact |
| 32 | 0x6aaffc | (unique, 0x10000170, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x6aaffc | (unique, 0x10000178, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000178, 8) | (unique, 0x48400, 8) | inferred |
| 34 | 0x6ab00c | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 35 | 0x6ab014 | (register, 0x4040, 4) = int_mult((unique, 0x1000002c, 4), (const, 0x39409d09, 4)) | (register, 0x4040, 4) | (unique, 0x1000002c, 4), (const, 0x39409d09, 4) | inferred |
| 36 | 0x6ab018 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 37 | 0x6ab018 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6ab018 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x6ab018 | (unique, 0x1000002c, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 40 | 0x6ab01c | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000003c, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000003c, 4) | inferred |
| 41 | 0x6ab01c | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 42 | 0x6ab01c | (unique, 0x1000003c, 4) = int_mult((unique, 0x1000002c, 4), (const, 0x409d0900, 4)) | (unique, 0x1000003c, 4) | (unique, 0x1000002c, 4), (const, 0x409d0900, 4) | inferred |
| 43 | 0x6ab020 | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 44 | 0x6ab020 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x66, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x66, 4) | inferred |
| 45 | 0x6ab024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 46 | 0x6ab028 | (unique, 0x10000117, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 47 | 0x6ab028 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6ab02c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 49 | 0x6ab02c | (unique, 0x10000180, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6ab030 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 51 | 0x6ab034 | *((unique, 0x10000188, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4048, 8) | exact |
| 52 | 0x6ab034 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x74, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x74, 4) | inferred |
| 53 | 0x6ab034 | (unique, 0x10000188, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6ab038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 55 | 0x6ab03c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6ab03c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x6ab03c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 58 | 0x6ab03c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 59 | 0x6ab040 | (ram, 0x323420, 8)((register, 0x4000, 8)) |  | (ram, 0x323420, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6ab040 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7a, 4) | inferred |
| 61 | 0x6ab044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6ab044 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ab044 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6ab048 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ab048 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab074, 1) |  | (ram, 0x6ab074, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6ab04c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6ab04c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x540, 8) | inferred |
| 68 | 0x6ab050 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ab050 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab074, 1) |  | (ram, 0x6ab074, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6ab054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 71 | 0x6ab058 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 72 | 0x6ab05c | (unique, 0x10000137, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000137, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 73 | 0x6ab05c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6ab060 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 75 | 0x6ab060 | (unique, 0x10000190, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000d7, 8) | inferred |
| 76 | 0x6ab064 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 77 | 0x6ab064 | (unique, 0x10000198, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000198, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x6ab068 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x10000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x10000000000000, 8) | inferred |
| 79 | 0x6ab06c | *((unique, 0x100001a0, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4058, 8) | exact |
| 80 | 0x6ab06c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x99, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x99, 4) | inferred |
| 81 | 0x6ab06c | (unique, 0x100001a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6ab070 | *((unique, 0x100001a8, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x4050, 8) | exact |
| 83 | 0x6ab070 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9b, 4) | inferred |
| 84 | 0x6ab070 | (unique, 0x100001a8, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000d7, 8) | inferred |
| 85 | 0x6ab074 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 86 | 0x6ab074 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | inferred |
| 87 | 0x6ab074 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 88 | 0x6ab080 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x6ab080 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6aafac\n0x6aafc4"]
    BB1["Block 1\n0x6aafc8\n0x6aafd0"]
    BB2["Block 2\n0x6aafd4\n0x6aafd8"]
    BB3["Block 3\n0x6aafdc\n0x6aafe4"]
    BB4["Block 4\n0x6aafe8\n0x6ab038"]
    BB5["Block 5\n0x6ab03c\n0x6ab048"]
    BB6["Block 6\n0x6ab04c\n0x6ab050"]
    BB7["Block 7\n0x6ab054\n0x6ab070"]
    BB8["Block 8\n0x6ab074\n0x6ab080"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aafac | 0x6aafc4 | 0 | 2 |
| 1 | 0x6aafc8 | 0x6aafd0 | 1 | 1 |
| 2 | 0x6aafd4 | 0x6aafd8 | 2 | 2 |
| 3 | 0x6aafdc | 0x6aafe4 | 1 | 2 |
| 4 | 0x6aafe8 | 0x6ab038 | 1 | 1 |
| 5 | 0x6ab03c | 0x6ab048 | 2 | 2 |
| 6 | 0x6ab04c | 0x6ab050 | 1 | 2 |
| 7 | 0x6ab054 | 0x6ab070 | 1 | 1 |
| 8 | 0x6ab074 | 0x6ab080 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6aafac\n0x6aafc7"]
    BB1["Block 1\n0x6aafc8\n0x6aafd3"]
    BB2["Block 2\n0x6aafd4\n0x6aafdb"]
    BB3["Block 3\n0x6aafdc\n0x6aafe7"]
    BB4["Block 4\n0x6aafe8\n0x6ab03b"]
    BB5["Block 5\n0x6ab03c\n0x6ab04b"]
    BB6["Block 6\n0x6ab04c\n0x6ab053"]
    BB7["Block 7\n0x6ab054\n0x6ab073"]
    BB8["Block 8\n0x6ab074\n0x6ab083"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aafac | 0x6aafc7 | 7 |
| 1 | 0x6aafc8 | 0x6aafd3 | 3 |
| 2 | 0x6aafd4 | 0x6aafdb | 2 |
| 3 | 0x6aafdc | 0x6aafe7 | 3 |
| 4 | 0x6aafe8 | 0x6ab03b | 21 |
| 5 | 0x6ab03c | 0x6ab04b | 4 |
| 6 | 0x6ab04c | 0x6ab053 | 2 |
| 7 | 0x6ab054 | 0x6ab073 | 8 |
| 8 | 0x6ab074 | 0x6ab083 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| call_arg | callee: (ram, 0x323420, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMember["RemoveMember"]
    AppointNewLeader_caller["AppointNewLeader"]
    AppointNewLeader_caller --> RemoveMember
    SetLeader_caller["SetLeader"]
    SetLeader_caller --> RemoveMember
    Process_caller["Process"]
    Process_caller --> RemoveMember
    RemoveMember_caller["RemoveMember"]
    RemoveMember_caller --> RemoveMember
    Flush_caller["Flush"]
    Flush_caller --> RemoveMember
    RemoveAllFollowers_caller["RemoveAllFollowers"]
    RemoveAllFollowers_caller --> RemoveMember
    RemoveNFollowers_caller["RemoveNFollowers"]
    RemoveNFollowers_caller --> RemoveMember
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveMember -->|"call"| CleanUpOldReference_callee
    IsPlayer_callee["IsPlayer"]
    RemoveMember -->|"call"| IsPlayer_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveMember -->|"call"| ClearBlipForEntity_callee
    RestorePedDecisionMakerType_callee["RestorePedDecisionMakerType"]
    RemoveMember -->|"call"| RestorePedDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppointNewLeader` | `CPedGroupMembership` | `0x6abba4` |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` |
| `RemoveMember` | `CPedGroupMembership` | `0x6ab604` |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` |
| `RemoveAllFollowers` | `CPedGroupMembership` | `0x6ab084` |
| `RemoveNFollowers` | `CPedGroupMembership` | `0x6ab1a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6aafcc` | No | Yes | CleanUpOldReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6aafd4` | No | Yes | IsPlayer |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x6ab020` | No | Yes | ClearBlipForEntity |
| `RestorePedDecisionMakerType` | `CPedIntelligence` | `0x323420` | `0x6ab040` | No | Yes | RestorePedDecisionMakerType |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d3e8` | — | — | INDIRECTION | No | Yes |
| `0x8e4548` | — | — | DATA | No | Yes |
| `0x6aaf08` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf1c` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf30` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf44` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf58` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf6c` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf80` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab0b8` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab0dc` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab100` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab124` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab148` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab16c` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab1dc` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab208` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab234` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab260` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab28c` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab2b8` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab4bc` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab4d4` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba0c` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba28` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba44` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba60` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba7c` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba98` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abab4` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abadc` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abb88` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc34` | CPedGroupMembership::AppointNewLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf9c` | CPedGroupMembership::Flush | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab1a4` | CPedGroupMembership::RemoveAllFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab2f8` | CPedGroupMembership::RemoveNFollowers | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab66c` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab674` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab67c` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab684` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab68c` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab694` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab69c` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab6a4` | CPedGroupMembership::RemoveMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::RemoveMember | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

