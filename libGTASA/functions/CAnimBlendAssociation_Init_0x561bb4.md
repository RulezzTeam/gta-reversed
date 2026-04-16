# Function: `Init`

> **Qualified Name:** `CAnimBlendAssociation::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561bb4` |
| **Signature** | `void Init(CAnimBlendAssociation * this, CAnimBlendAssociation * assoc)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x561bb4` .. `0x561ca3` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:331
DWARF DIE: 829770
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CAnimBlendAssociation * this, CAnimBlendAssociation * assoc)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561bb4
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void Init(CAnimBlendAssociation * this, CAnimBlendAssociation * assoc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MallocAlign @ 0x32e000 | CMemoryMgr
 * CALLEE: Init @ 0x32d1a0 | CAnimBlendNode
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

/* AnimBlendAssociation.cpp:331
   DWARF DIE: 829770
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CAnimBlendAssociation * this, CAnimBlendAssociation * assoc)
    */

void __thiscall
CAnimBlendAssociation::Init(CAnimBlendAssociation *this,CAnimBlendAssociation *assoc)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  CAnimBlendNode *this_00;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
                    /* Begin: inline void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this,
                       int32 num) */
  this->m_pAnimBlendHierarchy = assoc->m_pAnimBlendHierarchy;
  uVar3 = (ulong)assoc->m_iNumAnimBlendNodes;
  this->m_iNumAnimBlendNodes = assoc->m_iNumAnimBlendNodes;
  this->m_bitsFlag = assoc->m_bitsFlag;
  this->m_animId = assoc->m_animId;
  this->m_animGrp = assoc->m_animGrp;
  this_00 = CMemoryMgr::MallocAlign(uVar3 * 0x20 + 0x3f & 0xffffffffffffffc0,0x40);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pAnimBlendNodes = this_00;
  if (0 < (long)uVar3) {
    CAnimBlendNode::Init(this_00);
    lVar4 = (uVar3 & 0xffffffff) - 1;
    if (lVar4 != 0) {
      lVar5 = 0x20;
      do {
        CAnimBlendNode::Init((CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar5));
        lVar4 = lVar4 + -1;
        lVar5 = lVar5 + 0x20;
      } while (lVar4 != 0);
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_iNumAnimBlendNodes) {
    lVar5 = 0;
    lVar4 = 0;
    do {
      lVar4 = lVar4 + 1;
      puVar1 = (undefined8 *)((long)&assoc->m_pAnimBlendNodes->m_fTheta + lVar5);
      uVar6 = puVar1[2];
      puVar2 = (undefined8 *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar5);
      puVar2[3] = puVar1[3];
      puVar2[2] = uVar6;
      uVar6 = *puVar1;
      puVar2[1] = puVar1[1];
      *puVar2 = uVar6;
                    /* Begin: inline void SetAssociation(CAnimBlendNode * this,
                       CAnimBlendAssociation * pAssociation) */
      *(CAnimBlendAssociation **)((long)&this->m_pAnimBlendNodes->m_pAssociation + lVar5) = this;
      lVar5 = lVar5 + 0x20;
    } while (lVar4 < this->m_iNumAnimBlendNodes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3 | `0x561bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561bd8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x561bd8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x561bd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x561bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 8 | `0x561bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x561be0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x561be0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561be4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer multiplication |
| 12 | `0x561be8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Integer addition |
| 13 | `0x561bec` | **INT_AND** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)` | Bitwise AND |
| 14 | `0x561bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x561bf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x561bf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x561bf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x561bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 19 | `0x561bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x561bfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x561bfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x561c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 23 | `0x561c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x561c04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8)` | Direct function call |
| 25 | `0x561c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x561c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x561c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x1000016a, 8)` | Signed integer less-than (<) |
| 28 | `0x561c10` | **CBRANCH** | `` | `(ram, 0x561c40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x561c10` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 30 | `0x561c14` | **INT_AND** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x561c18` | **CALL** | `` | `(ram, 0x32d1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x561c1c` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 33 | `0x561c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x561c20` | **CBRANCH** | `` | `(ram, 0x561c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x561c24` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 36 | `0x561c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x561c28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x7b000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x561c28` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x561c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x561c2c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x561c2c` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (register, 0x40b0, 8)` | Integer addition |
| 42 | `0x561c2c` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 43 | `0x561c2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 44 | `0x561c30` | **CALL** | `` | `(ram, 0x32d1a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x561c34` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 46 | `0x561c38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x561c3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x561c3c` | **CBRANCH** | `` | `(ram, 0x561c28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x561c40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x561c40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x561c48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 52 | `0x561c48` | **CBRANCH** | `` | `(ram, 0x561c94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x561c4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x561c50` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x561c54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x561c54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x561c54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x561c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x561c58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x561c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x561c5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x561c60` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x561c60` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (register, 0x4040, 8)` | Integer addition |
| 64 | `0x561c60` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 65 | `0x561c60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 66 | `0x561c64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 67 | `0x561c64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 68 | `0x561c64` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x561c64` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x561c68` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x561c68` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (register, 0x4040, 8)` | Integer addition |
| 72 | `0x561c68` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 73 | `0x561c68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 74 | `0x561c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 75 | `0x561c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 76 | `0x561c6c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x561c6c` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x561c70` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 79 | `0x561c70` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 80 | `0x561c70` | **PTRADD** | `(unique, 0x10000023, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x561c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 82 | `0x561c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 83 | `0x561c74` | **PTRADD** | `(unique, 0x10000033, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x561c78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x561c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x561c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x561c80` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x561c80` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (register, 0x4040, 8)` | Integer addition |
| 89 | `0x561c80` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 90 | `0x561c80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 91 | `0x561c84` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x561c84` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x561c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x561c88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 95 | `0x561c90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 96 | `0x561c90` | **CBRANCH** | `` | `(ram, 0x561c54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x561ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 112 | 391 | 279 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 189 | 363 | 174 |
| lVar5 | (register, 0x4040, 8) | ? | — | 189 | 503 | 314 |
| lVar5 | (register, 0x4040, 8) | ? | — | 133 | 363 | 230 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 112 | 485 | 373 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 96 | 391 | 295 |
| uVar6 | (register, 0x5000, 8) | ? | — | 232 | 238 | 6 |
| uVar6 | (register, 0x5000, 8) | ? | — | 235 | 241 | 6 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 34 | 505 | 471 |
| assoc | (register, 0x4008, 8) | ? | — | 472 | 487 | 15 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 142 | 372 | 230 |
| lVar4 | (unique, 0x7b000, 8) | ? | — | 87 | 389 | 302 |
| lVar4 | (register, 0x4048, 8) | ? | — | 142 | 372 | 230 |
| lVar4 | (register, 0x4048, 8) | ? | — | 134 | 372 | 238 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 108 | 389 | 281 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 108 | 389 | 281 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 241 | 511 | 270 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 83 | 17 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 235 | 509 | 274 |
| this | (register, 0x4000, 8) | ? | — | 182 | 504 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| assoc | CAnimBlendAssociation * | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x561c54 | INT_ADD@0x561c60, INT_ADD@0x561c68, INT_ADD@0x561c80, INT_ADD@0x561c88 |
| lVar5 | (register, 0x40b0, 8) | 0x561c28 | INT_ADD@0x561c2c, INT_ADD@0x561c38 |
| lVar4 | (register, 0x4048, 8) | 0x561c54 | INT_ADD@0x561c5c |
| lVar4 | (register, 0x40a8, 8) | 0x561c28 | INT_ADD@0x561c34 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561bb4 | — |
| block_1 | BlockNode | B1 | 0x561c14 | — |
| block_2 | BlockNode | B2 | 0x561c24 | — |
| block_3 | BlockNode | B3 | 0x561c28 | — |
| block_4 | BlockNode | B4 | 0x561c40 | — |
| block_5 | BlockNode | B5 | 0x561c4c | — |
| block_6 | BlockNode | B6 | 0x561c54 | — |
| block_7 | BlockNode | B7 | 0x561c94 | — |
| stmt_0 | StmtNode | load | 0x561bc8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561bc8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561bd4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561bd4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x561bd8 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561bd8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x561bd8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x561bdc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x561bdc | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x561be0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561be0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x46, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561be4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561be8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561bec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x561bf0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x561bf0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | load | 0x561bf4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561bf4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | store | 0x561bf8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x561bf8 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_40 | StmtNode | load | 0x561bfc | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561bfc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_44 | StmtNode | store | 0x561c00 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x561c00 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | call | 0x561c04 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_50 | StmtNode | store | 0x561c0c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561c0c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561c10 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x561c10 | 28 |
| expr_57 | ExprNode | None (ram, 0x561c40, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x561c10 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561c14 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | call | 0x561c18 | 31 |
| expr_63 | ExprNode | None (ram, 0x32d1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561c1c | 32 |
| expr_65 | ExprNode | (unique, 0x7b000, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x561c1c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x561c20 | 34 |
| expr_69 | ExprNode | None (ram, 0x561c40, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x561c24 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x561c28 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561c28 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (unique, 0x7b000, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561c28 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x561c28 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x561c2c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x561c2c | 41 |
| expr_83 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x561c2c | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x561c2c | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_88 | StmtNode | call | 0x561c30 | 44 |
| expr_89 | ExprNode | None (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561c34 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x561c38 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x561c3c | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x561c3c | 48 |
| expr_97 | ExprNode | None (ram, 0x561c28, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x561c40 | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x561c40 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x561c48 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x561c48 | 52 |
| expr_105 | ExprNode | None (ram, 0x561c94, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x561c4c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x561c50 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x561c54 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x561c54 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x561c54 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x561c54 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | load | 0x561c58 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x561c58 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x561c5c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x561c60 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x561c60 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x561c60 | 64 |
| expr_129 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x561c60 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_132 | StmtNode | load | 0x561c64 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_134 | StmtNode | load | 0x561c64 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x561c64 | 68 |
| expr_137 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x561c64 | 69 |
| expr_139 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x561c68 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x561c68 | 71 |
| expr_143 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x561c68 | 72 |
| expr_145 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x561c68 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_148 | StmtNode | store | 0x561c6c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8) | — | — |
| stmt_150 | StmtNode | store | 0x561c6c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x561c6c | 76 |
| expr_153 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x561c6c | 77 |
| expr_155 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x561c70 | 78 |
| expr_157 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_158 | StmtNode | load | 0x561c70 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x561c70 | 80 |
| expr_161 | ExprNode | (unique, 0x10000023, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x561c74 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_164 | StmtNode | store | 0x561c74 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x561c74 | 83 |
| expr_167 | ExprNode | (unique, 0x10000033, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x561c78 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x561c78 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | store | 0x561c80 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x561c80 | 87 |
| expr_175 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x561c80 | 88 |
| expr_177 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x561c80 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000152, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x561c80 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_182 | StmtNode | load | 0x561c84 | 91 |
| expr_183 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x561c84 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x561c84 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x561c88 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x561c90 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x561c90 | 96 |
| expr_193 | ExprNode | None (ram, 0x561c54, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | return | 0x561ca0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x561bd4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 3 | 0x561bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x561bd8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x561bd8 | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x561bd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 7 | 0x561bdc | *((unique, 0xbe00, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4c100, 2) | exact |
| 8 | 0x561bdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x561be0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x561be0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x46, 8) | inferred |
| 11 | 0x561be4 | (register, 0x4048, 8) = int_mult((register, 0x40a8, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 12 | 0x561be8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x3f, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | exact |
| 13 | 0x561bec | (register, 0x4000, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 14 | 0x561bf0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x561bf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 16 | 0x561bf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x561bf4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 18 | 0x561bf8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 19 | 0x561bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 20 | 0x561bfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x561bfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 22 | 0x561c00 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 23 | 0x561c00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 24 | 0x561c04 | (register, 0x4000, 8) = (ram, 0x32e000, 8)((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x561c0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x561c0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x561c10 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x1000016a, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x1000016a, 8) | inferred |
| 28 | 0x561c10 | if ((unique, 0x2400, 1)) goto (ram, 0x561c40, 1) |  | (ram, 0x561c40, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x561c10 | (unique, 0x1000016a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000016a, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x561c14 | (register, 0x40a8, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 31 | 0x561c18 | (ram, 0x32d1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1a0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x561c1c | (unique, 0x7b000, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (unique, 0x7b000, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 33 | 0x561c1c | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x561c20 | if ((register, 0x108, 1)) goto (ram, 0x561c40, 1) |  | (ram, 0x561c40, 1), (register, 0x108, 1) | inferred |
| 35 | 0x561c24 | (register, 0x40b0, 8) = copy((const, 0x20, 8)) | (register, 0x40b0, 8) | (const, 0x20, 8) | inferred |
| 36 | 0x561c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x561c28 | (register, 0x40a8, 8) = phi((unique, 0x7b000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x7b000, 8), (register, 0x40a8, 8) | inferred |
| 38 | 0x561c28 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x561c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x561c2c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x561c2c | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (register, 0x40b0, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (register, 0x40b0, 8) | exact |
| 42 | 0x561c2c | (unique, 0x10000172, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000c2, 8) | inferred |
| 43 | 0x561c2c | (unique, 0x24100, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017a, 8) | inferred |
| 44 | 0x561c30 | (ram, 0x32d1a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x561c34 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 46 | 0x561c38 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 47 | 0x561c3c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x561c3c | if ((unique, 0x31400, 1)) goto (ram, 0x561c28, 1) |  | (ram, 0x561c28, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x561c40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x561c40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x561c48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 52 | 0x561c48 | if ((unique, 0x2400, 1)) goto (ram, 0x561c94, 1) |  | (ram, 0x561c94, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x561c4c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x561c50 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x561c54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x561c54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x561c54 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x561c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 59 | 0x561c58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x561c58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x561c5c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 62 | 0x561c60 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x561c60 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (register, 0x4040, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (register, 0x4040, 8) | exact |
| 64 | 0x561c60 | (unique, 0x10000182, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000ea, 8) | inferred |
| 65 | 0x561c60 | (unique, 0x24100, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018a, 8) | inferred |
| 66 | 0x561c64 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 67 | 0x561c64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 68 | 0x561c64 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x561c64 | (unique, 0x1000001b, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 70 | 0x561c68 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 71 | 0x561c68 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (register, 0x4040, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (register, 0x4040, 8) | exact |
| 72 | 0x561c68 | (unique, 0x10000192, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000010a, 8) | inferred |
| 73 | 0x561c68 | (unique, 0x24100, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019a, 8) | inferred |
| 74 | 0x561c6c | *((unique, 0x1000002b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5008, 8) | exact |
| 75 | 0x561c6c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 76 | 0x561c6c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x561c6c | (unique, 0x1000002b, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x561c70 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 79 | 0x561c70 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 80 | 0x561c70 | (unique, 0x10000023, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x561c74 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 82 | 0x561c74 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 83 | 0x561c74 | (unique, 0x10000033, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 84 | 0x561c78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x561c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x561c80 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 87 | 0x561c80 | (unique, 0x10000152, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 88 | 0x561c80 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (register, 0x4040, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (register, 0x4040, 8) | exact |
| 89 | 0x561c80 | (unique, 0x100001a2, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000152, 8) | inferred |
| 90 | 0x561c80 | (unique, 0xc200, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8) | inferred |
| 91 | 0x561c84 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x561c84 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 93 | 0x561c84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x561c88 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 95 | 0x561c90 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 96 | 0x561c90 | if ((unique, 0x2400, 1)) goto (ram, 0x561c54, 1) |  | (ram, 0x561c54, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x561ca0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561bb4\n0x561c10"]
    BB1["Block 1\n0x561c14\n0x561c20"]
    BB2["Block 2\n0x561c24\n0x561c24"]
    BB3["Block 3\n0x561c28\n0x561c3c"]
    BB4["Block 4\n0x561c40\n0x561c48"]
    BB5["Block 5\n0x561c4c\n0x561c50"]
    BB6["Block 6\n0x561c54\n0x561c90"]
    BB7["Block 7\n0x561c94\n0x561ca0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561bb4 | 0x561c10 | 0 | 2 |
| 1 | 0x561c14 | 0x561c20 | 1 | 2 |
| 2 | 0x561c24 | 0x561c24 | 1 | 1 |
| 3 | 0x561c28 | 0x561c3c | 2 | 2 |
| 4 | 0x561c40 | 0x561c48 | 3 | 2 |
| 5 | 0x561c4c | 0x561c50 | 1 | 1 |
| 6 | 0x561c54 | 0x561c90 | 2 | 2 |
| 7 | 0x561c94 | 0x561ca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561bb4\n0x561c13"]
    BB1["Block 1\n0x561c14\n0x561c23"]
    BB2["Block 2\n0x561c24\n0x561c27"]
    BB3["Block 3\n0x561c28\n0x561c3f"]
    BB4["Block 4\n0x561c40\n0x561c4b"]
    BB5["Block 5\n0x561c4c\n0x561c53"]
    BB6["Block 6\n0x561c54\n0x561c93"]
    BB7["Block 7\n0x561c94\n0x561ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561bb4 | 0x561c13 | 24 |
| 1 | 0x561c14 | 0x561c23 | 4 |
| 2 | 0x561c24 | 0x561c27 | 1 |
| 3 | 0x561c28 | 0x561c3f | 6 |
| 4 | 0x561c40 | 0x561c4b | 3 |
| 5 | 0x561c4c | 0x561c53 | 2 |
| 6 | 0x561c54 | 0x561c93 | 16 |
| 7 | 0x561c94 | 0x561ca3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | assoc | CAnimBlendAssociation * |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> Init
    MallocAlign_callee["MallocAlign"]
    Init -->|"call"| MallocAlign_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561b48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` | `0x561c04` | No | Yes | MallocAlign |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561c18` | No | Yes | Init |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561c30` | No | Yes | Init |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c40` | — | — | INDIRECTION | No | Yes |
| `0x8c4ed0` | — | — | DATA | No | Yes |
| `0x561b84` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssociation::Init | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
