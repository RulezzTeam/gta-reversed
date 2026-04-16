# Function: `TryToFreeUpTempObjects`

> **Qualified Name:** `CObject::TryToFreeUpTempObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c3f8` |
| **Signature** | `void TryToFreeUpTempObjects(int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x63c3f8` .. `0x63c4e3` |

## Function Metadata

**Comment:**

Object.cpp:2468
DWARF DIE: ba5d49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c3f8
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void TryToFreeUpTempObjects(int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 */

/* Object.cpp:2468
   DWARF DIE: ba5d49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CObject::TryToFreeUpTempObjects(int32 num)

{
  uint8 *puVar1;
  CEntity *this;
  int iVar2;
  long lVar3;
  CObjectPool *pCVar4;
  bool bVar5;
  StorageType *pauVar6;
  long lVar7;
  int iVar8;
  
                    /* Unresolved local var: CObjectPool * pObjPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObj@[???] */
  pCVar4 = CPools::ms_pObjectPool;
  if (num < 1) {
    return;
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar2 = CPools::ms_pObjectPool->m_nSize;
  iVar8 = iVar2;
joined_r0x0063c430:
  if (iVar8 == 0) {
    return;
  }
  lVar7 = (long)iVar2;
  iVar8 = 1 - iVar2;
  lVar3 = (long)iVar2 * 0x220;
  do {
    lVar7 = lVar7 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if (-1 < (char)pCVar4->m_aFlags[lVar7]) {
      pauVar6 = pCVar4->m_aStorage;
      puVar1 = pauVar6[-1] + lVar3;
      if ((puVar1 != (uint8 *)0x0) && (puVar1[0x1a0] == '\x03')) {
        this = (CEntity *)(pauVar6[-1] + lVar3);
        bVar5 = CEntity::IsVisible(this);
        if (!bVar5) break;
      }
    }
    iVar8 = iVar8 + 1;
    lVar3 = lVar3 + -0x220;
    if (iVar8 == 1) {
      return;
    }
  } while( true );
  CWorld::Remove(this);
  (*(this->super_CPlaceable)._vptr_CPlaceable[1])(this);
  if (num < 2) {
    return;
  }
  iVar2 = -iVar8;
  num = num + -1;
  goto joined_r0x0063c430;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c3f8` | **COPY** | `(unique, 0x100000e3, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63c41c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x63c41c` | **CBRANCH** | `` | `(ram, 0x63c4c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x63c42c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x63c42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c430` | **INT_EQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x63c430` | **CBRANCH** | `` | `(ram, 0x63c4c8, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 7 | `0x63c430` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x63c430` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(register, 0x4000, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x63c430` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x63c430` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000fb, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x63c430` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 12 | `0x63c440` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000c4, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x63c444` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x100000c4, 4)` | Integer subtraction |
| 14 | `0x63c448` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000053, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x63c44c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100000c4, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x63c44c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x220, 8)` | Integer multiplication |
| 17 | `0x63c44c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000005b, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 18 | `0x63c44c` | **COPY** | `(unique, 0x100000eb, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 19 | `0x63c450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x63c450` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x63c450` | **MULTIEQUAL** | `(unique, 0x10000053, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x63c450` | **MULTIEQUAL** | `(unique, 0x1000005b, 8)` | `(unique, 0x100000eb, 8), (unique, 0x100000f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x63c450` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100000cd, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x63c450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63c454` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x63c454` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x63c458` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ff, 1)` | Signed integer less-than (<) |
| 28 | `0x63c458` | **CBRANCH** | `` | `(ram, 0x63c484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63c458` | **CAST** | `(unique, 0x100000ff, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 30 | `0x63c45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 31 | `0x63c45c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63c460` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x63c460` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63c460` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x63c464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x63c464` | **CBRANCH** | `` | `(ram, 0x63c484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x63c468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x63c468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x63c46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 40 | `0x63c470` | **CBRANCH** | `` | `(ram, 0x63c484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x63c474` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x63c474` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63c474` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000ac, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x63c474` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 45 | `0x63c47c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 46 | `0x63c47c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63c480` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 48 | `0x63c480` | **CBRANCH** | `` | `(ram, 0x63c49c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x63c484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x63c484` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x63c48c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 52 | `0x63c494` | **CBRANCH** | `` | `(ram, 0x63c450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x63c494` | **COPY** | `(unique, 0x100000f3, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 54 | `0x63c4a0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x63c4a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63c4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 57 | `0x63c4a4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63c4a4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63c4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x63c4ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x63c4b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x63c4b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63c4b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000c9, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 64 | `0x63c4b8` | **CBRANCH** | `` | `(ram, 0x63c4c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x63c4bc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c8, 4)` | Two's complement negation (unary minus) |
| 66 | `0x63c4c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100000c9, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x63c4c8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 68 | `0x63c4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x63c4e0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 70 | `0x63c4e0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 71 | `0x63c4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x63c4e0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 73 | `0x63c4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x63c4e0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100000cd, 8)` | Direct copy/assignment of a value |
| 75 | `0x63c4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (unique, 0x78c00, 4) | ? | — | 210 | 585 | 375 |
| num | (unique, 0x100000c9, 4) | ? | — | 206 | 585 | 379 |
| num | (register, 0x4000, 4) | ? | — | 51 | 585 | 534 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 96 | 578 | 482 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 59 | 603 | 544 |
| iVar2 | (unique, 0x56900, 4) | ? | — | 208 | 583 | 375 |
| iVar2 | (unique, 0x100000c4, 4) | ? | — | 66 | 583 | 517 |
| this | (unique, 0x24100, 8) | ? | — | 122 | 605 | 483 |
| pCVar4 | (unique, 0x100000e3, 8) | ? | — | 571 | 600 | 29 |
| lVar3 | (unique, 0x1000005b, 8) | ? | — | 73 | 581 | 508 |
| lVar3 | (unique, 0x100000eb, 8) | ? | — | 475 | 601 | 126 |
| lVar3 | (unique, 0x100000f3, 8) | ? | — | 475 | 602 | 127 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 88 | 579 | 491 |
| bVar5 | (register, 0x4000, 1) | ? | — | 122 | 125 | 3 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 131 | 464 | 333 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 67 | 464 | 397 |
| iVar8 | (unique, 0x100000d5, 4) | ? | — | 61 | 587 | 526 |
| iVar8 | (unique, 0x100000fb, 4) | ? | — | 587 | 603 | 16 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 131 | 587 | 456 |
| lVar7 | (unique, 0x10000053, 8) | ? | — | 69 | 474 | 405 |
| lVar7 | (register, 0x4048, 8) | ? | — | 66 | 474 | 408 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 69 | 474 | 405 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (unique, 0x100000c9, 4) | 0x63c430 | INT_SLESS@0x63c4b8, INT_ADD@0x63c4c0 |
| iVar2 | (unique, 0x100000c4, 4) | 0x63c430 | INT_SEXT@0x63c440, INT_SUB@0x63c444, INT_SEXT@0x63c44c |
| lVar3 | (unique, 0x1000005b, 8) | 0x63c450 | INT_ADD@0x63c44c, PTRADD@0x63c460, PTRADD@0x63c474 |
| iVar8 | (unique, 0x100000d5, 4) | 0x63c430 | INT_EQUAL@0x63c430 |
| iVar8 | (register, 0x40c8, 4) | 0x63c450 | MULTIEQUAL@0x63c430, INT_2COMP@0x63c4bc, INT_ADD@0x63c484 |
| lVar7 | (unique, 0x10000053, 8) | 0x63c450 | INT_ADD@0x63c448 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c3f8 | — |
| block_1 | BlockNode | B1 | 0x63c4c8 | — |
| block_2 | BlockNode | B2 | 0x63c420 | — |
| block_3 | BlockNode | B3 | 0x63c430 | — |
| block_4 | BlockNode | B4 | 0x63c440 | — |
| block_5 | BlockNode | B5 | 0x63c450 | — |
| block_6 | BlockNode | B6 | 0x63c45c | — |
| block_7 | BlockNode | B7 | 0x63c468 | — |
| block_8 | BlockNode | B8 | 0x63c474 | — |
| block_9 | BlockNode | B9 | 0x63c49c | — |
| block_10 | BlockNode | B10 | 0x63c4c8 | — |
| block_11 | BlockNode | B11 | 0x63c4bc | — |
| block_12 | BlockNode | B12 | 0x63c484 | — |
| block_13 | BlockNode | B13 | 0x63c4c8 | — |
| block_14 | BlockNode | B14 | 0x63c4c8 | — |
| stmt_0 | StmtNode | assignment | 0x63c3f8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e3, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c41c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x63c41c | 2 |
| expr_5 | ExprNode | None (ram, 0x63c4c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x63c42c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c42c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c430 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000d5, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x63c430 | 6 |
| expr_13 | ExprNode | None (ram, 0x63c4c8, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c430 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c430 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4000, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c430 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cd, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c430 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x100000fb, 4), (register, 0x40c8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63c430 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c440 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63c444 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63c448 | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000053, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c44c | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100000c4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63c44c | 16 |
| expr_33 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x220, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63c44c | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000005b, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63c44c | 18 |
| expr_37 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x6df00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x63c450 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c450 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63c450 | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 8) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c450 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c450 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x100000cd, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63c450 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63c454 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x63c454 | 26 |
| expr_53 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63c458 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x63c458 | 28 |
| expr_57 | ExprNode | None (ram, 0x63c484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63c458 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x4b700, 1) | — | — |
| stmt_60 | StmtNode | load | 0x63c45c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63c45c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63c460 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x63c460 | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63c460 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000094, 8), (unique, 0x1000005b, 8), (const... | — | — |
| stmt_70 | StmtNode | assignment | 0x63c464 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x63c464 | 36 |
| expr_73 | ExprNode | None (ram, 0x63c484, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63c468 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x63c468 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63c46c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x63c470 | 40 |
| expr_81 | ExprNode | None (ram, 0x63c484, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x63c474 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x63c474 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63c474 | 43 |
| expr_87 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000ac, 8), (unique, 0x1000005b, 8), (co... | — | — |
| stmt_88 | StmtNode | assignment | 0x63c474 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000100, 8) | — | — |
| stmt_90 | StmtNode | call | 0x63c47c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63c47c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63c480 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x63c480 | 48 |
| expr_97 | ExprNode | None (ram, 0x63c49c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63c484 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63c484 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x63c48c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x63c494 | 52 |
| expr_105 | ExprNode | None (ram, 0x63c450, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x63c494 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40d8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x63c4a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63c4a0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbb, 4) | — | — |
| stmt_112 | StmtNode | load | 0x63c4a4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63c4a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000082, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63c4a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x63c4ac | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63c4ac | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x63c4b0 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63c4b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63c4b8 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000c9, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x63c4b8 | 64 |
| expr_129 | ExprNode | None (ram, 0x63c4c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x63c4bc | 65 |
| expr_131 | ExprNode | (unique, 0x56900, 4) (register, 0x40c8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63c4c0 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000c9, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63c4c8 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x63c4e0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63c4e0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63c4e0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x63c4e0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63c4e0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x63c4e0 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63c4e0 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_150 | StmtNode | return | 0x63c4e0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c3f8 | (unique, 0x100000e3, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100000e3, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 1 | 0x63c41c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x63c41c | if ((unique, 0x2400, 1)) goto (ram, 0x63c4c8, 1) |  | (ram, 0x63c4c8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x63c42c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x63c42c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x63c430 | (unique, 0x100000c8, 1) = int_equal((unique, 0x100000d5, 4), (const, 0x0, 4)) | (unique, 0x100000c8, 1) | (unique, 0x100000d5, 4), (const, 0x0, 4) | inferred |
| 6 | 0x63c430 | if ((unique, 0x100000c8, 1)) goto (ram, 0x63c4c8, 1) |  | (ram, 0x63c4c8, 1), (unique, 0x100000c8, 1) | inferred |
| 7 | 0x63c430 | (unique, 0x100000c4, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (unique, 0x100000c4, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 8 | 0x63c430 | (unique, 0x100000c9, 4) = phi((register, 0x4000, 4), (unique, 0x78c00, 4)) | (unique, 0x100000c9, 4) | (register, 0x4000, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x63c430 | (unique, 0x100000cd, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x100000cd, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 10 | 0x63c430 | (unique, 0x100000d5, 4) = phi((unique, 0x100000fb, 4), (register, 0x40c8, 4)) | (unique, 0x100000d5, 4) | (unique, 0x100000fb, 4), (register, 0x40c8, 4) | inferred |
| 11 | 0x63c430 | (unique, 0x100000fb, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000fb, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x63c440 | (register, 0x4048, 8) = int_sext((unique, 0x100000c4, 4)) | (register, 0x4048, 8) | (unique, 0x100000c4, 4) | inferred |
| 13 | 0x63c444 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x100000c4, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x100000c4, 4) | exact |
| 14 | 0x63c448 | (register, 0x40d0, 8) = (unique, 0x10000053, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x10000053, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x63c44c | (unique, 0x6db00, 8) = int_sext((unique, 0x100000c4, 4)) | (unique, 0x6db00, 8) | (unique, 0x100000c4, 4) | inferred |
| 16 | 0x63c44c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x220, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x220, 8) | inferred |
| 17 | 0x63c44c | (register, 0x40d8, 8) = (unique, 0x1000005b, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40d8, 8) | (unique, 0x1000005b, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 18 | 0x63c44c | (unique, 0x100000eb, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100000eb, 8) | (unique, 0x6df00, 8) | inferred |
| 19 | 0x63c450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x63c450 | (register, 0x40c8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x63c450 | (unique, 0x10000053, 8) = phi((register, 0x4048, 8), (register, 0x40d0, 8)) | (unique, 0x10000053, 8) | (register, 0x4048, 8), (register, 0x40d0, 8) | inferred |
| 22 | 0x63c450 | (unique, 0x1000005b, 8) = phi((unique, 0x100000eb, 8), (unique, 0x100000f3, 8)) | (unique, 0x1000005b, 8) | (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | inferred |
| 23 | 0x63c450 | (ram, 0xcc3bd0, 8) = phi((unique, 0x100000cd, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100000cd, 8), (ram, 0xcc3bd0, 8) | inferred |
| 24 | 0x63c450 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x63c454 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x63c454 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x63c458 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ff, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ff, 1) | inferred |
| 28 | 0x63c458 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c484, 1) |  | (ram, 0x63c484, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x63c458 | (unique, 0x100000ff, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000ff, 1) | (unique, 0x4b700, 1) | inferred |
| 30 | 0x63c45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 31 | 0x63c45c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63c460 | (unique, 0x1000008c, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 33 | 0x63c460 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63c460 | (unique, 0x24100, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000094, 8), (unique, 0x1000005b, 8), (const, 0x1, 8) | inferred |
| 35 | 0x63c464 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63c464 | if ((unique, 0x31600, 1)) goto (ram, 0x63c484, 1) |  | (ram, 0x63c484, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x63c468 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1a0, 8), (const, 0x1, 8) | inferred |
| 38 | 0x63c468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x63c46c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 40 | 0x63c470 | if ((register, 0x108, 1)) goto (ram, 0x63c484, 1) |  | (ram, 0x63c484, 1), (register, 0x108, 1) | inferred |
| 41 | 0x63c474 | (unique, 0x100000a4, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 42 | 0x63c474 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63c474 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000ac, 8), (unique, 0x1000005b, 8), (const, 0x1, 8) | inferred |
| 44 | 0x63c474 | (unique, 0x24100, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000100, 8) | inferred |
| 45 | 0x63c47c | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x63c47c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a, 4) | inferred |
| 47 | 0x63c480 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x63c480 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c49c, 1) |  | (ram, 0x63c49c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x63c484 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 50 | 0x63c484 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 51 | 0x63c48c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x63c494 | if ((register, 0x108, 1)) goto (ram, 0x63c450, 1) |  | (ram, 0x63c450, 1), (register, 0x108, 1) | inferred |
| 53 | 0x63c494 | (unique, 0x100000f3, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100000f3, 8) | (register, 0x40d8, 8) | inferred |
| 54 | 0x63c4a0 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x63c4a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbb, 4) | inferred |
| 56 | 0x63c4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 57 | 0x63c4a4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63c4a4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63c4ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x63c4ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x63c4b0 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 62 | 0x63c4b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc3, 4) | inferred |
| 63 | 0x63c4b8 | (unique, 0x2400, 1) = int_sless((unique, 0x100000c9, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x100000c9, 4), (const, 0x2, 4) | inferred |
| 64 | 0x63c4b8 | if ((unique, 0x2400, 1)) goto (ram, 0x63c4c8, 1) |  | (ram, 0x63c4c8, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x63c4bc | (unique, 0x56900, 4) = int_2comp((register, 0x40c8, 4)) | (unique, 0x56900, 4) | (register, 0x40c8, 4) | inferred |
| 66 | 0x63c4c0 | (unique, 0x78c00, 4) = (unique, 0x100000c9, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x100000c9, 4), (const, 0xffffffff, 4) | exact |
| 67 | 0x63c4c8 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 68 | 0x63c4e0 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x63c4e0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 70 | 0x63c4e0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 71 | 0x63c4e0 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x63c4e0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 73 | 0x63c4e0 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x63c4e0 | (ram, 0xcc3bd0, 8) = copy((unique, 0x100000cd, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100000cd, 8) | inferred |
| 75 | 0x63c4e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x63c3f8\n0x63c41c"]
    BB1["Block 1\n0x63c4c8\n0x63c4e0"]
    BB2["Block 2\n0x63c420\n0x63c430"]
    BB3["Block 3\n0x63c430\n0x63c430"]
    BB4["Block 4\n0x63c440\n0x63c44c"]
    BB5["Block 5\n0x63c450\n0x63c458"]
    BB6["Block 6\n0x63c45c\n0x63c464"]
    BB7["Block 7\n0x63c468\n0x63c470"]
    BB8["Block 8\n0x63c474\n0x63c480"]
    BB9["Block 9\n0x63c49c\n0x63c4b8"]
    BB10["Block 10\n0x63c4c8\n0x63c4e0"]
    BB11["Block 11\n0x63c4bc\n0x63c4c4"]
    BB12["Block 12\n0x63c484\n0x63c494"]
    BB13["Block 13\n0x63c4c8\n0x63c4e0"]
    BB14["Block 14\n0x63c4c8\n0x63c4e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB3
    BB12 -->|"branch false"| BB5
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c3f8 | 0x63c41c | 0 | 2 |
| 1 | 0x63c4c8 | 0x63c4e0 | 1 | 0 |
| 2 | 0x63c420 | 0x63c430 | 1 | 1 |
| 3 | 0x63c430 | 0x63c430 | 2 | 2 |
| 4 | 0x63c440 | 0x63c44c | 1 | 1 |
| 5 | 0x63c450 | 0x63c458 | 2 | 2 |
| 6 | 0x63c45c | 0x63c464 | 1 | 2 |
| 7 | 0x63c468 | 0x63c470 | 1 | 2 |
| 8 | 0x63c474 | 0x63c480 | 1 | 2 |
| 9 | 0x63c49c | 0x63c4b8 | 1 | 2 |
| 10 | 0x63c4c8 | 0x63c4e0 | 1 | 0 |
| 11 | 0x63c4bc | 0x63c4c4 | 1 | 1 |
| 12 | 0x63c484 | 0x63c494 | 4 | 2 |
| 13 | 0x63c4c8 | 0x63c4e0 | 1 | 0 |
| 14 | 0x63c4c8 | 0x63c4e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x63c3f8\n0x63c41f"]
    BB1["Block 1\n0x63c420\n0x63c433"]
    BB2["Block 2\n0x63c434\n0x63c43f"]
    BB3["Block 3\n0x63c440\n0x63c44f"]
    BB4["Block 4\n0x63c450\n0x63c45b"]
    BB5["Block 5\n0x63c45c\n0x63c467"]
    BB6["Block 6\n0x63c468\n0x63c473"]
    BB7["Block 7\n0x63c474\n0x63c483"]
    BB8["Block 8\n0x63c484\n0x63c497"]
    BB9["Block 9\n0x63c498\n0x63c49b"]
    BB10["Block 10\n0x63c49c\n0x63c4bb"]
    BB11["Block 11\n0x63c4bc\n0x63c4c7"]
    BB12["Block 12\n0x63c4c8\n0x63c4e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c3f8 | 0x63c41f | 10 |
| 1 | 0x63c420 | 0x63c433 | 5 |
| 2 | 0x63c434 | 0x63c43f | 3 |
| 3 | 0x63c440 | 0x63c44f | 4 |
| 4 | 0x63c450 | 0x63c45b | 3 |
| 5 | 0x63c45c | 0x63c467 | 3 |
| 6 | 0x63c468 | 0x63c473 | 3 |
| 7 | 0x63c474 | 0x63c483 | 4 |
| 8 | 0x63c484 | 0x63c497 | 5 |
| 9 | 0x63c498 | 0x63c49b | 1 |
| 10 | 0x63c49c | 0x63c4bb | 8 |
| 11 | 0x63c4bc | 0x63c4c7 | 3 |
| 12 | 0x63c4c8 | 0x63c4e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 5 | 12 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TryToFreeUpTempObjects["TryToFreeUpTempObjects"]
    IsVisible_callee["IsVisible"]
    TryToFreeUpTempObjects -->|"call"| IsVisible_callee
    Remove_callee["Remove"]
    TryToFreeUpTempObjects -->|"call"| Remove_callee
    None_callee[""]
    TryToFreeUpTempObjects --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x63c47c` | No | Yes | IsVisible |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63c4a0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c4b0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad60` | — | — | INDIRECTION | No | Yes |
| `0x8d9fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CObject::TryToFreeUpTempObjects | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
