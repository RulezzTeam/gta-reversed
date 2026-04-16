# Function: `Shutdown`

> **Qualified Name:** `CAnimManager::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566668` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x566668` .. `0x56673f` |

## Function Metadata

**Comment:**

AnimManager.cpp:58
DWARF DIE: 844a7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566668
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: Shutdown @ 0x32aff0 | CAnimBlendHierarchy
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: ~CAnimBlendAssocGroup @ 0x31fcf0 | CAnimBlendAssocGroup
 * TYPE: int | int
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: long | long
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimManager.cpp:58
   DWARF DIE: 844a7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::Shutdown(void)

{
  CAnimBlendAssocGroup *pCVar1;
  CAnimBlendAssocGroup *pCVar2;
  int iVar3;
  CAnimBlendHierarchy *this;
  long lVar4;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar3 = 0;
  do {
                    /* Begin: inline void RemoveAnimations(int32 index) */
    CStreaming::RemoveModel(iVar3 + 0x63e7);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xb4);
  if (0 < ms_numAnimations) {
    this = ms_aAnimations;
    lVar4 = 0;
    do {
      CAnimBlendHierarchy::Shutdown(this);
      lVar4 = lVar4 + 1;
      this = this + 1;
    } while (lVar4 < ms_numAnimations);
  }
                    /* Begin: inline void Shutdown(CLinkList<CAnimBlendHierarchy_*> * this) */
  if (ms_animCache.m_pStore != (CLink<CAnimBlendHierarchy_*> *)0x0) {
    operator_delete__(ms_animCache.m_pStore);
  }
  pCVar2 = ms_aAnimAssocGroups;
  ms_animCache.m_pStore = (CLink<CAnimBlendHierarchy_*> *)0x0;
  if (ms_aAnimAssocGroups != (CAnimBlendAssocGroup *)0x0) {
    pCVar1 = ms_aAnimAssocGroups + -1;
    lVar4 = *(long *)&pCVar1->m_grpId;
    if (lVar4 != 0) {
      lVar4 = lVar4 << 5;
      do {
        CAnimBlendAssocGroup::~CAnimBlendAssocGroup
                  ((CAnimBlendAssocGroup *)((long)&pCVar2[-1].m_pAnimBlock + lVar4));
        lVar4 = lVar4 + -0x20;
      } while (lVar4 != 0);
    }
    operator_delete__(&pCVar1->m_grpId);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566678` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x566680` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63e7, 4)` | Integer addition |
