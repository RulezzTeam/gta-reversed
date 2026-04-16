# Function: `Initialise`

> **Qualified Name:** `CAnimManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e5f4` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x65e5f4` .. `0x65e6cf` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4200
DWARF DIE: c355d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65e5f4
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ReadAnimAssociationDefinitions @ 0x660cc4 | CAnimManager
 * CALLEE: RegisterAnimBlock @ 0x32d210 | CAnimManager
 * TYPE: CLink<CAnimBlendHierarchy_*> * | CLink<CAnimBlendHierarchy_*>
 * TYPE: long * | long
 */

/* Init_overlay.cpp:4200
   DWARF DIE: c355d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::Initialise(void)

{
  long *plVar1;
  CLink<CAnimBlendHierarchy_*> *pCVar2;
  CLink<CAnimBlendHierarchy_*> *pCVar3;
  long lVar4;
  long lVar5;
  
                    /* Begin: inline void Init(CLinkList<CAnimBlendHierarchy_*> * this, int32 size)
                        */
  ms_numAnimations = 0;
  ms_numAnimBlocks = 0;
  ms_numAnimAssocDefinitions = 0x76;
  pCVar2 = operator_new__(0x4b0);
  ms_animCache.m_lastFreeLink.m_pPrev = pCVar2 + 0x31;
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
  pCVar2[0x30].m_pNext = ms_animCache.m_lastFreeLink.m_pPrev;
  pCVar3 = pCVar2 + 0x30;
  ms_animCache.m_firstLink.m_pNext = &ms_animCache.m_lastLink;
  pCVar2[0x31].m_pNext = &ms_animCache.m_lastFreeLink;
  lVar4 = 0x30;
  ms_animCache.m_lastLink.m_pPrev = &ms_animCache.m_firstLink;
  ms_animCache.m_pStore = pCVar2;
  pCVar2[0x31].m_pPrev = &ms_animCache.m_firstFreeLink;
  pCVar2[0x31].m_pPrev = pCVar3;
  lVar5 = 0x478;
  pCVar2[0x30].m_pPrev = &ms_animCache.m_firstFreeLink;
  ms_animCache.m_firstFreeLink.m_pNext = pCVar3;
  do {
    pCVar2 = ms_animCache.m_pStore;
    lVar4 = lVar4 + -1;
    plVar1 = (long *)((long)&(ms_animCache.m_pStore)->item + lVar5);
    *plVar1 = (long)pCVar3;
    lVar5 = lVar5 + -0x18;
    pCVar3 = pCVar2 + lVar4;
    pCVar2 = (CLink<CAnimBlendHierarchy_*> *)(plVar1 + -2);
    (ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xca88e0;
    ms_animCache.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar5 != -8);
  ReadAnimAssociationDefinitions();
  RegisterAnimBlock("ped");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e61c` | **COPY** | `(ram, 0xca88a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x65e620` | **COPY** | `(ram, 0xca88a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x65e624` | **COPY** | `(ram, 0xca8918, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 3 | `0x65e628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4b0, 8)` | Direct function call |
| 4 | `0x65e628` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65e628` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65e628` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65e628` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65e628` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65e628` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65e628` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65e628` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65e634` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x65e638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 14 | `0x65e638` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65e638` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65e638` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65e638` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x65e638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65e63c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x65e648` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65e648` | **PTRSUB** | `(ram, 0xca88c0, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65e658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 23 | `0x65e658` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65e658` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65e658` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65e658` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(unique, 0x23700, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65e658` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65e658` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x65e658` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x65e658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x65e658` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x65e660` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 33 | `0x65e668` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x65e668` | **PTRSUB** | `(ram, 0xca88d0, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x65e66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 36 | `0x65e66c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65e66c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65e66c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65e66c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65e66c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65e66c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(unique, 0x1000014b, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65e66c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65e66c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65e66c` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x65e66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65e66c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65e66c` | **COPY** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x65e670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x65e670` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65e670` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65e670` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65e670` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65e670` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65e670` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65e670` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65e670` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x65e670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65e674` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x478, 8)` | Direct copy/assignment of a value |
| 59 | `0x65e67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 60 | `0x65e67c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65e67c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65e67c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65e67c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65e67c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65e67c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65e67c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65e67c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x65e67c` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x65e67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x65e67c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x65e680` | **COPY** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x65e684` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x65e684` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x65e684` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(unique, 0x1000013b, 8), (unique, 0x10000143, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (ram, 0xca8900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x65e684` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x65e684` | **COPY** | `(unique, 0x1000012b, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |
| 84 | `0x65e688` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 85 | `0x65e68c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(ram, 0xca8910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x65e68c` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (register, 0x4060, 8)` | Integer addition |
| 87 | `0x65e68c` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 88 | `0x65e68c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 89 | `0x65e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000016b, 8)` | Store value to memory address |
| 90 | `0x65e690` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65e690` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65e690` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65e690` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65e690` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65e690` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65e690` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65e690` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65e690` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 99 | `0x65e698` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 100 | `0x65e69c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x65e6a0` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x65e6a0` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 103 | `0x65e6a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 104 | `0x65e6a4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x65e6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 106 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65e6a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65e6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x65e6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xca88e0, 8)` | Store value to memory address |
| 115 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65e6b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65e6b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x65e6b8` | **CBRANCH** | `` | `(ram, 0x65e684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x65e6b8` | **COPY** | `(unique, 0x10000143, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 125 | `0x65e6bc` | **CALL** | `` | `(ram, 0x660cc4, 8)` | Direct function call |
| 126 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000143, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65e6bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65e6cc` | **CALL** | `` | `(ram, 0x32d210, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 135 | `0x65e6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65e6cc` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 138 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65e6cc` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 140 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x65e6cc` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 142 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65e6cc` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 144 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65e6cc` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 146 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65e6cc` | **COPY** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8)` | Direct copy/assignment of a value |
| 148 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65e6cc` | **COPY** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |
| 150 | `0x65e6cc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65e6cc` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 152 | `0x65e6cc` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x859b41, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000012b, 8) | ? | — | 385 | 389 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 393 | 366 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 126 | 398 | 272 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 108 | 396 | 288 |
| lVar5 | (register, 0x4060, 8) | ? | — | 111 | 384 | 273 |
| lVar5 | (register, 0x4060, 8) | ? | — | 89 | 229 | 140 |
| lVar5 | (register, 0x4060, 8) | ? | — | 111 | 229 | 118 |
| lVar4 | (register, 0x4050, 8) | ? | — | 99 | 218 | 119 |
| lVar4 | (register, 0x4050, 8) | ? | — | 80 | 218 | 138 |
| lVar4 | (register, 0x4050, 8) | ? | — | 99 | 385 | 286 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 88 | 391 | 303 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 214 | 397 | 183 |
| pCVar3 | (register, 0x4070, 8) | ? | — | 214 | 385 | 171 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4060, 8) | 0x65e684 | INT_ADD@0x65e68c, INT_ADD@0x65e698 |
| lVar4 | (register, 0x4050, 8) | 0x65e684 | INT_ADD@0x65e688 |
| pCVar3 | (register, 0x4048, 8) | 0x65e684 | CAST@0x65e690 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65e5f4 | — |
| block_1 | BlockNode | B1 | 0x65e684 | — |
| block_2 | BlockNode | B2 | 0x65e6bc | — |
| stmt_0 | StmtNode | assignment | 0x65e61c | 0 |
| expr_1 | ExprNode | (ram, 0xca88a0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x65e620 | 1 |
| expr_3 | ExprNode | (ram, 0xca88a4, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65e624 | 2 |
| expr_5 | ExprNode | (ram, 0xca8918, 4) (const, 0x76, 4) | — | — |
| stmt_6 | StmtNode | call | 0x65e628 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x4b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65e628 | 4 |
| expr_9 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65e628 | 5 |
| expr_11 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65e628 | 6 |
| expr_13 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65e628 | 7 |
| expr_15 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65e628 | 8 |
| expr_17 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65e628 | 9 |
| expr_19 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65e628 | 10 |
| expr_21 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65e628 | 11 |
| expr_23 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65e634 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | store | 0x65e638 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65e638 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65e638 | 15 |
| expr_31 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65e638 | 16 |
| expr_33 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65e638 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18... | — | — |
| stmt_36 | StmtNode | assignment | 0x65e638 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65e63c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65e648 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65e648 | 21 |
| expr_43 | ExprNode | (ram, 0xca88c0, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x65e658 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x65e658 | 23 |
| expr_47 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65e658 | 24 |
| expr_49 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65e658 | 25 |
| expr_51 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65e658 | 26 |
| expr_53 | ExprNode | (ram, 0xca8900, 8) (unique, 0x23700, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65e658 | 27 |
| expr_55 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65e658 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65e658 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_60 | StmtNode | assignment | 0x65e658 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65e658 | 31 |
| expr_63 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65e660 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65e668 | 33 |
| expr_67 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65e668 | 34 |
| expr_69 | ExprNode | (ram, 0xca88d0, 8) (unique, 0x10000153, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x65e66c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65e66c | 36 |
| expr_73 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65e66c | 37 |
| expr_75 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65e66c | 38 |
| expr_77 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65e66c | 39 |
| expr_79 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65e66c | 40 |
| expr_81 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65e66c | 41 |
| expr_83 | ExprNode | (ram, 0xca8910, 8) (unique, 0x1000014b, 8), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65e66c | 42 |
| expr_85 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65e66c | 43 |
| expr_87 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65e66c | 44 |
| expr_89 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_90 | StmtNode | assignment | 0x65e66c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65e66c | 46 |
| expr_93 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65e66c | 47 |
| expr_95 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x65e670 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x65e670 | 49 |
| expr_99 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65e670 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65e670 | 51 |
| expr_103 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65e670 | 52 |
| expr_105 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65e670 | 53 |
| expr_107 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65e670 | 54 |
| expr_109 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65e670 | 55 |
| expr_111 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65e670 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18... | — | — |
| stmt_114 | StmtNode | assignment | 0x65e670 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x65e674 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (const, 0x478, 8) | — | — |
| stmt_118 | StmtNode | store | 0x65e67c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65e67c | 60 |
| expr_121 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x5e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65e67c | 61 |
| expr_123 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x5e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65e67c | 62 |
| expr_125 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65e67c | 63 |
| expr_127 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65e67c | 64 |
| expr_129 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65e67c | 65 |
| expr_131 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65e67c | 66 |
| expr_133 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x5e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65e67c | 67 |
| expr_135 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x65e67c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18... | — | — |
| stmt_138 | StmtNode | assignment | 0x65e67c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65e67c | 70 |
| expr_141 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x65e680 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x65e684 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65e684 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x65e684 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65e684 | 75 |
| expr_151 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65e684 | 76 |
| expr_153 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65e684 | 77 |
| expr_155 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65e684 | 78 |
| expr_157 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x65e684 | 79 |
| expr_159 | ExprNode | (ram, 0xca88f0, 8) (unique, 0x1000013b, 8), (unique, 0x10000143, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x65e684 | 80 |
| expr_161 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (ram, 0xca8900, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65e684 | 81 |
| expr_163 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65e684 | 82 |
| expr_165 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65e684 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012b, 8) (ram, 0xca8910, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65e688 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65e68c | 85 |
| expr_171 | ExprNode | (unique, 0x100000fb, 8) (ram, 0xca8910, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65e68c | 86 |
| expr_173 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (register, 0x4060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65e68c | 87 |
| expr_175 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x65e68c | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000163, 8) | — | — |
| stmt_178 | StmtNode | store | 0x65e690 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65e690 | 90 |
| expr_181 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x6c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65e690 | 91 |
| expr_183 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x6c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65e690 | 92 |
| expr_185 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x6c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65e690 | 93 |
| expr_187 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x6c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65e690 | 94 |
| expr_189 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x6c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65e690 | 95 |
| expr_191 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x6c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65e690 | 96 |
| expr_193 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x6c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65e690 | 97 |
| expr_195 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65e690 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65e698 | 99 |
| expr_199 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65e69c | 100 |
| expr_201 | ExprNode | (register, 0x4070, 8) (unique, 0x1000012b, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x65e6a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000173, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_204 | StmtNode | assignment | 0x65e6a0 | 102 |
| expr_205 | ExprNode | (register, 0x4080, 8) (unique, 0x10000173, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x65e6a4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65e6a4 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x65e6a8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65e6a8 | 106 |
| expr_213 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x7e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65e6a8 | 107 |
| expr_215 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x7e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65e6a8 | 108 |
| expr_217 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x7e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65e6a8 | 109 |
| expr_219 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x7e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65e6a8 | 110 |
| expr_221 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x7e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65e6a8 | 111 |
| expr_223 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x7e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65e6a8 | 112 |
| expr_225 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65e6a8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88f0, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x65e6b0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xca88e0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x65e6b0 | 115 |
| expr_231 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x82, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65e6b0 | 116 |
| expr_233 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x82, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65e6b0 | 117 |
| expr_235 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65e6b0 | 118 |
| expr_237 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65e6b0 | 119 |
| expr_239 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65e6b0 | 120 |
| expr_241 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x82, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65e6b0 | 121 |
| expr_243 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x82, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65e6b0 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_246 | StmtNode | branch | 0x65e6b8 | 123 |
| expr_247 | ExprNode | None (ram, 0x65e684, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x65e6b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000143, 8) (register, 0x4080, 8) | — | — |
| stmt_250 | StmtNode | call | 0x65e6bc | 125 |
| expr_251 | ExprNode | None (ram, 0x660cc4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x65e6bc | 126 |
| expr_253 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x88, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65e6bc | 127 |
| expr_255 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x88, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65e6bc | 128 |
| expr_257 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x88, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65e6bc | 129 |
| expr_259 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x88, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65e6bc | 130 |
| expr_261 | ExprNode | (ram, 0xca88f0, 8) (unique, 0x10000143, 8), (const, 0x88, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65e6bc | 131 |
| expr_263 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x88, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65e6bc | 132 |
| expr_265 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x88, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65e6bc | 133 |
| expr_267 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x88, 4) | — | — |
| stmt_268 | StmtNode | call | 0x65e6cc | 134 |
| expr_269 | ExprNode | None (ram, 0x32d210, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_270 | StmtNode | return | 0x65e6cc | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x65e6cc | 136 |
| expr_273 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x98, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65e6cc | 137 |
| expr_275 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65e6cc | 138 |
| expr_277 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x98, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65e6cc | 139 |
| expr_279 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65e6cc | 140 |
| expr_281 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x98, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65e6cc | 141 |
| expr_283 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x65e6cc | 142 |
| expr_285 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x98, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65e6cc | 143 |
| expr_287 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x65e6cc | 144 |
| expr_289 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x98, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65e6cc | 145 |
| expr_291 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x65e6cc | 146 |
| expr_293 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x98, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65e6cc | 147 |
| expr_295 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x65e6cc | 148 |
| expr_297 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x98, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65e6cc | 149 |
| expr_299 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x65e6cc | 150 |
| expr_301 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x98, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65e6cc | 151 |
| expr_303 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65e6cc | 152 |
| expr_305 | ExprNode | (unique, 0x1000003b, 8) (const, 0x859b41, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65e61c | (ram, 0xca88a0, 4) = copy((const, 0x0, 4)) | (ram, 0xca88a0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x65e620 | (ram, 0xca88a4, 4) = copy((const, 0x0, 4)) | (ram, 0xca88a4, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x65e624 | (ram, 0xca8918, 4) = copy((const, 0x76, 4)) | (ram, 0xca8918, 4) | (const, 0x76, 4) | inferred |
| 3 | 0x65e628 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x4b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x4b0, 8) | inferred |
| 4 | 0x65e628 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x1b, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x65e628 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x1b, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x65e628 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x1b, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x65e628 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x1b, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x65e628 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x1b, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x1b, 4) | inferred |
| 9 | 0x65e628 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x1b, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x65e628 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x1b, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x65e628 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1b, 4) | inferred |
| 12 | 0x65e634 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 13 | 0x65e638 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 14 | 0x65e638 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x27, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x27, 4) | inferred |
| 15 | 0x65e638 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x27, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x27, 4) | inferred |
| 16 | 0x65e638 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x27, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x27, 4) | inferred |
| 17 | 0x65e638 | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 18 | 0x65e638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x10, 8) | inferred |
| 19 | 0x65e63c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 20 | 0x65e648 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 21 | 0x65e648 | (ram, 0xca88c0, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (ram, 0xca88c0, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 22 | 0x65e658 | *((unique, 0xc200, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8) | exact |
| 23 | 0x65e658 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x46, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x46, 4) | inferred |
| 24 | 0x65e658 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x46, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x46, 4) | inferred |
| 25 | 0x65e658 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x46, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x46, 4) | inferred |
| 26 | 0x65e658 | (ram, 0xca8900, 8) = indirect((unique, 0x23700, 8), (const, 0x46, 4)) | (ram, 0xca8900, 8) | (unique, 0x23700, 8), (const, 0x46, 4) | inferred |
| 27 | 0x65e658 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x46, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x46, 4) | inferred |
| 28 | 0x65e658 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 29 | 0x65e658 | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 30 | 0x65e658 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x10, 8) | inferred |
| 31 | 0x65e658 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x48, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x48, 8) | inferred |
| 32 | 0x65e660 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 33 | 0x65e668 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 34 | 0x65e668 | (ram, 0xca88d0, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 4)) | (ram, 0xca88d0, 8) | (unique, 0x10000153, 8), (const, 0x0, 4) | inferred |
| 35 | 0x65e66c | *((unique, 0xc200, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000053, 8) | exact |
| 36 | 0x65e66c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x56, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x56, 4) | inferred |
| 37 | 0x65e66c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x56, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x56, 4) | inferred |
| 38 | 0x65e66c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x56, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x56, 4) | inferred |
| 39 | 0x65e66c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x56, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x56, 4) | inferred |
| 40 | 0x65e66c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x56, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x56, 4) | inferred |
| 41 | 0x65e66c | (ram, 0xca8910, 8) = indirect((unique, 0x1000014b, 8), (const, 0x56, 4)) | (ram, 0xca8910, 8) | (unique, 0x1000014b, 8), (const, 0x56, 4) | inferred |
| 42 | 0x65e66c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x56, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x56, 4) | inferred |
| 43 | 0x65e66c | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 44 | 0x65e66c | (unique, 0x100000bb, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 45 | 0x65e66c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 46 | 0x65e66c | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x30, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x30, 8) | inferred |
| 47 | 0x65e66c | (unique, 0x1000014b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x65e670 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x65e670 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x58, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x58, 4) | inferred |
| 50 | 0x65e670 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x58, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x58, 4) | inferred |
| 51 | 0x65e670 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x58, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x58, 4) | inferred |
| 52 | 0x65e670 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x58, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x58, 4) | inferred |
| 53 | 0x65e670 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x58, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x58, 4) | inferred |
| 54 | 0x65e670 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x58, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x58, 4) | inferred |
| 55 | 0x65e670 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x58, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x58, 4) | inferred |
| 56 | 0x65e670 | (unique, 0x100000d3, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 57 | 0x65e670 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 58 | 0x65e674 | (register, 0x4060, 8) = copy((const, 0x478, 8)) | (register, 0x4060, 8) | (const, 0x478, 8) | inferred |
| 59 | 0x65e67c | *((unique, 0xc200, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | exact |
| 60 | 0x65e67c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x5e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x5e, 4) | inferred |
| 61 | 0x65e67c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x5e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x5e, 4) | inferred |
| 62 | 0x65e67c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x5e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x5e, 4) | inferred |
| 63 | 0x65e67c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x5e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x5e, 4) | inferred |
| 64 | 0x65e67c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x5e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x5e, 4) | inferred |
| 65 | 0x65e67c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x5e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x5e, 4) | inferred |
| 66 | 0x65e67c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5e, 4) | inferred |
| 67 | 0x65e67c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 68 | 0x65e67c | (unique, 0x100000e3, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 69 | 0x65e67c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 70 | 0x65e67c | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x30, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x30, 8) | inferred |
| 71 | 0x65e680 | (unique, 0x1000013b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x65e684 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 73 | 0x65e684 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 74 | 0x65e684 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 75 | 0x65e684 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 76 | 0x65e684 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 77 | 0x65e684 | (ram, 0xca88c0, 8) = phi((ram, 0xca88c0, 8), (ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (ram, 0xca88c0, 8) | inferred |
| 78 | 0x65e684 | (ram, 0xca88d0, 8) = phi((ram, 0xca88d0, 8), (ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (ram, 0xca88d0, 8) | inferred |
| 79 | 0x65e684 | (ram, 0xca88f0, 8) = phi((unique, 0x1000013b, 8), (unique, 0x10000143, 8)) | (ram, 0xca88f0, 8) | (unique, 0x1000013b, 8), (unique, 0x10000143, 8) | inferred |
| 80 | 0x65e684 | (ram, 0xca8900, 8) = phi((ram, 0xca8900, 8), (ram, 0xca8900, 8)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (ram, 0xca8900, 8) | inferred |
| 81 | 0x65e684 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 82 | 0x65e684 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 83 | 0x65e684 | (unique, 0x1000012b, 8) = copy((ram, 0xca8910, 8)) | (unique, 0x1000012b, 8) | (ram, 0xca8910, 8) | inferred |
| 84 | 0x65e688 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 85 | 0x65e68c | (unique, 0x100000fb, 8) = ptrsub((ram, 0xca8910, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (ram, 0xca8910, 8), (const, 0x0, 8) | inferred |
| 86 | 0x65e68c | (unique, 0x10000163, 8) = (unique, 0x1000015b, 8) + (register, 0x4060, 8) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (register, 0x4060, 8) | exact |
| 87 | 0x65e68c | (unique, 0x1000015b, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000fb, 8) | inferred |
| 88 | 0x65e68c | (unique, 0x24100, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x24100, 8) | (unique, 0x10000163, 8) | inferred |
| 89 | 0x65e690 | *((unique, 0x24100, 8)) = (unique, 0x1000016b, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000016b, 8) | exact |
| 90 | 0x65e690 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x6c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x6c, 4) | inferred |
| 91 | 0x65e690 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x6c, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x6c, 4) | inferred |
| 92 | 0x65e690 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x6c, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x6c, 4) | inferred |
| 93 | 0x65e690 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x6c, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x6c, 4) | inferred |
| 94 | 0x65e690 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x6c, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x6c, 4) | inferred |
| 95 | 0x65e690 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x6c, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x6c, 4) | inferred |
| 96 | 0x65e690 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x6c, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x6c, 4) | inferred |
| 97 | 0x65e690 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6c, 4) | inferred |
| 98 | 0x65e690 | (unique, 0x1000016b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8) | inferred |
| 99 | 0x65e698 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffe8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 100 | 0x65e69c | (register, 0x4070, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4070, 8) | (unique, 0x1000012b, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 101 | 0x65e6a0 | (unique, 0x10000173, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000173, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 102 | 0x65e6a0 | (register, 0x4080, 8) = cast((unique, 0x10000173, 8)) | (register, 0x4080, 8) | (unique, 0x10000173, 8) | inferred |
| 103 | 0x65e6a4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0xfffffff8, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0xfffffff8, 4) | inferred |
| 104 | 0x65e6a4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 105 | 0x65e6a8 | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 106 | 0x65e6a8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x7e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x7e, 4) | inferred |
| 107 | 0x65e6a8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x7e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x7e, 4) | inferred |
| 108 | 0x65e6a8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x7e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x7e, 4) | inferred |
| 109 | 0x65e6a8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x7e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x7e, 4) | inferred |
| 110 | 0x65e6a8 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x7e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x7e, 4) | inferred |
| 111 | 0x65e6a8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x7e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x7e, 4) | inferred |
| 112 | 0x65e6a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7e, 4) | inferred |
| 113 | 0x65e6a8 | (unique, 0xc200, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88f0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x65e6b0 | *((unique, 0xcb00, 8)) = (const, 0xca88e0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xca88e0, 8) | exact |
| 115 | 0x65e6b0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x82, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x82, 4) | inferred |
| 116 | 0x65e6b0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x82, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x82, 4) | inferred |
| 117 | 0x65e6b0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x82, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x82, 4) | inferred |
| 118 | 0x65e6b0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x82, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x82, 4) | inferred |
| 119 | 0x65e6b0 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x82, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x82, 4) | inferred |
| 120 | 0x65e6b0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x82, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x82, 4) | inferred |
| 121 | 0x65e6b0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x82, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x82, 4) | inferred |
| 122 | 0x65e6b0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 123 | 0x65e6b8 | if ((register, 0x108, 1)) goto (ram, 0x65e684, 1) |  | (ram, 0x65e684, 1), (register, 0x108, 1) | inferred |
| 124 | 0x65e6b8 | (unique, 0x10000143, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000143, 8) | (register, 0x4080, 8) | inferred |
| 125 | 0x65e6bc | (ram, 0x660cc4, 8)() |  | (ram, 0x660cc4, 8) | inferred |
| 126 | 0x65e6bc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x88, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x88, 4) | inferred |
| 127 | 0x65e6bc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x88, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x88, 4) | inferred |
| 128 | 0x65e6bc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x88, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x88, 4) | inferred |
| 129 | 0x65e6bc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x88, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x88, 4) | inferred |
| 130 | 0x65e6bc | (ram, 0xca88f0, 8) = indirect((unique, 0x10000143, 8), (const, 0x88, 4)) | (ram, 0xca88f0, 8) | (unique, 0x10000143, 8), (const, 0x88, 4) | inferred |
| 131 | 0x65e6bc | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x88, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x88, 4) | inferred |
| 132 | 0x65e6bc | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x88, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x88, 4) | inferred |
| 133 | 0x65e6bc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x88, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x88, 4) | inferred |
| 134 | 0x65e6cc | (ram, 0x32d210, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x32d210, 8), (unique, 0x1000003b, 8) | inferred |
| 135 | 0x65e6cc | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x65e6cc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x98, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x98, 4) | inferred |
| 137 | 0x65e6cc | (ram, 0xca88a0, 4) = copy((ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4) | inferred |
| 138 | 0x65e6cc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x98, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x98, 4) | inferred |
| 139 | 0x65e6cc | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |
| 140 | 0x65e6cc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x98, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x98, 4) | inferred |
| 141 | 0x65e6cc | (ram, 0xca88c0, 8) = copy((ram, 0xca88c0, 8)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8) | inferred |
| 142 | 0x65e6cc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x98, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x98, 4) | inferred |
| 143 | 0x65e6cc | (ram, 0xca88d0, 8) = copy((ram, 0xca88d0, 8)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8) | inferred |
| 144 | 0x65e6cc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x98, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x98, 4) | inferred |
| 145 | 0x65e6cc | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 146 | 0x65e6cc | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x98, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x98, 4) | inferred |
| 147 | 0x65e6cc | (ram, 0xca8900, 8) = copy((ram, 0xca8900, 8)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8) | inferred |
| 148 | 0x65e6cc | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x98, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x98, 4) | inferred |
| 149 | 0x65e6cc | (ram, 0xca8910, 8) = copy((ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8) | inferred |
| 150 | 0x65e6cc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x98, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x98, 4) | inferred |
| 151 | 0x65e6cc | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |
| 152 | 0x65e6cc | (unique, 0x1000003b, 8) = copy((const, 0x859b41, 8)) | (unique, 0x1000003b, 8) | (const, 0x859b41, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65e5f4\n0x65e680"]
    BB1["Block 1\n0x65e684\n0x65e6b8"]
    BB2["Block 2\n0x65e6bc\n0x65e6cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e5f4 | 0x65e680 | 0 | 1 |
| 1 | 0x65e684 | 0x65e6b8 | 2 | 2 |
| 2 | 0x65e6bc | 0x65e6cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65e5f4\n0x65e683"]
    BB1["Block 1\n0x65e684\n0x65e6bb"]
    BB2["Block 2\n0x65e6bc\n0x65e6cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65e5f4 | 0x65e683 | 36 |
| 1 | 0x65e684 | 0x65e6bb | 14 |
| 2 | 0x65e6bc | 0x65e6cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x660cc4, 8) |
| call_arg | callee: (ram, 0x32d210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    ReadAnimAssociationDefinitions_callee["ReadAnimAssociationDefinitions"]
    Initialise -->|"call"| ReadAnimAssociationDefinitions_callee
    RegisterAnimBlock_callee["RegisterAnimBlock"]
    Initialise -->|"call"| RegisterAnimBlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65e628` | No | Yes | operator.new[] |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` | `0x65e6bc` | No | No |  |
| `RegisterAnimBlock` | `CAnimManager` | `0x32d210` | `0x65e6cc` | No | Yes | RegisterAnimBlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6a8` | — | — | INDIRECTION | No | Yes |
| `0x8dc9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAnimManager::Initialise | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

