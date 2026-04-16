# Function: `BuildListOfPedsOfPedType`

> **Qualified Name:** `CPedList::BuildListOfPedsOfPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767590` |
| **Signature** | `void BuildListOfPedsOfPedType(CPedList * this, Int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x767590` .. `0x76764f` |

## Function Metadata

**Comment:**

formation.cpp:87
DWARF DIE: 1098e67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BuildListOfPedsOfPedType(CPedList * this, Int32 PedType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767590
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void BuildListOfPedsOfPedType(CPedList * this, Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPedPool * | CPedPool
 * TYPE: CPed * | CPed
 * TYPE: CPedList * | CPedList
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:87
   DWARF DIE: 1098e67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BuildListOfPedsOfPedType(CPedList * this, Int32 PedType) */

void __thiscall CPedList::BuildListOfPedsOfPedType(CPedList *this,Int32 PedType)

{
  CPed *pCVar1;
  CPedPool *pCVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  this->m_nMembers = 0;
  pCVar2 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar4 = CPools::ms_pPedPool->m_nSize;
  if (iVar4 == 0) {
    iVar3 = 0;
  }
  else {
    lVar5 = (long)iVar4;
    iVar3 = 0;
    lVar6 = lVar5 * 0x9c8;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((((-1 < (char)pCVar2->m_aFlags[lVar5]) &&
           (pCVar1 = (CPed *)(pCVar2->m_aStorage[-1] + lVar6), pCVar1 != (CPed *)0x0)) &&
          (pCVar1->m_nPedType == PedType)) && (iVar3 < 0x1e)) {
                    /* Begin: inline void AddMember(CPedList * this, CPed * pPed) */
        this->m_aMembers[iVar3] = pCVar1;
        iVar3 = this->m_nMembers + 1;
        this->m_nMembers = iVar3;
      }
      iVar4 = iVar4 + -1;
      lVar6 = lVar6 + -0x9c8;
    } while (iVar4 != 0);
    if (0x1d < iVar3) {
      return;
    }
  }
  memset(this->m_aMembers + iVar3,0,(ulong)(0x1d - iVar3) * 8 + 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x767590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x767590` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x767590` | **COPY** | `(unique, 0x100000ee, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4 | `0x7675a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7675a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7675a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7675a4` | **CBRANCH** | `` | `(ram, 0x76761c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7675a8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7675b0` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000041, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x7675b4` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 11 | `0x7675b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7675bc` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 13 | `0x7675bc` | **COPY** | `(unique, 0x100000f6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14 | `0x7675c0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7675c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7675c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7675c0` | **MULTIEQUAL** | `(unique, 0x10000041, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7675c0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100000f6, 8), (unique, 0x100000fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7675c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7675c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7675c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7675c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x7675c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000106, 1)` | Signed integer less-than (<) |
| 24 | `0x7675c8` | **CBRANCH** | `` | `(ram, 0x767600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7675c8` | **CAST** | `(unique, 0x10000106, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 26 | `0x7675cc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 27 | `0x7675cc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7675d0` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7675d0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7675d0` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000c6, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7675d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 32 | `0x7675d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x7675d4` | **CBRANCH** | `` | `(ram, 0x767600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7675d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7675d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7675dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 37 | `0x7675e0` | **CBRANCH** | `` | `(ram, 0x767600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7675e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 39 | `0x7675e8` | **CBRANCH** | `` | `(ram, 0x767600, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7675ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7675f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 42 | `0x7675f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7675f0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7675f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7675f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 46 | `0x7675f4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7675f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x7675fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 49 | `0x7675fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7675fc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x767600` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x767600` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x767604` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 54 | `0x76760c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x76760c` | **CBRANCH** | `` | `(ram, 0x7675c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x76760c` | **COPY** | `(unique, 0x100000fe, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 57 | `0x767614` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 58 | `0x767614` | **CBRANCH** | `` | `(ram, 0x767620, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x767618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x767618` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 61 | `0x76761c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x767620` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x767620` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x76762c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x767630` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 66 | `0x767630` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x767634` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 68 | `0x767638` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x767638` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x76763c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x767644` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 72 | `0x767644` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76764c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x76764c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 9 | 334 | 325 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 95 | 334 | 239 |
| iVar4 | (register, 0x4050, 4) | ? | — | 95 | 334 | 239 |
| lVar5 | (unique, 0x10000041, 8) | ? | — | 15 | 355 | 340 |
| lVar5 | (register, 0x4058, 8) | ? | — | 15 | 355 | 340 |
| lVar5 | (register, 0x4060, 8) | ? | — | 13 | 355 | 342 |
| pCVar2 | (unique, 0x100000ee, 8) | ? | — | 377 | 395 | 18 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 88 | 339 | 251 |
| iVar3 | (register, 0x4040, 4) | ? | — | 123 | 340 | 217 |
| iVar3 | (register, 0x4040, 4) | ? | — | 68 | 339 | 271 |
| iVar3 | (register, 0x4040, 4) | ? | — | 337 | 338 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 111 | 340 | 229 |
| iVar3 | (register, 0x4040, 4) | ? | — | 340 | 341 | 1 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 42 | 399 | 357 |
| this | (register, 0x4000, 8) | ? | — | 375 | 387 | 12 |
| PedType | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |
| lVar6 | (unique, 0x100000f6, 8) | ? | — | 356 | 396 | 40 |
| lVar6 | (unique, 0x100000fe, 8) | ? | — | 356 | 397 | 41 |
| lVar6 | (register, 0x4060, 8) | ? | — | 19 | 391 | 372 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |
| PedType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4050, 4) | 0x7675c0 | INT_ADD@0x767604 |
| lVar5 | (unique, 0x10000041, 8) | 0x7675c0 | INT_ADD@0x7675b0 |
| iVar3 | (register, 0x4040, 4) | 0x767620 | INT_SEXT@0x76762c, INT_SUB@0x767630 |
| iVar3 | (register, 0x4040, 4) | 0x7675c0 | INT_SLESS@0x7675e8, INT_SEXT@0x7675ec, MULTIEQUAL@0x767600, MULTIEQUAL@0x767600, MULTIE... |
| iVar3 | (register, 0x4040, 4) | 0x767600 | MULTIEQUAL@0x7675c0, INT_SLESS@0x767614, MULTIEQUAL@0x767620 |
| lVar6 | (register, 0x4060, 8) | 0x7675c0 | INT_ADD@0x7675bc, PTRADD@0x7675d0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 58

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767590 | — |
| block_1 | BlockNode | B1 | 0x76761c | — |
| block_2 | BlockNode | B2 | 0x7675a8 | — |
| block_3 | BlockNode | B3 | 0x7675c0 | — |
| block_4 | BlockNode | B4 | 0x7675cc | — |
| block_5 | BlockNode | B5 | 0x7675d8 | — |
| block_6 | BlockNode | B6 | 0x7675e4 | — |
| block_7 | BlockNode | B7 | 0x7675ec | — |
| block_8 | BlockNode | B8 | 0x767600 | — |
| block_9 | BlockNode | B9 | 0x767610 | — |
| block_10 | BlockNode | B10 | 0x767620 | — |
| block_11 | BlockNode | B11 | 0x767618 | — |
| stmt_0 | StmtNode | store | 0x767590 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x767590 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x767590 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767590 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ee, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7675a0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7675a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7675a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7675a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x76761c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7675a8 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7675b0 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x10000041, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7675b4 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x9c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7675b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7675bc | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7675bc | 13 |
| expr_27 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4060, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7675c0 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7675c0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7675c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7675c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7675c0 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7675c0 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7675c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7675c4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | load | 0x7675c4 | 22 |
| expr_45 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7675c8 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000106, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7675c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x767600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7675c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000106, 1) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7675cc | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7675cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7675d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000be, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x7675d0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7675d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000c6, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x7675d0 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7675d4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7675d4 | 33 |
| expr_67 | ExprNode | None (ram, 0x767600, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7675d8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7675d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7675dc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7675e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x767600, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7675e8 | 38 |
| expr_77 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7675e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x767600, 1), (unique, 0x2200, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7675ec | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | store | 0x7675f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7675f0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7675f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7675f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | load | 0x7675f4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7675f4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7675f8 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | store | 0x7675fc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7675fc | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7675fc | 50 |
| expr_101 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x767600 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x767600 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x767604 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76760c | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x76760c | 55 |
| expr_111 | ExprNode | None (ram, 0x7675c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x76760c | 56 |
| expr_113 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x767614 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x767614 | 58 |
| expr_117 | ExprNode | None (ram, 0x767620, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | return | 0x767618 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x767618 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76761c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x767620 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x767620 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76762c | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x767630 | 65 |
| expr_131 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x767630 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x767634 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x767638 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x767638 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x76763c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x767644 | 71 |
| expr_143 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_144 | StmtNode | assignment | 0x767644 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | return | 0x76764c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76764c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767590 | *((unique, 0x1000004e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4) | exact |
| 1 | 0x767590 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2, 4) | inferred |
| 2 | 0x767590 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x767590 | (unique, 0x100000ee, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100000ee, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x7675a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7675a0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x7675a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7675a4 | if ((unique, 0x31500, 1)) goto (ram, 0x76761c, 1) |  | (ram, 0x76761c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7675a8 | (register, 0x4060, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x7675b0 | (register, 0x4058, 8) = (unique, 0x10000041, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (unique, 0x10000041, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x7675b4 | (register, 0x4060, 8) = int_mult((register, 0x4060, 8), (const, 0x9c8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x9c8, 8) | inferred |
| 11 | 0x7675b8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7675bc | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffff638, 8) | exact |
| 13 | 0x7675bc | (unique, 0x100000f6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000f6, 8) | (register, 0x4060, 8) | inferred |
| 14 | 0x7675c0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7675c0 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x7675c0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x7675c0 | (unique, 0x10000041, 8) = phi((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x10000041, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 18 | 0x7675c0 | (register, 0x4060, 8) = phi((unique, 0x100000f6, 8), (unique, 0x100000fe, 8)) | (register, 0x4060, 8) | (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | inferred |
| 19 | 0x7675c0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 20 | 0x7675c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7675c4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7675c4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x7675c8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000106, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000106, 1) | inferred |
| 24 | 0x7675c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x767600, 1) |  | (ram, 0x767600, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x7675c8 | (unique, 0x10000106, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000106, 1) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x7675cc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 27 | 0x7675cc | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7675d0 | (unique, 0x100000be, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000be, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 29 | 0x7675d0 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7675d0 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000c6, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7675d0 | (unique, 0x24100, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8) | inferred |
| 32 | 0x7675d4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7675d4 | if ((unique, 0x31600, 1)) goto (ram, 0x767600, 1) |  | (ram, 0x767600, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x7675d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7675d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 36 | 0x7675dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x7675e0 | if ((register, 0x108, 1)) goto (ram, 0x767600, 1) |  | (ram, 0x767600, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7675e8 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 39 | 0x7675e8 | if ((unique, 0x2200, 1)) goto (ram, 0x767600, 1) |  | (ram, 0x767600, 1), (unique, 0x2200, 1) | inferred |
| 40 | 0x7675ec | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 41 | 0x7675f0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 42 | 0x7675f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x51, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x51, 4) | inferred |
| 43 | 0x7675f0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7675f0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7675f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 46 | 0x7675f4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7675f8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 48 | 0x7675fc | *((unique, 0x10000096, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x22f00, 4) | exact |
| 49 | 0x7675fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5d, 4) | inferred |
| 50 | 0x7675fc | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x767600 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 52 | 0x767600 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 53 | 0x767604 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 54 | 0x76760c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x76760c | if ((unique, 0x31300, 1)) goto (ram, 0x7675c0, 1) |  | (ram, 0x7675c0, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x76760c | (unique, 0x100000fe, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000fe, 8) | (register, 0x4060, 8) | inferred |
| 57 | 0x767614 | (unique, 0x2b00, 1) = int_sless((const, 0x1d, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x1d, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x767614 | if ((unique, 0x2b00, 1)) goto (ram, 0x767620, 1) |  | (ram, 0x767620, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x767618 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x767618 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 61 | 0x76761c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x767620 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x767620 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 64 | 0x76762c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 65 | 0x767630 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 66 | 0x767630 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 67 | 0x767634 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x767638 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x767638 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 70 | 0x76763c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 71 | 0x767644 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 72 | 0x767644 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x99, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x99, 4) | inferred |
| 73 | 0x76764c | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x76764c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x767590\n0x7675a4"]
    BB1["Block 1\n0x76761c\n0x76761c"]
    BB2["Block 2\n0x7675a8\n0x7675bc"]
    BB3["Block 3\n0x7675c0\n0x7675c8"]
    BB4["Block 4\n0x7675cc\n0x7675d4"]
    BB5["Block 5\n0x7675d8\n0x7675e0"]
    BB6["Block 6\n0x7675e4\n0x7675e8"]
    BB7["Block 7\n0x7675ec\n0x7675fc"]
    BB8["Block 8\n0x767600\n0x76760c"]
    BB9["Block 9\n0x767610\n0x767614"]
    BB10["Block 10\n0x767620\n0x76764c"]
    BB11["Block 11\n0x767618\n0x767618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767590 | 0x7675a4 | 0 | 2 |
| 1 | 0x76761c | 0x76761c | 1 | 1 |
| 2 | 0x7675a8 | 0x7675bc | 1 | 1 |
| 3 | 0x7675c0 | 0x7675c8 | 2 | 2 |
| 4 | 0x7675cc | 0x7675d4 | 1 | 2 |
| 5 | 0x7675d8 | 0x7675e0 | 1 | 2 |
| 6 | 0x7675e4 | 0x7675e8 | 1 | 2 |
| 7 | 0x7675ec | 0x7675fc | 1 | 1 |
| 8 | 0x767600 | 0x76760c | 5 | 2 |
| 9 | 0x767610 | 0x767614 | 1 | 2 |
| 10 | 0x767620 | 0x76764c | 2 | 0 |
| 11 | 0x767618 | 0x767618 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x767590\n0x7675a7"]
    BB1["Block 1\n0x7675a8\n0x7675bf"]
    BB2["Block 2\n0x7675c0\n0x7675cb"]
    BB3["Block 3\n0x7675cc\n0x7675d7"]
    BB4["Block 4\n0x7675d8\n0x7675e3"]
    BB5["Block 5\n0x7675e4\n0x7675eb"]
    BB6["Block 6\n0x7675ec\n0x7675ff"]
    BB7["Block 7\n0x767600\n0x76760f"]
    BB8["Block 8\n0x767610\n0x767617"]
    BB9["Block 9\n0x767618\n0x76761b"]
    BB10["Block 10\n0x76761c\n0x76761f"]
    BB11["Block 11\n0x767620\n0x76764f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767590 | 0x7675a7 | 6 |
| 1 | 0x7675a8 | 0x7675bf | 6 |
| 2 | 0x7675c0 | 0x7675cb | 3 |
| 3 | 0x7675cc | 0x7675d7 | 3 |
| 4 | 0x7675d8 | 0x7675e3 | 3 |
| 5 | 0x7675e4 | 0x7675eb | 2 |
| 6 | 0x7675ec | 0x7675ff | 5 |
| 7 | 0x767600 | 0x76760f | 4 |
| 8 | 0x767610 | 0x767617 | 2 |
| 9 | 0x767618 | 0x76761b | 1 |
| 10 | 0x76761c | 0x76761f | 1 |
| 11 | 0x767620 | 0x76764f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildListOfPedsOfPedType["BuildListOfPedsOfPedType"]
    BuildListOfPedsOfPedType_caller["BuildListOfPedsOfPedType"]
    BuildListOfPedsOfPedType_caller --> BuildListOfPedsOfPedType
    memset_callee["memset"]
    BuildListOfPedsOfPedType -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildListOfPedsOfPedType` | `CPedList` | `0x32bbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x767644` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e98` | — | — | DATA | No | Yes |
| `0x32bbdc` | CPedList::BuildListOfPedsOfPedType | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844d0` | — | — | INDIRECTION | No | Yes |
| `0x901628` | — | — | DATA | No | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

