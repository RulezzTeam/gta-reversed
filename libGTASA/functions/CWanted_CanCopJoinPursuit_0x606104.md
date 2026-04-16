# Function: `CanCopJoinPursuit`

> **Qualified Name:** `CWanted::CanCopJoinPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606104` |
| **Signature** | `bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x606104` .. `0x60629f` |

## Function Metadata

**Comment:**

Wanted.cpp:974
DWARF DIE: ac02b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606104
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ComputePursuitCopToDisplace @ 0x606418 | CWanted
 * TYPE: byte | byte
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:974
   DWARF DIE: ac02b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed) */

bool __thiscall CWanted::CanCopJoinPursuit(CWanted *this,CCopPed *pCopPed)

{
  byte bVar1;
  CCopPed *pCVar2;
  CCopPed **ppCVar3;
  byte bVar4;
  CCopPed *local_b0;
  CCopPed *local_a8;
  CCopPed *local_a0;
  CCopPed *local_98;
  CCopPed *local_90;
  CCopPed *local_88;
  CCopPed *local_80;
  CCopPed *local_78;
  CCopPed *local_70;
  CCopPed *local_68;
  
                    /* Unresolved local var: CCopPed *[10] pCopsInPursuit@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint8 nCopsInPursuit@[???]
                       Unresolved local var: uint8 nMaxCopsInPursuit@[???] */
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
  if ((this->field_0x1e & 7) == 0) {
    memcpy(&local_b0,this->m_pCopsInPursuit,0x50);
    bVar1 = this->m_nMaxCopsInPursuit;
                    /* Begin: inline bool CanCopJoinPursuit(CCopPed * pCopPed, uint8
                       nMaxCopsInPursuit, CCopPed * * ppCopsInPursuit, uint8 * nCopsInPursuit) */
    if (bVar1 != 0) {
      bVar4 = this->m_nCopsInPursuit;
LAB_006061b4:
      if (bVar4 < bVar1) {
        return true;
      }
      pCVar2 = ComputePursuitCopToDisplace(pCopPed,&local_b0);
      if (pCVar2 == (CCopPed *)0x0) {
        return false;
      }
      if (local_b0 != pCVar2) goto code_r0x006061dc;
      ppCVar3 = &local_b0;
      goto LAB_006061ac;
    }
  }
  return false;
code_r0x006061dc:
  ppCVar3 = &local_a8;
  if ((((((local_a8 == pCVar2) || (ppCVar3 = &local_a0, local_a0 == pCVar2)) ||
        (ppCVar3 = &local_98, local_98 == pCVar2)) ||
       ((ppCVar3 = &local_90, local_90 == pCVar2 || (ppCVar3 = &local_88, local_88 == pCVar2)))) ||
      ((ppCVar3 = &local_80, local_80 == pCVar2 ||
       ((ppCVar3 = &local_78, local_78 == pCVar2 || (ppCVar3 = &local_70, local_70 == pCVar2))))))
     || (ppCVar3 = &local_68, local_68 == pCVar2)) {
LAB_006061ac:
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CCopPed * pCopToBeDisplaced@[???]
                       Begin: inline void RemovePursuitCop(CCopPed * pCopPed, CCopPed * *
                       ppCopsInPursuit, uint8 * nCopsInPursuit)
                       Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: CCopPed * p@[???] */
    *ppCVar3 = (CCopPed *)0x0;
    bVar4 = bVar4 - 1;
  }
  goto LAB_006061b4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x606128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606130` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x606134` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x606134` | **CBRANCH** | `` | `(ram, 0x60615c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x606158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x606158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x606158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x606158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x606158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x606158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x60615c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x606160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60616c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 14 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x60616c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x606170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x606170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x606174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x606174` | **CBRANCH** | `` | `(ram, 0x606138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x606178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x606178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60617c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x606180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x606188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60618c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x606190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x606194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x606198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60619c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6061a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6061a8` | **BRANCH** | `` | `(ram, 0x6061b4, 1)` | Unconditional jump to target address |
| 40 | `0x6061ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6061ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000fe, 8), (unique, 0x10000106, 8), (unique, 0x1000010e...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6061ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6061b0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(register, 0x40a0, 1), (const, 0x1, 1)` | Integer subtraction |
| 53 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6061b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6061b4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a100, 1), (register, 0x40a0, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6061b8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 65 | `0x6061bc` | **CBRANCH** | `` | `(ram, 0x606298, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6061c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6061c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6061c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6061cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x6061cc` | **CBRANCH** | `` | `(ram, 0x60613c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6061d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6061d8` | **CBRANCH** | `` | `(ram, 0x606250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6061e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff58, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 83 | `0x6061e4` | **CBRANCH** | `` | `(ram, 0x606258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6061e4` | **COPY** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x6061ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 86 | `0x6061f0` | **CBRANCH** | `` | `(ram, 0x606260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6061f0` | **COPY** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6061f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 89 | `0x6061fc` | **CBRANCH** | `` | `(ram, 0x606268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6061fc` | **COPY** | `(unique, 0x10000116, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x606204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 92 | `0x606208` | **CBRANCH** | `` | `(ram, 0x606270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x606208` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 94 | `0x606210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 95 | `0x606214` | **CBRANCH** | `` | `(ram, 0x606278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x606214` | **COPY** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x60621c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 98 | `0x606220` | **CBRANCH** | `` | `(ram, 0x606280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x606220` | **COPY** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 100 | `0x606228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 101 | `0x60622c` | **CBRANCH** | `` | `(ram, 0x606288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x60622c` | **COPY** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x606234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff90, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 104 | `0x606238` | **CBRANCH** | `` | `(ram, 0x606290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x606238` | **COPY** | `(unique, 0x1000013e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 106 | `0x606240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 107 | `0x606244` | **CBRANCH** | `` | `(ram, 0x6061b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x606244` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x606250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x606254` | **BRANCH** | `` | `(ram, 0x6061ac, 1)` | Unconditional jump to target address |
| 111 | `0x606254` | **COPY** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 125 | 202 | 77 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 553 | 553 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 553 | 556 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 555 | 556 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 554 | 556 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 231 | 556 | 325 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 559 | 559 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 559 | 562 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 561 | 562 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 560 | 562 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 243 | 562 | 319 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 577 | 577 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 577 | 580 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 579 | 580 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 578 | 580 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 279 | 580 | 301 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 583 | 583 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 583 | 586 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 585 | 586 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 584 | 586 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 291 | 586 | 295 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 565 | 565 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 565 | 568 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 567 | 568 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 566 | 568 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 255 | 568 | 313 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 571 | 571 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 571 | 574 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 573 | 574 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 572 | 574 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 267 | 574 | 307 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 601 | 601 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 601 | 604 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 603 | 604 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 602 | 604 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 327 | 604 | 277 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 607 | 607 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 607 | 610 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 609 | 610 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 608 | 610 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 339 | 610 | 271 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 589 | 589 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 589 | 592 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 591 | 592 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 590 | 592 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 303 | 592 | 289 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 595 | 595 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 595 | 598 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 597 | 598 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 596 | 598 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 315 | 598 | 283 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 222 | 339 | 117 |
| pCopPed | (register, 0x4008, 8) | ? | — | 222 | 222 | 0 |
| this | (register, 0x4000, 8) | ? | — | 698 | 702 | 4 |
| ppCVar3 | (unique, 0x100000fe, 8) | ? | — | 498 | 724 | 226 |
| ppCVar3 | (unique, 0x10000106, 8) | ? | — | 498 | 725 | 227 |
| ppCVar3 | (unique, 0x1000010e, 8) | ? | — | 498 | 726 | 228 |
| ppCVar3 | (unique, 0x10000116, 8) | ? | — | 498 | 727 | 229 |
| ppCVar3 | (unique, 0x1000011e, 8) | ? | — | 498 | 728 | 230 |
| ppCVar3 | (unique, 0x10000126, 8) | ? | — | 498 | 729 | 231 |
| ppCVar3 | (unique, 0x1000012e, 8) | ? | — | 498 | 730 | 232 |
| ppCVar3 | (unique, 0x10000136, 8) | ? | — | 498 | 731 | 233 |
| ppCVar3 | (unique, 0x1000013e, 8) | ? | — | 498 | 732 | 234 |
| ppCVar3 | (unique, 0x10000146, 8) | ? | — | 498 | 733 | 235 |
| ppCVar3 | (register, 0x4040, 8) | ? | — | 350 | 498 | 148 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 130 | 688 | 558 |
| bVar4 | (unique, 0x78c00, 1) | ? | — | 688 | 689 | 1 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 202 | 689 | 487 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6061b4 | INDIRECT@0x6061c8 |
| ppCVar3 | (register, 0x4040, 8) | 0x6061ac | STORE@0x6061ac |
| bVar4 | (register, 0x40a0, 1) | 0x6061b4 | MULTIEQUAL@0x6061b4, INT_LESS@0x6061b8, INT_SUB@0x6061b0 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 160

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606104 | — |
| block_1 | BlockNode | B1 | 0x60615c | — |
| block_2 | BlockNode | B2 | 0x606178 | — |
| block_3 | BlockNode | B3 | 0x6061b4 | — |
| block_4 | BlockNode | B4 | 0x6061c0 | — |
| block_5 | BlockNode | B5 | 0x6061d0 | — |
| block_6 | BlockNode | B6 | 0x6061dc | — |
| block_7 | BlockNode | B7 | 0x6061e8 | — |
| block_8 | BlockNode | B8 | 0x6061f4 | — |
| block_9 | BlockNode | B9 | 0x606200 | — |
| block_10 | BlockNode | B10 | 0x60620c | — |
| block_11 | BlockNode | B11 | 0x606218 | — |
| block_12 | BlockNode | B12 | 0x606224 | — |
| block_13 | BlockNode | B13 | 0x606230 | — |
| block_14 | BlockNode | B14 | 0x60623c | — |
| block_15 | BlockNode | B15 | 0x606250 | — |
| block_16 | BlockNode | B16 | 0x6061ac | — |
| block_17 | BlockNode | B17 | 0x60613c | — |
| block_18 | BlockNode | B18 | 0x60613c | — |
| block_19 | BlockNode | B19 | 0x606138 | — |
| stmt_0 | StmtNode | load | 0x606128 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606128 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606130 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x606134 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000006e, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x606134 | 4 |
| expr_9 | ExprNode | None (ram, 0x60615c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x606158 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x606158 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x606158 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | return | 0x606158 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x606158 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x606158 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x60615c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606160 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_26 | StmtNode | call | 0x60616c | 13 |
| expr_27 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x60616c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60616c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x7b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60616c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60616c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60616c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60616c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60616c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60616c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60616c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60616c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x606170 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606170 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606174 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x606174 | 27 |
| expr_55 | ExprNode | None (ram, 0x606138, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x606178 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x606178 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60617c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x606180 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606188 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60618c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x606190 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606194 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x606198 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60619c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6061a0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6061a8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6061b4, 1) | — | — |
| stmt_80 | StmtNode | store | 0x6061ac | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6061ac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fe, 8), (unique, 0x10000106, 8), (uniq... | — | — |
| stmt_84 | StmtNode | assignment | 0x6061ac | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6061ac | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x15e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6061ac | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x15e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6061ac | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x15e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6061ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x15e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6061ac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6061ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x15e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6061ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x15e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6061ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x15e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6061ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6061b0 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 1) (register, 0x40a0, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6061b4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6061b4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6061b4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6061b4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6061b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6061b4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6061b4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6061b4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6061b4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6061b4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6061b4 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a100, 1), (register, 0x40a0, 1), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x6061b8 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 1), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6061bc | 65 |
| expr_131 | ExprNode | None (ram, 0x606298, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6061c0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6061c8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x6061c8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6061c8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6061c8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6061c8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xde, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6061c8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6061c8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xde, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6061c8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xde, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6061c8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xde, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6061c8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6061c8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6061cc | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6061cc | 79 |
| expr_159 | ExprNode | None (ram, 0x60613c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6061d4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff50, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6061d8 | 81 |
| expr_163 | ExprNode | None (ram, 0x606250, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6061e0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff58, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6061e4 | 83 |
| expr_167 | ExprNode | None (ram, 0x606258, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6061e4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6061ec | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff60, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6061f0 | 86 |
| expr_173 | ExprNode | None (ram, 0x606260, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6061f0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6061f8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff68, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6061fc | 89 |
| expr_179 | ExprNode | None (ram, 0x606268, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6061fc | 90 |
| expr_181 | ExprNode | (unique, 0x10000116, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x606204 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff70, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x606208 | 92 |
| expr_185 | ExprNode | None (ram, 0x606270, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x606208 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x606210 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x606214 | 95 |
| expr_191 | ExprNode | None (ram, 0x606278, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x606214 | 96 |
| expr_193 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60621c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x606220 | 98 |
| expr_197 | ExprNode | None (ram, 0x606280, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x606220 | 99 |
| expr_199 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x606228 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff88, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x60622c | 101 |
| expr_203 | ExprNode | None (ram, 0x606288, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x60622c | 102 |
| expr_205 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x606234 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff90, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x606238 | 104 |
| expr_209 | ExprNode | None (ram, 0x606290, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x606238 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x606240 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x606244 | 107 |
| expr_215 | ExprNode | None (ram, 0x6061b4, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x606244 | 108 |
| expr_217 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x606250 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x606254 | 110 |
| expr_221 | ExprNode | None (ram, 0x6061ac, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x606254 | 111 |
| expr_223 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x606128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x606130 | (unique, 0x1000006e, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000006e, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 3 | 0x606134 | (unique, 0x31500, 1) = int_equal((unique, 0x1000006e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000006e, 1), (const, 0x0, 1) | inferred |
| 4 | 0x606134 | if ((unique, 0x31500, 1)) goto (ram, 0x60615c, 1) |  | (ram, 0x60615c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x606158 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x606158 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x606158 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x606158 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x606158 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x606158 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x60615c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 12 | 0x606160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 13 | 0x60616c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 14 | 0x60616c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7b, 4) | inferred |
| 15 | 0x60616c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x7b, 4) | inferred |
| 16 | 0x60616c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7b, 4) | inferred |
| 17 | 0x60616c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7b, 4) | inferred |
| 18 | 0x60616c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | inferred |
| 19 | 0x60616c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7b, 4) | inferred |
| 20 | 0x60616c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7b, 4) | inferred |
| 21 | 0x60616c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7b, 4) | inferred |
| 22 | 0x60616c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7b, 4) | inferred |
| 23 | 0x60616c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 24 | 0x606170 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x606170 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 26 | 0x606174 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x606174 | if ((unique, 0x31500, 1)) goto (ram, 0x606138, 1) |  | (ram, 0x606138, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x606178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x606178 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x60617c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 31 | 0x606180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 32 | 0x606188 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 33 | 0x60618c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 34 | 0x606190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 35 | 0x606194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x606198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 37 | 0x60619c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 38 | 0x6061a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x6061a8 | branch((ram, 0x6061b4, 1)) |  | (ram, 0x6061b4, 1) | inferred |
| 40 | 0x6061ac | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 41 | 0x6061ac | (register, 0x4040, 8) = phi((unique, 0x100000fe, 8), (unique, 0x10000106, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8), (unique, 0x10000126, 8), (unique, 0x1000012e, 8), (unique, 0x10000136, 8), (unique, 0x1000013e, 8), (unique, 0x10000146, 8)) | (register, 0x4040, 8) | (unique, 0x100000fe, 8), (unique, 0x10000106, 8), (unique, 0x100001... | inferred |
| 42 | 0x6061ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15e, 4) | inferred |
| 43 | 0x6061ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x15e, 4) | inferred |
| 44 | 0x6061ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15e, 4) | inferred |
| 45 | 0x6061ac | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x15e, 4) | inferred |
| 46 | 0x6061ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15e, 4) | inferred |
| 47 | 0x6061ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | inferred |
| 48 | 0x6061ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15e, 4) | inferred |
| 49 | 0x6061ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15e, 4) | inferred |
| 50 | 0x6061ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15e, 4) | inferred |
| 51 | 0x6061ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | inferred |
| 52 | 0x6061b0 | (unique, 0x78c00, 1) = (register, 0x40a0, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (register, 0x40a0, 1), (const, 0x1, 1) | exact |
| 53 | 0x6061b4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 54 | 0x6061b4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 55 | 0x6061b4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 56 | 0x6061b4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 57 | 0x6061b4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 58 | 0x6061b4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 59 | 0x6061b4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 60 | 0x6061b4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 61 | 0x6061b4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 62 | 0x6061b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 63 | 0x6061b4 | (register, 0x40a0, 1) = phi((unique, 0x4a100, 1), (register, 0x40a0, 1), (unique, 0x78c00, 1)) | (register, 0x40a0, 1) | (unique, 0x4a100, 1), (register, 0x40a0, 1), (unique, 0x78c00, 1) | inferred |
| 64 | 0x6061b8 | (register, 0x105, 1) = int_less((register, 0x40a0, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x40a0, 1), (unique, 0x4a100, 1) | inferred |
| 65 | 0x6061bc | if ((register, 0x105, 1)) goto (ram, 0x606298, 1) |  | (ram, 0x606298, 1), (register, 0x105, 1) | inferred |
| 66 | 0x6061c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 67 | 0x6061c8 | (register, 0x4000, 8) = (ram, 0x606418, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x606418, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6061c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xde, 4) | inferred |
| 69 | 0x6061c8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | inferred |
| 70 | 0x6061c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | inferred |
| 71 | 0x6061c8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xde, 4) | inferred |
| 72 | 0x6061c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | inferred |
| 73 | 0x6061c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xde, 4) | inferred |
| 74 | 0x6061c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xde, 4) | inferred |
| 75 | 0x6061c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xde, 4) | inferred |
| 76 | 0x6061c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | inferred |
| 77 | 0x6061c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 78 | 0x6061cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6061cc | if ((unique, 0x31600, 1)) goto (ram, 0x60613c, 1) |  | (ram, 0x60613c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x6061d4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff50, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x6061d8 | if ((register, 0x108, 1)) goto (ram, 0x606250, 1) |  | (ram, 0x606250, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6061e0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff58, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff58, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6061e4 | if ((register, 0x108, 1)) goto (ram, 0x606258, 1) |  | (ram, 0x606258, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6061e4 | (unique, 0x10000106, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x6061ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff60, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff60, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x6061f0 | if ((register, 0x108, 1)) goto (ram, 0x606260, 1) |  | (ram, 0x606260, 1), (register, 0x108, 1) | inferred |
| 87 | 0x6061f0 | (unique, 0x1000010e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6061f8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff68, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff68, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x6061fc | if ((register, 0x108, 1)) goto (ram, 0x606268, 1) |  | (ram, 0x606268, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6061fc | (unique, 0x10000116, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000116, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x606204 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x606208 | if ((register, 0x108, 1)) goto (ram, 0x606270, 1) |  | (ram, 0x606270, 1), (register, 0x108, 1) | inferred |
| 93 | 0x606208 | (unique, 0x1000011e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x606210 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x606214 | if ((register, 0x108, 1)) goto (ram, 0x606278, 1) |  | (ram, 0x606278, 1), (register, 0x108, 1) | inferred |
| 96 | 0x606214 | (unique, 0x10000126, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x60621c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x606220 | if ((register, 0x108, 1)) goto (ram, 0x606280, 1) |  | (ram, 0x606280, 1), (register, 0x108, 1) | inferred |
| 99 | 0x606220 | (unique, 0x1000012e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x606228 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff88, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x60622c | if ((register, 0x108, 1)) goto (ram, 0x606288, 1) |  | (ram, 0x606288, 1), (register, 0x108, 1) | inferred |
| 102 | 0x60622c | (unique, 0x10000136, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x606234 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff90, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff90, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x606238 | if ((register, 0x108, 1)) goto (ram, 0x606290, 1) |  | (ram, 0x606290, 1), (register, 0x108, 1) | inferred |
| 105 | 0x606238 | (unique, 0x1000013e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013e, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x606240 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff98, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x606244 | if ((register, 0x108, 1)) goto (ram, 0x6061b4, 1) |  | (ram, 0x6061b4, 1), (register, 0x108, 1) | inferred |
| 108 | 0x606244 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x606250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 110 | 0x606254 | branch((ram, 0x6061ac, 1)) |  | (ram, 0x6061ac, 1) | inferred |
| 111 | 0x606254 | (unique, 0x100000fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x606104\n0x606134"]
    BB1["Block 1\n0x60615c\n0x606174"]
    BB2["Block 2\n0x606178\n0x6061a8"]
    BB3["Block 3\n0x6061b4\n0x6061bc"]
    BB4["Block 4\n0x6061c0\n0x6061cc"]
    BB5["Block 5\n0x6061d0\n0x6061d8"]
    BB6["Block 6\n0x6061dc\n0x6061e4"]
    BB7["Block 7\n0x6061e8\n0x6061f0"]
    BB8["Block 8\n0x6061f4\n0x6061fc"]
    BB9["Block 9\n0x606200\n0x606208"]
    BB10["Block 10\n0x60620c\n0x606214"]
    BB11["Block 11\n0x606218\n0x606220"]
    BB12["Block 12\n0x606224\n0x60622c"]
    BB13["Block 13\n0x606230\n0x606238"]
    BB14["Block 14\n0x60623c\n0x606244"]
    BB15["Block 15\n0x606250\n0x606254"]
    BB16["Block 16\n0x6061ac\n0x6061b0"]
    BB17["Block 17\n0x60613c\n0x606158"]
    BB18["Block 18\n0x60613c\n0x60629c"]
    BB19["Block 19\n0x606138\n0x606158"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606104 | 0x606134 | 0 | 2 |
| 1 | 0x60615c | 0x606174 | 1 | 2 |
| 2 | 0x606178 | 0x6061a8 | 1 | 1 |
| 3 | 0x6061b4 | 0x6061bc | 3 | 2 |
| 4 | 0x6061c0 | 0x6061cc | 1 | 2 |
| 5 | 0x6061d0 | 0x6061d8 | 1 | 2 |
| 6 | 0x6061dc | 0x6061e4 | 1 | 2 |
| 7 | 0x6061e8 | 0x6061f0 | 1 | 2 |
| 8 | 0x6061f4 | 0x6061fc | 1 | 2 |
| 9 | 0x606200 | 0x606208 | 1 | 2 |
| 10 | 0x60620c | 0x606214 | 1 | 2 |
| 11 | 0x606218 | 0x606220 | 1 | 2 |
| 12 | 0x606224 | 0x60622c | 1 | 2 |
| 13 | 0x606230 | 0x606238 | 1 | 2 |
| 14 | 0x60623c | 0x606244 | 1 | 2 |
| 15 | 0x606250 | 0x606254 | 1 | 1 |
| 16 | 0x6061ac | 0x6061b0 | 10 | 1 |
| 17 | 0x60613c | 0x606158 | 1 | 0 |
| 18 | 0x60613c | 0x60629c | 1 | 0 |
| 19 | 0x606138 | 0x606158 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x606104\n0x606137"]
    BB1["Block 1\n0x606138\n0x60613b"]
    BB2["Block 2\n0x60613c\n0x60615b"]
    BB3["Block 3\n0x60615c\n0x606177"]
    BB4["Block 4\n0x606178\n0x6061ab"]
    BB5["Block 5\n0x6061ac\n0x6061b3"]
    BB6["Block 6\n0x6061b4\n0x6061bf"]
    BB7["Block 7\n0x6061c0\n0x6061cf"]
    BB8["Block 8\n0x6061d0\n0x6061db"]
    BB9["Block 9\n0x6061dc\n0x6061e7"]
    BB10["Block 10\n0x6061e8\n0x6061f3"]
    BB11["Block 11\n0x6061f4\n0x6061ff"]
    BB12["Block 12\n0x606200\n0x60620b"]
    BB13["Block 13\n0x60620c\n0x606217"]
    BB14["Block 14\n0x606218\n0x606223"]
    BB15["Block 15\n0x606224\n0x60622f"]
    BB16["Block 16\n0x606230\n0x60623b"]
    BB17["Block 17\n0x60623c\n0x606247"]
    BB18["Block 18\n0x606248\n0x60624f"]
    BB19["Block 19\n0x606250\n0x606257"]
    BB20["Block 20\n0x606258\n0x60625f"]
    BB21["Block 21\n0x606260\n0x606267"]
    BB22["Block 22\n0x606268\n0x60626f"]
    BB23["Block 23\n0x606270\n0x606277"]
    BB24["Block 24\n0x606278\n0x60627f"]
    BB25["Block 25\n0x606280\n0x606287"]
    BB26["Block 26\n0x606288\n0x60628f"]
    BB27["Block 27\n0x606290\n0x606297"]
    BB28["Block 28\n0x606298\n0x60629f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"UNCONDITIONAL JUMP"| BB5
    BB20 -->|"UNCONDITIONAL JUMP"| BB5
    BB21 -->|"UNCONDITIONAL JUMP"| BB5
    BB22 -->|"UNCONDITIONAL JUMP"| BB5
    BB23 -->|"UNCONDITIONAL JUMP"| BB5
    BB24 -->|"UNCONDITIONAL JUMP"| BB5
    BB25 -->|"UNCONDITIONAL JUMP"| BB5
    BB26 -->|"UNCONDITIONAL JUMP"| BB5
    BB27 -->|"UNCONDITIONAL JUMP"| BB5
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606104 | 0x606137 | 13 |
| 1 | 0x606138 | 0x60613b | 1 |
| 2 | 0x60613c | 0x60615b | 8 |
| 3 | 0x60615c | 0x606177 | 7 |
| 4 | 0x606178 | 0x6061ab | 13 |
| 5 | 0x6061ac | 0x6061b3 | 2 |
| 6 | 0x6061b4 | 0x6061bf | 3 |
| 7 | 0x6061c0 | 0x6061cf | 4 |
| 8 | 0x6061d0 | 0x6061db | 3 |
| 9 | 0x6061dc | 0x6061e7 | 3 |
| 10 | 0x6061e8 | 0x6061f3 | 3 |
| 11 | 0x6061f4 | 0x6061ff | 3 |
| 12 | 0x606200 | 0x60620b | 3 |
| 13 | 0x60620c | 0x606217 | 3 |
| 14 | 0x606218 | 0x606223 | 3 |
| 15 | 0x606224 | 0x60622f | 3 |
| 16 | 0x606230 | 0x60623b | 3 |
| 17 | 0x60623c | 0x606247 | 3 |
| 18 | 0x606248 | 0x60624f | 2 |
| 19 | 0x606250 | 0x606257 | 2 |
| 20 | 0x606258 | 0x60625f | 2 |
| 21 | 0x606260 | 0x606267 | 2 |
| 22 | 0x606268 | 0x60626f | 2 |
| 23 | 0x606270 | 0x606277 | 2 |
| 24 | 0x606278 | 0x60627f | 2 |
| 25 | 0x606280 | 0x606287 | 2 |
| 26 | 0x606288 | 0x60628f | 2 |
| 27 | 0x606290 | 0x606297 | 2 |
| 28 | 0x606298 | 0x60629f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 5 | 15 |
| 5 | 16 |
| 3 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x606418, 8) |

## Call Graph

```mermaid
flowchart LR
    CanCopJoinPursuit["CanCopJoinPursuit"]
    SetPursuitCop_caller["SetPursuitCop"]
    SetPursuitCop_caller --> CanCopJoinPursuit
    CanCopJoinPursuit_caller["CanCopJoinPursuit"]
    CanCopJoinPursuit_caller --> CanCopJoinPursuit
    memcpy_callee["memcpy"]
    CanCopJoinPursuit -->|"call"| memcpy_callee
    ComputePursuitCopToDisplace_callee["ComputePursuitCopToDisplace"]
    CanCopJoinPursuit -->|"call"| ComputePursuitCopToDisplace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPursuitCop` | `CWanted` | `0x606868` |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x60616c` | No | Yes | memcpy |
| `ComputePursuitCopToDisplace` | `CWanted` | `0x606418` | `0x6061c8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942040` | — | — | DATA | No | Yes |
| `0x321f2c` | CWanted::CanCopJoinPursuit | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b48` | — | — | INDIRECTION | No | Yes |
| `0x8d4dd8` | — | — | DATA | No | Yes |
| `0x606890` | CWanted::SetPursuitCop | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