| 2 | `0x566680` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x566680` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x566680` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x566680` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x566684` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 7 | `0x566684` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x566684` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x566684` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x566688` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x56668c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xb4, 4)` | Integer inequality comparison (!=) |
| 12 | `0x566690` | **CBRANCH** | `` | `(ram, 0x566680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5666a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a0, 4)` | Signed integer less-than (<) |
| 14 | `0x5666a4` | **CBRANCH** | `` | `(ram, 0x5666d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5666ac` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5666b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x5666b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5666b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5666b4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5666b4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5666b4` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5666b8` | **CALL** | `` | `(ram, 0x32aff0, 8), (register, 0x4098, 8)` | Direct function call |
| 23 | `0x5666b8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5666b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5666b8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5666bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca88a0, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5666c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x5666c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5666cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 30 | `0x5666cc` | **CBRANCH** | `` | `(ram, 0x5666b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5666d0` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5666d0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5666d0` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5666dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xca8910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5666dc` | **CBRANCH** | `` | `(ram, 0x5666e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5666e0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xca8910, 8)` | Direct function call |
| 37 | `0x5666e0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5666e0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5666e0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5666e4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5666e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5666e4` | **COPY** | `(unique, 0x10000089, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 43 | `0x5666ec` | **COPY** | `(ram, 0xca8910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x5666f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xca88a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5666f4` | **CBRANCH** | `` | `(ram, 0x566730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5666fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 47 | `0x5666fc` | **PTRADD** | `(unique, 0x10000059, 8)` | `(ram, 0xca88a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5666fc` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5666fc` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 50 | `0x566700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x566700` | **CBRANCH** | `` | `(ram, 0x56671c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x566704` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 53 | `0x566708` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x566708` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x566708` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x566708` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x56670c` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000089, 8), (const, 0xffffffffffffffff, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 58 | `0x56670c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56670c` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (register, 0x40a8, 8)` | Integer addition |
| 60 | `0x56670c` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 61 | `0x56670c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 62 | `0x566710` | **CALL** | `` | `(ram, 0x31fcf0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x566710` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x566710` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x566710` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x566714` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 67 | `0x566718` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x566718` | **CBRANCH** | `` | `(ram, 0x566708, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x56671c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x56671c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x56671c` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x56672c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4098, 8)` | Direct function call |
| 73 | `0x56672c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x56672c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56672c` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 76 | `0x56672c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56672c` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 78 | `0x56672c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56672c` | **COPY** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |
| 80 | `0x56673c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x56673c` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 82 | `0x56673c` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 83 | `0x56673c` | **COPY** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 37 | 364 | 327 |
| iVar3 | (register, 0x4098, 4) | ? | — | 28 | 364 | 336 |
| iVar3 | (register, 0x4098, 4) | ? | — | 363 | 364 | 1 |
| pCVar2 | (unique, 0x10000089, 8) | ? | — | 475 | 478 | 3 |
| pCVar1 | (unique, 0x10000059, 8) | ? | — | 472 | 473 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 84 | 356 | 272 |
| lVar4 | (register, 0x4040, 8) | ? | — | 127 | 130 | 3 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 84 | 356 | 272 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 74 | 356 | 282 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 141 | 477 | 336 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 130 | 354 | 224 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 141 | 354 | 213 |
| this | (unique, 0x23700, 8) | ? | — | 350 | 471 | 121 |
| this | (register, 0x4098, 8) | ? | — | 77 | 471 | 394 |
| this | (register, 0x4098, 8) | ? | — | 73 | 350 | 277 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4098, 4) | 0x566680 | INT_ADD@0x566680, INT_ADD@0x566688 |
| lVar4 | (register, 0x40a8, 8) | 0x5666b4 | INT_ADD@0x5666c0 |
| lVar4 | (register, 0x40a8, 8) | 0x566708 | INT_ADD@0x56670c, INT_ADD@0x566714 |
| this | (register, 0x4098, 8) | 0x5666b4 | CALL@0x5666b8, PTRADD@0x5666c4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566668 | — |
| block_1 | BlockNode | B1 | 0x566680 | — |
| block_2 | BlockNode | B2 | 0x566694 | — |
| block_3 | BlockNode | B3 | 0x5666a8 | — |
| block_4 | BlockNode | B4 | 0x5666b4 | — |
| block_5 | BlockNode | B5 | 0x5666d0 | — |
| block_6 | BlockNode | B6 | 0x5666e0 | — |
| block_7 | BlockNode | B7 | 0x5666e4 | — |
| block_8 | BlockNode | B8 | 0x566730 | — |
| block_9 | BlockNode | B9 | 0x5666f8 | — |
| block_10 | BlockNode | B10 | 0x566704 | — |
| block_11 | BlockNode | B11 | 0x566708 | — |
| block_12 | BlockNode | B12 | 0x56671c | — |
| stmt_0 | StmtNode | assignment | 0x566678 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566680 | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x63e7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x566680 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x566680 | 3 |
| expr_7 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x566680 | 4 |
| expr_9 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x566680 | 5 |
| expr_11 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_12 | StmtNode | call | 0x566684 | 6 |
| expr_13 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x566684 | 7 |
| expr_15 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x566684 | 8 |
| expr_17 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x566684 | 9 |
| expr_19 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x566688 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56668c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xb4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x566690 | 12 |
| expr_25 | ExprNode | None (ram, 0x566680, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5666a4 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5666a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5666d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5666ac | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5666b0 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5666b4 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5666b4 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5666b4 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5666b4 | 20 |
| expr_41 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5666b4 | 21 |
| expr_43 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5666b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32aff0, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5666b8 | 23 |
| expr_47 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5666b8 | 24 |
| expr_49 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5666b8 | 25 |
| expr_51 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5666bc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (ram, 0xca88a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5666c0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5666c4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5666cc | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5666cc | 30 |
| expr_61 | ExprNode | None (ram, 0x5666b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5666d0 | 31 |
| expr_63 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5666d0 | 32 |
| expr_65 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5666d0 | 33 |
| expr_67 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5666dc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0xca8910, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5666dc | 35 |
| expr_71 | ExprNode | None (ram, 0x5666e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5666e0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xca8910, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5666e0 | 37 |
| expr_75 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x72, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5666e0 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x72, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5666e0 | 39 |
| expr_79 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5666e4 | 40 |
| expr_81 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5666e4 | 41 |
| expr_83 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5666e4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5666ec | 43 |
| expr_87 | ExprNode | (ram, 0xca8910, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5666f4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (ram, 0xca88a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5666f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x566730, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5666fc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5666fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000059, 8) (ram, 0xca88a8, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_96 | StmtNode | assignment | 0x5666fc | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (unique, 0x10000059, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5666fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000091, 8) (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x566700 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x566700 | 51 |
| expr_103 | ExprNode | None (ram, 0x56671c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x566704 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x566708 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x566708 | 54 |
| expr_109 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x566708 | 55 |
| expr_111 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x566708 | 56 |
| expr_113 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56670c | 57 |
| expr_115 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000089, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_116 | StmtNode | assignment | 0x56670c | 58 |
| expr_117 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56670c | 59 |
| expr_119 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56670c | 60 |
| expr_121 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000079, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56670c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_124 | StmtNode | call | 0x566710 | 62 |
| expr_125 | ExprNode | None (ram, 0x31fcf0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x566710 | 63 |
| expr_127 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x8c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x566710 | 64 |
| expr_129 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x8c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x566710 | 65 |
| expr_131 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x566714 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x566718 | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x566718 | 68 |
| expr_137 | ExprNode | None (ram, 0x566708, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x56671c | 69 |
| expr_139 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56671c | 70 |
| expr_141 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56671c | 71 |
| expr_143 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (ram, 0xca8910, 8) | — | — |
| stmt_144 | StmtNode | call | 0x56672c | 72 |
| expr_145 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | return | 0x56672c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56672c | 74 |
| expr_149 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56672c | 75 |
| expr_151 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56672c | 76 |
| expr_153 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56672c | 77 |
| expr_155 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56672c | 78 |
| expr_157 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56672c | 79 |
| expr_159 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8) | — | — |
| stmt_160 | StmtNode | return | 0x56673c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56673c | 81 |
| expr_163 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56673c | 82 |
| expr_165 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56673c | 83 |
| expr_167 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566678 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x566680 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63e7, 4) | exact |
| 2 | 0x566680 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x566680 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 4 | 0x566680 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 5 | 0x566680 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 6 | 0x566684 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 7 | 0x566684 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x21, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x21, 4) | inferred |
| 8 | 0x566684 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x21, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x21, 4) | inferred |
| 9 | 0x566684 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x21, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x21, 4) | inferred |
| 10 | 0x566688 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 11 | 0x56668c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xb4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xb4, 4) | inferred |
| 12 | 0x566690 | if ((register, 0x108, 1)) goto (ram, 0x566680, 1) |  | (ram, 0x566680, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5666a4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a0, 4) | inferred |
| 14 | 0x5666a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5666d0, 1) |  | (ram, 0x5666d0, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x5666ac | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 16 | 0x5666b0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x5666b4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x5666b4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x5666b4 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 20 | 0x5666b4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 21 | 0x5666b4 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 22 | 0x5666b8 | (ram, 0x32aff0, 8)((register, 0x4098, 8)) |  | (ram, 0x32aff0, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x5666b8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x4d, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x5666b8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x5666b8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x4d, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x4d, 4) | inferred |
| 26 | 0x5666bc | (register, 0x4040, 8) = int_sext((ram, 0xca88a0, 4)) | (register, 0x4040, 8) | (ram, 0xca88a0, 4) | inferred |
| 27 | 0x5666c0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 28 | 0x5666c4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 29 | 0x5666cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x5666cc | if ((unique, 0x2400, 1)) goto (ram, 0x5666b4, 1) |  | (ram, 0x5666b4, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x5666d0 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 32 | 0x5666d0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 33 | 0x5666d0 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 34 | 0x5666dc | (unique, 0x31600, 1) = int_notequal((ram, 0xca8910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xca8910, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5666dc | if ((unique, 0x31600, 1)) goto (ram, 0x5666e4, 1) |  | (ram, 0x5666e4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5666e0 | (ram, 0x31de60, 8)((ram, 0xca8910, 8)) |  | (ram, 0x31de60, 8), (ram, 0xca8910, 8) | inferred |
| 37 | 0x5666e0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x72, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x72, 4) | inferred |
| 38 | 0x5666e0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x72, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x72, 4) | inferred |
| 39 | 0x5666e0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x72, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x72, 4) | inferred |
| 40 | 0x5666e4 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 41 | 0x5666e4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 42 | 0x5666e4 | (unique, 0x10000089, 8) = copy((ram, 0xca88a8, 8)) | (unique, 0x10000089, 8) | (ram, 0xca88a8, 8) | inferred |
| 43 | 0x5666ec | (ram, 0xca8910, 8) = copy((const, 0x0, 8)) | (ram, 0xca8910, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x5666f4 | (unique, 0x31600, 1) = int_notequal((ram, 0xca88a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xca88a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5666f4 | if ((unique, 0x31600, 1)) goto (ram, 0x566730, 1) |  | (ram, 0x566730, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x5666fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 47 | 0x5666fc | (unique, 0x10000059, 8) = ptradd((ram, 0xca88a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x10000059, 8) | (ram, 0xca88a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8) | inferred |
| 48 | 0x5666fc | (register, 0x4098, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (unique, 0x10000059, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5666fc | (unique, 0x10000091, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000091, 8) | (register, 0x4098, 8) | inferred |
| 50 | 0x566700 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x566700 | if ((unique, 0x31600, 1)) goto (ram, 0x56671c, 1) |  | (ram, 0x56671c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x566704 | (register, 0x40a8, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 53 | 0x566708 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 54 | 0x566708 | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 55 | 0x566708 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 56 | 0x566708 | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 57 | 0x56670c | (unique, 0x10000071, 8) = ptradd((unique, 0x10000089, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000089, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 58 | 0x56670c | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 59 | 0x56670c | (unique, 0x100000a1, 8) = (unique, 0x10000099, 8) + (register, 0x40a8, 8) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (register, 0x40a8, 8) | exact |
| 60 | 0x56670c | (unique, 0x10000099, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000079, 8) | inferred |
| 61 | 0x56670c | (register, 0x4000, 8) = cast((unique, 0x100000a1, 8)) | (register, 0x4000, 8) | (unique, 0x100000a1, 8) | inferred |
| 62 | 0x566710 | (ram, 0x31fcf0, 8)((register, 0x4000, 8)) |  | (ram, 0x31fcf0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x566710 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x8c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x8c, 4) | inferred |
| 64 | 0x566710 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x8c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x8c, 4) | inferred |
| 65 | 0x566710 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x8c, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x8c, 4) | inferred |
| 66 | 0x566714 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 67 | 0x566718 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x566718 | if ((unique, 0x31400, 1)) goto (ram, 0x566708, 1) |  | (ram, 0x566708, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x56671c | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 70 | 0x56671c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 71 | 0x56671c | (ram, 0xca8910, 8) = phi((ram, 0xca8910, 8), (ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (ram, 0xca8910, 8) | inferred |
| 72 | 0x56672c | (ram, 0x31de60, 8)((register, 0x4098, 8)) |  | (ram, 0x31de60, 8), (register, 0x4098, 8) | inferred |
| 73 | 0x56672c | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x56672c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xa0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xa0, 4) | inferred |
| 75 | 0x56672c | (ram, 0xca88a0, 4) = copy((ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4) | inferred |
| 76 | 0x56672c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xa0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x56672c | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 78 | 0x56672c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xa0, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xa0, 4) | inferred |
| 79 | 0x56672c | (ram, 0xca8910, 8) = copy((ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8) | inferred |
| 80 | 0x56673c | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x56673c | (ram, 0xca88a0, 4) = copy((ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4) | inferred |
| 82 | 0x56673c | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 83 | 0x56673c | (ram, 0xca8910, 8) = copy((ram, 0xca8910, 8)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x566668\n0x56667c"]
    BB1["Block 1\n0x566680\n0x566690"]
    BB2["Block 2\n0x566694\n0x5666a4"]
    BB3["Block 3\n0x5666a8\n0x5666b0"]
    BB4["Block 4\n0x5666b4\n0x5666cc"]
    BB5["Block 5\n0x5666d0\n0x5666dc"]
    BB6["Block 6\n0x5666e0\n0x5666e0"]
    BB7["Block 7\n0x5666e4\n0x5666f4"]
    BB8["Block 8\n0x566730\n0x56673c"]
    BB9["Block 9\n0x5666f8\n0x566700"]
    BB10["Block 10\n0x566704\n0x566704"]
    BB11["Block 11\n0x566708\n0x566718"]
    BB12["Block 12\n0x56671c\n0x56672c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566668 | 0x56667c | 0 | 1 |
| 1 | 0x566680 | 0x566690 | 2 | 2 |
| 2 | 0x566694 | 0x5666a4 | 1 | 2 |
| 3 | 0x5666a8 | 0x5666b0 | 1 | 1 |
| 4 | 0x5666b4 | 0x5666cc | 2 | 2 |
| 5 | 0x5666d0 | 0x5666dc | 2 | 2 |
| 6 | 0x5666e0 | 0x5666e0 | 1 | 1 |
| 7 | 0x5666e4 | 0x5666f4 | 2 | 2 |
| 8 | 0x566730 | 0x56673c | 1 | 0 |
| 9 | 0x5666f8 | 0x566700 | 1 | 2 |
| 10 | 0x566704 | 0x566704 | 1 | 1 |
| 11 | 0x566708 | 0x566718 | 2 | 2 |
| 12 | 0x56671c | 0x56672c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x566668\n0x56667f"]
    BB1["Block 1\n0x566680\n0x566693"]
    BB2["Block 2\n0x566694\n0x5666a7"]
    BB3["Block 3\n0x5666a8\n0x5666b3"]
    BB4["Block 4\n0x5666b4\n0x5666cf"]
    BB5["Block 5\n0x5666d0\n0x5666df"]
    BB6["Block 6\n0x5666e0\n0x5666e3"]
    BB7["Block 7\n0x5666e4\n0x5666f7"]
    BB8["Block 8\n0x5666f8\n0x566703"]
    BB9["Block 9\n0x566704\n0x566707"]
    BB10["Block 10\n0x566708\n0x56671b"]
    BB11["Block 11\n0x56671c\n0x56672f"]
    BB12["Block 12\n0x566730\n0x56673f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566668 | 0x56667f | 6 |
| 1 | 0x566680 | 0x566693 | 5 |
| 2 | 0x566694 | 0x5666a7 | 5 |
| 3 | 0x5666a8 | 0x5666b3 | 3 |
| 4 | 0x5666b4 | 0x5666cf | 7 |
| 5 | 0x5666d0 | 0x5666df | 4 |
| 6 | 0x5666e0 | 0x5666e3 | 1 |
| 7 | 0x5666e4 | 0x5666f7 | 5 |
| 8 | 0x5666f8 | 0x566703 | 3 |
| 9 | 0x566704 | 0x566707 | 1 |
| 10 | 0x566708 | 0x56671b | 5 |
| 11 | 0x56671c | 0x56672f | 5 |
| 12 | 0x566730 | 0x56673f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x32aff0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31fcf0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    _CAnimBlendAssocGroup_callee["~CAnimBlendAssocGroup"]
    Shutdown -->|"call"| _CAnimBlendAssocGroup_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CAnimManager` | `0x31c1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x566684` | No | Yes | RemoveModel |
| `Shutdown` | `CAnimBlendHierarchy` | `0x32aff0` | `0x5666b8` | No | Yes | Shutdown |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5666e0` | No | Yes | operator.delete[] |
| `~CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x31fcf0` | `0x566710` | No | Yes | ~CAnimBlendAssocGroup |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x56672c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f198` | — | — | DATA | No | Yes |
| `0x31c1dc` | CAnimManager::Shutdown | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ea8` | — | — | INDIRECTION | No | Yes |
| `0x8c58c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::Shutdown | CAnimManager | WRITE | Yes | Yes |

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

