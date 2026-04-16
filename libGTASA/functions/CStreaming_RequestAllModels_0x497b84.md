# Function: `RequestAllModels`

> **Qualified Name:** `CStreaming::RequestAllModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497b84` |
| **Signature** | `void RequestAllModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x497b84` .. `0x497c6b` |

## Function Metadata

**Comment:**

streaming.cpp:3851
DWARF DIE: 48babe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497b84
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestAllModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: long | long
 * TYPE: CBuildingPool * | CBuildingPool
 */

/* streaming.cpp:3851
   DWARF DIE: 48babe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestAllModels(void)

{
  CBuildingPool *pCVar1;
  CDummyPool *pCVar2;
  long lVar3;
  StorageType *pauVar4;
  int iVar5;
  long lVar6;
  
  pCVar2 = CPools::ms_pDummyPool;
                    /* Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CDummyPool * pool3@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  pCVar1 = CPools::ms_pBuildingPool;
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar5 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar5 != 0) {
    lVar3 = (long)iVar5;
    lVar6 = lVar3 * 0x60 + -0x2e;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if ((-1 < (char)pCVar1->m_aFlags[lVar3]) &&
         (pauVar4 = pCVar1->m_aStorage, *pauVar4 + lVar6 != (uint8 *)0x32)) {
        RequestModel((int)*(short *)(*pauVar4 + lVar6),0);
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -0x60;
    } while (iVar5 != 0);
  }
                    /* Begin: inline int32 GetSize(CPool<CDummy,_CDummy> * this) */
  iVar5 = pCVar2->m_nSize;
  if (iVar5 != 0) {
    lVar3 = (long)iVar5;
    lVar6 = lVar3 * 0x60 + -0x2e;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if ((-1 < (char)pCVar2->m_aFlags[lVar3]) && (*pCVar2->m_aStorage + lVar6 != (uint8 *)0x32)) {
        RequestModel((int)*(short *)(*pCVar2->m_aStorage + lVar6),0);
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -0x60;
    } while (iVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497b84` | **COPY** | `(unique, 0x100000f8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x497b84` | **COPY** | `(unique, 0x10000100, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 2 | `0x497bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x497bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x497bb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x497bb4` | **CBRANCH** | `` | `(ram, 0x497c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x497bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x497bc0` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x497bc4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 9 | `0x497bc8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffd2, 8)` | Integer addition |
| 10 | `0x497bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x497bcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x497bcc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x497bcc` | **MULTIEQUAL** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x497bcc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x497bcc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x497bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x497bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x497bd0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x497bd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000108, 1)` | Signed integer less-than (<) |
| 20 | `0x497bd4` | **CBRANCH** | `` | `(ram, 0x497bf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x497bd4` | **CAST** | `(unique, 0x10000108, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x497bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 23 | `0x497bd8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x497bdc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x497bdc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b8, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x497be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x32, 8)` | Integer inequality comparison (!=) |
| 27 | `0x497be4` | **CBRANCH** | `` | `(ram, 0x497bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x497be8` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 29 | `0x497be8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x497be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x497be8` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 32 | `0x497bf0` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 33 | `0x497bf0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x497bf0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x497bf0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x497bf4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x497bf4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x497bf8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x497bfc` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 40 | `0x497c00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x497c00` | **CBRANCH** | `` | `(ram, 0x497bcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x497c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x497c04` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x497c04` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x497c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x497c08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x497c08` | **CBRANCH** | `` | `(ram, 0x497c58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x497c0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x497c14` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 50 | `0x497c18` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 51 | `0x497c1c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffd2, 8)` | Integer addition |
| 52 | `0x497c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x497c20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x497c20` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x497c20` | **MULTIEQUAL** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x497c20` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x497c20` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x497c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x497c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x497c24` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x497c28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000111, 1)` | Signed integer less-than (<) |
| 62 | `0x497c28` | **CBRANCH** | `` | `(ram, 0x497c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x497c28` | **CAST** | `(unique, 0x10000111, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 64 | `0x497c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 65 | `0x497c2c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x497c30` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x497c30` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x497c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x32, 8)` | Integer inequality comparison (!=) |
| 69 | `0x497c38` | **CBRANCH** | `` | `(ram, 0x497c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x497c3c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 71 | `0x497c3c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x497c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x497c3c` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 74 | `0x497c44` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 75 | `0x497c44` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x497c44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x497c44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x497c48` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x497c48` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x497c4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 81 | `0x497c50` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 82 | `0x497c54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x497c54` | **CBRANCH** | `` | `(ram, 0x497c20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x497c58` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x497c58` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x497c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x497c68` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 88 | `0x497c68` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar4 | (register, 0x4040, 8) | ? | — | 64 | 535 | 471 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 37 | 420 | 383 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 100 | 430 | 330 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 94 | 420 | 326 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 155 | 430 | 275 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 155 | 430 | 275 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 94 | 420 | 326 |
| pCVar2 | (unique, 0x10000100, 8) | ? | — | 530 | 542 | 12 |
| lVar3 | (unique, 0x10000072, 8) | ? | — | 47 | 441 | 394 |
| lVar3 | (unique, 0x1000007a, 8) | ? | — | 108 | 444 | 336 |
| lVar3 | (register, 0x4040, 8) | ? | — | 43 | 441 | 398 |
| lVar3 | (register, 0x4040, 8) | ? | — | 104 | 444 | 340 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 108 | 444 | 336 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 47 | 441 | 394 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 157 | 540 | 383 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 110 | 408 | 298 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 157 | 408 | 251 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 96 | 536 | 440 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 49 | 412 | 363 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 96 | 412 | 316 |
| pCVar1 | (unique, 0x100000f8, 8) | ? | — | 528 | 541 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40a0, 4) | 0x497c20 | INT_ADD@0x497c4c |
| iVar5 | (register, 0x40a8, 4) | 0x497bcc | INT_ADD@0x497bf8 |
| lVar3 | (unique, 0x10000072, 8) | 0x497bcc | INT_ADD@0x497bc0 |
| lVar3 | (unique, 0x1000007a, 8) | 0x497c20 | INT_ADD@0x497c14 |
| lVar6 | (register, 0x40b0, 8) | 0x497c20 | PTRADD@0x497c30, PTRADD@0x497c3c, INT_ADD@0x497c50 |
| lVar6 | (register, 0x40b8, 8) | 0x497bcc | PTRADD@0x497bdc, PTRADD@0x497be8, INT_ADD@0x497bfc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 60

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497b84 | — |
| block_1 | BlockNode | B1 | 0x497bb8 | — |
| block_2 | BlockNode | B2 | 0x497bcc | — |
| block_3 | BlockNode | B3 | 0x497bd8 | — |
| block_4 | BlockNode | B4 | 0x497be8 | — |
| block_5 | BlockNode | B5 | 0x497bf4 | — |
| block_6 | BlockNode | B6 | 0x497c04 | — |
| block_7 | BlockNode | B7 | 0x497c0c | — |
| block_8 | BlockNode | B8 | 0x497c20 | — |
| block_9 | BlockNode | B9 | 0x497c2c | — |
| block_10 | BlockNode | B10 | 0x497c3c | — |
| block_11 | BlockNode | B11 | 0x497c48 | — |
| block_12 | BlockNode | B12 | 0x497c58 | — |
| stmt_0 | StmtNode | assignment | 0x497b84 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x497b84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000100, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x497bac | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x497bac | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x497bb4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x497bb4 | 5 |
| expr_11 | ExprNode | None (ram, 0x497c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x497bb8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x497bc0 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x497bc4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x497bc8 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x497bcc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x497bcc | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x497bcc | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x497bcc | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x497bcc | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x497bcc | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x497bcc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x497bd0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x497bd0 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x497bd4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000108, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x497bd4 | 20 |
| expr_41 | ExprNode | None (ram, 0x497bf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x497bd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000108, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x497bd8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x497bd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x497bdc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x497bdc | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b8, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x497be0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x497be4 | 27 |
| expr_55 | ExprNode | None (ram, 0x497bf4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x497be8 | 28 |
| expr_57 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x497be8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x497be8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x497be8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000109, 8) (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | call | 0x497bf0 | 32 |
| expr_65 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x497bf0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x497bf0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x497bf0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x497bf4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x497bf4 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x497bf8 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x497bfc | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x497c00 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x497c00 | 41 |
| expr_83 | ExprNode | None (ram, 0x497bcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x497c04 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x497c04 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x497c04 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x497c04 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x497c08 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x497c08 | 47 |
| expr_95 | ExprNode | None (ram, 0x497c58, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x497c0c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x497c14 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x497c18 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x497c1c | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | — | — |
| stmt_104 | StmtNode | load | 0x497c20 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x497c20 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x497c20 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x497c20 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x497c20 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x497c20 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x497c20 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x497c24 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | load | 0x497c24 | 60 |
| expr_121 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x497c28 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000111, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x497c28 | 62 |
| expr_125 | ExprNode | None (ram, 0x497c48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x497c28 | 63 |
| expr_127 | ExprNode | (unique, 0x10000111, 1) (unique, 0x4b700, 1) | — | — |
| stmt_128 | StmtNode | load | 0x497c2c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x497c2c | 65 |
| expr_131 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x497c30 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x497c30 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d8, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x497c34 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x32, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x497c38 | 69 |
| expr_139 | ExprNode | None (ram, 0x497c48, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x497c3c | 70 |
| expr_141 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x497c3c | 71 |
| expr_143 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x497c3c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x497c3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000112, 8) (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | call | 0x497c44 | 74 |
| expr_149 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x497c44 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x497c44 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x497c44 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x497c48 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x497c48 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x497c4c | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x497c50 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x497c54 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x497c54 | 83 |
| expr_167 | ExprNode | None (ram, 0x497c20, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x497c58 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x497c58 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_172 | StmtNode | return | 0x497c68 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x497c68 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x497c68 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497b84 | (unique, 0x100000f8, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x100000f8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x497b84 | (unique, 0x10000100, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x10000100, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 2 | 0x497bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x497bac | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x497bb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x497bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x497c04, 1) |  | (ram, 0x497c04, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x497bb8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x497bc0 | (register, 0x40b0, 8) = (unique, 0x10000072, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000072, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x497bc4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 9 | 0x497bc8 | (register, 0x40b8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffd2, 8) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | exact |
| 10 | 0x497bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x497bcc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 12 | 0x497bcc | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x497bcc | (unique, 0x10000072, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 14 | 0x497bcc | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 15 | 0x497bcc | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 16 | 0x497bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 17 | 0x497bd0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x497bd0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x497bd4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000108, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000108, 1) | inferred |
| 20 | 0x497bd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x497bf4, 1) |  | (ram, 0x497bf4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x497bd4 | (unique, 0x10000108, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000108, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x497bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 23 | 0x497bd8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x497bdc | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x497bdc | (unique, 0x24100, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b8, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x497be0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x32, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x32, 8) | inferred |
| 27 | 0x497be4 | if ((register, 0x108, 1)) goto (ram, 0x497bf4, 1) |  | (ram, 0x497bf4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x497be8 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 29 | 0x497be8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x497be8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 31 | 0x497be8 | (unique, 0x10000109, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000109, 8) | (unique, 0xe300, 8) | inferred |
| 32 | 0x497bf0 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x497bf0 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 34 | 0x497bf0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x5c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x5c, 4) | inferred |
| 35 | 0x497bf0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x5c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x497bf4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 37 | 0x497bf4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 38 | 0x497bf8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 39 | 0x497bfc | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 40 | 0x497c00 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x497c00 | if ((unique, 0x31300, 1)) goto (ram, 0x497bcc, 1) |  | (ram, 0x497bcc, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x497c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x497c04 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 44 | 0x497c04 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 45 | 0x497c04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x10, 8) | inferred |
| 46 | 0x497c08 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x497c08 | if ((unique, 0x31500, 1)) goto (ram, 0x497c58, 1) |  | (ram, 0x497c58, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x497c0c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x497c14 | (register, 0x40a8, 8) = (unique, 0x1000007a, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8) | exact |
| 50 | 0x497c18 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 51 | 0x497c1c | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffd2, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | exact |
| 52 | 0x497c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x497c20 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 54 | 0x497c20 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 55 | 0x497c20 | (unique, 0x1000007a, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x497c20 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 57 | 0x497c20 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 58 | 0x497c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 59 | 0x497c24 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 60 | 0x497c24 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x497c28 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000111, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000111, 1) | inferred |
| 62 | 0x497c28 | if ((unique, 0x30c00, 1)) goto (ram, 0x497c48, 1) |  | (ram, 0x497c48, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x497c28 | (unique, 0x10000111, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000111, 1) | (unique, 0x4b700, 1) | inferred |
| 64 | 0x497c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 65 | 0x497c2c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 66 | 0x497c30 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x497c30 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 68 | 0x497c34 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x32, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x32, 8) | inferred |
| 69 | 0x497c38 | if ((register, 0x108, 1)) goto (ram, 0x497c48, 1) |  | (ram, 0x497c48, 1), (register, 0x108, 1) | inferred |
| 70 | 0x497c3c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 71 | 0x497c3c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x497c3c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 73 | 0x497c3c | (unique, 0x10000112, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000112, 8) | (unique, 0xe300, 8) | inferred |
| 74 | 0x497c44 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x497c44 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 76 | 0x497c44 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x99, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x99, 4) | inferred |
| 77 | 0x497c44 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x99, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x99, 4) | inferred |
| 78 | 0x497c48 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 79 | 0x497c48 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 80 | 0x497c4c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 81 | 0x497c50 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 82 | 0x497c54 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x497c54 | if ((unique, 0x31300, 1)) goto (ram, 0x497c20, 1) |  | (ram, 0x497c20, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x497c58 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 85 | 0x497c58 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 86 | 0x497c68 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x497c68 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 88 | 0x497c68 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x497b84\n0x497bb4"]
    BB1["Block 1\n0x497bb8\n0x497bc8"]
    BB2["Block 2\n0x497bcc\n0x497bd4"]
    BB3["Block 3\n0x497bd8\n0x497be4"]
    BB4["Block 4\n0x497be8\n0x497bf0"]
    BB5["Block 5\n0x497bf4\n0x497c00"]
    BB6["Block 6\n0x497c04\n0x497c08"]
    BB7["Block 7\n0x497c0c\n0x497c1c"]
    BB8["Block 8\n0x497c20\n0x497c28"]
    BB9["Block 9\n0x497c2c\n0x497c38"]
    BB10["Block 10\n0x497c3c\n0x497c44"]
    BB11["Block 11\n0x497c48\n0x497c54"]
    BB12["Block 12\n0x497c58\n0x497c68"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497b84 | 0x497bb4 | 0 | 2 |
| 1 | 0x497bb8 | 0x497bc8 | 1 | 1 |
| 2 | 0x497bcc | 0x497bd4 | 2 | 2 |
| 3 | 0x497bd8 | 0x497be4 | 1 | 2 |
| 4 | 0x497be8 | 0x497bf0 | 1 | 1 |
| 5 | 0x497bf4 | 0x497c00 | 3 | 2 |
| 6 | 0x497c04 | 0x497c08 | 2 | 2 |
| 7 | 0x497c0c | 0x497c1c | 1 | 1 |
| 8 | 0x497c20 | 0x497c28 | 2 | 2 |
| 9 | 0x497c2c | 0x497c38 | 1 | 2 |
| 10 | 0x497c3c | 0x497c44 | 1 | 1 |
| 11 | 0x497c48 | 0x497c54 | 3 | 2 |
| 12 | 0x497c58 | 0x497c68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x497b84\n0x497bb7"]
    BB1["Block 1\n0x497bb8\n0x497bcb"]
    BB2["Block 2\n0x497bcc\n0x497bd7"]
    BB3["Block 3\n0x497bd8\n0x497be7"]
    BB4["Block 4\n0x497be8\n0x497bf3"]
    BB5["Block 5\n0x497bf4\n0x497c03"]
    BB6["Block 6\n0x497c04\n0x497c0b"]
    BB7["Block 7\n0x497c0c\n0x497c1f"]
    BB8["Block 8\n0x497c20\n0x497c2b"]
    BB9["Block 9\n0x497c2c\n0x497c3b"]
    BB10["Block 10\n0x497c3c\n0x497c47"]
    BB11["Block 11\n0x497c48\n0x497c57"]
    BB12["Block 12\n0x497c58\n0x497c6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497b84 | 0x497bb7 | 13 |
| 1 | 0x497bb8 | 0x497bcb | 5 |
| 2 | 0x497bcc | 0x497bd7 | 3 |
| 3 | 0x497bd8 | 0x497be7 | 4 |
| 4 | 0x497be8 | 0x497bf3 | 3 |
| 5 | 0x497bf4 | 0x497c03 | 4 |
| 6 | 0x497c04 | 0x497c0b | 2 |
| 7 | 0x497c0c | 0x497c1f | 5 |
| 8 | 0x497c20 | 0x497c2b | 3 |
| 9 | 0x497c2c | 0x497c3b | 4 |
| 10 | 0x497c3c | 0x497c47 | 3 |
| 11 | 0x497c48 | 0x497c57 | 4 |
| 12 | 0x497c58 | 0x497c6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestAllModels["RequestAllModels"]
    RequestModel_callee["RequestModel"]
    RequestAllModels -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    RequestAllModels -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497bf0` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497c44` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b68` | — | — | INDIRECTION | No | Yes |
| `0x8b05b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RequestAllModels | CStreaming | WRITE | Yes | Yes |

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

